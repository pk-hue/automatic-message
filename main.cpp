#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <windows.h>

int main() {

    std::string numero = "5511900000000"; // Número para quem vai ser enviada a mensagem
    std::string mensagem = "Mensagem teste enviada com cpp!"; // Texto para ser enviado
    std::string url = "https://web.whatsapp.com/send?phone=" + numero + "&text=" + mensagem; // URL para ser inserida no navegador
    std::string comando = "start chrome \"" + url + "\""; // Comando para abrir o navgador e enviar a mensagem

    system(comando.c_str()); // Executador do comando

    std::cout << "Abra o navegador, escaneie o QR Code se necessario e pressione Enter na conversa para enviar.\n";

    // Simula a preção da tecla "ENTER"
    INPUT ip;
    ip.type = INPUT_KEYBOARD;
    ip.ki.wScan = 0;
    ip.ki.wVk = VK_RETURN;
    ip.ki.dwFlags = 0;
    ip.ki.time = 15;
    ip.ki.dwExtraInfo = 0;

    std::this_thread::sleep_for(std::chrono::seconds(10)); // Timer para aguardar a inicialização do navegador
    SendInput(1, &ip, sizeof(INPUT)); // Faz a preção da tecla
    ip.ki.dwFlags = KEYEVENTF_KEYUP;
    SendInput(1, &ip, sizeof(INPUT)); // Faz a soltura da tecka

    return 0;
}