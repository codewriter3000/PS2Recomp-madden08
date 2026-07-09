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

// Function: FUN_0064d5f0
// Address: 0x64d5f0 - 0x64d618
void FUN_0064d5f0_0x64d5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064d5f0_0x64d5f0");
#endif

    switch (ctx->pc) {
        case 0x64d60cu: goto label_64d60c;
        default: break;
    }

    ctx->pc = 0x64d5f0u;

    // 0x64d5f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64d5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64d5f4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x64d5f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d5f8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d5fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64d5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64d600: 0x24a57018  addiu       $a1, $a1, 0x7018
    ctx->pc = 0x64d600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28696));
    // 0x64d604: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D604u;
    SET_GPR_U32(ctx, 31, 0x64D60Cu);
    ctx->pc = 0x64D608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D604u;
    // 0x64d608: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D604u, 0x64D60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D60Cu;
label_64d60c:
    // 0x64d60c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64d60cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64d610: 0x3e00008  jr          $ra
    ctx->pc = 0x64D610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D610u;
        // 0x64d614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D618u;
}
