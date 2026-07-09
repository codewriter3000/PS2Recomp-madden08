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

// Function: sub_00415D38
// Address: 0x415d38 - 0x415d98
void sub_00415D38_0x415d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00415D38_0x415d38");
#endif

    switch (ctx->pc) {
        case 0x415d68u: goto label_415d68;
        case 0x415d78u: goto label_415d78;
        default: break;
    }

    ctx->pc = 0x415d38u;

    // 0x415d38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x415d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x415d3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x415d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x415d40: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x415d40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x415d44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x415d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x415d48: 0x8e027ca0  lw          $v0, 0x7CA0($s0)
    ctx->pc = 0x415d48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x887CA0u));
    // 0x415d4c: 0x26117ca0  addiu       $s1, $s0, 0x7CA0
    ctx->pc = 0x415d4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 31904));
    // 0x415d50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x415d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x415d54: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x415d54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x415d58: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x415D58u;
    {
        const bool branch_taken_0x415d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x415D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415D58u;
        // 0x415d5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415d58) {
            ctx->pc = 0x415D68u;
            goto label_415d68;
        }
    }
    ctx->pc = 0x415D60u;
    // 0x415d60: 0xc18ea1e  jal         func_63A878
    ctx->pc = 0x415D60u;
    SET_GPR_U32(ctx, 31, 0x415D68u);
    ctx->pc = 0x415D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415D60u;
    // 0x415d64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A878u, 0x415D60u, 0x415D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415D68u;
label_415d68:
    // 0x415d68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x415d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415d6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x415d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415d70: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x415D70u;
    SET_GPR_U32(ctx, 31, 0x415D78u);
    ctx->pc = 0x415D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415D70u;
    // 0x415d74: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x415D70u, 0x415D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415D78u;
label_415d78:
    // 0x415d78: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x415d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x415d7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x415d7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x415d80: 0xae037ca0  sw          $v1, 0x7CA0($s0)
    ctx->pc = 0x415d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 31904), GPR_U32(ctx, 3));
    // 0x415d84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x415d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x415d88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x415d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x415d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x415D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415D8Cu;
        // 0x415d90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415D94u;
    // 0x415d94: 0x0  nop
    ctx->pc = 0x415d94u;
    // NOP
}
