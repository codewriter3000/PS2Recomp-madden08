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

// Function: sub_00824638
// Address: 0x824638 - 0x824660
void sub_00824638_0x824638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00824638_0x824638");
#endif

    switch (ctx->pc) {
        case 0x824648u: goto label_824648;
        default: break;
    }

    ctx->pc = 0x824638u;

    // 0x824638: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x824638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82463c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x82463cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x824640: 0xc20903e  jal         func_8240F8
    ctx->pc = 0x824640u;
    SET_GPR_U32(ctx, 31, 0x824648u);
    ctx->pc = 0x824644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824640u;
    // 0x824644: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8240F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8240F8u, 0x824640u, 0x824648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824648u;
label_824648:
    // 0x824648: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x824648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82464c: 0x3e00008  jr          $ra
    ctx->pc = 0x82464Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x824650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82464Cu;
        // 0x824650: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82464Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824654u;
    // 0x824654: 0x0  nop
    ctx->pc = 0x824654u;
    // NOP
    // 0x824658: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x824658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x82465c: 0x0  nop
    ctx->pc = 0x82465cu;
    // NOP
}
