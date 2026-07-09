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

// Function: FUN_00781748
// Address: 0x781748 - 0x781778
void FUN_00781748_0x781748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00781748_0x781748");
#endif

    switch (ctx->pc) {
        case 0x78175cu: goto label_78175c;
        default: break;
    }

    ctx->pc = 0x781748u;

    // 0x781748: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x781748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78174c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x78174cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x781750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x781750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x781754: 0xc1e05b0  jal         func_7816C0
    ctx->pc = 0x781754u;
    SET_GPR_U32(ctx, 31, 0x78175Cu);
    ctx->pc = 0x781758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781754u;
    // 0x781758: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7816C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7816C0u, 0x781754u, 0x78175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78175Cu;
label_78175c:
    // 0x78175c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x78175cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x781760: 0xac22f3b0  sw          $v0, -0xC50($at)
    ctx->pc = 0x781760u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x781764: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x781764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x781768: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x781768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78176c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78176cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x781770: 0x3e00008  jr          $ra
    ctx->pc = 0x781770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781770u;
        // 0x781774: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781778u;
}
