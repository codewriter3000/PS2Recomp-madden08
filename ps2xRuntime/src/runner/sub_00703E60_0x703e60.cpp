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

// Function: sub_00703E60
// Address: 0x703e60 - 0x704010
void sub_00703E60_0x703e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00703E60_0x703e60");
#endif

    switch (ctx->pc) {
        case 0x703e84u: goto label_703e84;
        case 0x703e94u: goto label_703e94;
        case 0x703ea4u: goto label_703ea4;
        case 0x703eb0u: goto label_703eb0;
        case 0x703edcu: goto label_703edc;
        case 0x703ee4u: goto label_703ee4;
        case 0x703eecu: goto label_703eec;
        case 0x703efcu: goto label_703efc;
        case 0x703f04u: goto label_703f04;
        case 0x703f18u: goto label_703f18;
        case 0x703f3cu: goto label_703f3c;
        case 0x703f58u: goto label_703f58;
        case 0x703f94u: goto label_703f94;
        case 0x703fb0u: goto label_703fb0;
        case 0x703fc8u: goto label_703fc8;
        case 0x703fe4u: goto label_703fe4;
        default: break;
    }

    ctx->pc = 0x703e60u;

    // 0x703e60: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x703e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x703e64: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x703e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x703e68: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x703e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x703e6c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x703e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x703e70: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x703e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x703e74: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x703e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x703e78: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x703e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x703e7c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x703E7Cu;
    SET_GPR_U32(ctx, 31, 0x703E84u);
    ctx->pc = 0x703E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703E7Cu;
    // 0x703e80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x703E7Cu, 0x703E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703E84u;
label_703e84:
    // 0x703e84: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x703E84u;
    {
        const bool branch_taken_0x703e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703E84u;
        // 0x703e88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703e84) {
            ctx->pc = 0x703FECu;
            goto label_703fec;
        }
    }
    ctx->pc = 0x703E8Cu;
    // 0x703e8c: 0xc19b536  jal         func_66D4D8
    ctx->pc = 0x703E8Cu;
    SET_GPR_U32(ctx, 31, 0x703E94u);
    ctx->pc = 0x66D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4D8u, 0x703E8Cu, 0x703E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703E94u;
label_703e94:
    // 0x703e94: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x703E94u;
    {
        const bool branch_taken_0x703e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x703e94) {
            ctx->pc = 0x703E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x703E94u;
            // 0x703e98: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x703EA8u;
            goto label_703ea8;
        }
    }
    ctx->pc = 0x703E9Cu;
    // 0x703e9c: 0xc19b54c  jal         func_66D530
    ctx->pc = 0x703E9Cu;
    SET_GPR_U32(ctx, 31, 0x703EA4u);
    ctx->pc = 0x66D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D530u, 0x703E9Cu, 0x703EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703EA4u;
label_703ea4:
    // 0x703ea4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x703ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_703ea8:
    // 0x703ea8: 0xc19b510  jal         func_66D440
    ctx->pc = 0x703EA8u;
    SET_GPR_U32(ctx, 31, 0x703EB0u);
    ctx->pc = 0x703EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703EA8u;
    // 0x703eac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D440u, 0x703EA8u, 0x703EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703EB0u;
label_703eb0:
    // 0x703eb0: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x703eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x703eb4: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x703eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x703eb8: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x703eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x703ebc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x703ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x703ec0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x703ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x703ec4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x703ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x703ec8: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x703ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x703ecc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x703eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703ed0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x703ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x703ed4: 0xc08e9f0  jal         func_23A7C0
    ctx->pc = 0x703ED4u;
    SET_GPR_U32(ctx, 31, 0x703EDCu);
    ctx->pc = 0x703ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703ED4u;
    // 0x703ed8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A7C0u, 0x703ED4u, 0x703EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703EDCu;
label_703edc:
    // 0x703edc: 0xc19c100  jal         func_670400
    ctx->pc = 0x703EDCu;
    SET_GPR_U32(ctx, 31, 0x703EE4u);
    ctx->pc = 0x703EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703EDCu;
    // 0x703ee0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670400u, 0x703EDCu, 0x703EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703EE4u;
label_703ee4:
    // 0x703ee4: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x703EE4u;
    SET_GPR_U32(ctx, 31, 0x703EECu);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x703EE4u, 0x703EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703EECu;
label_703eec:
    // 0x703eec: 0x3c04544e  lui         $a0, 0x544E
    ctx->pc = 0x703eecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21582 << 16));
    // 0x703ef0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x703ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x703ef4: 0xc18dde6  jal         func_637798
    ctx->pc = 0x703EF4u;
    SET_GPR_U32(ctx, 31, 0x703EFCu);
    ctx->pc = 0x703EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703EF4u;
    // 0x703ef8: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x703EF4u, 0x703EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703EFCu;
label_703efc:
    // 0x703efc: 0xc18ea28  jal         func_63A8A0
    ctx->pc = 0x703EFCu;
    SET_GPR_U32(ctx, 31, 0x703F04u);
    ctx->pc = 0x703F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703EFCu;
    // 0x703f00: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A8A0u, 0x703EFCu, 0x703F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703F04u;
label_703f04:
    // 0x703f04: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x703f04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x703f08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x703f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703f0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x703f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703f10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x703F10u;
    SET_GPR_U32(ctx, 31, 0x703F18u);
    ctx->pc = 0x703F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703F10u;
    // 0x703f14: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x703F10u, 0x703F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703F18u;
label_703f18:
    // 0x703f18: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x703f18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703f1c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x703f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x703f20: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x703f20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x703f24: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x703f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x703f28: 0x24a53a70  addiu       $a1, $a1, 0x3A70
    ctx->pc = 0x703f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14960));
    // 0x703f2c: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x703f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x703f30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x703f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703f34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x703F34u;
    SET_GPR_U32(ctx, 31, 0x703F3Cu);
    ctx->pc = 0x703F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703F34u;
    // 0x703f38: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x703F34u, 0x703F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703F3Cu;
label_703f3c:
    // 0x703f3c: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x703F3Cu;
    {
        const bool branch_taken_0x703f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x703F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703F3Cu;
        // 0x703f40: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703f3c) {
            ctx->pc = 0x703FD4u;
            goto label_703fd4;
        }
    }
    ctx->pc = 0x703F44u;
    // 0x703f44: 0x241403ff  addiu       $s4, $zero, 0x3FF
    ctx->pc = 0x703f44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x703f48: 0x3c13008f  lui         $s3, 0x8F
    ctx->pc = 0x703f48u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)143 << 16));
    // 0x703f4c: 0x27b00054  addiu       $s0, $sp, 0x54
    ctx->pc = 0x703f4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x703f50: 0xafb40040  sw          $s4, 0x40($sp)
    ctx->pc = 0x703f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 20));
    // 0x703f54: 0x0  nop
    ctx->pc = 0x703f54u;
    // NOP
label_703f58:
    // 0x703f58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x703f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703f5c: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x703f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x703f60: 0x26653aa8  addiu       $a1, $s3, 0x3AA8
    ctx->pc = 0x703f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 15016));
    // 0x703f64: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x703f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x703f68: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x703f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703f6c: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x703f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x703f70: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x703f70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x703f74: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x703f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x703f78: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x703f78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x703f7c: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x703f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x703f80: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x703f80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x703f84: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x703f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x703f88: 0x27aa004c  addiu       $t2, $sp, 0x4C
    ctx->pc = 0x703f88u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x703f8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x703F8Cu;
    SET_GPR_U32(ctx, 31, 0x703F94u);
    ctx->pc = 0x703F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703F8Cu;
    // 0x703f90: 0x27ab0050  addiu       $t3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x703F8Cu, 0x703F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703F94u;
label_703f94:
    // 0x703f94: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x703F94u;
    {
        const bool branch_taken_0x703f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x703F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703F94u;
        // 0x703f98: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703f94) {
            ctx->pc = 0x703FD0u;
            goto label_703fd0;
        }
    }
    ctx->pc = 0x703F9Cu;
    // 0x703f9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x703f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703fa0: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x703fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x703fa4: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x703fa4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x703fa8: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x703FA8u;
    SET_GPR_U32(ctx, 31, 0x703FB0u);
    ctx->pc = 0x703FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703FA8u;
    // 0x703fac: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x703FA8u, 0x703FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703FB0u;
label_703fb0:
    // 0x703fb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x703fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703fb4: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x703fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x703fb8: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x703fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x703fbc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x703fbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x703fc0: 0xc18ead2  jal         func_63AB48
    ctx->pc = 0x703FC0u;
    SET_GPR_U32(ctx, 31, 0x703FC8u);
    ctx->pc = 0x703FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703FC0u;
    // 0x703fc4: 0x8fa70054  lw          $a3, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AB48u, 0x703FC0u, 0x703FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703FC8u;
label_703fc8:
    // 0x703fc8: 0x5040ffe3  beql        $v0, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x703FC8u;
    {
        const bool branch_taken_0x703fc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x703fc8) {
            ctx->pc = 0x703FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x703FC8u;
            // 0x703fcc: 0xafb40040  sw          $s4, 0x40($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x703F58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_703f58;
        }
    }
    ctx->pc = 0x703FD0u;
label_703fd0:
    // 0x703fd0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x703fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_703fd4:
    // 0x703fd4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x703FD4u;
    {
        const bool branch_taken_0x703fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703FD4u;
        // 0x703fd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703fd4) {
            ctx->pc = 0x703FE8u;
            goto label_703fe8;
        }
    }
    ctx->pc = 0x703FDCu;
    // 0x703fdc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x703FDCu;
    SET_GPR_U32(ctx, 31, 0x703FE4u);
    ctx->pc = 0x703FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703FDCu;
    // 0x703fe0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x703FDCu, 0x703FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703FE4u;
label_703fe4:
    // 0x703fe4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x703fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_703fe8:
    // 0x703fe8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x703fe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_703fec:
    // 0x703fec: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x703fecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x703ff0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x703ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x703ff4: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x703ff4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x703ff8: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x703ff8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x703ffc: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x703ffcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x704000: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x704000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x704004: 0x3e00008  jr          $ra
    ctx->pc = 0x704004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x704008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704004u;
        // 0x704008: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x704004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70400Cu;
    // 0x70400c: 0x0  nop
    ctx->pc = 0x70400cu;
    // NOP
}
