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

// Function: sub_006FD668
// Address: 0x6fd668 - 0x6fd6c8
void sub_006FD668_0x6fd668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FD668_0x6fd668");
#endif

    switch (ctx->pc) {
        case 0x6fd680u: goto label_6fd680;
        case 0x6fd690u: goto label_6fd690;
        default: break;
    }

    ctx->pc = 0x6fd668u;

    // 0x6fd668: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fd668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fd66c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6fd66cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd670: 0x24468310  addiu       $a2, $v0, -0x7CF0
    ctx->pc = 0x6fd670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935312));
    // 0x6fd674: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6fd674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6fd678: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x6fd678u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6fd67c: 0x0  nop
    ctx->pc = 0x6fd67cu;
    // NOP
label_6fd680:
    // 0x6fd680: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x6fd680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6fd684: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x6fd684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6fd688: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x6fd688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x6fd68c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6fd68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6fd690:
    // 0x6fd690: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6fd690u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6fd694: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6fd694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6fd698: 0x0  nop
    ctx->pc = 0x6fd698u;
    // NOP
    // 0x6fd69c: 0x0  nop
    ctx->pc = 0x6fd69cu;
    // NOP
    // 0x6fd6a0: 0x0  nop
    ctx->pc = 0x6fd6a0u;
    // NOP
    // 0x6fd6a4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FD6A4u;
    {
        const bool branch_taken_0x6fd6a4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6FD6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD6A4u;
        // 0x6fd6a8: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd6a4) {
            ctx->pc = 0x6FD690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fd690;
        }
    }
    ctx->pc = 0x6FD6ACu;
    // 0x6fd6ac: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6fd6acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd6b0: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x6fd6b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fd6b4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6FD6B4u;
    {
        const bool branch_taken_0x6fd6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FD6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD6B4u;
        // 0x6fd6b8: 0x652018  mult        $a0, $v1, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd6b4) {
            ctx->pc = 0x6FD680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fd680;
        }
    }
    ctx->pc = 0x6FD6BCu;
    // 0x6fd6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD6C4u;
    // 0x6fd6c4: 0x0  nop
    ctx->pc = 0x6fd6c4u;
    // NOP
}
