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

// Function: sub_00742058
// Address: 0x742058 - 0x742090
void sub_00742058_0x742058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00742058_0x742058");
#endif

    switch (ctx->pc) {
        case 0x742078u: goto label_742078;
        default: break;
    }

    ctx->pc = 0x742058u;

    // 0x742058: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x742058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x74205c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x74205cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x742060: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x742060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x742064: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x742064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x742068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x742068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74206c: 0xd02823  subu        $a1, $a2, $s0
    ctx->pc = 0x74206cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x742070: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x742070u;
    SET_GPR_U32(ctx, 31, 0x742078u);
    ctx->pc = 0x742074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742070u;
    // 0x742074: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x742070u, 0x742078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742078u;
label_742078:
    // 0x742078: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x742078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x74207c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74207cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x742080: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x742080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x742084: 0x3e00008  jr          $ra
    ctx->pc = 0x742084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742084u;
        // 0x742088: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74208Cu;
    // 0x74208c: 0x0  nop
    ctx->pc = 0x74208cu;
    // NOP
}
