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

// Function: FUN_003bfa48
// Address: 0x3bfa48 - 0x3bfab4
void FUN_003bfa48_0x3bfa48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bfa48_0x3bfa48");
#endif

    switch (ctx->pc) {
        case 0x3bfa48u: goto label_3bfa48;
        case 0x3bfa4cu: goto label_3bfa4c;
        case 0x3bfa50u: goto label_3bfa50;
        case 0x3bfa54u: goto label_3bfa54;
        case 0x3bfa58u: goto label_3bfa58;
        case 0x3bfa5cu: goto label_3bfa5c;
        case 0x3bfa60u: goto label_3bfa60;
        case 0x3bfa64u: goto label_3bfa64;
        case 0x3bfa68u: goto label_3bfa68;
        case 0x3bfa6cu: goto label_3bfa6c;
        case 0x3bfa70u: goto label_3bfa70;
        case 0x3bfa74u: goto label_3bfa74;
        case 0x3bfa78u: goto label_3bfa78;
        case 0x3bfa7cu: goto label_3bfa7c;
        case 0x3bfa80u: goto label_3bfa80;
        case 0x3bfa84u: goto label_3bfa84;
        case 0x3bfa88u: goto label_3bfa88;
        case 0x3bfa8cu: goto label_3bfa8c;
        case 0x3bfa90u: goto label_3bfa90;
        case 0x3bfa94u: goto label_3bfa94;
        case 0x3bfa98u: goto label_3bfa98;
        case 0x3bfa9cu: goto label_3bfa9c;
        case 0x3bfaa0u: goto label_3bfaa0;
        case 0x3bfaa4u: goto label_3bfaa4;
        case 0x3bfaa8u: goto label_3bfaa8;
        case 0x3bfaacu: goto label_3bfaac;
        case 0x3bfab0u: goto label_3bfab0;
        default: break;
    }

    ctx->pc = 0x3bfa48u;

label_3bfa48:
    // 0x3bfa48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bfa48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bfa4c:
    // 0x3bfa4c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfa50:
    // 0x3bfa50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bfa50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bfa54:
    // 0x3bfa54: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3bfa58:
    if (ctx->pc == 0x3BFA58u) {
        ctx->pc = 0x3BFA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA54u;
        // 0x3bfa58: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA5Cu;
        goto label_3bfa5c;
    }
    ctx->pc = 0x3BFA54u;
    {
        const bool branch_taken_0x3bfa54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA54u;
        // 0x3bfa58: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfa54) {
            ctx->pc = 0x3BFA9Cu;
            goto label_3bfa9c;
        }
    }
    ctx->pc = 0x3BFA5Cu;
label_3bfa5c:
    // 0x3bfa5c: 0x8f9049d4  lw          $s0, 0x49D4($gp)
    ctx->pc = 0x3bfa5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfa60:
    // 0x3bfa60: 0xc0e94b8  jal         func_3A52E0
label_3bfa64:
    if (ctx->pc == 0x3BFA64u) {
        ctx->pc = 0x3BFA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA60u;
        // 0x3bfa64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA68u;
        goto label_3bfa68;
    }
    ctx->pc = 0x3BFA60u;
    SET_GPR_U32(ctx, 31, 0x3BFA68u);
    ctx->pc = 0x3BFA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFA60u;
    // 0x3bfa64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFA60u, 0x3BFA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFA68u;
label_3bfa68:
    // 0x3bfa68: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3bfa68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bfa6c:
    // 0x3bfa6c: 0xc0f02a6  jal         func_3C0A98
label_3bfa70:
    if (ctx->pc == 0x3BFA70u) {
        ctx->pc = 0x3BFA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA6Cu;
        // 0x3bfa70: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA74u;
        goto label_3bfa74;
    }
    ctx->pc = 0x3BFA6Cu;
    SET_GPR_U32(ctx, 31, 0x3BFA74u);
    ctx->pc = 0x3BFA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFA6Cu;
    // 0x3bfa70: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A98u, 0x3BFA6Cu, 0x3BFA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFA74u;
label_3bfa74:
    // 0x3bfa74: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfa74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfa78:
    // 0x3bfa78: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3bfa78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3bfa7c:
    // 0x3bfa7c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3bfa7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3bfa80:
    // 0x3bfa80: 0xa0f809  jalr        $a1
label_3bfa84:
    if (ctx->pc == 0x3BFA84u) {
        ctx->pc = 0x3BFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA80u;
        // 0x3bfa84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA88u;
        goto label_3bfa88;
    }
    ctx->pc = 0x3BFA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFA88u);
        ctx->pc = 0x3BFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA80u;
        // 0x3bfa84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFA80u, 0x3BFA88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFA88u;
label_3bfa88:
    // 0x3bfa88: 0xc0e9520  jal         func_3A5480
label_3bfa8c:
    if (ctx->pc == 0x3BFA8Cu) {
        ctx->pc = 0x3BFA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA88u;
        // 0x3bfa8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA90u;
        goto label_3bfa90;
    }
    ctx->pc = 0x3BFA88u;
    SET_GPR_U32(ctx, 31, 0x3BFA90u);
    ctx->pc = 0x3BFA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFA88u;
    // 0x3bfa8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3BFA88u, 0x3BFA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFA90u;
label_3bfa90:
    // 0x3bfa90: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3bfa90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfa94:
    // 0x3bfa94: 0x10000003  b           . + 4 + (0x3 << 2)
label_3bfa98:
    if (ctx->pc == 0x3BFA98u) {
        ctx->pc = 0x3BFA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA94u;
        // 0x3bfa98: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA9Cu;
        goto label_3bfa9c;
    }
    ctx->pc = 0x3BFA94u;
    {
        const bool branch_taken_0x3bfa94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA94u;
        // 0x3bfa98: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfa94) {
            ctx->pc = 0x3BFAA4u;
            goto label_3bfaa4;
        }
    }
    ctx->pc = 0x3BFA9Cu;
label_3bfa9c:
    // 0x3bfa9c: 0xc0e94f0  jal         func_3A53C0
label_3bfaa0:
    if (ctx->pc == 0x3BFAA0u) {
        ctx->pc = 0x3BFAA4u;
        goto label_3bfaa4;
    }
    ctx->pc = 0x3BFA9Cu;
    SET_GPR_U32(ctx, 31, 0x3BFAA4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFA9Cu, 0x3BFAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFAA4u;
label_3bfaa4:
    // 0x3bfaa4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bfaa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bfaa8:
    // 0x3bfaa8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3bfaa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3bfaac:
    // 0x3bfaac: 0x3e00008  jr          $ra
label_3bfab0:
    if (ctx->pc == 0x3BFAB0u) {
        ctx->pc = 0x3BFAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAACu;
        // 0x3bfab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFAB4u;
        goto label_fallthrough_0x3bfaac;
    }
    ctx->pc = 0x3BFAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAACu;
        // 0x3bfab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bfaac:
    ctx->pc = 0x3BFAB4u;
}
