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

// Function: FUN_002a59e8
// Address: 0x2a59e8 - 0x2a5ae0
void FUN_002a59e8_0x2a59e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a59e8_0x2a59e8");
#endif

    switch (ctx->pc) {
        case 0x2a5a14u: goto label_2a5a14;
        case 0x2a5a28u: goto label_2a5a28;
        case 0x2a5a30u: goto label_2a5a30;
        case 0x2a5a38u: goto label_2a5a38;
        case 0x2a5a40u: goto label_2a5a40;
        case 0x2a5a48u: goto label_2a5a48;
        case 0x2a5a50u: goto label_2a5a50;
        case 0x2a5a6cu: goto label_2a5a6c;
        case 0x2a5a88u: goto label_2a5a88;
        default: break;
    }

    ctx->pc = 0x2a59e8u;

    // 0x2a59e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2a59e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2a59ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a59ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a59f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2a59f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2a59f4: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x2a59f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2a59f8: 0x8f85ff60  lw          $a1, -0xA0($gp)
    ctx->pc = 0x2a59f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967136)));
    // 0x2a59fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a59fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5a00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a5a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a5a04: 0x10a30008  beq         $a1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A5A04u;
    {
        const bool branch_taken_0x2a5a04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2A5A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5A04u;
        // 0x2a5a08: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5a04) {
            ctx->pc = 0x2A5A28u;
            goto label_2a5a28;
        }
    }
    ctx->pc = 0x2A5A0Cu;
    // 0x2a5a0c: 0xc099a96  jal         func_266A58
    ctx->pc = 0x2A5A0Cu;
    SET_GPR_U32(ctx, 31, 0x2A5A14u);
    ctx->pc = 0x266A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A58u, 0x2A5A0Cu, 0x2A5A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5A14u;
label_2a5a14:
    // 0x2a5a14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a5a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a5a18: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5A18u;
    {
        const bool branch_taken_0x2a5a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2a5a18) {
            ctx->pc = 0x2A5A28u;
            goto label_2a5a28;
        }
    }
    ctx->pc = 0x2A5A20u;
    // 0x2a5a20: 0xc0996b6  jal         func_265AD8
    ctx->pc = 0x2A5A20u;
    SET_GPR_U32(ctx, 31, 0x2A5A28u);
    ctx->pc = 0x265AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265AD8u, 0x2A5A20u, 0x2A5A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5A28u;
label_2a5a28:
    // 0x2a5a28: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x2A5A28u;
    SET_GPR_U32(ctx, 31, 0x2A5A30u);
    ctx->pc = 0x2A5A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5A28u;
    // 0x2a5a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x2A5A28u, 0x2A5A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5A30u;
label_2a5a30:
    // 0x2a5a30: 0xc099512  jal         func_265448
    ctx->pc = 0x2A5A30u;
    SET_GPR_U32(ctx, 31, 0x2A5A38u);
    ctx->pc = 0x2A5A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5A30u;
    // 0x2a5a34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265448u, 0x2A5A30u, 0x2A5A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5A38u;
label_2a5a38:
    // 0x2a5a38: 0xc099aa0  jal         func_266A80
    ctx->pc = 0x2A5A38u;
    SET_GPR_U32(ctx, 31, 0x2A5A40u);
    ctx->pc = 0x2A5A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5A38u;
    // 0x2a5a3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A80u, 0x2A5A38u, 0x2A5A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5A40u;
label_2a5a40:
    // 0x2a5a40: 0xc0996e0  jal         func_265B80
    ctx->pc = 0x2A5A40u;
    SET_GPR_U32(ctx, 31, 0x2A5A48u);
    ctx->pc = 0x265B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B80u, 0x2A5A40u, 0x2A5A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5A48u;
label_2a5a48:
    // 0x2a5a48: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x2A5A48u;
    SET_GPR_U32(ctx, 31, 0x2A5A50u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x2A5A48u, 0x2A5A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5A50u;
label_2a5a50:
    // 0x2a5a50: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a5a50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a5a54: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2a5a54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5a58: 0xaf90ff60  sw          $s0, -0xA0($gp)
    ctx->pc = 0x2a5a58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967136), GPR_U32(ctx, 16));
    // 0x2a5a5c: 0x24a5d7b0  addiu       $a1, $a1, -0x2850
    ctx->pc = 0x2a5a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956976));
    // 0x2a5a60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a5a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5a64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A5A64u;
    SET_GPR_U32(ctx, 31, 0x2A5A6Cu);
    ctx->pc = 0x2A5A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5A64u;
    // 0x2a5a68: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A5A64u, 0x2A5A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5A6Cu;
label_2a5a6c:
    // 0x2a5a6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a5a6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5a70: 0x8f83ff68  lw          $v1, -0x98($gp)
    ctx->pc = 0x2a5a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967144)));
    // 0x2a5a74: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a5a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a5a78: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A5A78u;
    {
        const bool branch_taken_0x2a5a78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5A78u;
        // 0x2a5a7c: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5a78) {
            ctx->pc = 0x2A5A9Cu;
            goto label_2a5a9c;
        }
    }
    ctx->pc = 0x2A5A80u;
    // 0x2a5a80: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x2A5A80u;
    SET_GPR_U32(ctx, 31, 0x2A5A88u);
    ctx->pc = 0x2A5A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5A80u;
    // 0x2a5a84: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x2A5A80u, 0x2A5A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5A88u;
label_2a5a88:
    // 0x2a5a88: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2a5a88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5a8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a5a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a5a90: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A5A90u;
    {
        const bool branch_taken_0x2a5a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5A90u;
        // 0x2a5a94: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5a90) {
            ctx->pc = 0x2A5A9Cu;
            goto label_2a5a9c;
        }
    }
    ctx->pc = 0x2A5A98u;
    // 0x2a5a98: 0xaf82ff68  sw          $v0, -0x98($gp)
    ctx->pc = 0x2a5a98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967144), GPR_U32(ctx, 2));
label_2a5a9c:
    // 0x2a5a9c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A5A9Cu;
    {
        const bool branch_taken_0x2a5a9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5A9Cu;
        // 0x2a5aa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5a9c) {
            ctx->pc = 0x2A5AC8u;
            goto label_2a5ac8;
        }
    }
    ctx->pc = 0x2A5AA4u;
    // 0x2a5aa4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2a5aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2a5aa8: 0x8f82ff68  lw          $v0, -0x98($gp)
    ctx->pc = 0x2a5aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967144)));
    // 0x2a5aac: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5AACu;
    {
        const bool branch_taken_0x2a5aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5AACu;
        // 0x2a5ab0: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5aac) {
            ctx->pc = 0x2A5ABCu;
            goto label_2a5abc;
        }
    }
    ctx->pc = 0x2A5AB4u;
    // 0x2a5ab4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5AB4u;
    {
        const bool branch_taken_0x2a5ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5AB4u;
        // 0x2a5ab8: 0xaf80ff64  sw          $zero, -0x9C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294967140), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5ab4) {
            ctx->pc = 0x2A5ACCu;
            goto label_2a5acc;
        }
    }
    ctx->pc = 0x2A5ABCu;
label_2a5abc:
    // 0x2a5abc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A5ABCu;
    {
        const bool branch_taken_0x2a5abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5ABCu;
        // 0x2a5ac0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5abc) {
            ctx->pc = 0x2A5AC8u;
            goto label_2a5ac8;
        }
    }
    ctx->pc = 0x2A5AC4u;
    // 0x2a5ac4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a5ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2a5ac8:
    // 0x2a5ac8: 0xaf82ff64  sw          $v0, -0x9C($gp)
    ctx->pc = 0x2a5ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967140), GPR_U32(ctx, 2));
label_2a5acc:
    // 0x2a5acc: 0x8f82ff64  lw          $v0, -0x9C($gp)
    ctx->pc = 0x2a5accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967140)));
    // 0x2a5ad0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2a5ad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a5ad4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a5ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a5ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x2A5AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A5ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5AD8u;
        // 0x2a5adc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A5AE0u;
}
