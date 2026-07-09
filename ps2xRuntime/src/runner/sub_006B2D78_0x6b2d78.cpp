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

// Function: sub_006B2D78
// Address: 0x6b2d78 - 0x6b2dd0
void sub_006B2D78_0x6b2d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B2D78_0x6b2d78");
#endif

    switch (ctx->pc) {
        case 0x6b2db0u: goto label_6b2db0;
        default: break;
    }

    ctx->pc = 0x6b2d78u;

    // 0x6b2d78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b2d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b2d7c: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b2d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b2d80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6b2d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6b2d84: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6b2d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6b2d88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b2d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b2d8c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6b2d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6b2d90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b2d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b2d94: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x6b2d94u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    // 0x6b2d98: 0x905023f0  lbu         $s0, 0x23F0($v0)
    ctx->pc = 0x6b2d98u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9200)));
    // 0x6b2d9c: 0x2631c590  addiu       $s1, $s1, -0x3A70
    ctx->pc = 0x6b2d9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952336));
    // 0x6b2da0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6b2da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2da4: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x6b2da4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x6b2da8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B2DA8u;
    SET_GPR_U32(ctx, 31, 0x6B2DB0u);
    ctx->pc = 0x6B2DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2DA8u;
    // 0x6b2dac: 0x2112821  addu        $a1, $s0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B2DA8u, 0x6B2DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2DB0u;
label_6b2db0:
    // 0x6b2db0: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x6b2db0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x6b2db4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b2db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b2db8: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x6b2db8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x6b2dbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b2dbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b2dc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6b2dc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b2dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B2DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B2DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2DC4u;
        // 0x6b2dc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B2DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B2DCCu;
    // 0x6b2dcc: 0x0  nop
    ctx->pc = 0x6b2dccu;
    // NOP
}
