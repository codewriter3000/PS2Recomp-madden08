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

// Function: FUN_006304b0
// Address: 0x6304b0 - 0x6304f0
void FUN_006304b0_0x6304b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006304b0_0x6304b0");
#endif

    switch (ctx->pc) {
        case 0x6304c8u: goto label_6304c8;
        default: break;
    }

    ctx->pc = 0x6304b0u;

    // 0x6304b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6304b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6304b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6304b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6304b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6304b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6304bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6304bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6304c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6304C0u;
    SET_GPR_U32(ctx, 31, 0x6304C8u);
    ctx->pc = 0x6304C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6304C0u;
    // 0x6304c4: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6304C0u, 0x6304C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6304C8u;
label_6304c8:
    // 0x6304c8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x6304c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x6304cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6304ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6304d0: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x6304d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x6304d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6304d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6304d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6304d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6304dc: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x6304dcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x6304e0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6304e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6304e4: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x6304e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x6304e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6304E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6304ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6304E8u;
        // 0x6304ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6304E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6304F0u;
}
