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

// Function: sub_00224ED0
// Address: 0x224ed0 - 0x225058
void sub_00224ED0_0x224ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224ED0_0x224ed0");
#endif

    switch (ctx->pc) {
        case 0x224f04u: goto label_224f04;
        case 0x224f20u: goto label_224f20;
        case 0x224f4cu: goto label_224f4c;
        case 0x224f7cu: goto label_224f7c;
        case 0x224f88u: goto label_224f88;
        case 0x224fa4u: goto label_224fa4;
        case 0x224fc8u: goto label_224fc8;
        case 0x224fd0u: goto label_224fd0;
        case 0x224fd8u: goto label_224fd8;
        case 0x22501cu: goto label_22501c;
        case 0x22502cu: goto label_22502c;
        default: break;
    }

    ctx->pc = 0x224ed0u;

    // 0x224ed0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x224ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x224ed4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x224ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x224ed8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x224ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x224edc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x224edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x224ee0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x224ee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224ee4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x224ee4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224ee8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x224ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x224eec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x224eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x224ef0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x224ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224ef4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x224ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x224ef8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x224ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x224efc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x224EFCu;
    SET_GPR_U32(ctx, 31, 0x224F04u);
    ctx->pc = 0x224F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224EFCu;
    // 0x224f00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x224EFCu, 0x224F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224F04u;
label_224f04:
    // 0x224f04: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x224f04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x224f08: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x224f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x224f0c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x224f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x224f10: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x224f10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x224f14: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x224f14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x224f18: 0xc1905fc  jal         func_6417F0
    ctx->pc = 0x224F18u;
    SET_GPR_U32(ctx, 31, 0x224F20u);
    ctx->pc = 0x224F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224F18u;
    // 0x224f1c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6417F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6417F0u, 0x224F18u, 0x224F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224F20u;
label_224f20:
    // 0x224f20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224f20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224f24: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x224F24u;
    {
        const bool branch_taken_0x224f24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F24u;
        // 0x224f28: 0x3c140014  lui         $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224f24) {
            ctx->pc = 0x224F84u;
            goto label_224f84;
        }
    }
    ctx->pc = 0x224F2Cu;
    // 0x224f2c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x224f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x224f30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224f34: 0x24a54060  addiu       $a1, $a1, 0x4060
    ctx->pc = 0x224f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16480));
    // 0x224f38: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x224f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x224f3c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x224f3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x224f40: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x224f40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224f44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224F44u;
    SET_GPR_U32(ctx, 31, 0x224F4Cu);
    ctx->pc = 0x224F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224F44u;
    // 0x224f48: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224F44u, 0x224F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224F4Cu;
label_224f4c:
    // 0x224f4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224f50: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x224F50u;
    {
        const bool branch_taken_0x224f50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F50u;
        // 0x224f54: 0x3c140014  lui         $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224f50) {
            ctx->pc = 0x224F84u;
            goto label_224f84;
        }
    }
    ctx->pc = 0x224F58u;
    // 0x224f58: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x224f58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x224f5c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x224f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x224f60: 0x8faa0014  lw          $t2, 0x14($sp)
    ctx->pc = 0x224f60u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x224f64: 0x24a540b8  addiu       $a1, $a1, 0x40B8
    ctx->pc = 0x224f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16568));
    // 0x224f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224f6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x224f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224f70: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x224f70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224f74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224F74u;
    SET_GPR_U32(ctx, 31, 0x224F7Cu);
    ctx->pc = 0x224F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224F74u;
    // 0x224f78: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224F74u, 0x224F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224F7Cu;
label_224f7c:
    // 0x224f7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224f80: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x224f80u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
label_224f84:
    // 0x224f84: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x224f84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_224f88:
    // 0x224f88: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x224F88u;
    {
        const bool branch_taken_0x224f88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F88u;
        // 0x224f8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224f88) {
            ctx->pc = 0x224FE8u;
            goto label_224fe8;
        }
    }
    ctx->pc = 0x224F90u;
    // 0x224f90: 0x26854030  addiu       $a1, $s4, 0x4030
    ctx->pc = 0x224f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 16432));
    // 0x224f94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x224f94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224f98: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x224f98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x224f9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224F9Cu;
    SET_GPR_U32(ctx, 31, 0x224FA4u);
    ctx->pc = 0x224FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224F9Cu;
    // 0x224fa0: 0x27a8001c  addiu       $t0, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224F9Cu, 0x224FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224FA4u;
label_224fa4:
    // 0x224fa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224fa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224fa8: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x224FA8u;
    {
        const bool branch_taken_0x224fa8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224FA8u;
        // 0x224fac: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224fa8) {
            ctx->pc = 0x224FD0u;
            goto label_224fd0;
        }
    }
    ctx->pc = 0x224FB0u;
    // 0x224fb0: 0x10b20007  beq         $a1, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x224FB0u;
    {
        const bool branch_taken_0x224fb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 18));
        ctx->pc = 0x224FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224FB0u;
        // 0x224fb4: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224fb0) {
            ctx->pc = 0x224FD0u;
            goto label_224fd0;
        }
    }
    ctx->pc = 0x224FB8u;
    // 0x224fb8: 0x14530005  bne         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x224FB8u;
    {
        const bool branch_taken_0x224fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x224fb8) {
            ctx->pc = 0x224FD0u;
            goto label_224fd0;
        }
    }
    ctx->pc = 0x224FC0u;
    // 0x224fc0: 0xc074298  jal         func_1D0A60
    ctx->pc = 0x224FC0u;
    SET_GPR_U32(ctx, 31, 0x224FC8u);
    ctx->pc = 0x224FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224FC0u;
    // 0x224fc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A60u, 0x224FC0u, 0x224FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224FC8u;
label_224fc8:
    // 0x224fc8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x224FC8u;
    SET_GPR_U32(ctx, 31, 0x224FD0u);
    ctx->pc = 0x224FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224FC8u;
    // 0x224fcc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x224FC8u, 0x224FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224FD0u;
label_224fd0:
    // 0x224fd0: 0xc0743be  jal         func_1D0EF8
    ctx->pc = 0x224FD0u;
    SET_GPR_U32(ctx, 31, 0x224FD8u);
    ctx->pc = 0x1D0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF8u, 0x224FD0u, 0x224FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224FD8u;
label_224fd8:
    // 0x224fd8: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x224FD8u;
    {
        const bool branch_taken_0x224fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224fd8) {
            ctx->pc = 0x224F88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_224f88;
        }
    }
    ctx->pc = 0x224FE0u;
    // 0x224fe0: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x224FE0u;
    {
        const bool branch_taken_0x224fe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x224fe0) {
            ctx->pc = 0x224FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224FE0u;
            // 0x224fe4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225008u;
            goto label_225008;
        }
    }
    ctx->pc = 0x224FE8u;
label_224fe8:
    // 0x224fe8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x224fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x224fec: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x224FECu;
    {
        const bool branch_taken_0x224fec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x224FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224FECu;
        // 0x224ff0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224fec) {
            ctx->pc = 0x225004u;
            goto label_225004;
        }
    }
    ctx->pc = 0x224FF4u;
    // 0x224ff4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x224FF4u;
    {
        const bool branch_taken_0x224ff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x224FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224FF4u;
        // 0x224ff8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224ff4) {
            ctx->pc = 0x225004u;
            goto label_225004;
        }
    }
    ctx->pc = 0x224FFCu;
    // 0x224ffc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x224FFCu;
    {
        const bool branch_taken_0x224ffc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x225000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224FFCu;
        // 0x225000: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224ffc) {
            ctx->pc = 0x22500Cu;
            goto label_22500c;
        }
    }
    ctx->pc = 0x225004u;
label_225004:
    // 0x225004: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x225004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_225008:
    // 0x225008: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x225008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22500c:
    // 0x22500c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22500Cu;
    {
        const bool branch_taken_0x22500c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22500c) {
            ctx->pc = 0x22501Cu;
            goto label_22501c;
        }
    }
    ctx->pc = 0x225014u;
    // 0x225014: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x225014u;
    SET_GPR_U32(ctx, 31, 0x22501Cu);
    ctx->pc = 0x225018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225014u;
    // 0x225018: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x225014u, 0x22501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22501Cu;
label_22501c:
    // 0x22501c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22501Cu;
    {
        const bool branch_taken_0x22501c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x225020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22501Cu;
        // 0x225020: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22501c) {
            ctx->pc = 0x225034u;
            goto label_225034;
        }
    }
    ctx->pc = 0x225024u;
    // 0x225024: 0xc190688  jal         func_641A20
    ctx->pc = 0x225024u;
    SET_GPR_U32(ctx, 31, 0x22502Cu);
    ctx->pc = 0x641A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641A20u, 0x225024u, 0x22502Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22502Cu;
label_22502c:
    // 0x22502c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22502cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225030: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x225030u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_225034:
    // 0x225034: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x225034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225038: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x225038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22503c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x22503cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x225040: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x225040u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x225044: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x225044u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225048: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x225048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22504c: 0x3e00008  jr          $ra
    ctx->pc = 0x22504Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22504Cu;
        // 0x225050: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22504Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225054u;
    // 0x225054: 0x0  nop
    ctx->pc = 0x225054u;
    // NOP
}
