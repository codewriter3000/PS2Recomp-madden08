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

// Function: FUN_00819d48
// Address: 0x819d48 - 0x819d80
void FUN_00819d48_0x819d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00819d48_0x819d48");
#endif

    switch (ctx->pc) {
        case 0x819d6cu: goto label_819d6c;
        default: break;
    }

    ctx->pc = 0x819d48u;

    // 0x819d48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x819d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x819d4c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x819d4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819d50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x819d54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x819d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819d58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x819d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x819d5c: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x819d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x819d60: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x819d60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819d64: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x819D64u;
    SET_GPR_U32(ctx, 31, 0x819D6Cu);
    ctx->pc = 0x819D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819D64u;
    // 0x819d68: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x819D64u, 0x819D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819D6Cu;
label_819d6c:
    // 0x819d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819d70: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x819d70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x819d74: 0xac2231b8  sw          $v0, 0x31B8($at)
    ctx->pc = 0x819d74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9131B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9131B8u, _value); } while (0);
    // 0x819d78: 0x3e00008  jr          $ra
    ctx->pc = 0x819D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819D78u;
        // 0x819d7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819D80u;
}
