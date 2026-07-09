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

// Function: sub_007F6270
// Address: 0x7f6270 - 0x7f62b8
void sub_007F6270_0x7f6270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F6270_0x7f6270");
#endif

    switch (ctx->pc) {
        case 0x7f6288u: goto label_7f6288;
        case 0x7f6290u: goto label_7f6290;
        case 0x7f6298u: goto label_7f6298;
        case 0x7f62a0u: goto label_7f62a0;
        default: break;
    }

    ctx->pc = 0x7f6270u;

    // 0x7f6270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f6270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f6274: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f6274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f6278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f6278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f627c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f627cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6280: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7F6280u;
    SET_GPR_U32(ctx, 31, 0x7F6288u);
    ctx->pc = 0x7F6284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6280u;
    // 0x7f6284: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7F6280u, 0x7F6288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6288u;
label_7f6288:
    // 0x7f6288: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7F6288u;
    SET_GPR_U32(ctx, 31, 0x7F6290u);
    ctx->pc = 0x7F628Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6288u;
    // 0x7f628c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7F6288u, 0x7F6290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6290u;
label_7f6290:
    // 0x7f6290: 0xc1ed19a  jal         func_7B4668
    ctx->pc = 0x7F6290u;
    SET_GPR_U32(ctx, 31, 0x7F6298u);
    ctx->pc = 0x7F6294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6290u;
    // 0x7f6294: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4668u, 0x7F6290u, 0x7F6298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6298u;
label_7f6298:
    // 0x7f6298: 0xc1fdada  jal         func_7F6B68
    ctx->pc = 0x7F6298u;
    SET_GPR_U32(ctx, 31, 0x7F62A0u);
    ctx->pc = 0x7F629Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6298u;
    // 0x7f629c: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6B68u, 0x7F6298u, 0x7F62A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F62A0u;
label_7f62a0:
    // 0x7f62a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f62a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f62a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f62a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f62a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f62a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f62ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7F62ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F62B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F62ACu;
        // 0x7f62b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F62ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F62B4u;
    // 0x7f62b4: 0x0  nop
    ctx->pc = 0x7f62b4u;
    // NOP
}
