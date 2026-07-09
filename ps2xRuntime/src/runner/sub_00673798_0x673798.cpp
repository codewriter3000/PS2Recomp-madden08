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

// Function: sub_00673798
// Address: 0x673798 - 0x6737d0
void sub_00673798_0x673798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00673798_0x673798");
#endif

    switch (ctx->pc) {
        case 0x6737acu: goto label_6737ac;
        case 0x6737c0u: goto label_6737c0;
        default: break;
    }

    ctx->pc = 0x673798u;

    // 0x673798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x673798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67379c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x67379cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6737a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6737a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6737a4: 0xc19b658  jal         func_66D960
    ctx->pc = 0x6737A4u;
    SET_GPR_U32(ctx, 31, 0x6737ACu);
    ctx->pc = 0x6737A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6737A4u;
    // 0x6737a8: 0x2484a668  addiu       $a0, $a0, -0x5998 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x6737A4u, 0x6737ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6737ACu;
label_6737ac:
    // 0x6737ac: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6737acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6737b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6737b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6737b4: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x6737b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x6737b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6737B8u;
    SET_GPR_U32(ctx, 31, 0x6737C0u);
    ctx->pc = 0x6737BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6737B8u;
    // 0x6737bc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6737B8u, 0x6737C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6737C0u;
label_6737c0:
    // 0x6737c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6737c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6737c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6737C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6737C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6737C4u;
        // 0x6737c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6737C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6737CCu;
    // 0x6737cc: 0x0  nop
    ctx->pc = 0x6737ccu;
    // NOP
}
