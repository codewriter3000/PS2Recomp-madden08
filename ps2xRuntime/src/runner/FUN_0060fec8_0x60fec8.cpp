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

// Function: FUN_0060fec8
// Address: 0x60fec8 - 0x60ffd0
void FUN_0060fec8_0x60fec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060fec8_0x60fec8");
#endif

    switch (ctx->pc) {
        case 0x60fef0u: goto label_60fef0;
        case 0x60ff00u: goto label_60ff00;
        case 0x60ff3cu: goto label_60ff3c;
        case 0x60ff44u: goto label_60ff44;
        default: break;
    }

    ctx->pc = 0x60fec8u;

    // 0x60fec8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x60fec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x60fecc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x60feccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x60fed0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x60fed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x60fed4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x60fed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60fed8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x60fed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x60fedc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x60fedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x60fee0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x60fee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60fee4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x60fee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x60fee8: 0xc183faa  jal         func_60FEA8
    ctx->pc = 0x60FEE8u;
    SET_GPR_U32(ctx, 31, 0x60FEF0u);
    ctx->pc = 0x60FEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FEE8u;
    // 0x60feec: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEA8u, 0x60FEE8u, 0x60FEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FEF0u;
label_60fef0:
    // 0x60fef0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x60fef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60fef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60fef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60fef8: 0xc189c22  jal         func_627088
    ctx->pc = 0x60FEF8u;
    SET_GPR_U32(ctx, 31, 0x60FF00u);
    ctx->pc = 0x60FEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FEF8u;
    // 0x60fefc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x627088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627088u, 0x60FEF8u, 0x60FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FF00u;
label_60ff00:
    // 0x60ff00: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x60FF00u;
    {
        const bool branch_taken_0x60ff00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60FF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FF00u;
        // 0x60ff04: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ff00) {
            ctx->pc = 0x60FF0Cu;
            goto label_60ff0c;
        }
    }
    ctx->pc = 0x60FF08u;
    // 0x60ff08: 0x42800b  movn        $s0, $v0, $v0
    ctx->pc = 0x60ff08u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_60ff0c:
    // 0x60ff0c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x60ff0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60ff10: 0x16330006  bne         $s1, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x60FF10u;
    {
        const bool branch_taken_0x60ff10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x60FF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FF10u;
        // 0x60ff14: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ff10) {
            ctx->pc = 0x60FF2Cu;
            goto label_60ff2c;
        }
    }
    ctx->pc = 0x60FF18u;
    // 0x60ff18: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x60ff18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x60ff1c: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x60ff1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ff20: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x60ff20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x60ff24: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x60FF24u;
    {
        const bool branch_taken_0x60ff24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FF24u;
        // 0x60ff28: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ff24) {
            ctx->pc = 0x60FFB0u;
            goto label_60ffb0;
        }
    }
    ctx->pc = 0x60FF2Cu;
label_60ff2c:
    // 0x60ff2c: 0x16220015  bne         $s1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x60FF2Cu;
    {
        const bool branch_taken_0x60ff2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x60FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FF2Cu;
        // 0x60ff30: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ff2c) {
            ctx->pc = 0x60FF84u;
            goto label_60ff84;
        }
    }
    ctx->pc = 0x60FF34u;
    // 0x60ff34: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60FF34u;
    SET_GPR_U32(ctx, 31, 0x60FF3Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60FF34u, 0x60FF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FF3Cu;
label_60ff3c:
    // 0x60ff3c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x60FF3Cu;
    SET_GPR_U32(ctx, 31, 0x60FF44u);
    ctx->pc = 0x60FF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60FF3Cu;
    // 0x60ff40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x60FF3Cu, 0x60FF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FF44u;
label_60ff44:
    // 0x60ff44: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x60ff44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x60ff48: 0x240200b7  addiu       $v0, $zero, 0xB7
    ctx->pc = 0x60ff48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    // 0x60ff4c: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x60FF4Cu;
    {
        const bool branch_taken_0x60ff4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x60ff4c) {
            ctx->pc = 0x60FF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60FF4Cu;
            // 0x60ff50: 0x92040002  lbu         $a0, 0x2($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60FF68u;
            goto label_60ff68;
        }
    }
    ctx->pc = 0x60FF54u;
    // 0x60ff54: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x60ff54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x60ff58: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x60ff58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60ff5c: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x60ff5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x60ff60: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x60FF60u;
    {
        const bool branch_taken_0x60ff60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60FF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FF60u;
        // 0x60ff64: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ff60) {
            ctx->pc = 0x60FFB0u;
            goto label_60ffb0;
        }
    }
    ctx->pc = 0x60FF68u;
label_60ff68:
    // 0x60ff68: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x60ff68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x60ff6c: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x60FF6Cu;
    {
        const bool branch_taken_0x60ff6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x60FF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FF6Cu;
        // 0x60ff70: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ff6c) {
            ctx->pc = 0x60FFACu;
            goto label_60ffac;
        }
    }
    ctx->pc = 0x60FF74u;
    // 0x60ff74: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x60FF74u;
    {
        const bool branch_taken_0x60ff74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x60FF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FF74u;
        // 0x60ff78: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ff74) {
            ctx->pc = 0x60FFB4u;
            goto label_60ffb4;
        }
    }
    ctx->pc = 0x60FF7Cu;
    // 0x60ff7c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x60FF7Cu;
    {
        const bool branch_taken_0x60ff7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FF7Cu;
        // 0x60ff80: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ff7c) {
            ctx->pc = 0x60FFB0u;
            goto label_60ffb0;
        }
    }
    ctx->pc = 0x60FF84u;
label_60ff84:
    // 0x60ff84: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x60FF84u;
    {
        const bool branch_taken_0x60ff84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x60FF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FF84u;
        // 0x60ff88: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ff84) {
            ctx->pc = 0x60FFB4u;
            goto label_60ffb4;
        }
    }
    ctx->pc = 0x60FF8Cu;
    // 0x60ff8c: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x60ff8cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x60ff90: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x60ff90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x60ff94: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60FF94u;
    {
        const bool branch_taken_0x60ff94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x60FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FF94u;
        // 0x60ff98: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ff94) {
            ctx->pc = 0x60FFACu;
            goto label_60ffac;
        }
    }
    ctx->pc = 0x60FF9Cu;
    // 0x60ff9c: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60FF9Cu;
    {
        const bool branch_taken_0x60ff9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x60ff9c) {
            ctx->pc = 0x60FFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60FF9Cu;
            // 0x60ffa0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60FFB0u;
            goto label_60ffb0;
        }
    }
    ctx->pc = 0x60FFA4u;
    // 0x60ffa4: 0x14930003  bne         $a0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x60FFA4u;
    {
        const bool branch_taken_0x60ffa4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 19));
        ctx->pc = 0x60FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FFA4u;
        // 0x60ffa8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ffa4) {
            ctx->pc = 0x60FFB4u;
            goto label_60ffb4;
        }
    }
    ctx->pc = 0x60FFACu;
label_60ffac:
    // 0x60ffac: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x60ffacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_60ffb0:
    // 0x60ffb0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x60ffb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_60ffb4:
    // 0x60ffb4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x60ffb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60ffb8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x60ffb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60ffbc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x60ffbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60ffc0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x60ffc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60ffc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x60ffc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60ffc8: 0x3e00008  jr          $ra
    ctx->pc = 0x60FFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60FFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FFC8u;
        // 0x60ffcc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60FFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60FFD0u;
}
