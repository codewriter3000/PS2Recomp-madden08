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

// Function: FUN_0078bb98
// Address: 0x78bb98 - 0x78bbd0
void FUN_0078bb98_0x78bb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078bb98_0x78bb98");
#endif

    switch (ctx->pc) {
        case 0x78bbc4u: goto label_78bbc4;
        default: break;
    }

    ctx->pc = 0x78bb98u;

    // 0x78bb98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78bb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78bb9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78bb9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78bba0: 0x8c85fffc  lw          $a1, -0x4($a0)
    ctx->pc = 0x78bba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
    // 0x78bba4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x78bba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x78bba8: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x78bba8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x78bbac: 0x24845478  addiu       $a0, $a0, 0x5478
    ctx->pc = 0x78bbacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21624));
    // 0x78bbb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x78bbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x78bbb4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x78bbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x78bbb8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x78bbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78bbbc: 0xc1f7e44  jal         func_7DF910
    ctx->pc = 0x78BBBCu;
    SET_GPR_U32(ctx, 31, 0x78BBC4u);
    ctx->pc = 0x78BBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78BBBCu;
    // 0x78bbc0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF910u, 0x78BBBCu, 0x78BBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BBC4u;
label_78bbc4:
    // 0x78bbc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78bbc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78bbc8: 0x3e00008  jr          $ra
    ctx->pc = 0x78BBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BBC8u;
        // 0x78bbcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78BBC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78BBD0u;
}
