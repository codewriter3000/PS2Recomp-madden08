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

// Function: FUN_001946a8
// Address: 0x1946a8 - 0x1946e8
void FUN_001946a8_0x1946a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001946a8_0x1946a8");
#endif

    switch (ctx->pc) {
        case 0x1946c0u: goto label_1946c0;
        default: break;
    }

    ctx->pc = 0x1946a8u;

    // 0x1946a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1946a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1946ac: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1946acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1946b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1946b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1946b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1946b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1946b8: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1946B8u;
    SET_GPR_U32(ctx, 31, 0x1946C0u);
    ctx->pc = 0x1946BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1946B8u;
    // 0x1946bc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1946B8u, 0x1946C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1946C0u;
label_1946c0:
    // 0x1946c0: 0x8f84d6d8  lw          $a0, -0x2928($gp)
    ctx->pc = 0x1946c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1946c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1946c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1946c8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1946c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1946cc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1946ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1946d0: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1946d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1946d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1946d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1946d8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1946d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1946dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1946dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1946e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1946E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1946E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1946E0u;
        // 0x1946e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1946E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1946E8u;
}
