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

// Function: FUN_00307648
// Address: 0x307648 - 0x3076a8
void FUN_00307648_0x307648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00307648_0x307648");
#endif

    switch (ctx->pc) {
        case 0x30766cu: goto label_30766c;
        case 0x307674u: goto label_307674;
        case 0x307688u: goto label_307688;
        case 0x307698u: goto label_307698;
        default: break;
    }

    ctx->pc = 0x307648u;

    // 0x307648: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x307648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x30764c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30764cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x307650: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x307650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x307654: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x307654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307658: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x307658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x30765c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30765Cu;
    {
        const bool branch_taken_0x30765c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30765Cu;
        // 0x307660: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30765c) {
            ctx->pc = 0x30766Cu;
            goto label_30766c;
        }
    }
    ctx->pc = 0x307664u;
    // 0x307664: 0xc0c26ea  jal         func_309BA8
    ctx->pc = 0x307664u;
    SET_GPR_U32(ctx, 31, 0x30766Cu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x307664u, 0x30766Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30766Cu;
label_30766c:
    // 0x30766c: 0xc0c2732  jal         func_309CC8
    ctx->pc = 0x30766Cu;
    SET_GPR_U32(ctx, 31, 0x307674u);
    ctx->pc = 0x307670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30766Cu;
    // 0x307670: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309CC8u, 0x30766Cu, 0x307674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307674u;
label_307674:
    // 0x307674: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x307674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x307678: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x307678u;
    {
        const bool branch_taken_0x307678 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x307678) {
            ctx->pc = 0x30767Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307678u;
            // 0x30767c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30769Cu;
            goto label_30769c;
        }
    }
    ctx->pc = 0x307680u;
    // 0x307680: 0xc0c26ee  jal         func_309BB8
    ctx->pc = 0x307680u;
    SET_GPR_U32(ctx, 31, 0x307688u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x307680u, 0x307688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307688u;
label_307688:
    // 0x307688: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x307688u;
    {
        const bool branch_taken_0x307688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x307688) {
            ctx->pc = 0x30768Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307688u;
            // 0x30768c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30769Cu;
            goto label_30769c;
        }
    }
    ctx->pc = 0x307690u;
    // 0x307690: 0xc0c26f2  jal         func_309BC8
    ctx->pc = 0x307690u;
    SET_GPR_U32(ctx, 31, 0x307698u);
    ctx->pc = 0x307694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307690u;
    // 0x307694: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x307690u, 0x307698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307698u;
label_307698:
    // 0x307698: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x307698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30769c:
    // 0x30769c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x30769cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3076a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3076A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3076A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3076A0u;
        // 0x3076a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3076A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3076A8u;
}
