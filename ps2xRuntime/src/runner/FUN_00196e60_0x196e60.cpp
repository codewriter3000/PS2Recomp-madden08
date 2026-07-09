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

// Function: FUN_00196e60
// Address: 0x196e60 - 0x196eb0
void FUN_00196e60_0x196e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00196e60_0x196e60");
#endif

    switch (ctx->pc) {
        case 0x196e94u: goto label_196e94;
        default: break;
    }

    ctx->pc = 0x196e60u;

    // 0x196e60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x196e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x196e64: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x196e64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196e68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x196e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x196e6c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x196e6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196e70: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x196e70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196e74: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x196e74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x196e78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x196e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x196e7c: 0x24a56528  addiu       $a1, $a1, 0x6528
    ctx->pc = 0x196e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25896));
    // 0x196e80: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x196e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x196e84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196e88: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x196e88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196e8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x196E8Cu;
    SET_GPR_U32(ctx, 31, 0x196E94u);
    ctx->pc = 0x196E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196E8Cu;
    // 0x196e90: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196E8Cu, 0x196E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E94u;
label_196e94:
    // 0x196e94: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x196e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196e98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x196e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196e9c: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x196e9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x196ea0: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x196ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x196ea4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x196ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x196ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x196EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196EA8u;
        // 0x196eac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196EB0u;
}
