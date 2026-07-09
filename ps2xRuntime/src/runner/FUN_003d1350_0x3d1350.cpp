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

// Function: FUN_003d1350
// Address: 0x3d1350 - 0x3d1380
void FUN_003d1350_0x3d1350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1350_0x3d1350");
#endif

    switch (ctx->pc) {
        case 0x3d1374u: goto label_3d1374;
        default: break;
    }

    ctx->pc = 0x3d1350u;

    // 0x3d1350: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1354: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d1354u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d1358: 0x24423ba8  addiu       $v0, $v0, 0x3BA8
    ctx->pc = 0x3d1358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15272));
    // 0x3d135c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d135cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d1360: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d1360u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3d1364: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D1364u;
    {
        const bool branch_taken_0x3d1364 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1364u;
        // 0x3d1368: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1364) {
            ctx->pc = 0x3D1374u;
            goto label_3d1374;
        }
    }
    ctx->pc = 0x3D136Cu;
    // 0x3d136c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3D136Cu;
    SET_GPR_U32(ctx, 31, 0x3D1374u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D136Cu, 0x3D1374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1374u;
label_3d1374:
    // 0x3d1374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d1378: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1378u;
        // 0x3d137c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1380u;
}
