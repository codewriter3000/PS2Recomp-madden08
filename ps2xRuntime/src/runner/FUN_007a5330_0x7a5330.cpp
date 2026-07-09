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

// Function: FUN_007a5330
// Address: 0x7a5330 - 0x7a5360
void FUN_007a5330_0x7a5330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a5330_0x7a5330");
#endif

    ctx->pc = 0x7a5330u;

    // 0x7a5330: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x7a5330u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x7a5334: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7a5334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a5338: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A5338u;
    {
        const bool branch_taken_0x7a5338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5338u;
        // 0x7a533c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5338) {
            ctx->pc = 0x7A5358u;
            goto label_7a5358;
        }
    }
    ctx->pc = 0x7A5340u;
    // 0x7a5340: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x7a5340u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7a5344: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x7a5344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x7a5348: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x7a5348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x7a534c: 0xa23018  mult        $a2, $a1, $v0
    ctx->pc = 0x7a534cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7a5350: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x7a5350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x7a5354: 0x2463000e  addiu       $v1, $v1, 0xE
    ctx->pc = 0x7a5354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14));
label_7a5358:
    // 0x7a5358: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5358u;
        // 0x7a535c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5360u;
}
