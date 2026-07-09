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

// Function: FUN_003d1418
// Address: 0x3d1418 - 0x3d1448
void FUN_003d1418_0x3d1418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1418_0x3d1418");
#endif

    switch (ctx->pc) {
        case 0x3d143cu: goto label_3d143c;
        default: break;
    }

    ctx->pc = 0x3d1418u;

    // 0x3d1418: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d141c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d141cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d1420: 0x24423b28  addiu       $v0, $v0, 0x3B28
    ctx->pc = 0x3d1420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15144));
    // 0x3d1424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d1428: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d1428u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3d142c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D142Cu;
    {
        const bool branch_taken_0x3d142c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D142Cu;
        // 0x3d1430: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d142c) {
            ctx->pc = 0x3D143Cu;
            goto label_3d143c;
        }
    }
    ctx->pc = 0x3D1434u;
    // 0x3d1434: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3D1434u;
    SET_GPR_U32(ctx, 31, 0x3D143Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D1434u, 0x3D143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D143Cu;
label_3d143c:
    // 0x3d143c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d143cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d1440: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1440u;
        // 0x3d1444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1448u;
}
