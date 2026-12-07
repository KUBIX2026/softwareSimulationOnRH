FEMTORV32 / FEMTOSOC: a minimalistic RISC-V CPU 
===============================================

Este repositorio es una adapatación para las necesidades de la consola y la nueva pantalla hub75 como integración principal.
El proyecto busca brindar una simulación lo más cercana al hardware. Esto se realiza al simular con ayuda de `verilator` la generación de código c++ a partir de código verilog.

La simulación es una copia fiel del ciclo y periféricos generados en todo el hardware. Esto tiene consecuencias severas en el rendimiento, pero asegura que si corre en el simulador corre en el hardware.

El proyecto cuenta con todas las características que hacen del repo del femtosoc un buen proyecto fácil de entender en arquitectura y muy modeable. Añadiendo para el caso de la ICEBREAKER un módulo de simProg al software, donde carga el archivo generado a una memoria flash virtual para ser leida por el procesador simulado.

Cuenta con los típicos comandos de BENCH y establece las clases de hub75 y de nes controller.

# Simulador
https://github.com/user-attachments/assets/f58a15f8-5c3d-4ebf-8829-9e55a288d37a

# Hardware real
https://github.com/user-attachments/assets/3bf10668-8d70-4475-a66e-834ffb42e749

FemtoRV32 License
-----------------
FemtoRV is licensed under the *Three-clause BSD* license:
```
Copyright (c) 2020-2021, Bruno Levy
All rights reserved.

Redistribution and use in source and binary forms, with or without
modification, are permitted provided that the following conditions are
met:
* Redistributions of source code must retain the above copyright
notice, this list of conditions and the following disclaimer.
* Redistributions in binary form must reproduce the above copyright
notice, this list of conditions and the following disclaimer in the
documentation and/or other materials provided with the distribution.
* Neither the name of the <copyright holder> nor the names of its
contributors may be used to endorse or promote products derived from
this software without specific prior written permission.

THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
"AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR
A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL <COPYRIGHT
HOLDER> BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR
PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF
LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING
NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS
SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
```

References to other RISC-V cores
--------------------------------

- The reference: Claire Wolf's [picorv32](https://github.com/cliffordwolf/picorv32) (borrowed many ideas from there).
- The smallest RISC-V: [SERV](https://github.com/olofk/serv), you can fit 5 instances (!) in 1000 LUTs.
- Faster cores, Linux capable cores: [biriscv](https://github.com/ultraembedded/biriscv/), [VexRiscv](https://github.com/SpinalHDL/VexRiscv)
- FemtoRV32's best friend: [ICE-V](https://github.com/sylefeb/Silice/tree/master/projects/ice-v),
     written in [Silice](https://github.com/sylefeb/Silice/) (a higher-level HDL)
- DarkRiscv
- Domipheus RPU
- LamndaConcept Minerva
- Glacial
- neorv32
- j-core
- Syntacore scr1
