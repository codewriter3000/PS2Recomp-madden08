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

// Function: sub_0064D9A0
// Address: 0x64d9a0 - 0x64d9d0
void sub_0064D9A0_0x64d9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064D9A0_0x64d9a0");
#endif

    switch (ctx->pc) {
        case 0x64d9c0u: goto label_64d9c0;
        default: break;
    }

    ctx->pc = 0x64d9a0u;

    // 0x64d9a0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x64d9a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d9a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64d9a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64d9a8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x64d9a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d9ac: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d9acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d9b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64d9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64d9b4: 0x24a57138  addiu       $a1, $a1, 0x7138
    ctx->pc = 0x64d9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28984));
    // 0x64d9b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D9B8u;
    SET_GPR_U32(ctx, 31, 0x64D9C0u);
    ctx->pc = 0x64D9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D9B8u;
    // 0x64d9bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D9B8u, 0x64D9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D9C0u;
label_64d9c0:
    // 0x64d9c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64d9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64d9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x64D9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D9C4u;
        // 0x64d9c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D9CCu;
    // 0x64d9cc: 0x0  nop
    ctx->pc = 0x64d9ccu;
    // NOP
}
