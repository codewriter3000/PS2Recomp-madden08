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

// Function: sub_00703D60
// Address: 0x703d60 - 0x703d90
void sub_00703D60_0x703d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00703D60_0x703d60");
#endif

    switch (ctx->pc) {
        case 0x703d78u: goto label_703d78;
        default: break;
    }

    ctx->pc = 0x703d60u;

    // 0x703d60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x703d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x703d64: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x703d64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x703d68: 0x8c842b14  lw          $a0, 0x2B14($a0)
    ctx->pc = 0x703d68u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B14u));
    // 0x703d6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x703d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x703d70: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x703D70u;
    SET_GPR_U32(ctx, 31, 0x703D78u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x703D70u, 0x703D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703D78u;
label_703d78:
    // 0x703d78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x703d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x703d7c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x703d7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x703d80: 0xac202b14  sw          $zero, 0x2B14($at)
    ctx->pc = 0x703d80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912B14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B14u, _value); } while (0);
    // 0x703d84: 0x3e00008  jr          $ra
    ctx->pc = 0x703D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703D84u;
        // 0x703d88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703D8Cu;
    // 0x703d8c: 0x0  nop
    ctx->pc = 0x703d8cu;
    // NOP
}
