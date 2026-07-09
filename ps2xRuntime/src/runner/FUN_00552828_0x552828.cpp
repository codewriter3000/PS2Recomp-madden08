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

// Function: FUN_00552828
// Address: 0x552828 - 0x552870
void FUN_00552828_0x552828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00552828_0x552828");
#endif

    switch (ctx->pc) {
        case 0x552840u: goto label_552840;
        default: break;
    }

    ctx->pc = 0x552828u;

    // 0x552828: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x552828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x55282c: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x55282cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x552830: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x552830u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x552834: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x552834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x552838: 0x2445c448  addiu       $a1, $v0, -0x3BB8
    ctx->pc = 0x552838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952008));
    // 0x55283c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x55283cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_552840:
    // 0x552840: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x552840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x552844: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x552844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x552848: 0x2cc40008  sltiu       $a0, $a2, 0x8
    ctx->pc = 0x552848u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x55284c: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x55284cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x552850: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x552850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x552854: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x552854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x552858: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x552858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x55285c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x55285cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x552860: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x552860u;
    {
        const bool branch_taken_0x552860 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x552864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552860u;
        // 0x552864: 0xac600028  sw          $zero, 0x28($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552860) {
            ctx->pc = 0x552840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_552840;
        }
    }
    ctx->pc = 0x552868u;
    // 0x552868: 0x3e00008  jr          $ra
    ctx->pc = 0x552868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552870u;
}
