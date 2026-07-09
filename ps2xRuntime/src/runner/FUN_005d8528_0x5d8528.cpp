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

// Function: FUN_005d8528
// Address: 0x5d8528 - 0x5d8560
void FUN_005d8528_0x5d8528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d8528_0x5d8528");
#endif

    switch (ctx->pc) {
        case 0x5d8538u: goto label_5d8538;
        default: break;
    }

    ctx->pc = 0x5d8528u;

    // 0x5d8528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d8528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d852c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d852cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d8530: 0xc175f0a  jal         func_5D7C28
    ctx->pc = 0x5D8530u;
    SET_GPR_U32(ctx, 31, 0x5D8538u);
    ctx->pc = 0x5D7C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C28u, 0x5D8530u, 0x5D8538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8538u;
label_5d8538:
    // 0x5d8538: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5d8538u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5d853c: 0x8c842858  lw          $a0, 0x2858($a0)
    ctx->pc = 0x5d853cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912858u));
    // 0x5d8540: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5d8540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5d8544: 0x2463ed90  addiu       $v1, $v1, -0x1270
    ctx->pc = 0x5d8544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962576));
    // 0x5d8548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d8548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d854c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x5d854cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5d8550: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5d8550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5d8554: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5d8554u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x5d8558: 0x3e00008  jr          $ra
    ctx->pc = 0x5D8558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8558u;
        // 0x5d855c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D8558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D8560u;
}
