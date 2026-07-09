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

// Function: FUN_007a2a50
// Address: 0x7a2a50 - 0x7a2a88
void FUN_007a2a50_0x7a2a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a2a50_0x7a2a50");
#endif

    ctx->pc = 0x7a2a50u;

    // 0x7a2a50: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a2a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a2a54: 0x24a30007  addiu       $v1, $a1, 0x7
    ctx->pc = 0x7a2a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x7a2a58: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x7a2a58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7a2a5c: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x7a2a5cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x7a2a60: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x7a2a60u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x7a2a64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a2a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a2a68: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x7a2a68u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x7a2a6c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7a2a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a2a70: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x7a2a70u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7a2a74: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7a2a74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a2a78: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x7a2a78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x7a2a7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7a2a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7a2a80: 0x3e00008  jr          $ra
    ctx->pc = 0x7A2A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2A80u;
        // 0x7a2a84: 0x621024  and         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2A88u;
}
