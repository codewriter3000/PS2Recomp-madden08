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

// Function: sub_004358E8
// Address: 0x4358e8 - 0x435930
void sub_004358E8_0x4358e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004358E8_0x4358e8");
#endif

    switch (ctx->pc) {
        case 0x4358fcu: goto label_4358fc;
        case 0x435904u: goto label_435904;
        case 0x43590cu: goto label_43590c;
        case 0x435914u: goto label_435914;
        case 0x43591cu: goto label_43591c;
        default: break;
    }

    ctx->pc = 0x4358e8u;

    // 0x4358e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4358e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4358ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4358ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4358f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4358f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4358f4: 0xc10d5a2  jal         func_435688
    ctx->pc = 0x4358F4u;
    SET_GPR_U32(ctx, 31, 0x4358FCu);
    ctx->pc = 0x4358F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4358F4u;
    // 0x4358f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435688u, 0x4358F4u, 0x4358FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4358FCu;
label_4358fc:
    // 0x4358fc: 0xc10d5b6  jal         func_4356D8
    ctx->pc = 0x4358FCu;
    SET_GPR_U32(ctx, 31, 0x435904u);
    ctx->pc = 0x435900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4358FCu;
    // 0x435900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4356D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4356D8u, 0x4358FCu, 0x435904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435904u;
label_435904:
    // 0x435904: 0xc10d5ca  jal         func_435728
    ctx->pc = 0x435904u;
    SET_GPR_U32(ctx, 31, 0x43590Cu);
    ctx->pc = 0x435908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435904u;
    // 0x435908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435728u, 0x435904u, 0x43590Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43590Cu;
label_43590c:
    // 0x43590c: 0xc10d5dc  jal         func_435770
    ctx->pc = 0x43590Cu;
    SET_GPR_U32(ctx, 31, 0x435914u);
    ctx->pc = 0x435910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43590Cu;
    // 0x435910: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435770u, 0x43590Cu, 0x435914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435914u;
label_435914:
    // 0x435914: 0xc10d61c  jal         func_435870
    ctx->pc = 0x435914u;
    SET_GPR_U32(ctx, 31, 0x43591Cu);
    ctx->pc = 0x435918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435914u;
    // 0x435918: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435870u, 0x435914u, 0x43591Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43591Cu;
label_43591c:
    // 0x43591c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43591cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x435920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x435920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x435924: 0x3e00008  jr          $ra
    ctx->pc = 0x435924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435924u;
        // 0x435928: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43592Cu;
    // 0x43592c: 0x0  nop
    ctx->pc = 0x43592cu;
    // NOP
}
