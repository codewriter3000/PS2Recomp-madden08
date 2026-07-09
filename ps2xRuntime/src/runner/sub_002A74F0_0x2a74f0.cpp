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

// Function: sub_002A74F0
// Address: 0x2a74f0 - 0x2a7528
void sub_002A74F0_0x2a74f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A74F0_0x2a74f0");
#endif

    switch (ctx->pc) {
        case 0x2a7500u: goto label_2a7500;
        case 0x2a750cu: goto label_2a750c;
        case 0x2a7518u: goto label_2a7518;
        default: break;
    }

    ctx->pc = 0x2a74f0u;

    // 0x2a74f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a74f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a74f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a74f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a74f8: 0xc0a9e58  jal         func_2A7960
    ctx->pc = 0x2A74F8u;
    SET_GPR_U32(ctx, 31, 0x2A7500u);
    ctx->pc = 0x2A7960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7960u, 0x2A74F8u, 0x2A7500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7500u;
label_2a7500:
    // 0x2a7500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a7500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7504: 0xc19aa24  jal         func_66A890
    ctx->pc = 0x2A7504u;
    SET_GPR_U32(ctx, 31, 0x2A750Cu);
    ctx->pc = 0x2A7508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7504u;
    // 0x2a7508: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A890u, 0x2A7504u, 0x2A750Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A750Cu;
label_2a750c:
    // 0x2a750c: 0x8f84ffa4  lw          $a0, -0x5C($gp)
    ctx->pc = 0x2a750cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967204)));
    // 0x2a7510: 0xc0b1c14  jal         func_2C7050
    ctx->pc = 0x2A7510u;
    SET_GPR_U32(ctx, 31, 0x2A7518u);
    ctx->pc = 0x2A7514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7510u;
    // 0x2a7514: 0x8f85ffa8  lw          $a1, -0x58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7050u, 0x2A7510u, 0x2A7518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7518u;
label_2a7518:
    // 0x2a7518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a7518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a751c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A751Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A751Cu;
        // 0x2a7520: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A751Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7524u;
    // 0x2a7524: 0x0  nop
    ctx->pc = 0x2a7524u;
    // NOP
}
