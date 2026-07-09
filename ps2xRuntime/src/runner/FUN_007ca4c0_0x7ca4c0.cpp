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

// Function: FUN_007ca4c0
// Address: 0x7ca4c0 - 0x7ca538
void FUN_007ca4c0_0x7ca4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ca4c0_0x7ca4c0");
#endif

    switch (ctx->pc) {
        case 0x7ca4dcu: goto label_7ca4dc;
        case 0x7ca4ecu: goto label_7ca4ec;
        case 0x7ca500u: goto label_7ca500;
        default: break;
    }

    ctx->pc = 0x7ca4c0u;

    // 0x7ca4c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ca4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ca4c4: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7ca4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7ca4c8: 0x248487a0  addiu       $a0, $a0, -0x7860
    ctx->pc = 0x7ca4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936480));
    // 0x7ca4cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ca4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ca4d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ca4d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca4d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7CA4D4u;
    SET_GPR_U32(ctx, 31, 0x7CA4DCu);
    ctx->pc = 0x7CA4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA4D4u;
    // 0x7ca4d8: 0x240600a0  addiu       $a2, $zero, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7CA4D4u, 0x7CA4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA4DCu;
label_7ca4dc:
    // 0x7ca4dc: 0x24031001  addiu       $v1, $zero, 0x1001
    ctx->pc = 0x7ca4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4097));
    // 0x7ca4e0: 0xaf801d1c  sw          $zero, 0x1D1C($gp)
    ctx->pc = 0x7ca4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7452), GPR_U32(ctx, 0));
    // 0x7ca4e4: 0xc1f21ae  jal         func_7C86B8
    ctx->pc = 0x7CA4E4u;
    SET_GPR_U32(ctx, 31, 0x7CA4ECu);
    ctx->pc = 0x7CA4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA4E4u;
    // 0x7ca4e8: 0xaf831d18  sw          $v1, 0x1D18($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7448), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C86B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C86B8u, 0x7CA4E4u, 0x7CA4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA4ECu;
label_7ca4ec:
    // 0x7ca4ec: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ca4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ca4f0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7ca4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ca4f4: 0x24428760  addiu       $v0, $v0, -0x78A0
    ctx->pc = 0x7ca4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936416));
    // 0x7ca4f8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x7ca4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7ca4fc: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x7ca4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_7ca500:
    // 0x7ca500: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7ca500u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x7ca504: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7ca504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7ca508: 0x0  nop
    ctx->pc = 0x7ca508u;
    // NOP
    // 0x7ca50c: 0x0  nop
    ctx->pc = 0x7ca50cu;
    // NOP
    // 0x7ca510: 0x0  nop
    ctx->pc = 0x7ca510u;
    // NOP
    // 0x7ca514: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7CA514u;
    {
        const bool branch_taken_0x7ca514 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7CA518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA514u;
        // 0x7ca518: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca514) {
            ctx->pc = 0x7CA500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ca500;
        }
    }
    ctx->pc = 0x7CA51Cu;
    // 0x7ca51c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ca51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ca520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ca520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca524: 0xa3801d30  sb          $zero, 0x1D30($gp)
    ctx->pc = 0x7ca524u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7472), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ca528: 0xaf825960  sw          $v0, 0x5960($gp)
    ctx->pc = 0x7ca528u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22880), GPR_U32(ctx, 2));
    // 0x7ca52c: 0xa3801d31  sb          $zero, 0x1D31($gp)
    ctx->pc = 0x7ca52cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7473), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ca530: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA530u;
        // 0x7ca534: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA538u;
}
