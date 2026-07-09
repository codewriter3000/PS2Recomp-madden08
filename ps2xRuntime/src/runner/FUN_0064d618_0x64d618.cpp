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

// Function: FUN_0064d618
// Address: 0x64d618 - 0x64d640
void FUN_0064d618_0x64d618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064d618_0x64d618");
#endif

    switch (ctx->pc) {
        case 0x64d634u: goto label_64d634;
        default: break;
    }

    ctx->pc = 0x64d618u;

    // 0x64d618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64d618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64d61c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x64d61cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d620: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64d624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64d628: 0x24a57038  addiu       $a1, $a1, 0x7038
    ctx->pc = 0x64d628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28728));
    // 0x64d62c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D62Cu;
    SET_GPR_U32(ctx, 31, 0x64D634u);
    ctx->pc = 0x64D630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D62Cu;
    // 0x64d630: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D62Cu, 0x64D634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D634u;
label_64d634:
    // 0x64d634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64d634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64d638: 0x3e00008  jr          $ra
    ctx->pc = 0x64D638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D638u;
        // 0x64d63c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D640u;
}
