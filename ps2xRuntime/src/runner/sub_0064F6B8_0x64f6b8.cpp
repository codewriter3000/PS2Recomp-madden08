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

// Function: sub_0064F6B8
// Address: 0x64f6b8 - 0x64f6e8
void sub_0064F6B8_0x64f6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064F6B8_0x64f6b8");
#endif

    switch (ctx->pc) {
        case 0x64f6d8u: goto label_64f6d8;
        default: break;
    }

    ctx->pc = 0x64f6b8u;

    // 0x64f6b8: 0x2ca60001  sltiu       $a2, $a1, 0x1
    ctx->pc = 0x64f6b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x64f6bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64f6bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64f6c0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x64f6c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f6c4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64f6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64f6c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64f6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64f6cc: 0x24a57808  addiu       $a1, $a1, 0x7808
    ctx->pc = 0x64f6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30728));
    // 0x64f6d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F6D0u;
    SET_GPR_U32(ctx, 31, 0x64F6D8u);
    ctx->pc = 0x64F6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F6D0u;
    // 0x64f6d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F6D0u, 0x64F6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F6D8u;
label_64f6d8:
    // 0x64f6d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64f6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64f6dc: 0x3e00008  jr          $ra
    ctx->pc = 0x64F6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F6DCu;
        // 0x64f6e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64F6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64F6E4u;
    // 0x64f6e4: 0x0  nop
    ctx->pc = 0x64f6e4u;
    // NOP
}
