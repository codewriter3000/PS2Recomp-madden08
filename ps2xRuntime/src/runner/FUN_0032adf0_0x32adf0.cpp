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

// Function: FUN_0032adf0
// Address: 0x32adf0 - 0x32ae84
void FUN_0032adf0_0x32adf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032adf0_0x32adf0");
#endif

    switch (ctx->pc) {
        case 0x32adf0u: goto label_32adf0;
        case 0x32adf4u: goto label_32adf4;
        case 0x32adf8u: goto label_32adf8;
        case 0x32adfcu: goto label_32adfc;
        case 0x32ae00u: goto label_32ae00;
        case 0x32ae04u: goto label_32ae04;
        case 0x32ae08u: goto label_32ae08;
        case 0x32ae0cu: goto label_32ae0c;
        case 0x32ae10u: goto label_32ae10;
        case 0x32ae14u: goto label_32ae14;
        case 0x32ae18u: goto label_32ae18;
        case 0x32ae1cu: goto label_32ae1c;
        case 0x32ae20u: goto label_32ae20;
        case 0x32ae24u: goto label_32ae24;
        case 0x32ae28u: goto label_32ae28;
        case 0x32ae2cu: goto label_32ae2c;
        case 0x32ae30u: goto label_32ae30;
        case 0x32ae34u: goto label_32ae34;
        case 0x32ae38u: goto label_32ae38;
        case 0x32ae3cu: goto label_32ae3c;
        case 0x32ae40u: goto label_32ae40;
        case 0x32ae44u: goto label_32ae44;
        case 0x32ae48u: goto label_32ae48;
        case 0x32ae4cu: goto label_32ae4c;
        case 0x32ae50u: goto label_32ae50;
        case 0x32ae54u: goto label_32ae54;
        case 0x32ae58u: goto label_32ae58;
        case 0x32ae5cu: goto label_32ae5c;
        case 0x32ae60u: goto label_32ae60;
        case 0x32ae64u: goto label_32ae64;
        case 0x32ae68u: goto label_32ae68;
        case 0x32ae6cu: goto label_32ae6c;
        case 0x32ae70u: goto label_32ae70;
        case 0x32ae74u: goto label_32ae74;
        case 0x32ae78u: goto label_32ae78;
        case 0x32ae7cu: goto label_32ae7c;
        case 0x32ae80u: goto label_32ae80;
        default: break;
    }

    ctx->pc = 0x32adf0u;

label_32adf0:
    // 0x32adf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32adf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32adf4:
    // 0x32adf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32adf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32adf8:
    // 0x32adf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32adf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32adfc:
    // 0x32adfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32adfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32ae00:
    // 0x32ae00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ae00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32ae04:
    // 0x32ae04: 0xc0cb2d0  jal         func_32CB40
label_32ae08:
    if (ctx->pc == 0x32AE08u) {
        ctx->pc = 0x32AE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE04u;
        // 0x32ae08: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AE0Cu;
        goto label_32ae0c;
    }
    ctx->pc = 0x32AE04u;
    SET_GPR_U32(ctx, 31, 0x32AE0Cu);
    ctx->pc = 0x32AE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE04u;
    // 0x32ae08: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CB40u, 0x32AE04u, 0x32AE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE0Cu;
label_32ae0c:
    // 0x32ae0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32ae0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32ae10:
    // 0x32ae10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32ae10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32ae14:
    // 0x32ae14: 0xc0cb3da  jal         func_32CF68
label_32ae18:
    if (ctx->pc == 0x32AE18u) {
        ctx->pc = 0x32AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE14u;
        // 0x32ae18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AE1Cu;
        goto label_32ae1c;
    }
    ctx->pc = 0x32AE14u;
    SET_GPR_U32(ctx, 31, 0x32AE1Cu);
    ctx->pc = 0x32AE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE14u;
    // 0x32ae18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CF68u, 0x32AE14u, 0x32AE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE1Cu;
label_32ae1c:
    // 0x32ae1c: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_32ae20:
    if (ctx->pc == 0x32AE20u) {
        ctx->pc = 0x32AE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE1Cu;
        // 0x32ae20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AE24u;
        goto label_32ae24;
    }
    ctx->pc = 0x32AE1Cu;
    {
        const bool branch_taken_0x32ae1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32ae1c) {
            ctx->pc = 0x32AE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32AE1Cu;
            // 0x32ae20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AE74u;
            goto label_32ae74;
        }
    }
    ctx->pc = 0x32AE24u;
label_32ae24:
    // 0x32ae24: 0xc0cc292  jal         func_330A48
label_32ae28:
    if (ctx->pc == 0x32AE28u) {
        ctx->pc = 0x32AE2Cu;
        goto label_32ae2c;
    }
    ctx->pc = 0x32AE24u;
    SET_GPR_U32(ctx, 31, 0x32AE2Cu);
    ctx->pc = 0x330A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A48u, 0x32AE24u, 0x32AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE2Cu;
label_32ae2c:
    // 0x32ae2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32ae2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32ae30:
    // 0x32ae30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32ae30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32ae34:
    // 0x32ae34: 0xc0cc382  jal         func_330E08
label_32ae38:
    if (ctx->pc == 0x32AE38u) {
        ctx->pc = 0x32AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE34u;
        // 0x32ae38: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AE3Cu;
        goto label_32ae3c;
    }
    ctx->pc = 0x32AE34u;
    SET_GPR_U32(ctx, 31, 0x32AE3Cu);
    ctx->pc = 0x32AE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AE34u;
    // 0x32ae38: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330E08u, 0x32AE34u, 0x32AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AE3Cu;
label_32ae3c:
    // 0x32ae3c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_32ae40:
    if (ctx->pc == 0x32AE40u) {
        ctx->pc = 0x32AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE3Cu;
        // 0x32ae40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AE44u;
        goto label_32ae44;
    }
    ctx->pc = 0x32AE3Cu;
    {
        const bool branch_taken_0x32ae3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32ae3c) {
            ctx->pc = 0x32AE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32AE3Cu;
            // 0x32ae40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AE74u;
            goto label_32ae74;
        }
    }
    ctx->pc = 0x32AE44u;
label_32ae44:
    // 0x32ae44: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32ae44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32ae48:
    // 0x32ae48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32ae48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32ae4c:
    // 0x32ae4c: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32ae4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32ae50:
    // 0x32ae50: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32ae50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32ae54:
    // 0x32ae54: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32ae54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32ae58:
    // 0x32ae58: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x32ae58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32ae5c:
    // 0x32ae5c: 0x8ce30060  lw          $v1, 0x60($a3)
    ctx->pc = 0x32ae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_32ae60:
    // 0x32ae60: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x32ae60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_32ae64:
    // 0x32ae64: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x32ae64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_32ae68:
    // 0x32ae68: 0x40f809  jalr        $v0
label_32ae6c:
    if (ctx->pc == 0x32AE6Cu) {
        ctx->pc = 0x32AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE68u;
        // 0x32ae6c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AE70u;
        goto label_32ae70;
    }
    ctx->pc = 0x32AE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32AE70u);
        ctx->pc = 0x32AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE68u;
        // 0x32ae6c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AE68u, 0x32AE70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32AE70u;
label_32ae70:
    // 0x32ae70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32ae70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32ae74:
    // 0x32ae74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32ae74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32ae78:
    // 0x32ae78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ae78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32ae7c:
    // 0x32ae7c: 0x3e00008  jr          $ra
label_32ae80:
    if (ctx->pc == 0x32AE80u) {
        ctx->pc = 0x32AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE7Cu;
        // 0x32ae80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AE84u;
        goto label_fallthrough_0x32ae7c;
    }
    ctx->pc = 0x32AE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE7Cu;
        // 0x32ae80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32ae7c:
    ctx->pc = 0x32AE84u;
}
