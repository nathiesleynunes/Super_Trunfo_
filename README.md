# 🃏 Super Trunfo - Jogo de Cartas (Linguagem C)

Um jogo simples de **Super Trunfo** desenvolvido em **linguagem C**, jogado diretamente no terminal.  
Compare atributos entre duas cidades e descubra quem vence cada rodada!

---

## 🚀 Como funciona

O jogo apresenta **duas cartas fixas** (São Paulo e Rio de Janeiro).  
Você escolhe **dois atributos diferentes** para comparar e o programa mostra qual cidade vence com base na soma dos dois atributos escolhidos.

**Atributos disponíveis:**
1. População  
2. Área  
3. PIB  
4. Pontos turísticos  
5. Densidade populacional *(menor valor vence)*  
6. PIB per capita  

---

## 🧮 Regras do jogo

- O jogador escolhe **dois atributos diferentes** para comparar.  
- A cidade com **maior soma dos dois atributos** vence a rodada.  
- A **densidade populacional** é o único atributo onde o **menor valor vence**.  
- É possível jogar **quantas rodadas quiser** — basta escolher “S” ao final.

---

## ⚙️ Como compilar e executar

### 🪟 **No Windows**

1. **Instale o compilador C (MinGW):**
   - Baixe: [https://sourceforge.net/projects/mingw/](https://sourceforge.net/projects/mingw/)
   - Durante a instalação, selecione o pacote **mingw32-gcc-g++**
   - Adicione `C:\MinGW\bin` à variável de ambiente **PATH**

2. **Verifique se o GCC está instalado:**
   ```bash
   gcc --version

3. **Salve o código como super_trunfo.c**

4. **Compile o programa:**
   ```bash
   gcc super_trunfo.c -o super_trunfo.exe

6. **Execute o jogo:**
   ```bash
   super_trunfo

### 🐧 **No Linux / macOS**

1. **Instale o GCC (se ainda não tiver):**
   ```bash
   sudo apt install build-essential     # Ubuntu/Debian
    - ou no macOS:
   ```bash
   xcode-select --install

3. **Compile o código:**
   ```bash
   gcc super_trunfo.c -o super_trunfo

4. **Execute o jogo:**
   ```bash
   ./super_trunfo

# 👨‍💻 Autor

Desenvolvido por Nathiesley Nunes Assunção

