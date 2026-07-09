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

// Function: sub_00551FE0
// Address: 0x551fe0 - 0x552028
void sub_00551FE0_0x551fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00551FE0_0x551fe0");
#endif

    switch (ctx->pc) {
        case 0x551ffcu: goto label_551ffc;
        case 0x552014u: goto label_552014;
        default: break;
    }

    ctx->pc = 0x551fe0u;

    // 0x551fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x551fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x551fe4: 0x8f828f2c  lw          $v0, -0x70D4($gp)
    ctx->pc = 0x551fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938412)));
    // 0x551fe8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x551fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x551fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551ff0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x551ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551ff4: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x551FF4u;
    SET_GPR_U32(ctx, 31, 0x551FFCu);
    ctx->pc = 0x551FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551FF4u;
    // 0x551ff8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x551FF4u, 0x551FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551FFCu;
label_551ffc:
    // 0x551ffc: 0x8f838f2c  lw          $v1, -0x70D4($gp)
    ctx->pc = 0x551ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938412)));
    // 0x552000: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x552000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552004: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x552004u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x552008: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x552008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55200c: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x55200Cu;
    SET_GPR_U32(ctx, 31, 0x552014u);
    ctx->pc = 0x552010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55200Cu;
    // 0x552010: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x55200Cu, 0x552014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552014u;
label_552014:
    // 0x552014: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x552014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x552018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x552018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55201c: 0x3e00008  jr          $ra
    ctx->pc = 0x55201Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55201Cu;
        // 0x552020: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55201Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552024u;
    // 0x552024: 0x0  nop
    ctx->pc = 0x552024u;
    // NOP
}
