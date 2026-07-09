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

// Function: FUN_006d2d20
// Address: 0x6d2d20 - 0x6d2d80
void FUN_006d2d20_0x6d2d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d2d20_0x6d2d20");
#endif

    switch (ctx->pc) {
        case 0x6d2d44u: goto label_6d2d44;
        default: break;
    }

    ctx->pc = 0x6d2d20u;

    // 0x6d2d20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d2d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d2d24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d2d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d2d28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d2d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d2d2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6d2d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2d30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6d2d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6d2d34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d2d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d2d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d2d3c: 0xc1b4a14  jal         func_6D2850
    ctx->pc = 0x6D2D3Cu;
    SET_GPR_U32(ctx, 31, 0x6D2D44u);
    ctx->pc = 0x6D2D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2D3Cu;
    // 0x6d2d40: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D2850u, 0x6D2D3Cu, 0x6D2D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2D44u;
label_6d2d44:
    // 0x6d2d44: 0x2782c020  addiu       $v0, $gp, -0x3FE0
    ctx->pc = 0x6d2d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950944));
    // 0x6d2d48: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x6d2d48u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6d2d4c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6d2d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6d2d50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d2d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d2d54: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6d2d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d2d58: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x6d2d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x6d2d5c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6d2d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x6d2d60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d2d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d2d64: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6d2d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d2d68: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d2d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d2d6c: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x6d2d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x6d2d70: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x6d2d70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x6d2d74: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6d2d74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d2d78: 0x3e00008  jr          $ra
    ctx->pc = 0x6D2D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D2D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2D78u;
        // 0x6d2d7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D2D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D2D80u;
}
