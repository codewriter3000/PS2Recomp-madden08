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

// Function: FUN_004ab620
// Address: 0x4ab620 - 0x4ab650
void FUN_004ab620_0x4ab620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ab620_0x4ab620");
#endif

    switch (ctx->pc) {
        case 0x4ab63cu: goto label_4ab63c;
        case 0x4ab644u: goto label_4ab644;
        default: break;
    }

    ctx->pc = 0x4ab620u;

    // 0x4ab620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4ab620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4ab624: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x4ab624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x4ab628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ab628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ab62c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ab62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab630: 0x248485c8  addiu       $a0, $a0, -0x7A38
    ctx->pc = 0x4ab630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936008));
    // 0x4ab634: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4AB634u;
    SET_GPR_U32(ctx, 31, 0x4AB63Cu);
    ctx->pc = 0x4AB638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB634u;
    // 0x4ab638: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4AB634u, 0x4AB63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB63Cu;
label_4ab63c:
    // 0x4ab63c: 0xc12ad02  jal         func_4AB408
    ctx->pc = 0x4AB63Cu;
    SET_GPR_U32(ctx, 31, 0x4AB644u);
    ctx->pc = 0x4AB408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB408u, 0x4AB63Cu, 0x4AB644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB644u;
label_4ab644:
    // 0x4ab644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ab644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ab648: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB648u;
        // 0x4ab64c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB650u;
}
