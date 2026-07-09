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

// Function: FUN_007a52d0
// Address: 0x7a52d0 - 0x7a5330
void FUN_007a52d0_0x7a52d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a52d0_0x7a52d0");
#endif

    switch (ctx->pc) {
        case 0x7a52f4u: goto label_7a52f4;
        default: break;
    }

    ctx->pc = 0x7a52d0u;

    // 0x7a52d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a52d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a52d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a52d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a52d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a52d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a52dc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7a52dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a52e0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7a52e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a52e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7a52e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7a52e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7a52e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a52ec: 0xc1e9482  jal         func_7A5208
    ctx->pc = 0x7A52ECu;
    SET_GPR_U32(ctx, 31, 0x7A52F4u);
    ctx->pc = 0x7A52F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A52ECu;
    // 0x7a52f0: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5208u, 0x7A52ECu, 0x7A52F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A52F4u;
label_7a52f4:
    // 0x7a52f4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7a52f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7a52f8: 0x108027  nor         $s0, $zero, $s0
    ctx->pc = 0x7a52f8u;
    SET_GPR_U64(ctx, 16, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x7a52fc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7a52fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a5300: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x7a5300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x7a5304: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a5304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a5308: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7a5308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7a530c: 0x518824  and         $s1, $v0, $s1
    ctx->pc = 0x7a530cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x7a5310: 0x2238826  xor         $s1, $s1, $v1
    ctx->pc = 0x7a5310u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 3));
    // 0x7a5314: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7a5314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7a5318: 0x2e220001  sltiu       $v0, $s1, 0x1
    ctx->pc = 0x7a5318u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x7a531c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a531cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a5320: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a5320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a5324: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7a5324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7a5328: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5328u;
        // 0x7a532c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5330u;
}
