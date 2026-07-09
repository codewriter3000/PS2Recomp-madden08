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

// Function: sub_006736C8
// Address: 0x6736c8 - 0x673700
void sub_006736C8_0x6736c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006736C8_0x6736c8");
#endif

    switch (ctx->pc) {
        case 0x6736dcu: goto label_6736dc;
        case 0x6736f0u: goto label_6736f0;
        default: break;
    }

    ctx->pc = 0x6736c8u;

    // 0x6736c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6736c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6736cc: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6736ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6736d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6736d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6736d4: 0xc19b658  jal         func_66D960
    ctx->pc = 0x6736D4u;
    SET_GPR_U32(ctx, 31, 0x6736DCu);
    ctx->pc = 0x6736D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6736D4u;
    // 0x6736d8: 0x2484a640  addiu       $a0, $a0, -0x59C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x6736D4u, 0x6736DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6736DCu;
label_6736dc:
    // 0x6736dc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6736dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6736e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6736e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6736e4: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x6736e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x6736e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6736E8u;
    SET_GPR_U32(ctx, 31, 0x6736F0u);
    ctx->pc = 0x6736ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6736E8u;
    // 0x6736ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6736E8u, 0x6736F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6736F0u;
label_6736f0:
    // 0x6736f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6736f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6736f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6736F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6736F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6736F4u;
        // 0x6736f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6736F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6736FCu;
    // 0x6736fc: 0x0  nop
    ctx->pc = 0x6736fcu;
    // NOP
}
