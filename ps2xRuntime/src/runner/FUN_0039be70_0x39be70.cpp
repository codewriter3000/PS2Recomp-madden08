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

// Function: FUN_0039be70
// Address: 0x39be70 - 0x39beac
void FUN_0039be70_0x39be70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039be70_0x39be70");
#endif

    switch (ctx->pc) {
        case 0x39be88u: goto label_39be88;
        case 0x39be98u: goto label_39be98;
        case 0x39bea0u: goto label_39bea0;
        default: break;
    }

    ctx->pc = 0x39be70u;

    // 0x39be70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39be70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39be74: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39be74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39be78: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39BE78u;
    {
        const bool branch_taken_0x39be78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE78u;
        // 0x39be7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39be78) {
            ctx->pc = 0x39BE98u;
            goto label_39be98;
        }
    }
    ctx->pc = 0x39BE80u;
    // 0x39be80: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39BE80u;
    SET_GPR_U32(ctx, 31, 0x39BE88u);
    ctx->pc = 0x39BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BE80u;
    // 0x39be84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39BE80u, 0x39BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BE88u;
label_39be88:
    // 0x39be88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39be88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39be8c: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39be8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    // 0x39be90: 0xc0e1a5a  jal         func_386968
    ctx->pc = 0x39BE90u;
    SET_GPR_U32(ctx, 31, 0x39BE98u);
    ctx->pc = 0x39BE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BE90u;
    // 0x39be94: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386968u, 0x39BE90u, 0x39BE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BE98u;
label_39be98:
    // 0x39be98: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BE98u;
    SET_GPR_U32(ctx, 31, 0x39BEA0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BE98u, 0x39BEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BEA0u;
label_39bea0:
    // 0x39bea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39bea4: 0x3e00008  jr          $ra
    ctx->pc = 0x39BEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BEA4u;
        // 0x39bea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BEACu;
}
