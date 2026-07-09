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

// Function: sub_007CF8E8
// Address: 0x7cf8e8 - 0x7cf930
void sub_007CF8E8_0x7cf8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CF8E8_0x7cf8e8");
#endif

    switch (ctx->pc) {
        case 0x7cf90cu: goto label_7cf90c;
        default: break;
    }

    ctx->pc = 0x7cf8e8u;

    // 0x7cf8e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7cf8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7cf8ec: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x7cf8ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7cf8f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7cf8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7cf8f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7cf8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7cf8f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7cf8f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf8fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cf8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cf900: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7cf900u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf904: 0xc1f3ea0  jal         func_7CFA80
    ctx->pc = 0x7CF904u;
    SET_GPR_U32(ctx, 31, 0x7CF90Cu);
    ctx->pc = 0x7CF908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF904u;
    // 0x7cf908: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CFA80u, 0x7CF904u, 0x7CF90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF90Cu;
label_7cf90c:
    // 0x7cf90c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7cf90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cf910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cf910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cf914: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7cf914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7cf918: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7cf918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7cf91c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7cf91cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cf920: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7cf920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cf924: 0x3e00008  jr          $ra
    ctx->pc = 0x7CF924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CF928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF924u;
        // 0x7cf928: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CF92Cu;
    // 0x7cf92c: 0x0  nop
    ctx->pc = 0x7cf92cu;
    // NOP
}
