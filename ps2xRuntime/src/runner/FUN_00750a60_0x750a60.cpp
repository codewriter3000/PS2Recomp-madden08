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

// Function: FUN_00750a60
// Address: 0x750a60 - 0x750ab0
void FUN_00750a60_0x750a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00750a60_0x750a60");
#endif

    switch (ctx->pc) {
        case 0x750a94u: goto label_750a94;
        default: break;
    }

    ctx->pc = 0x750a60u;

    // 0x750a60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x750a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x750a64: 0x2402006b  addiu       $v0, $zero, 0x6B
    ctx->pc = 0x750a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x750a68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x750a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x750a6c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x750a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x750a70: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x750a70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x750a74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x750a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x750a78: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x750a78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x750a7c: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x750a7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x750a80: 0x26104680  addiu       $s0, $s0, 0x4680
    ctx->pc = 0x750a80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18048));
    // 0x750a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x750a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x750a88: 0x2406006a  addiu       $a2, $zero, 0x6A
    ctx->pc = 0x750a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x750a8c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x750A8Cu;
    SET_GPR_U32(ctx, 31, 0x750A94u);
    ctx->pc = 0x750A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750A8Cu;
    // 0x750a90: 0x2302021  addu        $a0, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x750A8Cu, 0x750A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750A94u;
label_750a94:
    // 0x750a94: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x750a94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x750a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x750a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x750a9c: 0xa220006a  sb          $zero, 0x6A($s1)
    ctx->pc = 0x750a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 106), (uint8_t)GPR_U32(ctx, 0));
    // 0x750aa0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x750aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x750aa4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x750aa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x750aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x750AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750AA8u;
        // 0x750aac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750AB0u;
}
