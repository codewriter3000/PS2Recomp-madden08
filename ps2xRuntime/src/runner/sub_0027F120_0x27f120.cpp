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

// Function: sub_0027F120
// Address: 0x27f120 - 0x27f148
void sub_0027F120_0x27f120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027F120_0x27f120");
#endif

    switch (ctx->pc) {
        case 0x27f138u: goto label_27f138;
        default: break;
    }

    ctx->pc = 0x27f120u;

    // 0x27f120: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x27f120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f124: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27f124u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27f128: 0x3c044643  lui         $a0, 0x4643
    ctx->pc = 0x27f128u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17987 << 16));
    // 0x27f12c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27f12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27f130: 0xc18de00  jal         func_637800
    ctx->pc = 0x27F130u;
    SET_GPR_U32(ctx, 31, 0x27F138u);
    ctx->pc = 0x27F134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F130u;
    // 0x27f134: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x27F130u, 0x27F138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F138u;
label_27f138:
    // 0x27f138: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27f138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27f13c: 0x3e00008  jr          $ra
    ctx->pc = 0x27F13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F13Cu;
        // 0x27f140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F144u;
    // 0x27f144: 0x0  nop
    ctx->pc = 0x27f144u;
    // NOP
}
