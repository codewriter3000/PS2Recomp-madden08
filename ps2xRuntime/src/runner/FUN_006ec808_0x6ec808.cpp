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

// Function: FUN_006ec808
// Address: 0x6ec808 - 0x6ec838
void FUN_006ec808_0x6ec808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ec808_0x6ec808");
#endif

    switch (ctx->pc) {
        case 0x6ec82cu: goto label_6ec82c;
        default: break;
    }

    ctx->pc = 0x6ec808u;

    // 0x6ec808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ec808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ec80c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6ec80cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ec810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ec814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ec814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec818: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ec818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ec81c: 0x90a715cc  lbu         $a3, 0x15CC($a1)
    ctx->pc = 0x6ec81cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5580)));
    // 0x6ec820: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ec820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ec824: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EC824u;
    SET_GPR_U32(ctx, 31, 0x6EC82Cu);
    ctx->pc = 0x6EC828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC824u;
    // 0x6ec828: 0x24a5efa0  addiu       $a1, $a1, -0x1060 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EC824u, 0x6EC82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC82Cu;
label_6ec82c:
    // 0x6ec82c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ec82cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ec830: 0x3e00008  jr          $ra
    ctx->pc = 0x6EC830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EC834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC830u;
        // 0x6ec834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EC830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EC838u;
}
