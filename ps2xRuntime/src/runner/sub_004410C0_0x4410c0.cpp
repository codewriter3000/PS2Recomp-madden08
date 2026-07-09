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

// Function: sub_004410C0
// Address: 0x4410c0 - 0x441110
void sub_004410C0_0x4410c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004410C0_0x4410c0");
#endif

    switch (ctx->pc) {
        case 0x4410d0u: goto label_4410d0;
        case 0x4410e4u: goto label_4410e4;
        case 0x4410ecu: goto label_4410ec;
        case 0x441100u: goto label_441100;
        default: break;
    }

    ctx->pc = 0x4410c0u;

    // 0x4410c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4410c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4410c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4410c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4410c8: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4410C8u;
    SET_GPR_U32(ctx, 31, 0x4410D0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4410C8u, 0x4410D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4410D0u;
label_4410d0:
    // 0x4410d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4410d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4410d4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x4410d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4410d8: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x4410d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4410dc: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x4410DCu;
    SET_GPR_U32(ctx, 31, 0x4410E4u);
    ctx->pc = 0x4410E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4410DCu;
    // 0x4410e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x4410DCu, 0x4410E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4410E4u;
label_4410e4:
    // 0x4410e4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4410E4u;
    SET_GPR_U32(ctx, 31, 0x4410ECu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4410E4u, 0x4410ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4410ECu;
label_4410ec:
    // 0x4410ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4410ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4410f0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x4410f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4410f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4410f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4410f8: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x4410F8u;
    SET_GPR_U32(ctx, 31, 0x441100u);
    ctx->pc = 0x4410FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4410F8u;
    // 0x4410fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x4410F8u, 0x441100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441100u;
label_441100:
    // 0x441100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x441104: 0x3e00008  jr          $ra
    ctx->pc = 0x441104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441104u;
        // 0x441108: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44110Cu;
    // 0x44110c: 0x0  nop
    ctx->pc = 0x44110cu;
    // NOP
}
