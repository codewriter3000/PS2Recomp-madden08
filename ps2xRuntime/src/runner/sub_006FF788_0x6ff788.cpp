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

// Function: sub_006FF788
// Address: 0x6ff788 - 0x6ff7e8
void sub_006FF788_0x6ff788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FF788_0x6ff788");
#endif

    switch (ctx->pc) {
        case 0x6ff7a0u: goto label_6ff7a0;
        case 0x6ff7b0u: goto label_6ff7b0;
        default: break;
    }

    ctx->pc = 0x6ff788u;

    // 0x6ff788: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6ff788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6ff78c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6ff78cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff790: 0x244683d8  addiu       $a2, $v0, -0x7C28
    ctx->pc = 0x6ff790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935512));
    // 0x6ff794: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6ff794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ff798: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x6ff798u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6ff79c: 0x0  nop
    ctx->pc = 0x6ff79cu;
    // NOP
label_6ff7a0:
    // 0x6ff7a0: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x6ff7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6ff7a4: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x6ff7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6ff7a8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x6ff7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x6ff7ac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6ff7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6ff7b0:
    // 0x6ff7b0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6ff7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6ff7b4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6ff7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6ff7b8: 0x0  nop
    ctx->pc = 0x6ff7b8u;
    // NOP
    // 0x6ff7bc: 0x0  nop
    ctx->pc = 0x6ff7bcu;
    // NOP
    // 0x6ff7c0: 0x0  nop
    ctx->pc = 0x6ff7c0u;
    // NOP
    // 0x6ff7c4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FF7C4u;
    {
        const bool branch_taken_0x6ff7c4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6FF7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF7C4u;
        // 0x6ff7c8: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff7c4) {
            ctx->pc = 0x6FF7B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ff7b0;
        }
    }
    ctx->pc = 0x6FF7CCu;
    // 0x6ff7cc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6ff7ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff7d0: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x6ff7d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ff7d4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6FF7D4u;
    {
        const bool branch_taken_0x6ff7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF7D4u;
        // 0x6ff7d8: 0x652018  mult        $a0, $v1, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff7d4) {
            ctx->pc = 0x6FF7A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ff7a0;
        }
    }
    ctx->pc = 0x6FF7DCu;
    // 0x6ff7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF7E4u;
    // 0x6ff7e4: 0x0  nop
    ctx->pc = 0x6ff7e4u;
    // NOP
}
