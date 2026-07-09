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

// Function: sub_004BFA30
// Address: 0x4bfa30 - 0x4bfa68
void sub_004BFA30_0x4bfa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BFA30_0x4bfa30");
#endif

    switch (ctx->pc) {
        case 0x4bfa40u: goto label_4bfa40;
        case 0x4bfa48u: goto label_4bfa48;
        case 0x4bfa50u: goto label_4bfa50;
        case 0x4bfa58u: goto label_4bfa58;
        default: break;
    }

    ctx->pc = 0x4bfa30u;

    // 0x4bfa30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4bfa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4bfa34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bfa34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bfa38: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4BFA38u;
    SET_GPR_U32(ctx, 31, 0x4BFA40u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4BFA38u, 0x4BFA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFA40u;
label_4bfa40:
    // 0x4bfa40: 0xc12fe0e  jal         func_4BF838
    ctx->pc = 0x4BFA40u;
    SET_GPR_U32(ctx, 31, 0x4BFA48u);
    ctx->pc = 0x4BFA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFA40u;
    // 0x4bfa44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF838u, 0x4BFA40u, 0x4BFA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFA48u;
label_4bfa48:
    // 0x4bfa48: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4BFA48u;
    SET_GPR_U32(ctx, 31, 0x4BFA50u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4BFA48u, 0x4BFA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFA50u;
label_4bfa50:
    // 0x4bfa50: 0xc12fe0e  jal         func_4BF838
    ctx->pc = 0x4BFA50u;
    SET_GPR_U32(ctx, 31, 0x4BFA58u);
    ctx->pc = 0x4BFA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFA50u;
    // 0x4bfa54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF838u, 0x4BFA50u, 0x4BFA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFA58u;
label_4bfa58:
    // 0x4bfa58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bfa58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bfa5c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BFA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BFA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFA5Cu;
        // 0x4bfa60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BFA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BFA64u;
    // 0x4bfa64: 0x0  nop
    ctx->pc = 0x4bfa64u;
    // NOP
}
