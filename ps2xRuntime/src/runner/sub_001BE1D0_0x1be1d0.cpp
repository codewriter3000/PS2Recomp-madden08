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

// Function: sub_001BE1D0
// Address: 0x1be1d0 - 0x1be218
void sub_001BE1D0_0x1be1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE1D0_0x1be1d0");
#endif

    switch (ctx->pc) {
        case 0x1be1e4u: goto label_1be1e4;
        case 0x1be1ecu: goto label_1be1ec;
        case 0x1be1f4u: goto label_1be1f4;
        case 0x1be200u: goto label_1be200;
        default: break;
    }

    ctx->pc = 0x1be1d0u;

    // 0x1be1d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1be1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1be1d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1be1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1be1d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1be1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1be1dc: 0xc06f648  jal         func_1BD920
    ctx->pc = 0x1BE1DCu;
    SET_GPR_U32(ctx, 31, 0x1BE1E4u);
    ctx->pc = 0x1BE1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE1DCu;
    // 0x1be1e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD920u, 0x1BE1DCu, 0x1BE1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE1E4u;
label_1be1e4:
    // 0x1be1e4: 0xc06f662  jal         func_1BD988
    ctx->pc = 0x1BE1E4u;
    SET_GPR_U32(ctx, 31, 0x1BE1ECu);
    ctx->pc = 0x1BE1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE1E4u;
    // 0x1be1e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD988u, 0x1BE1E4u, 0x1BE1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE1ECu;
label_1be1ec:
    // 0x1be1ec: 0xc06f80c  jal         func_1BE030
    ctx->pc = 0x1BE1ECu;
    SET_GPR_U32(ctx, 31, 0x1BE1F4u);
    ctx->pc = 0x1BE1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE1ECu;
    // 0x1be1f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE030u, 0x1BE1ECu, 0x1BE1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE1F4u;
label_1be1f4:
    // 0x1be1f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be1f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be1f8: 0xc06f65a  jal         func_1BD968
    ctx->pc = 0x1BE1F8u;
    SET_GPR_U32(ctx, 31, 0x1BE200u);
    ctx->pc = 0x1BE1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE1F8u;
    // 0x1be1fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD968u, 0x1BE1F8u, 0x1BE200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE200u;
label_1be200:
    // 0x1be200: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1be200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be204: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1be204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1be208: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1be208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1be20c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE20Cu;
        // 0x1be210: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE214u;
    // 0x1be214: 0x0  nop
    ctx->pc = 0x1be214u;
    // NOP
}
