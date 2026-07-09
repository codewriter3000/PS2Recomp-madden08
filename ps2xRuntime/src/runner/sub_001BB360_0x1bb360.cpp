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

// Function: sub_001BB360
// Address: 0x1bb360 - 0x1bb3a8
void sub_001BB360_0x1bb360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB360_0x1bb360");
#endif

    switch (ctx->pc) {
        case 0x1bb374u: goto label_1bb374;
        case 0x1bb37cu: goto label_1bb37c;
        case 0x1bb384u: goto label_1bb384;
        case 0x1bb390u: goto label_1bb390;
        default: break;
    }

    ctx->pc = 0x1bb360u;

    // 0x1bb360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bb360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bb364: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1bb364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1bb368: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bb368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bb36c: 0xc06eb76  jal         func_1BADD8
    ctx->pc = 0x1BB36Cu;
    SET_GPR_U32(ctx, 31, 0x1BB374u);
    ctx->pc = 0x1BB370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB36Cu;
    // 0x1bb370: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BADD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BADD8u, 0x1BB36Cu, 0x1BB374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB374u;
label_1bb374:
    // 0x1bb374: 0xc06ebc6  jal         func_1BAF18
    ctx->pc = 0x1BB374u;
    SET_GPR_U32(ctx, 31, 0x1BB37Cu);
    ctx->pc = 0x1BB378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB374u;
    // 0x1bb378: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAF18u, 0x1BB374u, 0x1BB37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB37Cu;
label_1bb37c:
    // 0x1bb37c: 0xc06ec00  jal         func_1BB000
    ctx->pc = 0x1BB37Cu;
    SET_GPR_U32(ctx, 31, 0x1BB384u);
    ctx->pc = 0x1BB380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB37Cu;
    // 0x1bb380: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB000u, 0x1BB37Cu, 0x1BB384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB384u;
label_1bb384:
    // 0x1bb384: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bb384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb388: 0xc06eb86  jal         func_1BAE18
    ctx->pc = 0x1BB388u;
    SET_GPR_U32(ctx, 31, 0x1BB390u);
    ctx->pc = 0x1BB38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB388u;
    // 0x1bb38c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAE18u, 0x1BB388u, 0x1BB390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB390u;
label_1bb390:
    // 0x1bb390: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bb390u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb394: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bb394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb398: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bb398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb39c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB39Cu;
        // 0x1bb3a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB3A4u;
    // 0x1bb3a4: 0x0  nop
    ctx->pc = 0x1bb3a4u;
    // NOP
}
