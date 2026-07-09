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

// Function: FUN_0077b7d0
// Address: 0x77b7d0 - 0x77b810
void FUN_0077b7d0_0x77b7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077b7d0_0x77b7d0");
#endif

    switch (ctx->pc) {
        case 0x77b7e8u: goto label_77b7e8;
        case 0x77b7f0u: goto label_77b7f0;
        case 0x77b7f8u: goto label_77b7f8;
        case 0x77b800u: goto label_77b800;
        default: break;
    }

    ctx->pc = 0x77b7d0u;

    // 0x77b7d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x77b7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x77b7d4: 0x8f85d58c  lw          $a1, -0x2A74($gp)
    ctx->pc = 0x77b7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956428)));
    // 0x77b7d8: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x77B7D8u;
    {
        const bool branch_taken_0x77b7d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x77B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B7D8u;
        // 0x77b7dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b7d8) {
            ctx->pc = 0x77B7F0u;
            goto label_77b7f0;
        }
    }
    ctx->pc = 0x77B7E0u;
    // 0x77b7e0: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x77B7E0u;
    SET_GPR_U32(ctx, 31, 0x77B7E8u);
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x77B7E0u, 0x77B7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B7E8u;
label_77b7e8:
    // 0x77b7e8: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x77B7E8u;
    SET_GPR_U32(ctx, 31, 0x77B7F0u);
    ctx->pc = 0x77B7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B7E8u;
    // 0x77b7ec: 0x8f84d58c  lw          $a0, -0x2A74($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956428)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x77B7E8u, 0x77B7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B7F0u;
label_77b7f0:
    // 0x77b7f0: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x77B7F0u;
    SET_GPR_U32(ctx, 31, 0x77B7F8u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x77B7F0u, 0x77B7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B7F8u;
label_77b7f8:
    // 0x77b7f8: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x77B7F8u;
    SET_GPR_U32(ctx, 31, 0x77B800u);
    ctx->pc = 0x77B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B7F8u;
    // 0x77b7fc: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x77B7F8u, 0x77B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B800u;
label_77b800:
    // 0x77b800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77b800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77b804: 0xaf80d58c  sw          $zero, -0x2A74($gp)
    ctx->pc = 0x77b804u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956428), GPR_U32(ctx, 0));
    // 0x77b808: 0x3e00008  jr          $ra
    ctx->pc = 0x77B808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B808u;
        // 0x77b80c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77B808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77B810u;
}
