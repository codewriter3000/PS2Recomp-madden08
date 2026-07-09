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

// Function: FUN_002464a0
// Address: 0x2464a0 - 0x2464f0
void FUN_002464a0_0x2464a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002464a0_0x2464a0");
#endif

    switch (ctx->pc) {
        case 0x2464bcu: goto label_2464bc;
        case 0x2464d8u: goto label_2464d8;
        default: break;
    }

    ctx->pc = 0x2464a0u;

    // 0x2464a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2464a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2464a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2464a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2464a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2464a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2464ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2464acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2464b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2464b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2464b4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2464B4u;
    SET_GPR_U32(ctx, 31, 0x2464BCu);
    ctx->pc = 0x2464B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2464B4u;
    // 0x2464b8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2464B4u, 0x2464BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2464BCu;
label_2464bc:
    // 0x2464bc: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x2464bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2464c0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2464c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2464c4: 0x24a5f818  addiu       $a1, $a1, -0x7E8
    ctx->pc = 0x2464c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965272));
    // 0x2464c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2464c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2464cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2464ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2464d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2464D0u;
    SET_GPR_U32(ctx, 31, 0x2464D8u);
    ctx->pc = 0x2464D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2464D0u;
    // 0x2464d4: 0x2113821  addu        $a3, $s0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2464D0u, 0x2464D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2464D8u;
label_2464d8:
    // 0x2464d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2464d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2464dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2464dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2464e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2464e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2464e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2464e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2464e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2464E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2464ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2464E8u;
        // 0x2464ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2464E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2464F0u;
}
