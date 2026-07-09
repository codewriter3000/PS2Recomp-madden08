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

// Function: FUN_0053b778
// Address: 0x53b778 - 0x53b7b0
void FUN_0053b778_0x53b778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053b778_0x53b778");
#endif

    ctx->pc = 0x53b778u;

    // 0x53b778: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x53b778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x53b77c: 0x8c632758  lw          $v1, 0x2758($v1)
    ctx->pc = 0x53b77cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912758u));
    // 0x53b780: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x53b780u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x53b784: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x53B784u;
    {
        const bool branch_taken_0x53b784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B784u;
        // 0x53b788: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b784) {
            ctx->pc = 0x53B7A8u;
            goto label_53b7a8;
        }
    }
    ctx->pc = 0x53B78Cu;
    // 0x53b78c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b790: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b790u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b794: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x53b794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53b798: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53B798u;
    {
        const bool branch_taken_0x53b798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B798u;
        // 0x53b79c: 0x24020b70  addiu       $v0, $zero, 0xB70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b798) {
            ctx->pc = 0x53B7A8u;
            goto label_53b7a8;
        }
    }
    ctx->pc = 0x53B7A0u;
    // 0x53b7a0: 0x823018  mult        $a2, $a0, $v0
    ctx->pc = 0x53b7a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x53b7a4: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x53b7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_53b7a8:
    // 0x53b7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x53B7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B7A8u;
        // 0x53b7ac: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53B7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53B7B0u;
}
