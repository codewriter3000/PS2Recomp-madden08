#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_002a1898
// Address: 0x2a1898 - 0x2a1b9c
void FUN_002a1898_0x2a1898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a1898_0x2a1898");
#endif

    switch (ctx->pc) {
        case 0x2a1920u: goto label_2a1920;
        case 0x2a1934u: goto label_2a1934;
        case 0x2a194cu: goto label_2a194c;
        case 0x2a195cu: goto label_2a195c;
        case 0x2a196cu: goto label_2a196c;
        case 0x2a197cu: goto label_2a197c;
        case 0x2a198cu: goto label_2a198c;
        case 0x2a199cu: goto label_2a199c;
        case 0x2a19acu: goto label_2a19ac;
        case 0x2a19dcu: goto label_2a19dc;
        case 0x2a1a08u: goto label_2a1a08;
        case 0x2a1a40u: goto label_2a1a40;
        case 0x2a1a54u: goto label_2a1a54;
        case 0x2a1a78u: goto label_2a1a78;
        case 0x2a1a8cu: goto label_2a1a8c;
        case 0x2a1abcu: goto label_2a1abc;
        case 0x2a1ae8u: goto label_2a1ae8;
        case 0x2a1b20u: goto label_2a1b20;
        case 0x2a1b34u: goto label_2a1b34;
        case 0x2a1b58u: goto label_2a1b58;
        case 0x2a1b6cu: goto label_2a1b6c;
        default: break;
    }

    ctx->pc = 0x2a1898u;

    // 0x2a1898: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2a1898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2a189c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2a189cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2a18a0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2a18a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2a18a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a18a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18a8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2a18a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2a18ac: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x2a18acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18b0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2a18b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2a18b4: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x2a18b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18b8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2a18b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2a18bc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2a18bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18c0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2a18c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2a18c4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2a18c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18c8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2a18c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x2a18cc: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2a18ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18d0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2a18d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2a18d4: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x2a18d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18d8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2a18d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2a18dc: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x2a18dcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18e0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a18e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a18e4: 0x8fb400b8  lw          $s4, 0xB8($sp)
    ctx->pc = 0x2a18e4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x2a18e8: 0x8fb300b0  lw          $s3, 0xB0($sp)
    ctx->pc = 0x2a18e8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a18ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a18ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a18f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a18f4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2a18f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2a18f8: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x2a18f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2a18fc: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x2a18fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2a1900: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2a1900u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1904: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a1904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a1908: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2a1908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2a190c: 0x24a5c5c8  addiu       $a1, $a1, -0x3A38
    ctx->pc = 0x2a190cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952392));
    // 0x2a1910: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2a1910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2a1914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1918: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1918u;
    SET_GPR_U32(ctx, 31, 0x2A1920u);
    ctx->pc = 0x2A191Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1918u;
    // 0x2a191c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1918u, 0x2A1920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1920u;
label_2a1920:
    // 0x2a1920: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1920u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1924: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a1924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1928: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a1928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a192c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A192Cu;
    SET_GPR_U32(ctx, 31, 0x2A1934u);
    ctx->pc = 0x2A1930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A192Cu;
    // 0x2a1930: 0x24a5c648  addiu       $a1, $a1, -0x39B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A192Cu, 0x2A1934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1934u;
label_2a1934:
    // 0x2a1934: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a1934u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a1938: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a1938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a193c: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a193cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a1940: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a1940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1944: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1944u;
    SET_GPR_U32(ctx, 31, 0x2A194Cu);
    ctx->pc = 0x2A1948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1944u;
    // 0x2a1948: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1944u, 0x2A194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A194Cu;
label_2a194c:
    // 0x2a194c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a194cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1950: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1954: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1954u;
    SET_GPR_U32(ctx, 31, 0x2A195Cu);
    ctx->pc = 0x2A1958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1954u;
    // 0x2a1958: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1954u, 0x2A195Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A195Cu;
label_2a195c:
    // 0x2a195c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a195cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1960: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1964: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1964u;
    SET_GPR_U32(ctx, 31, 0x2A196Cu);
    ctx->pc = 0x2A1968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1964u;
    // 0x2a1968: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1964u, 0x2A196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A196Cu;
label_2a196c:
    // 0x2a196c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a196cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1970: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a1970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1974: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1974u;
    SET_GPR_U32(ctx, 31, 0x2A197Cu);
    ctx->pc = 0x2A1978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1974u;
    // 0x2a1978: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1974u, 0x2A197Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A197Cu;
label_2a197c:
    // 0x2a197c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a197cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1980: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1984: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1984u;
    SET_GPR_U32(ctx, 31, 0x2A198Cu);
    ctx->pc = 0x2A1988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1984u;
    // 0x2a1988: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1984u, 0x2A198Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A198Cu;
label_2a198c:
    // 0x2a198c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a198cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1990: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1994: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1994u;
    SET_GPR_U32(ctx, 31, 0x2A199Cu);
    ctx->pc = 0x2A1998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1994u;
    // 0x2a1998: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1994u, 0x2A199Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A199Cu;
label_2a199c:
    // 0x2a199c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a199cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a19a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a19a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a19a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A19A4u;
    SET_GPR_U32(ctx, 31, 0x2A19ACu);
    ctx->pc = 0x2A19A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A19A4u;
    // 0x2a19a8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A19A4u, 0x2A19ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A19ACu;
label_2a19ac:
    // 0x2a19ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2a19acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a19b0: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x2a19b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x2a19b4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2A19B4u;
    {
        const bool branch_taken_0x2a19b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A19B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A19B4u;
        // 0x2a19b8: 0x2462ffcd  addiu       $v0, $v1, -0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a19b4) {
            ctx->pc = 0x2A1A18u;
            goto label_2a1a18;
        }
    }
    ctx->pc = 0x2A19BCu;
    // 0x2a19bc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2a19bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2a19c0: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x2a19c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x2a19c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A19C4u;
    {
        const bool branch_taken_0x2a19c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A19C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A19C4u;
        // 0x2a19c8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a19c4) {
            ctx->pc = 0x2A19ECu;
            goto label_2a19ec;
        }
    }
    ctx->pc = 0x2A19CCu;
    // 0x2a19cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a19ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a19d0: 0x24a5c658  addiu       $a1, $a1, -0x39A8
    ctx->pc = 0x2a19d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952536));
    // 0x2a19d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A19D4u;
    SET_GPR_U32(ctx, 31, 0x2A19DCu);
    ctx->pc = 0x2A19D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A19D4u;
    // 0x2a19d8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A19D4u, 0x2A19DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A19DCu;
label_2a19dc:
    // 0x2a19dc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a19dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a19e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a19e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a19e4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2A19E4u;
    {
        const bool branch_taken_0x2a19e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A19E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A19E4u;
        // 0x2a19e8: 0x24a5c668  addiu       $a1, $a1, -0x3998 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a19e4) {
            ctx->pc = 0x2A1A4Cu;
            goto label_2a1a4c;
        }
    }
    ctx->pc = 0x2A19ECu;
label_2a19ec:
    // 0x2a19ec: 0x2462ffcd  addiu       $v0, $v1, -0x33
    ctx->pc = 0x2a19ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
    // 0x2a19f0: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x2a19f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x2a19f4: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2A19F4u;
    {
        const bool branch_taken_0x2a19f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A19F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A19F4u;
        // 0x2a19f8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a19f4) {
            ctx->pc = 0x2A1A8Cu;
            goto label_2a1a8c;
        }
    }
    ctx->pc = 0x2A19FCu;
    // 0x2a19fc: 0x24a5c658  addiu       $a1, $a1, -0x39A8
    ctx->pc = 0x2a19fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952536));
    // 0x2a1a00: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1A00u;
    SET_GPR_U32(ctx, 31, 0x2A1A08u);
    ctx->pc = 0x2A1A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1A00u;
    // 0x2a1a04: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1A00u, 0x2A1A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1A08u;
label_2a1a08:
    // 0x2a1a08: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1a0c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1a10: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A1A10u;
    {
        const bool branch_taken_0x2a1a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1A10u;
        // 0x2a1a14: 0x24a5c680  addiu       $a1, $a1, -0x3980 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1a10) {
            ctx->pc = 0x2A1A4Cu;
            goto label_2a1a4c;
        }
    }
    ctx->pc = 0x2A1A18u;
label_2a1a18:
    // 0x2a1a18: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x2a1a18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x2a1a1c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2A1A1Cu;
    {
        const bool branch_taken_0x2a1a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1A1Cu;
        // 0x2a1a20: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1a1c) {
            ctx->pc = 0x2A1A8Cu;
            goto label_2a1a8c;
        }
    }
    ctx->pc = 0x2A1A24u;
    // 0x2a1a24: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x2a1a24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x2a1a28: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2A1A28u;
    {
        const bool branch_taken_0x2a1a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1A28u;
        // 0x2a1a2c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1a28) {
            ctx->pc = 0x2A1A5Cu;
            goto label_2a1a5c;
        }
    }
    ctx->pc = 0x2A1A30u;
    // 0x2a1a30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1a34: 0x24a5c658  addiu       $a1, $a1, -0x39A8
    ctx->pc = 0x2a1a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952536));
    // 0x2a1a38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1A38u;
    SET_GPR_U32(ctx, 31, 0x2A1A40u);
    ctx->pc = 0x2A1A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1A38u;
    // 0x2a1a3c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1A38u, 0x2A1A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1A40u;
label_2a1a40:
    // 0x2a1a40: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1a40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1a44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1a48: 0x24a5c690  addiu       $a1, $a1, -0x3970
    ctx->pc = 0x2a1a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952592));
label_2a1a4c:
    // 0x2a1a4c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1A4Cu;
    SET_GPR_U32(ctx, 31, 0x2A1A54u);
    ctx->pc = 0x2A1A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1A4Cu;
    // 0x2a1a50: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1A4Cu, 0x2A1A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1A54u;
label_2a1a54:
    // 0x2a1a54: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A1A54u;
    {
        const bool branch_taken_0x2a1a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1A54u;
        // 0x2a1a58: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1a54) {
            ctx->pc = 0x2A1A90u;
            goto label_2a1a90;
        }
    }
    ctx->pc = 0x2A1A5Cu;
label_2a1a5c:
    // 0x2a1a5c: 0x2462ffcd  addiu       $v0, $v1, -0x33
    ctx->pc = 0x2a1a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
    // 0x2a1a60: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x2a1a60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x2a1a64: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A1A64u;
    {
        const bool branch_taken_0x2a1a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1A64u;
        // 0x2a1a68: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1a64) {
            ctx->pc = 0x2A1A8Cu;
            goto label_2a1a8c;
        }
    }
    ctx->pc = 0x2A1A6Cu;
    // 0x2a1a6c: 0x24a5c658  addiu       $a1, $a1, -0x39A8
    ctx->pc = 0x2a1a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952536));
    // 0x2a1a70: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1A70u;
    SET_GPR_U32(ctx, 31, 0x2A1A78u);
    ctx->pc = 0x2A1A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1A70u;
    // 0x2a1a74: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1A70u, 0x2A1A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1A78u;
label_2a1a78:
    // 0x2a1a78: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1a7c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1a80: 0x24a5c6a8  addiu       $a1, $a1, -0x3958
    ctx->pc = 0x2a1a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952616));
    // 0x2a1a84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1A84u;
    SET_GPR_U32(ctx, 31, 0x2A1A8Cu);
    ctx->pc = 0x2A1A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1A84u;
    // 0x2a1a88: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1A84u, 0x2A1A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1A8Cu;
label_2a1a8c:
    // 0x2a1a8c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2a1a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a1a90:
    // 0x2a1a90: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x2a1a90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x2a1a94: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2A1A94u;
    {
        const bool branch_taken_0x2a1a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1A94u;
        // 0x2a1a98: 0x2462ffcd  addiu       $v0, $v1, -0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1a94) {
            ctx->pc = 0x2A1AF8u;
            goto label_2a1af8;
        }
    }
    ctx->pc = 0x2A1A9Cu;
    // 0x2a1a9c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2a1a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2a1aa0: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x2a1aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x2a1aa4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A1AA4u;
    {
        const bool branch_taken_0x2a1aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1AA4u;
        // 0x2a1aa8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1aa4) {
            ctx->pc = 0x2A1ACCu;
            goto label_2a1acc;
        }
    }
    ctx->pc = 0x2A1AACu;
    // 0x2a1aac: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1ab0: 0x24a5c6b8  addiu       $a1, $a1, -0x3948
    ctx->pc = 0x2a1ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952632));
    // 0x2a1ab4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1AB4u;
    SET_GPR_U32(ctx, 31, 0x2A1ABCu);
    ctx->pc = 0x2A1AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1AB4u;
    // 0x2a1ab8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1AB4u, 0x2A1ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1ABCu;
label_2a1abc:
    // 0x2a1abc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1ac0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1ac4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2A1AC4u;
    {
        const bool branch_taken_0x2a1ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1AC4u;
        // 0x2a1ac8: 0x24a5c6c8  addiu       $a1, $a1, -0x3938 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1ac4) {
            ctx->pc = 0x2A1B2Cu;
            goto label_2a1b2c;
        }
    }
    ctx->pc = 0x2A1ACCu;
label_2a1acc:
    // 0x2a1acc: 0x2462ffcd  addiu       $v0, $v1, -0x33
    ctx->pc = 0x2a1accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
    // 0x2a1ad0: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x2a1ad0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x2a1ad4: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2A1AD4u;
    {
        const bool branch_taken_0x2a1ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1AD4u;
        // 0x2a1ad8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1ad4) {
            ctx->pc = 0x2A1B6Cu;
            goto label_2a1b6c;
        }
    }
    ctx->pc = 0x2A1ADCu;
    // 0x2a1adc: 0x24a5c6b8  addiu       $a1, $a1, -0x3948
    ctx->pc = 0x2a1adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952632));
    // 0x2a1ae0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1AE0u;
    SET_GPR_U32(ctx, 31, 0x2A1AE8u);
    ctx->pc = 0x2A1AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1AE0u;
    // 0x2a1ae4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1AE0u, 0x2A1AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1AE8u;
label_2a1ae8:
    // 0x2a1ae8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1aec: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1af0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A1AF0u;
    {
        const bool branch_taken_0x2a1af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1AF0u;
        // 0x2a1af4: 0x24a5c6e0  addiu       $a1, $a1, -0x3920 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1af0) {
            ctx->pc = 0x2A1B2Cu;
            goto label_2a1b2c;
        }
    }
    ctx->pc = 0x2A1AF8u;
label_2a1af8:
    // 0x2a1af8: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x2a1af8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x2a1afc: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2A1AFCu;
    {
        const bool branch_taken_0x2a1afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1AFCu;
        // 0x2a1b00: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1afc) {
            ctx->pc = 0x2A1B6Cu;
            goto label_2a1b6c;
        }
    }
    ctx->pc = 0x2A1B04u;
    // 0x2a1b04: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x2a1b04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x2a1b08: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2A1B08u;
    {
        const bool branch_taken_0x2a1b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1B08u;
        // 0x2a1b0c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1b08) {
            ctx->pc = 0x2A1B3Cu;
            goto label_2a1b3c;
        }
    }
    ctx->pc = 0x2A1B10u;
    // 0x2a1b10: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1b14: 0x24a5c6b8  addiu       $a1, $a1, -0x3948
    ctx->pc = 0x2a1b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952632));
    // 0x2a1b18: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1B18u;
    SET_GPR_U32(ctx, 31, 0x2A1B20u);
    ctx->pc = 0x2A1B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1B18u;
    // 0x2a1b1c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1B18u, 0x2A1B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1B20u;
label_2a1b20:
    // 0x2a1b20: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1b20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1b24: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1b28: 0x24a5c6f8  addiu       $a1, $a1, -0x3908
    ctx->pc = 0x2a1b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952696));
label_2a1b2c:
    // 0x2a1b2c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1B2Cu;
    SET_GPR_U32(ctx, 31, 0x2A1B34u);
    ctx->pc = 0x2A1B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1B2Cu;
    // 0x2a1b30: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1B2Cu, 0x2A1B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1B34u;
label_2a1b34:
    // 0x2a1b34: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A1B34u;
    {
        const bool branch_taken_0x2a1b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1B34u;
        // 0x2a1b38: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1b34) {
            ctx->pc = 0x2A1B70u;
            goto label_2a1b70;
        }
    }
    ctx->pc = 0x2A1B3Cu;
label_2a1b3c:
    // 0x2a1b3c: 0x2462ffcd  addiu       $v0, $v1, -0x33
    ctx->pc = 0x2a1b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
    // 0x2a1b40: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x2a1b40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x2a1b44: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A1B44u;
    {
        const bool branch_taken_0x2a1b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1B44u;
        // 0x2a1b48: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1b44) {
            ctx->pc = 0x2A1B6Cu;
            goto label_2a1b6c;
        }
    }
    ctx->pc = 0x2A1B4Cu;
    // 0x2a1b4c: 0x24a5c6b8  addiu       $a1, $a1, -0x3948
    ctx->pc = 0x2a1b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952632));
    // 0x2a1b50: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1B50u;
    SET_GPR_U32(ctx, 31, 0x2A1B58u);
    ctx->pc = 0x2A1B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1B50u;
    // 0x2a1b54: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1B50u, 0x2A1B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1B58u;
label_2a1b58:
    // 0x2a1b58: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1b58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1b5c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1b60: 0x24a5c710  addiu       $a1, $a1, -0x38F0
    ctx->pc = 0x2a1b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952720));
    // 0x2a1b64: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1B64u;
    SET_GPR_U32(ctx, 31, 0x2A1B6Cu);
    ctx->pc = 0x2A1B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1B64u;
    // 0x2a1b68: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1B64u, 0x2A1B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1B6Cu;
label_2a1b6c:
    // 0x2a1b6c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2a1b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2a1b70:
    // 0x2a1b70: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2a1b70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a1b74: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2a1b74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a1b78: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2a1b78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a1b7c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2a1b7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a1b80: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2a1b80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a1b84: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2a1b84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a1b88: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2a1b88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a1b8c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2a1b8cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a1b90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a1b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a1b94: 0x3e00008  jr          $ra
    ctx->pc = 0x2A1B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A1B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1B94u;
        // 0x2a1b98: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1B9Cu;
}
