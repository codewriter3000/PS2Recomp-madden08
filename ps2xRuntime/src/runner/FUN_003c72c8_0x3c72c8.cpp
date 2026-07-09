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

// Function: FUN_003c72c8
// Address: 0x3c72c8 - 0x3c7308
void FUN_003c72c8_0x3c72c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c72c8_0x3c72c8");
#endif

    switch (ctx->pc) {
        case 0x3c72e4u: goto label_3c72e4;
        case 0x3c72ecu: goto label_3c72ec;
        case 0x3c72fcu: goto label_3c72fc;
        default: break;
    }

    ctx->pc = 0x3c72c8u;

    // 0x3c72c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c72c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c72cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c72ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c72d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3C72D0u;
    {
        const bool branch_taken_0x3c72d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C72D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C72D0u;
        // 0x3c72d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c72d0) {
            ctx->pc = 0x3C72F4u;
            goto label_3c72f4;
        }
    }
    ctx->pc = 0x3C72D8u;
    // 0x3c72d8: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c72d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
    // 0x3c72dc: 0xc0f2a50  jal         func_3CA940
    ctx->pc = 0x3C72DCu;
    SET_GPR_U32(ctx, 31, 0x3C72E4u);
    ctx->pc = 0x3C72E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C72DCu;
    // 0x3c72e0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA940u, 0x3C72DCu, 0x3C72E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C72E4u;
label_3c72e4:
    // 0x3c72e4: 0xc0f431a  jal         func_3D0C68
    ctx->pc = 0x3C72E4u;
    SET_GPR_U32(ctx, 31, 0x3C72ECu);
    ctx->pc = 0x3C72E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C72E4u;
    // 0x3c72e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0C68u, 0x3C72E4u, 0x3C72ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C72ECu;
label_3c72ec:
    // 0x3c72ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C72ECu;
    {
        const bool branch_taken_0x3c72ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C72F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C72ECu;
        // 0x3c72f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c72ec) {
            ctx->pc = 0x3C7300u;
            goto label_3c7300;
        }
    }
    ctx->pc = 0x3C72F4u;
label_3c72f4:
    // 0x3c72f4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C72F4u;
    SET_GPR_U32(ctx, 31, 0x3C72FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C72F4u, 0x3C72FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C72FCu;
label_3c72fc:
    // 0x3c72fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c72fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7300:
    // 0x3c7300: 0x3e00008  jr          $ra
    ctx->pc = 0x3C7300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7300u;
        // 0x3c7304: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7308u;
}
