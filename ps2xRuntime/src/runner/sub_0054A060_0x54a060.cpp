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

// Function: sub_0054A060
// Address: 0x54a060 - 0x54a098
void sub_0054A060_0x54a060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054A060_0x54a060");
#endif

    switch (ctx->pc) {
        case 0x54a078u: goto label_54a078;
        default: break;
    }

    ctx->pc = 0x54a060u;

    // 0x54a060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x54a060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x54a064: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x54a064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x54a068: 0x8c842768  lw          $a0, 0x2768($a0)
    ctx->pc = 0x54a068u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912768u));
    // 0x54a06c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54a06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54a070: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x54A070u;
    SET_GPR_U32(ctx, 31, 0x54A078u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x54A070u, 0x54A078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A078u;
label_54a078:
    // 0x54a078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a07c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x54a07cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x54a080: 0xac202768  sw          $zero, 0x2768($at)
    ctx->pc = 0x54a080u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912768u, _value); } while (0);
    // 0x54a084: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x54a084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x54a088: 0xa020276c  sb          $zero, 0x276C($at)
    ctx->pc = 0x54a088u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91276Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91276Cu, _value); } while (0);
    // 0x54a08c: 0x3e00008  jr          $ra
    ctx->pc = 0x54A08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A08Cu;
        // 0x54a090: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A094u;
    // 0x54a094: 0x0  nop
    ctx->pc = 0x54a094u;
    // NOP
}
