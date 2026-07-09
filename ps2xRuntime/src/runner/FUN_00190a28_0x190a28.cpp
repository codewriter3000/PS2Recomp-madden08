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

// Function: FUN_00190a28
// Address: 0x190a28 - 0x190ae8
void FUN_00190a28_0x190a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00190a28_0x190a28");
#endif

    switch (ctx->pc) {
        case 0x190a48u: goto label_190a48;
        case 0x190a7cu: goto label_190a7c;
        case 0x190a8cu: goto label_190a8c;
        case 0x190a9cu: goto label_190a9c;
        case 0x190abcu: goto label_190abc;
        case 0x190adcu: goto label_190adc;
        default: break;
    }

    ctx->pc = 0x190a28u;

    // 0x190a28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x190a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x190a2c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190a30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x190a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x190a34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190a38: 0x24a545b0  addiu       $a1, $a1, 0x45B0
    ctx->pc = 0x190a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17840));
    // 0x190a3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x190a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190a40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190A40u;
    SET_GPR_U32(ctx, 31, 0x190A48u);
    ctx->pc = 0x190A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190A40u;
    // 0x190a44: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190A40u, 0x190A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190A48u;
label_190a48:
    // 0x190a48: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x190a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190a4c: 0x2463ffe0  addiu       $v1, $v1, -0x20
    ctx->pc = 0x190a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
    // 0x190a50: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x190a50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x190a54: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x190A54u;
    {
        const bool branch_taken_0x190a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x190A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190A54u;
        // 0x190a58: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190a54) {
            ctx->pc = 0x190ADCu;
            goto label_190adc;
        }
    }
    ctx->pc = 0x190A5Cu;
    // 0x190a5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x190a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x190a60: 0x24424620  addiu       $v0, $v0, 0x4620
    ctx->pc = 0x190a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17952));
    // 0x190a64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x190a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x190a68: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x190a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x190a6c: 0x800008  jr          $a0
    ctx->pc = 0x190A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x190A74u: goto label_190a74;
            case 0x190A84u: goto label_190a84;
            case 0x190A94u: goto label_190a94;
            case 0x190AA4u: goto label_190aa4;
            case 0x190ADCu: goto label_190adc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190A6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x190A74u;
label_190a74:
    // 0x190a74: 0xc087e68  jal         func_21F9A0
    ctx->pc = 0x190A74u;
    SET_GPR_U32(ctx, 31, 0x190A7Cu);
    ctx->pc = 0x190A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190A74u;
    // 0x190a78: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F9A0u, 0x190A74u, 0x190A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190A7Cu;
label_190a7c:
    // 0x190a7c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x190A7Cu;
    {
        const bool branch_taken_0x190a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190A7Cu;
        // 0x190a80: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190a7c) {
            ctx->pc = 0x190AE0u;
            goto label_190ae0;
        }
    }
    ctx->pc = 0x190A84u;
label_190a84:
    // 0x190a84: 0xc19e956  jal         func_67A558
    ctx->pc = 0x190A84u;
    SET_GPR_U32(ctx, 31, 0x190A8Cu);
    ctx->pc = 0x190A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190A84u;
    // 0x190a88: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A558u, 0x190A84u, 0x190A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190A8Cu;
label_190a8c:
    // 0x190a8c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x190A8Cu;
    {
        const bool branch_taken_0x190a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190A8Cu;
        // 0x190a90: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190a8c) {
            ctx->pc = 0x190AE0u;
            goto label_190ae0;
        }
    }
    ctx->pc = 0x190A94u;
label_190a94:
    // 0x190a94: 0xc08944e  jal         func_225138
    ctx->pc = 0x190A94u;
    SET_GPR_U32(ctx, 31, 0x190A9Cu);
    ctx->pc = 0x190A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190A94u;
    // 0x190a98: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225138u, 0x190A94u, 0x190A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190A9Cu;
label_190a9c:
    // 0x190a9c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x190A9Cu;
    {
        const bool branch_taken_0x190a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190A9Cu;
        // 0x190aa0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190a9c) {
            ctx->pc = 0x190AE0u;
            goto label_190ae0;
        }
    }
    ctx->pc = 0x190AA4u;
label_190aa4:
    // 0x190aa4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x190aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x190aa8: 0x37a40008  ori         $a0, $sp, 0x8
    ctx->pc = 0x190aa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x190aac: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x190aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x190ab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x190ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ab4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x190AB4u;
    SET_GPR_U32(ctx, 31, 0x190ABCu);
    ctx->pc = 0x190AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190AB4u;
    // 0x190ab8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x190AB4u, 0x190ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190ABCu;
label_190abc:
    // 0x190abc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x190ABCu;
    {
        const bool branch_taken_0x190abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190ABCu;
        // 0x190ac0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190abc) {
            ctx->pc = 0x190AE0u;
            goto label_190ae0;
        }
    }
    ctx->pc = 0x190AC4u;
    // 0x190ac4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190ac8: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x190ac8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190acc: 0x24a545e8  addiu       $a1, $a1, 0x45E8
    ctx->pc = 0x190accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17896));
    // 0x190ad0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ad4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190AD4u;
    SET_GPR_U32(ctx, 31, 0x190ADCu);
    ctx->pc = 0x190AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190AD4u;
    // 0x190ad8: 0x240603f1  addiu       $a2, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190AD4u, 0x190ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190ADCu;
label_190adc:
    // 0x190adc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x190adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_190ae0:
    // 0x190ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x190AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190AE0u;
        // 0x190ae4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190AE8u;
}
