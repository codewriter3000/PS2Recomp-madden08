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

// Function: FUN_002a3f58
// Address: 0x2a3f58 - 0x2a40f0
void FUN_002a3f58_0x2a3f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a3f58_0x2a3f58");
#endif

    switch (ctx->pc) {
        case 0x2a3f9cu: goto label_2a3f9c;
        case 0x2a3fd0u: goto label_2a3fd0;
        case 0x2a3ff0u: goto label_2a3ff0;
        case 0x2a4004u: goto label_2a4004;
        case 0x2a4040u: goto label_2a4040;
        case 0x2a4078u: goto label_2a4078;
        case 0x2a40bcu: goto label_2a40bc;
        case 0x2a40c4u: goto label_2a40c4;
        default: break;
    }

    ctx->pc = 0x2a3f58u;

    // 0x2a3f58: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2a3f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2a3f5c: 0x61600  sll         $v0, $a2, 24
    ctx->pc = 0x2a3f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x2a3f60: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2a3f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x2a3f64: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x2a3f64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2a3f68: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2a3f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2a3f6c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x2a3f6cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3f70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a3f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3f74: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2a3f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2a3f78: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2a3f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2a3f7c: 0x28e03  sra         $s1, $v0, 24
    ctx->pc = 0x2a3f7cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a3f80: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2a3f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2a3f84: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2a3f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2a3f88: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2a3f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x2a3f8c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2a3f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x2a3f90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a3f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a3f94: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x2A3F94u;
    SET_GPR_U32(ctx, 31, 0x2A3F9Cu);
    ctx->pc = 0x2A3F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3F94u;
    // 0x2a3f98: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x2A3F94u, 0x2A3F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3F9Cu;
label_2a3f9c:
    // 0x2a3f9c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2a3f9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3fa0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3fa4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a3fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a3fa8: 0x24a5ce48  addiu       $a1, $a1, -0x31B8
    ctx->pc = 0x2a3fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954568));
    // 0x2a3fac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a3facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a3fb0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a3fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a3fb4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a3fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2a3fb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a3fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3fbc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a3fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a3fc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a3fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3fc4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2a3fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2a3fc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A3FC8u;
    SET_GPR_U32(ctx, 31, 0x2A3FD0u);
    ctx->pc = 0x2A3FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3FC8u;
    // 0x2a3fcc: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A3FC8u, 0x2A3FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3FD0u;
label_2a3fd0:
    // 0x2a3fd0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2A3FD0u;
    {
        const bool branch_taken_0x2a3fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a3fd0) {
            ctx->pc = 0x2A4020u;
            goto label_2a4020;
        }
    }
    ctx->pc = 0x2A3FD8u;
    // 0x2a3fd8: 0x1a200011  blez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2A3FD8u;
    {
        const bool branch_taken_0x2a3fd8 = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x2a3fd8) {
            ctx->pc = 0x2A4020u;
            goto label_2a4020;
        }
    }
    ctx->pc = 0x2A3FE0u;
    // 0x2a3fe0: 0x3c160017  lui         $s6, 0x17
    ctx->pc = 0x2a3fe0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)23 << 16));
    // 0x2a3fe4: 0x3c120100  lui         $s2, 0x100
    ctx->pc = 0x2a3fe4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)256 << 16));
    // 0x2a3fe8: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x2a3fe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3fec: 0x3c150100  lui         $s5, 0x100
    ctx->pc = 0x2a3fecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)256 << 16));
label_2a3ff0:
    // 0x2a3ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a3ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ff4: 0x26c5c3b8  addiu       $a1, $s6, -0x3C48
    ctx->pc = 0x2a3ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294951864));
    // 0x2a3ff8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a3ff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ffc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A3FFCu;
    SET_GPR_U32(ctx, 31, 0x2A4004u);
    ctx->pc = 0x2A4000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3FFCu;
    // 0x2a4000: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A3FFCu, 0x2A4004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4004u;
label_2a4004:
    // 0x2a4004: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A4004u;
    {
        const bool branch_taken_0x2a4004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4004u;
        // 0x2a4008: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4004) {
            ctx->pc = 0x2A4020u;
            goto label_2a4020;
        }
    }
    ctx->pc = 0x2A400Cu;
    // 0x2a400c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x2a400cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x2a4010: 0x29e03  sra         $s3, $v0, 24
    ctx->pc = 0x2a4010u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a4014: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x2a4014u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2a4018: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2A4018u;
    {
        const bool branch_taken_0x2a4018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4018u;
        // 0x2a401c: 0x2559021  addu        $s2, $s2, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4018) {
            ctx->pc = 0x2A3FF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a3ff0;
        }
    }
    ctx->pc = 0x2A4020u;
label_2a4020:
    // 0x2a4020: 0x1271000e  beq         $s3, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x2A4020u;
    {
        const bool branch_taken_0x2a4020 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        if (branch_taken_0x2a4020) {
            ctx->pc = 0x2A405Cu;
            goto label_2a405c;
        }
    }
    ctx->pc = 0x2A4028u;
    // 0x2a4028: 0x1a20001f  blez        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2A4028u;
    {
        const bool branch_taken_0x2a4028 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2A402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4028u;
        // 0x2a402c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4028) {
            ctx->pc = 0x2A40A8u;
            goto label_2a40a8;
        }
    }
    ctx->pc = 0x2A4030u;
    // 0x2a4030: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x2a4030u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2a4034: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x2a4034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x2a4038: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a4038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a403c: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x2a403cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
label_2a4040:
    // 0x2a4040: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2a4040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4044: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x2a4044u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x2a4048: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a4048u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a404c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2a404cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2a4050: 0x71102a  slt         $v0, $v1, $s1
    ctx->pc = 0x2a4050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2a4054: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2A4054u;
    {
        const bool branch_taken_0x2a4054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4054u;
        // 0x2a4058: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4054) {
            ctx->pc = 0x2A4040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4040;
        }
    }
    ctx->pc = 0x2A405Cu;
label_2a405c:
    // 0x2a405c: 0x1a200012  blez        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2A405Cu;
    {
        const bool branch_taken_0x2a405c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2A4060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A405Cu;
        // 0x2a4060: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a405c) {
            ctx->pc = 0x2A40A8u;
            goto label_2a40a8;
        }
    }
    ctx->pc = 0x2A4064u;
    // 0x2a4064: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2a4064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4068: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x2a4068u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
    // 0x2a406c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a406cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4070: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x2a4070u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
    // 0x2a4074: 0x0  nop
    ctx->pc = 0x2a4074u;
    // NOP
label_2a4078:
    // 0x2a4078: 0x73102a  slt         $v0, $v1, $s3
    ctx->pc = 0x2a4078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2a407c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A407Cu;
    {
        const bool branch_taken_0x2a407c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A407Cu;
        // 0x2a4080: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a407c) {
            ctx->pc = 0x2A4090u;
            goto label_2a4090;
        }
    }
    ctx->pc = 0x2A4084u;
    // 0x2a4084: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2a4084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a4088: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2a4088u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2a408c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2a408cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2a4090:
    // 0x2a4090: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2a4090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2a4094: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a4094u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a4098: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2a4098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2a409c: 0x71102a  slt         $v0, $v1, $s1
    ctx->pc = 0x2a409cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2a40a0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2A40A0u;
    {
        const bool branch_taken_0x2a40a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A40A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A40A0u;
        // 0x2a40a4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a40a0) {
            ctx->pc = 0x2A4078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4078;
        }
    }
    ctx->pc = 0x2A40A8u;
label_2a40a8:
    // 0x2a40a8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a40a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a40ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A40ACu;
    {
        const bool branch_taken_0x2a40ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a40ac) {
            ctx->pc = 0x2A40BCu;
            goto label_2a40bc;
        }
    }
    ctx->pc = 0x2A40B4u;
    // 0x2a40b4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A40B4u;
    SET_GPR_U32(ctx, 31, 0x2A40BCu);
    ctx->pc = 0x2A40B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A40B4u;
    // 0x2a40b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A40B4u, 0x2A40BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A40BCu;
label_2a40bc:
    // 0x2a40bc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2A40BCu;
    SET_GPR_U32(ctx, 31, 0x2A40C4u);
    ctx->pc = 0x2A40C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A40BCu;
    // 0x2a40c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2A40BCu, 0x2A40C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A40C4u;
label_2a40c4:
    // 0x2a40c4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2a40c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a40c8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2a40c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a40cc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2a40ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a40d0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2a40d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a40d4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2a40d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a40d8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2a40d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a40dc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2a40dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a40e0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2a40e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a40e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a40e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a40e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2A40E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A40ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A40E8u;
        // 0x2a40ec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A40E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A40F0u;
}
