//Tayyaba_1094
//static IP
#include <WiFi.h>

const char* ssid     = "J K"; 
const char* password = "786786786";           

// Static IP configuration 
IPAddress local_IP(192, 168, 100, 200);   // Desired fixed IP (e.g., 192.168.1.184 for home routers)
IPAddress gateway(192, 168, 100, 1);     // Router's IP address (e.g., 192.168.1.1)
IPAddress subnet(255, 255, 255, 0);   // Subnet mask (jo ip address k portion banata hy , jysy network/host)
IPAddress DNS(8, 8, 8, 8);            // Google DNS (server jo human_readable format ko machine-readable my convert krta hy )

void setup() {
  Serial.begin(115200);
  WiFi.mode(WIFI_STA);
  WiFi.disconnect();
  delay(100);


  // Step 2: Apply Static IP configuration before WiFi.begin()
  if (!WiFi.config(local_IP, gateway, subnet, DNS)) {
    Serial.println("Static IP configuration failed!");
  }

  // Step 3: Connect to Wi-Fi
  Serial.printf("\nConnecting to %s with Static IP", ssid);
  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  // Step 4: Verify Static IP details
Serial.println("\nConnected! Static IP Details:");
Serial.print("IP Address: ");
Serial.println(WiFi.localIP());
Serial.print("Gateway:    ");
Serial.println(WiFi.gatewayIP());
Serial.print("Subnet Mask: ");
Serial.println(WiFi.subnetMask());
Serial.print("Primary DNS: ");
Serial.println(WiFi.dnsIP());

}

void loop() {
}