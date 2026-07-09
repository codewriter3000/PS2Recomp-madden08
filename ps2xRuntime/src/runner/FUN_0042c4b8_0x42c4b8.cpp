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

// Function: FUN_0042c4b8
// Address: 0x42c4b8 - 0x42c4f0
void FUN_0042c4b8_0x42c4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042c4b8_0x42c4b8");
#endif

    switch (ctx->pc) {
        case 0x42c4ccu: goto label_42c4cc;
        case 0x42c4d4u: goto label_42c4d4;
        default: break;
    }

    ctx->pc = 0x42c4b8u;

    // 0x42c4b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42c4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42c4bc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x42c4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x42c4c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42c4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42c4c4: 0xc10f620  jal         func_43D880
    ctx->pc = 0x42C4C4u;
    SET_GPR_U32(ctx, 31, 0x42C4CCu);
    ctx->pc = 0x42C4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C4C4u;
    // 0x42c4c8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x42C4C4u, 0x42C4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C4CCu;
label_42c4cc:
    // 0x42c4cc: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x42C4CCu;
    SET_GPR_U32(ctx, 31, 0x42C4D4u);
    ctx->pc = 0x42C4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42C4CCu;
    // 0x42c4d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x42C4CCu, 0x42C4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42C4D4u;
label_42c4d4:
    // 0x42c4d4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x42c4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x42c4d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42c4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42c4dc: 0x24427fd8  addiu       $v0, $v0, 0x7FD8
    ctx->pc = 0x42c4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32728));
    // 0x42c4e0: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x42c4e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x887FDDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x887FDDu, _value); } while (0);
    // 0x42c4e4: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x42c4e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x887FDAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x887FDAu, _value); } while (0);
    // 0x42c4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x42C4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42C4E8u;
        // 0x42c4ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42C4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42C4F0u;
}
