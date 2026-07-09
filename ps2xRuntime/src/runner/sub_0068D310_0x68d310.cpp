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

// Function: sub_0068D310
// Address: 0x68d310 - 0x68d368
void sub_0068D310_0x68d310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068D310_0x68d310");
#endif

    switch (ctx->pc) {
        case 0x68d320u: goto label_68d320;
        case 0x68d328u: goto label_68d328;
        case 0x68d330u: goto label_68d330;
        case 0x68d338u: goto label_68d338;
        case 0x68d340u: goto label_68d340;
        case 0x68d348u: goto label_68d348;
        case 0x68d350u: goto label_68d350;
        default: break;
    }

    ctx->pc = 0x68d310u;

    // 0x68d310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68d310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68d314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68d314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68d318: 0xc1bae2e  jal         func_6EB8B8
    ctx->pc = 0x68D318u;
    SET_GPR_U32(ctx, 31, 0x68D320u);
    ctx->pc = 0x68D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D318u;
    // 0x68d31c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB8B8u, 0x68D318u, 0x68D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D320u;
label_68d320:
    // 0x68d320: 0xc1a350c  jal         func_68D430
    ctx->pc = 0x68D320u;
    SET_GPR_U32(ctx, 31, 0x68D328u);
    ctx->pc = 0x68D430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D430u, 0x68D320u, 0x68D328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D328u;
label_68d328:
    // 0x68d328: 0xc1a30c6  jal         func_68C318
    ctx->pc = 0x68D328u;
    SET_GPR_U32(ctx, 31, 0x68D330u);
    ctx->pc = 0x68C318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C318u, 0x68D328u, 0x68D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D330u;
label_68d330:
    // 0x68d330: 0xc1a34fa  jal         func_68D3E8
    ctx->pc = 0x68D330u;
    SET_GPR_U32(ctx, 31, 0x68D338u);
    ctx->pc = 0x68D3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D3E8u, 0x68D330u, 0x68D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D338u;
label_68d338:
    // 0x68d338: 0xc1a2b88  jal         func_68AE20
    ctx->pc = 0x68D338u;
    SET_GPR_U32(ctx, 31, 0x68D340u);
    ctx->pc = 0x68AE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68AE20u, 0x68D338u, 0x68D340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D340u;
label_68d340:
    // 0x68d340: 0xc1c05e0  jal         func_701780
    ctx->pc = 0x68D340u;
    SET_GPR_U32(ctx, 31, 0x68D348u);
    ctx->pc = 0x701780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701780u, 0x68D340u, 0x68D348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D348u;
label_68d348:
    // 0x68d348: 0xc1c0758  jal         func_701D60
    ctx->pc = 0x68D348u;
    SET_GPR_U32(ctx, 31, 0x68D350u);
    ctx->pc = 0x68D34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D348u;
    // 0x68d34c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D60u, 0x68D348u, 0x68D350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D350u;
label_68d350:
    // 0x68d350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68d350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d354: 0x3e00008  jr          $ra
    ctx->pc = 0x68D354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D354u;
        // 0x68d358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D35Cu;
    // 0x68d35c: 0x0  nop
    ctx->pc = 0x68d35cu;
    // NOP
    // 0x68d360: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x68d360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68d364: 0x0  nop
    ctx->pc = 0x68d364u;
    // NOP
}
