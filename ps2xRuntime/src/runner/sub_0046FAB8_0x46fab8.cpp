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

// Function: sub_0046FAB8
// Address: 0x46fab8 - 0x46fc78
void sub_0046FAB8_0x46fab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046FAB8_0x46fab8");
#endif

    switch (ctx->pc) {
        case 0x46fb00u: goto label_46fb00;
        case 0x46fb0cu: goto label_46fb0c;
        case 0x46fb20u: goto label_46fb20;
        case 0x46fb5cu: goto label_46fb5c;
        case 0x46fb70u: goto label_46fb70;
        case 0x46fb8cu: goto label_46fb8c;
        case 0x46fba8u: goto label_46fba8;
        case 0x46fbe8u: goto label_46fbe8;
        default: break;
    }

    ctx->pc = 0x46fab8u;

    // 0x46fab8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x46fab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x46fabc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x46fabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x46fac0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x46fac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x46fac4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x46fac4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fac8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x46fac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x46facc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x46faccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fad0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x46fad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x46fad4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x46fad4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fad8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x46fad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x46fadc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x46fadcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fae0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x46fae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x46fae4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x46fae4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fae8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x46fae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x46faec: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x46faecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x46faf0: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x46faf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x46faf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x46faf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x46faf8: 0xc11be3a  jal         func_46F8E8
    ctx->pc = 0x46FAF8u;
    SET_GPR_U32(ctx, 31, 0x46FB00u);
    ctx->pc = 0x46FAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FAF8u;
    // 0x46fafc: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F8E8u, 0x46FAF8u, 0x46FB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FB00u;
label_46fb00:
    // 0x46fb00: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x46fb00u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fb04: 0xc11be96  jal         func_46FA58
    ctx->pc = 0x46FB04u;
    SET_GPR_U32(ctx, 31, 0x46FB0Cu);
    ctx->pc = 0x46FB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FB04u;
    // 0x46fb08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FA58u, 0x46FB04u, 0x46FB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FB0Cu;
label_46fb0c:
    // 0x46fb0c: 0x1a40000b  blez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x46FB0Cu;
    {
        const bool branch_taken_0x46fb0c = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x46FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FB0Cu;
        // 0x46fb10: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fb0c) {
            ctx->pc = 0x46FB3Cu;
            goto label_46fb3c;
        }
    }
    ctx->pc = 0x46FB14u;
    // 0x46fb14: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x46fb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x46fb18: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x46fb18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fb1c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x46fb1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_46fb20:
    // 0x46fb20: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x46fb20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x46fb24: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x46fb24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x46fb28: 0x0  nop
    ctx->pc = 0x46fb28u;
    // NOP
    // 0x46fb2c: 0x0  nop
    ctx->pc = 0x46fb2cu;
    // NOP
    // 0x46fb30: 0x0  nop
    ctx->pc = 0x46fb30u;
    // NOP
    // 0x46fb34: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x46FB34u;
    {
        const bool branch_taken_0x46fb34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x46FB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FB34u;
        // 0x46fb38: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fb34) {
            ctx->pc = 0x46FB20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46fb20;
        }
    }
    ctx->pc = 0x46FB3Cu;
label_46fb3c:
    // 0x46fb3c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x46fb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x46fb40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x46fb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x46fb44: 0x1262003e  beq         $s3, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x46FB44u;
    {
        const bool branch_taken_0x46fb44 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x46FB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FB44u;
        // 0x46fb48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fb44) {
            ctx->pc = 0x46FC40u;
            goto label_46fc40;
        }
    }
    ctx->pc = 0x46FB4Cu;
    // 0x46fb4c: 0x12e0003d  beqz        $s7, . + 4 + (0x3D << 2)
    ctx->pc = 0x46FB4Cu;
    {
        const bool branch_taken_0x46fb4c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x46FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FB4Cu;
        // 0x46fb50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fb4c) {
            ctx->pc = 0x46FC44u;
            goto label_46fc44;
        }
    }
    ctx->pc = 0x46FB54u;
    // 0x46fb54: 0xc19bcfa  jal         func_66F3E8
    ctx->pc = 0x46FB54u;
    SET_GPR_U32(ctx, 31, 0x46FB5Cu);
    ctx->pc = 0x46FB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FB54u;
    // 0x46fb58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3E8u, 0x46FB54u, 0x46FB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FB5Cu;
label_46fb5c:
    // 0x46fb5c: 0x1a400038  blez        $s2, . + 4 + (0x38 << 2)
    ctx->pc = 0x46FB5Cu;
    {
        const bool branch_taken_0x46fb5c = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x46FB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FB5Cu;
        // 0x46fb60: 0xa6e00004  sh          $zero, 0x4($s7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 23), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fb5c) {
            ctx->pc = 0x46FC40u;
            goto label_46fc40;
        }
    }
    ctx->pc = 0x46FB64u;
    // 0x46fb64: 0x3c1e008a  lui         $fp, 0x8A
    ctx->pc = 0x46fb64u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)138 << 16));
    // 0x46fb68: 0x3c13008a  lui         $s3, 0x8A
    ctx->pc = 0x46fb68u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)138 << 16));
    // 0x46fb6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46fb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46fb70:
    // 0x46fb70: 0x27c555b0  addiu       $a1, $fp, 0x55B0
    ctx->pc = 0x46fb70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 21936));
    // 0x46fb74: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x46fb74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fb78: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x46fb78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x46fb7c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x46fb7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fb80: 0x27a90004  addiu       $t1, $sp, 0x4
    ctx->pc = 0x46fb80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x46fb84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46FB84u;
    SET_GPR_U32(ctx, 31, 0x46FB8Cu);
    ctx->pc = 0x46FB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FB84u;
    // 0x46fb88: 0x27aa0008  addiu       $t2, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46FB84u, 0x46FB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FB8Cu;
label_46fb8c:
    // 0x46fb8c: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x46FB8Cu;
    {
        const bool branch_taken_0x46fb8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46FB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FB8Cu;
        // 0x46fb90: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fb8c) {
            ctx->pc = 0x46FC44u;
            goto label_46fc44;
        }
    }
    ctx->pc = 0x46FB94u;
    // 0x46fb94: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x46fb94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46fb98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46fb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fb9c: 0x26655608  addiu       $a1, $s3, 0x5608
    ctx->pc = 0x46fb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 22024));
    // 0x46fba0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46FBA0u;
    SET_GPR_U32(ctx, 31, 0x46FBA8u);
    ctx->pc = 0x46FBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FBA0u;
    // 0x46fba4: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46FBA0u, 0x46FBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FBA8u;
label_46fba8:
    // 0x46fba8: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x46FBA8u;
    {
        const bool branch_taken_0x46fba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FBA8u;
        // 0x46fbac: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fba8) {
            ctx->pc = 0x46FC40u;
            goto label_46fc40;
        }
    }
    ctx->pc = 0x46FBB0u;
    // 0x46fbb0: 0x12c20003  beq         $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x46FBB0u;
    {
        const bool branch_taken_0x46fbb0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x46FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FBB0u;
        // 0x46fbb4: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fbb0) {
            ctx->pc = 0x46FBC0u;
            goto label_46fbc0;
        }
    }
    ctx->pc = 0x46FBB8u;
    // 0x46fbb8: 0x1456001f  bne         $v0, $s6, . + 4 + (0x1F << 2)
    ctx->pc = 0x46FBB8u;
    {
        const bool branch_taken_0x46fbb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x46FBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FBB8u;
        // 0x46fbbc: 0x212182a  slt         $v1, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fbb8) {
            ctx->pc = 0x46FC38u;
            goto label_46fc38;
        }
    }
    ctx->pc = 0x46FBC0u;
label_46fbc0:
    // 0x46fbc0: 0x212182a  slt         $v1, $s0, $s2
    ctx->pc = 0x46fbc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x46fbc4: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x46FBC4u;
    {
        const bool branch_taken_0x46fbc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x46FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FBC4u;
        // 0x46fbc8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fbc4) {
            ctx->pc = 0x46FC40u;
            goto label_46fc40;
        }
    }
    ctx->pc = 0x46FBCCu;
    // 0x46fbcc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x46fbccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x46fbd0: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x46fbd0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46fbd4: 0x543021  addu        $a2, $v0, $s4
    ctx->pc = 0x46fbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x46fbd8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x46fbd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fbdc: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x46fbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x46fbe0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x46fbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x46fbe4: 0x0  nop
    ctx->pc = 0x46fbe4u;
    // NOP
label_46fbe8:
    // 0x46fbe8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x46FBE8u;
    {
        const bool branch_taken_0x46fbe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FBE8u;
        // 0x46fbec: 0x2623ffff  addiu       $v1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fbe8) {
            ctx->pc = 0x46FC1Cu;
            goto label_46fc1c;
        }
    }
    ctx->pc = 0x46FBF0u;
    // 0x46fbf0: 0x2a220000  slti        $v0, $s1, 0x0
    ctx->pc = 0x46fbf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x46fbf4: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x46fbf4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x46fbf8: 0x6230009  bgezl       $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x46FBF8u;
    {
        const bool branch_taken_0x46fbf8 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x46fbf8) {
            ctx->pc = 0x46FBFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46FBF8u;
            // 0x46fbfc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46FC20u;
            goto label_46fc20;
        }
    }
    ctx->pc = 0x46FC00u;
    // 0x46fc00: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x46FC00u;
    {
        const bool branch_taken_0x46fc00 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x46fc00) {
            ctx->pc = 0x46FC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46FC00u;
            // 0x46fc04: 0xacc80000  sw          $t0, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46FC08u;
            goto label_46fc08;
        }
    }
    ctx->pc = 0x46FC08u;
label_46fc08:
    // 0x46fc08: 0x56a00001  bnel        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x46FC08u;
    {
        const bool branch_taken_0x46fc08 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x46fc08) {
            ctx->pc = 0x46FC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46FC08u;
            // 0x46fc0c: 0xac870000  sw          $a3, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46FC10u;
            goto label_46fc10;
        }
    }
    ctx->pc = 0x46FC10u;
label_46fc10:
    // 0x46fc10: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x46fc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x46fc14: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x46fc14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x46fc18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x46fc18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_46fc1c:
    // 0x46fc1c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x46fc1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_46fc20:
    // 0x46fc20: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x46fc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x46fc24: 0x28e20003  slti        $v0, $a3, 0x3
    ctx->pc = 0x46fc24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x46fc28: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x46FC28u;
    {
        const bool branch_taken_0x46fc28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46FC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FC28u;
        // 0x46fc2c: 0x212182a  slt         $v1, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fc28) {
            ctx->pc = 0x46FC38u;
            goto label_46fc38;
        }
    }
    ctx->pc = 0x46FC30u;
    // 0x46fc30: 0x5460ffed  bnel        $v1, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x46FC30u;
    {
        const bool branch_taken_0x46fc30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x46fc30) {
            ctx->pc = 0x46FC34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46FC30u;
            // 0x46fc34: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46FBE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46fbe8;
        }
    }
    ctx->pc = 0x46FC38u;
label_46fc38:
    // 0x46fc38: 0x5460ffcd  bnel        $v1, $zero, . + 4 + (-0x33 << 2)
    ctx->pc = 0x46FC38u;
    {
        const bool branch_taken_0x46fc38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x46fc38) {
            ctx->pc = 0x46FC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46FC38u;
            // 0x46fc3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46FB70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46fb70;
        }
    }
    ctx->pc = 0x46FC40u;
label_46fc40:
    // 0x46fc40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x46fc40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46fc44:
    // 0x46fc44: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x46fc44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x46fc48: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x46fc48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x46fc4c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x46fc4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x46fc50: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x46fc50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x46fc54: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x46fc54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x46fc58: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x46fc58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46fc5c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x46fc5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46fc60: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x46fc60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46fc64: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x46fc64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46fc68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46fc68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46fc6c: 0x3e00008  jr          $ra
    ctx->pc = 0x46FC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FC6Cu;
        // 0x46fc70: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46FC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46FC74u;
    // 0x46fc74: 0x0  nop
    ctx->pc = 0x46fc74u;
    // NOP
}
