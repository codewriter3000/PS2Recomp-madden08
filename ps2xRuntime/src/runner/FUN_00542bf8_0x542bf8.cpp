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

// Function: FUN_00542bf8
// Address: 0x542bf8 - 0x542c28
void FUN_00542bf8_0x542bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00542bf8_0x542bf8");
#endif

    ctx->pc = 0x542bf8u;

    // 0x542bf8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x542bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x542bfc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x542bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x542c00: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x542c00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x542c04: 0x2463cf50  addiu       $v1, $v1, -0x30B0
    ctx->pc = 0x542c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954832));
    // 0x542c08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x542c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x542c0c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x542c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x542c10: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x542c10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x542c14: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x542C14u;
    {
        const bool branch_taken_0x542c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x542C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542C14u;
        // 0x542c18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x542c14) {
            ctx->pc = 0x542C20u;
            goto label_542c20;
        }
    }
    ctx->pc = 0x542C1Cu;
    // 0x542c1c: 0x90860007  lbu         $a2, 0x7($a0)
    ctx->pc = 0x542c1cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
label_542c20:
    // 0x542c20: 0x3e00008  jr          $ra
    ctx->pc = 0x542C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x542C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542C20u;
        // 0x542c24: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x542C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x542C28u;
}
