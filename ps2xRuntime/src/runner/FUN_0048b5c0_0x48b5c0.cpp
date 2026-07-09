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

// Function: FUN_0048b5c0
// Address: 0x48b5c0 - 0x48b5f4
void FUN_0048b5c0_0x48b5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048b5c0_0x48b5c0");
#endif

    switch (ctx->pc) {
        case 0x48b5e4u: goto label_48b5e4;
        default: break;
    }

    ctx->pc = 0x48b5c0u;

    // 0x48b5c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b5c4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x48b5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x48b5c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b5cc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x48b5ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x48b5d0: 0xac2026b8  sw          $zero, 0x26B8($at)
    ctx->pc = 0x48b5d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9126B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9126B8u, _value); } while (0);
    // 0x48b5d4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x48b5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x48b5d8: 0xac2026bc  sw          $zero, 0x26BC($at)
    ctx->pc = 0x48b5d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9126BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9126BCu, _value); } while (0);
    // 0x48b5dc: 0xc1f4596  jal         func_7D1658
    ctx->pc = 0x48B5DCu;
    SET_GPR_U32(ctx, 31, 0x48B5E4u);
    ctx->pc = 0x48B5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B5DCu;
    // 0x48b5e0: 0x24849a20  addiu       $a0, $a0, -0x65E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1658u, 0x48B5DCu, 0x48B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B5E4u;
label_48b5e4:
    // 0x48b5e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b5e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b5e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x48B5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B5ECu;
        // 0x48b5f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B5F4u;
}
