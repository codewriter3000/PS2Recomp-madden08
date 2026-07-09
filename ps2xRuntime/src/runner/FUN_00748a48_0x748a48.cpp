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

// Function: FUN_00748a48
// Address: 0x748a48 - 0x748ae4
void FUN_00748a48_0x748a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748a48_0x748a48");
#endif

    switch (ctx->pc) {
        case 0x748a48u: goto label_748a48;
        case 0x748a4cu: goto label_748a4c;
        case 0x748a50u: goto label_748a50;
        case 0x748a54u: goto label_748a54;
        case 0x748a58u: goto label_748a58;
        case 0x748a5cu: goto label_748a5c;
        case 0x748a60u: goto label_748a60;
        case 0x748a64u: goto label_748a64;
        case 0x748a68u: goto label_748a68;
        case 0x748a6cu: goto label_748a6c;
        case 0x748a70u: goto label_748a70;
        case 0x748a74u: goto label_748a74;
        case 0x748a78u: goto label_748a78;
        case 0x748a7cu: goto label_748a7c;
        case 0x748a80u: goto label_748a80;
        case 0x748a84u: goto label_748a84;
        case 0x748a88u: goto label_748a88;
        case 0x748a8cu: goto label_748a8c;
        case 0x748a90u: goto label_748a90;
        case 0x748a94u: goto label_748a94;
        case 0x748a98u: goto label_748a98;
        case 0x748a9cu: goto label_748a9c;
        case 0x748aa0u: goto label_748aa0;
        case 0x748aa4u: goto label_748aa4;
        case 0x748aa8u: goto label_748aa8;
        case 0x748aacu: goto label_748aac;
        case 0x748ab0u: goto label_748ab0;
        case 0x748ab4u: goto label_748ab4;
        case 0x748ab8u: goto label_748ab8;
        case 0x748abcu: goto label_748abc;
        case 0x748ac0u: goto label_748ac0;
        case 0x748ac4u: goto label_748ac4;
        case 0x748ac8u: goto label_748ac8;
        case 0x748accu: goto label_748acc;
        case 0x748ad0u: goto label_748ad0;
        case 0x748ad4u: goto label_748ad4;
        case 0x748ad8u: goto label_748ad8;
        case 0x748adcu: goto label_748adc;
        case 0x748ae0u: goto label_748ae0;
        default: break;
    }

    ctx->pc = 0x748a48u;

label_748a48:
    // 0x748a48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_748a4c:
    // 0x748a4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_748a50:
    // 0x748a50: 0xc113eae  jal         func_44FAB8
label_748a54:
    if (ctx->pc == 0x748A54u) {
        ctx->pc = 0x748A58u;
        goto label_748a58;
    }
    ctx->pc = 0x748A50u;
    SET_GPR_U32(ctx, 31, 0x748A58u);
    ctx->pc = 0x44FAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44FAB8u, 0x748A50u, 0x748A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A58u;
label_748a58:
    // 0x748a58: 0xc115abc  jal         func_456AF0
label_748a5c:
    if (ctx->pc == 0x748A5Cu) {
        ctx->pc = 0x748A60u;
        goto label_748a60;
    }
    ctx->pc = 0x748A58u;
    SET_GPR_U32(ctx, 31, 0x748A60u);
    ctx->pc = 0x456AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456AF0u, 0x748A58u, 0x748A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A60u;
label_748a60:
    // 0x748a60: 0xc1c0712  jal         func_701C48
label_748a64:
    if (ctx->pc == 0x748A64u) {
        ctx->pc = 0x748A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A60u;
        // 0x748a64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748A68u;
        goto label_748a68;
    }
    ctx->pc = 0x748A60u;
    SET_GPR_U32(ctx, 31, 0x748A68u);
    ctx->pc = 0x748A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748A60u;
    // 0x748a64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x748A60u, 0x748A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A68u;
label_748a68:
    // 0x748a68: 0xc19b54c  jal         func_66D530
label_748a6c:
    if (ctx->pc == 0x748A6Cu) {
        ctx->pc = 0x748A70u;
        goto label_748a70;
    }
    ctx->pc = 0x748A68u;
    SET_GPR_U32(ctx, 31, 0x748A70u);
    ctx->pc = 0x66D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D530u, 0x748A68u, 0x748A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A70u;
label_748a70:
    // 0x748a70: 0x8f86cdc4  lw          $a2, -0x323C($gp)
    ctx->pc = 0x748a70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954436)));
label_748a74:
    // 0x748a74: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_748a78:
    if (ctx->pc == 0x748A78u) {
        ctx->pc = 0x748A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A74u;
        // 0x748a78: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748A7Cu;
        goto label_748a7c;
    }
    ctx->pc = 0x748A74u;
    {
        const bool branch_taken_0x748a74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x748A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A74u;
        // 0x748a78: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748a74) {
            ctx->pc = 0x748A94u;
            goto label_748a94;
        }
    }
    ctx->pc = 0x748A7Cu;
label_748a7c:
    // 0x748a7c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x748a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_748a80:
    // 0x748a80: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x748a80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_748a84:
    // 0x748a84: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x748a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_748a88:
    // 0x748a88: 0x60f809  jalr        $v1
label_748a8c:
    if (ctx->pc == 0x748A8Cu) {
        ctx->pc = 0x748A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A88u;
        // 0x748a8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748A90u;
        goto label_748a90;
    }
    ctx->pc = 0x748A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x748A90u);
        ctx->pc = 0x748A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A88u;
        // 0x748a8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748A88u, 0x748A90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x748A90u;
label_748a90:
    // 0x748a90: 0xaf80cdc4  sw          $zero, -0x323C($gp)
    ctx->pc = 0x748a90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954436), GPR_U32(ctx, 0));
label_748a94:
    // 0x748a94: 0xc1f1b1c  jal         func_7C6C70
label_748a98:
    if (ctx->pc == 0x748A98u) {
        ctx->pc = 0x748A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A94u;
        // 0x748a98: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748A9Cu;
        goto label_748a9c;
    }
    ctx->pc = 0x748A94u;
    SET_GPR_U32(ctx, 31, 0x748A9Cu);
    ctx->pc = 0x748A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748A94u;
    // 0x748a98: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x748A94u, 0x748A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A9Cu;
label_748a9c:
    // 0x748a9c: 0xc1f03ba  jal         func_7C0EE8
label_748aa0:
    if (ctx->pc == 0x748AA0u) {
        ctx->pc = 0x748AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A9Cu;
        // 0x748aa0: 0x34048980  ori         $a0, $zero, 0x8980 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35200);
        ctx->in_delay_slot = false;
        ctx->pc = 0x748AA4u;
        goto label_748aa4;
    }
    ctx->pc = 0x748A9Cu;
    SET_GPR_U32(ctx, 31, 0x748AA4u);
    ctx->pc = 0x748AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748A9Cu;
    // 0x748aa0: 0x34048980  ori         $a0, $zero, 0x8980 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35200);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0EE8u, 0x748A9Cu, 0x748AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748AA4u;
label_748aa4:
    // 0x748aa4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x748aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_748aa8:
    // 0x748aa8: 0xc1c21e4  jal         func_708790
label_748aac:
    if (ctx->pc == 0x748AACu) {
        ctx->pc = 0x748AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748AA8u;
        // 0x748aac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748AB0u;
        goto label_748ab0;
    }
    ctx->pc = 0x748AA8u;
    SET_GPR_U32(ctx, 31, 0x748AB0u);
    ctx->pc = 0x748AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748AA8u;
    // 0x748aac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x748AA8u, 0x748AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748AB0u;
label_748ab0:
    // 0x748ab0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x748ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_748ab4:
    // 0x748ab4: 0xc1c21e4  jal         func_708790
label_748ab8:
    if (ctx->pc == 0x748AB8u) {
        ctx->pc = 0x748AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748AB4u;
        // 0x748ab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748ABCu;
        goto label_748abc;
    }
    ctx->pc = 0x748AB4u;
    SET_GPR_U32(ctx, 31, 0x748ABCu);
    ctx->pc = 0x748AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748AB4u;
    // 0x748ab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x748AB4u, 0x748ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748ABCu;
label_748abc:
    // 0x748abc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x748abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_748ac0:
    // 0x748ac0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x748ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_748ac4:
    // 0x748ac4: 0xc1c2194  jal         func_708650
label_748ac8:
    if (ctx->pc == 0x748AC8u) {
        ctx->pc = 0x748AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748AC4u;
        // 0x748ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748ACCu;
        goto label_748acc;
    }
    ctx->pc = 0x748AC4u;
    SET_GPR_U32(ctx, 31, 0x748ACCu);
    ctx->pc = 0x748AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748AC4u;
    // 0x748ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x748AC4u, 0x748ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748ACCu;
label_748acc:
    // 0x748acc: 0xc1d2258  jal         func_748960
label_748ad0:
    if (ctx->pc == 0x748AD0u) {
        ctx->pc = 0x748AD4u;
        goto label_748ad4;
    }
    ctx->pc = 0x748ACCu;
    SET_GPR_U32(ctx, 31, 0x748AD4u);
    ctx->pc = 0x748960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748960u, 0x748ACCu, 0x748AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748AD4u;
label_748ad4:
    // 0x748ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_748ad8:
    // 0x748ad8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_748adc:
    // 0x748adc: 0x3e00008  jr          $ra
label_748ae0:
    if (ctx->pc == 0x748AE0u) {
        ctx->pc = 0x748AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748ADCu;
        // 0x748ae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748AE4u;
        goto label_fallthrough_0x748adc;
    }
    ctx->pc = 0x748ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748ADCu;
        // 0x748ae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x748adc:
    ctx->pc = 0x748AE4u;
}
