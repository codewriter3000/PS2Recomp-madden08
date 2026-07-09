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

// Function: FUN_003c18a8
// Address: 0x3c18a8 - 0x3c18e8
void FUN_003c18a8_0x3c18a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c18a8_0x3c18a8");
#endif

    switch (ctx->pc) {
        case 0x3c18c4u: goto label_3c18c4;
        case 0x3c18d8u: goto label_3c18d8;
        default: break;
    }

    ctx->pc = 0x3c18a8u;

    // 0x3c18a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c18a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c18ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c18acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c18b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c18b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c18b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c18b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c18b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c18b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c18bc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C18BCu;
    SET_GPR_U32(ctx, 31, 0x3C18C4u);
    ctx->pc = 0x3C18C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C18BCu;
    // 0x3c18c0: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C18BCu, 0x3C18C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C18C4u;
label_3c18c4:
    // 0x3c18c4: 0x2402044e  addiu       $v0, $zero, 0x44E
    ctx->pc = 0x3c18c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1102));
    // 0x3c18c8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c18c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x3c18cc: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x3c18ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x3c18d0: 0xc0efb34  jal         func_3BECD0
    ctx->pc = 0x3C18D0u;
    SET_GPR_U32(ctx, 31, 0x3C18D8u);
    ctx->pc = 0x3C18D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C18D0u;
    // 0x3c18d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BECD0u, 0x3C18D0u, 0x3C18D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C18D8u;
label_3c18d8:
    // 0x3c18d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c18d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c18dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c18dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c18e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3C18E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C18E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C18E0u;
        // 0x3c18e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C18E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C18E8u;
}
