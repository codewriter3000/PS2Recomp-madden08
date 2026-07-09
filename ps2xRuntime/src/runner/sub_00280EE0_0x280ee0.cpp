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

// Function: sub_00280EE0
// Address: 0x280ee0 - 0x281088
void sub_00280EE0_0x280ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00280EE0_0x280ee0");
#endif

    switch (ctx->pc) {
        case 0x280f34u: goto label_280f34;
        case 0x280f50u: goto label_280f50;
        case 0x280f60u: goto label_280f60;
        case 0x280f68u: goto label_280f68;
        case 0x280f88u: goto label_280f88;
        case 0x280fb8u: goto label_280fb8;
        case 0x280fc8u: goto label_280fc8;
        case 0x280ff8u: goto label_280ff8;
        case 0x281010u: goto label_281010;
        case 0x281020u: goto label_281020;
        default: break;
    }

    ctx->pc = 0x280ee0u;

    // 0x280ee0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x280ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x280ee4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x280ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x280ee8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x280ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x280eec: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x280eecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280ef0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x280ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x280ef4: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x280ef4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280ef8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x280ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x280efc: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x280efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x280f00: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x280f00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280f04: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x280f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x280f08: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x280f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x280f0c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x280f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x280f10: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x280f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x280f14: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x280f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x280f18: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x280f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x280f1c: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x280f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
    // 0x280f20: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x280f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x280f24: 0xafa6002c  sw          $a2, 0x2C($sp)
    ctx->pc = 0x280f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
    // 0x280f28: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x280f28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x280f2c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x280F2Cu;
    SET_GPR_U32(ctx, 31, 0x280F34u);
    ctx->pc = 0x280F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280F2Cu;
    // 0x280f30: 0xa3a00021  sb          $zero, 0x21($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x280F2Cu, 0x280F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280F34u;
label_280f34:
    // 0x280f34: 0x8fb40030  lw          $s4, 0x30($sp)
    ctx->pc = 0x280f34u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x280f38: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x280f38u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280f3c: 0x297102b  sltu        $v0, $s4, $s7
    ctx->pc = 0x280f3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x280f40: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x280F40u;
    {
        const bool branch_taken_0x280f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x280F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280F40u;
        // 0x280f44: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280f40) {
            ctx->pc = 0x281054u;
            goto label_281054;
        }
    }
    ctx->pc = 0x280F48u;
    // 0x280f48: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x280f48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280f4c: 0x0  nop
    ctx->pc = 0x280f4cu;
    // NOP
label_280f50:
    // 0x280f50: 0x16600039  bnez        $s3, . + 4 + (0x39 << 2)
    ctx->pc = 0x280F50u;
    {
        const bool branch_taken_0x280f50 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x280F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280F50u;
        // 0x280f54: 0x26960001  addiu       $s6, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280f50) {
            ctx->pc = 0x281038u;
            goto label_281038;
        }
    }
    ctx->pc = 0x280F58u;
    // 0x280f58: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x280f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x280f5c: 0x245256c0  addiu       $s2, $v0, 0x56C0
    ctx->pc = 0x280f5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 22208));
label_280f60:
    // 0x280f60: 0xc194700  jal         func_651C00
    ctx->pc = 0x280F60u;
    SET_GPR_U32(ctx, 31, 0x280F68u);
    ctx->pc = 0x280F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280F60u;
    // 0x280f64: 0x3284ffff  andi        $a0, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x280F60u, 0x280F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280F68u;
label_280f68:
    // 0x280f68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x280f68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280f6c: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x280f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x280f70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280f74: 0x246531f8  addiu       $a1, $v1, 0x31F8
    ctx->pc = 0x280f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 12792));
    // 0x280f78: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x280f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x280f7c: 0x27a70021  addiu       $a3, $sp, 0x21
    ctx->pc = 0x280f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    // 0x280f80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280F80u;
    SET_GPR_U32(ctx, 31, 0x280F88u);
    ctx->pc = 0x280F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280F80u;
    // 0x280f84: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280F80u, 0x280F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280F88u;
label_280f88:
    // 0x280f88: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x280F88u;
    {
        const bool branch_taken_0x280f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x280f88) {
            ctx->pc = 0x280F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x280F88u;
            // 0x280f8c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x281024u;
            goto label_281024;
        }
    }
    ctx->pc = 0x280F90u;
    // 0x280f90: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x280f90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x280f94: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x280F94u;
    {
        const bool branch_taken_0x280f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x280F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280F94u;
        // 0x280f98: 0x93a20021  lbu         $v0, 0x21($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280f94) {
            ctx->pc = 0x281020u;
            goto label_281020;
        }
    }
    ctx->pc = 0x280F9Cu;
    // 0x280f9c: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x280F9Cu;
    {
        const bool branch_taken_0x280f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x280f9c) {
            ctx->pc = 0x280FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x280F9Cu;
            // 0x280fa0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x281024u;
            goto label_281024;
        }
    }
    ctx->pc = 0x280FA4u;
    // 0x280fa4: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x280fa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x280fa8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x280FA8u;
    {
        const bool branch_taken_0x280fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x280FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280FA8u;
        // 0x280fac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280fa8) {
            ctx->pc = 0x280FC0u;
            goto label_280fc0;
        }
    }
    ctx->pc = 0x280FB0u;
    // 0x280fb0: 0xc07e442  jal         func_1F9108
    ctx->pc = 0x280FB0u;
    SET_GPR_U32(ctx, 31, 0x280FB8u);
    ctx->pc = 0x280FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280FB0u;
    // 0x280fb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9108u, 0x280FB0u, 0x280FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280FB8u;
label_280fb8:
    // 0x280fb8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x280FB8u;
    {
        const bool branch_taken_0x280fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280FB8u;
        // 0x280fbc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280fb8) {
            ctx->pc = 0x280FCCu;
            goto label_280fcc;
        }
    }
    ctx->pc = 0x280FC0u;
label_280fc0:
    // 0x280fc0: 0xc07e47e  jal         func_1F91F8
    ctx->pc = 0x280FC0u;
    SET_GPR_U32(ctx, 31, 0x280FC8u);
    ctx->pc = 0x280FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280FC0u;
    // 0x280fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91F8u, 0x280FC0u, 0x280FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280FC8u;
label_280fc8:
    // 0x280fc8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x280fc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_280fcc:
    // 0x280fcc: 0x52600015  beql        $s3, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x280FCCu;
    {
        const bool branch_taken_0x280fcc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x280fcc) {
            ctx->pc = 0x280FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x280FCCu;
            // 0x280fd0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x281024u;
            goto label_281024;
        }
    }
    ctx->pc = 0x280FD4u;
    // 0x280fd4: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x280FD4u;
    {
        const bool branch_taken_0x280fd4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x280FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280FD4u;
        // 0x280fd8: 0xafb10030  sw          $s1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280fd4) {
            ctx->pc = 0x280FE0u;
            goto label_280fe0;
        }
    }
    ctx->pc = 0x280FDCu;
    // 0x280fdc: 0xaeb00000  sw          $s0, 0x0($s5)
    ctx->pc = 0x280fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 16));
label_280fe0:
    // 0x280fe0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x280fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x280fe4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x280fe4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280fe8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280fec: 0x24453240  addiu       $a1, $v0, 0x3240
    ctx->pc = 0x280fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12864));
    // 0x280ff0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280FF0u;
    SET_GPR_U32(ctx, 31, 0x280FF8u);
    ctx->pc = 0x280FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280FF0u;
    // 0x280ff4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280FF0u, 0x280FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280FF8u;
label_280ff8:
    // 0x280ff8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x280FF8u;
    {
        const bool branch_taken_0x280ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x280ff8) {
            ctx->pc = 0x280FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x280FF8u;
            // 0x280ffc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x281024u;
            goto label_281024;
        }
    }
    ctx->pc = 0x281000u;
    // 0x281000: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x281000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x281004: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x281004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281008: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x281008u;
    SET_GPR_U32(ctx, 31, 0x281010u);
    ctx->pc = 0x28100Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281008u;
    // 0x28100c: 0x8fa60028  lw          $a2, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x281008u, 0x281010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281010u;
label_281010:
    // 0x281010: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x281010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x281014: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x281014u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281018: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x281018u;
    SET_GPR_U32(ctx, 31, 0x281020u);
    ctx->pc = 0x28101Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281018u;
    // 0x28101c: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x281018u, 0x281020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281020u;
label_281020:
    // 0x281020: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x281020u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_281024:
    // 0x281024: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x281024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x281028: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x281028u;
    {
        const bool branch_taken_0x281028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281028u;
        // 0x28102c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281028) {
            ctx->pc = 0x281038u;
            goto label_281038;
        }
    }
    ctx->pc = 0x281030u;
    // 0x281030: 0x1260ffcb  beqz        $s3, . + 4 + (-0x35 << 2)
    ctx->pc = 0x281030u;
    {
        const bool branch_taken_0x281030 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x281030) {
            ctx->pc = 0x280F60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_280f60;
        }
    }
    ctx->pc = 0x281038u;
label_281038:
    // 0x281038: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x281038u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28103c: 0x297102b  sltu        $v0, $s4, $s7
    ctx->pc = 0x28103cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x281040: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x281040u;
    {
        const bool branch_taken_0x281040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x281044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281040u;
        // 0x281044: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281040) {
            ctx->pc = 0x281054u;
            goto label_281054;
        }
    }
    ctx->pc = 0x281048u;
    // 0x281048: 0x1260ffc1  beqz        $s3, . + 4 + (-0x3F << 2)
    ctx->pc = 0x281048u;
    {
        const bool branch_taken_0x281048 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x28104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281048u;
        // 0x28104c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281048) {
            ctx->pc = 0x280F50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_280f50;
        }
    }
    ctx->pc = 0x281050u;
    // 0x281050: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x281050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_281054:
    // 0x281054: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x281054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x281058: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x281058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x28105c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x28105cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x281060: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x281060u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x281064: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x281064u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x281068: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x281068u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28106c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x28106cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x281070: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x281070u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x281074: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x281074u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x281078: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x281078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28107c: 0x3e00008  jr          $ra
    ctx->pc = 0x28107Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28107Cu;
        // 0x281080: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28107Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281084u;
    // 0x281084: 0x0  nop
    ctx->pc = 0x281084u;
    // NOP
}
