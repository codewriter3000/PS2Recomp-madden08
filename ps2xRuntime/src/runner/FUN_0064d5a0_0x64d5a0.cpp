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

// Function: FUN_0064d5a0
// Address: 0x64d5a0 - 0x64d5c8
void FUN_0064d5a0_0x64d5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064d5a0_0x64d5a0");
#endif

    switch (ctx->pc) {
        case 0x64d5bcu: goto label_64d5bc;
        default: break;
    }

    ctx->pc = 0x64d5a0u;

    // 0x64d5a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64d5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64d5a4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x64d5a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d5a8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d5ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64d5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64d5b0: 0x24a56fd8  addiu       $a1, $a1, 0x6FD8
    ctx->pc = 0x64d5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28632));
    // 0x64d5b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D5B4u;
    SET_GPR_U32(ctx, 31, 0x64D5BCu);
    ctx->pc = 0x64D5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D5B4u;
    // 0x64d5b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D5B4u, 0x64D5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D5BCu;
label_64d5bc:
    // 0x64d5bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64d5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64d5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x64D5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D5C0u;
        // 0x64d5c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D5C8u;
}
