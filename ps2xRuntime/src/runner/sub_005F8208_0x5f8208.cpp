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

// Function: sub_005F8208
// Address: 0x5f8208 - 0x5f8240
void sub_005F8208_0x5f8208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F8208_0x5f8208");
#endif

    switch (ctx->pc) {
        case 0x5f8218u: goto label_5f8218;
        case 0x5f8230u: goto label_5f8230;
        default: break;
    }

    ctx->pc = 0x5f8208u;

    // 0x5f8208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f8208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f820c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f820cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f8210: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5F8210u;
    SET_GPR_U32(ctx, 31, 0x5F8218u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5F8210u, 0x5F8218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8218u;
label_5f8218:
    // 0x5f8218: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f8218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f821c: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5f821cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5f8220: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5f8220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f8224: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f8224u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f8228: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5F8228u;
    SET_GPR_U32(ctx, 31, 0x5F8230u);
    ctx->pc = 0x5F822Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F8228u;
    // 0x5f822c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5F8228u, 0x5F8230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F8230u;
label_5f8230:
    // 0x5f8230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f8230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f8234: 0x3e00008  jr          $ra
    ctx->pc = 0x5F8234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F8238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F8234u;
        // 0x5f8238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F8234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F823Cu;
    // 0x5f823c: 0x0  nop
    ctx->pc = 0x5f823cu;
    // NOP
}
