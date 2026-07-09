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

// Function: FUN_002ed650
// Address: 0x2ed650 - 0x2ed670
void FUN_002ed650_0x2ed650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ed650_0x2ed650");
#endif

    switch (ctx->pc) {
        case 0x2ed664u: goto label_2ed664;
        default: break;
    }

    ctx->pc = 0x2ed650u;

    // 0x2ed650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ed650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ed654: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ed654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ed658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ed658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ed65c: 0xc0bb554  jal         func_2ED550
    ctx->pc = 0x2ED65Cu;
    SET_GPR_U32(ctx, 31, 0x2ED664u);
    ctx->pc = 0x2ED660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED65Cu;
    // 0x2ed660: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ED550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ED550u, 0x2ED65Cu, 0x2ED664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED664u;
label_2ed664:
    // 0x2ed664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ed664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ed668: 0x3e00008  jr          $ra
    ctx->pc = 0x2ED668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED668u;
        // 0x2ed66c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED670u;
}
