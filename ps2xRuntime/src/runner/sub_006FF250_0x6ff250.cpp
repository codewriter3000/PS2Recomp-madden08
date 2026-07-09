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

// Function: sub_006FF250
// Address: 0x6ff250 - 0x6ff2b0
void sub_006FF250_0x6ff250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FF250_0x6ff250");
#endif

    switch (ctx->pc) {
        case 0x6ff268u: goto label_6ff268;
        case 0x6ff278u: goto label_6ff278;
        default: break;
    }

    ctx->pc = 0x6ff250u;

    // 0x6ff250: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6ff250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6ff254: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6ff254u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff258: 0x244683a8  addiu       $a2, $v0, -0x7C58
    ctx->pc = 0x6ff258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935464));
    // 0x6ff25c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6ff25cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ff260: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x6ff260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6ff264: 0x0  nop
    ctx->pc = 0x6ff264u;
    // NOP
label_6ff268:
    // 0x6ff268: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x6ff268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6ff26c: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x6ff26cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6ff270: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x6ff270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x6ff274: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6ff274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6ff278:
    // 0x6ff278: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6ff278u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6ff27c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6ff27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6ff280: 0x0  nop
    ctx->pc = 0x6ff280u;
    // NOP
    // 0x6ff284: 0x0  nop
    ctx->pc = 0x6ff284u;
    // NOP
    // 0x6ff288: 0x0  nop
    ctx->pc = 0x6ff288u;
    // NOP
    // 0x6ff28c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FF28Cu;
    {
        const bool branch_taken_0x6ff28c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6FF290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF28Cu;
        // 0x6ff290: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff28c) {
            ctx->pc = 0x6FF278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ff278;
        }
    }
    ctx->pc = 0x6FF294u;
    // 0x6ff294: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6ff294u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff298: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x6ff298u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ff29c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6FF29Cu;
    {
        const bool branch_taken_0x6ff29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF29Cu;
        // 0x6ff2a0: 0x652018  mult        $a0, $v1, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff29c) {
            ctx->pc = 0x6FF268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ff268;
        }
    }
    ctx->pc = 0x6FF2A4u;
    // 0x6ff2a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF2ACu;
    // 0x6ff2ac: 0x0  nop
    ctx->pc = 0x6ff2acu;
    // NOP
}
