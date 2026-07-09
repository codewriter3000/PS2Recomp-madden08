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

// Function: sub_005AA6C8
// Address: 0x5aa6c8 - 0x5aa708
void sub_005AA6C8_0x5aa6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AA6C8_0x5aa6c8");
#endif

    switch (ctx->pc) {
        case 0x5aa6e0u: goto label_5aa6e0;
        case 0x5aa6f0u: goto label_5aa6f0;
        default: break;
    }

    ctx->pc = 0x5aa6c8u;

    // 0x5aa6c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5aa6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5aa6cc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5aa6ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5aa6d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5aa6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5aa6d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5aa6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5aa6d8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5AA6D8u;
    SET_GPR_U32(ctx, 31, 0x5AA6E0u);
    ctx->pc = 0x5AA6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA6D8u;
    // 0x5aa6dc: 0x30b000ff  andi        $s0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5AA6D8u, 0x5AA6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA6E0u;
label_5aa6e0:
    // 0x5aa6e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5aa6e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa6e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5aa6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa6e8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5AA6E8u;
    SET_GPR_U32(ctx, 31, 0x5AA6F0u);
    ctx->pc = 0x5AA6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA6E8u;
    // 0x5aa6ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5AA6E8u, 0x5AA6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA6F0u;
label_5aa6f0:
    // 0x5aa6f0: 0x90420020  lbu         $v0, 0x20($v0)
    ctx->pc = 0x5aa6f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5aa6f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5aa6f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5aa6f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5aa6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5aa6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5AA6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AA700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA6FCu;
        // 0x5aa700: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AA6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AA704u;
    // 0x5aa704: 0x0  nop
    ctx->pc = 0x5aa704u;
    // NOP
}
