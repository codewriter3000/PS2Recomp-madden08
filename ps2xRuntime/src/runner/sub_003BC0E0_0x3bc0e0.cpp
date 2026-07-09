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

// Function: sub_003BC0E0
// Address: 0x3bc0e0 - 0x3bc130
void sub_003BC0E0_0x3bc0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BC0E0_0x3bc0e0");
#endif

    switch (ctx->pc) {
        case 0x3bc104u: goto label_3bc104;
        case 0x3bc114u: goto label_3bc114;
        default: break;
    }

    ctx->pc = 0x3bc0e0u;

    // 0x3bc0e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bc0e4: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3bc0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3bc0e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bc0ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bc0f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bc0f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc0f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bc0f8: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x3bc0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x3bc0fc: 0xc0ec0de  jal         func_3B0378
    ctx->pc = 0x3BC0FCu;
    SET_GPR_U32(ctx, 31, 0x3BC104u);
    ctx->pc = 0x3BC100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC0FCu;
    // 0x3bc100: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0378u, 0x3BC0FCu, 0x3BC104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC104u;
label_3bc104:
    // 0x3bc104: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bc104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc108: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3bc108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x3bc10c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BC10Cu;
    SET_GPR_U32(ctx, 31, 0x3BC114u);
    ctx->pc = 0x3BC110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC10Cu;
    // 0x3bc110: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BC10Cu, 0x3BC114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC114u;
label_3bc114:
    // 0x3bc114: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x3bc114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
    // 0x3bc118: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bc11c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc11cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bc120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bc124: 0x3e00008  jr          $ra
    ctx->pc = 0x3BC124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC124u;
        // 0x3bc128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC12Cu;
    // 0x3bc12c: 0x0  nop
    ctx->pc = 0x3bc12cu;
    // NOP
}
