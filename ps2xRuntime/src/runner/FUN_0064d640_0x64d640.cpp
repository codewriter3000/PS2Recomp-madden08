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

// Function: FUN_0064d640
// Address: 0x64d640 - 0x64d668
void FUN_0064d640_0x64d640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064d640_0x64d640");
#endif

    switch (ctx->pc) {
        case 0x64d65cu: goto label_64d65c;
        default: break;
    }

    ctx->pc = 0x64d640u;

    // 0x64d640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64d640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64d644: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x64d644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d648: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d64c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64d64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64d650: 0x24a57058  addiu       $a1, $a1, 0x7058
    ctx->pc = 0x64d650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28760));
    // 0x64d654: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D654u;
    SET_GPR_U32(ctx, 31, 0x64D65Cu);
    ctx->pc = 0x64D658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D654u;
    // 0x64d658: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D654u, 0x64D65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D65Cu;
label_64d65c:
    // 0x64d65c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64d65cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64d660: 0x3e00008  jr          $ra
    ctx->pc = 0x64D660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D660u;
        // 0x64d664: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D668u;
}
