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

// Function: sub_006FFC70
// Address: 0x6ffc70 - 0x6ffcd0
void sub_006FFC70_0x6ffc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FFC70_0x6ffc70");
#endif

    switch (ctx->pc) {
        case 0x6ffc88u: goto label_6ffc88;
        case 0x6ffc98u: goto label_6ffc98;
        default: break;
    }

    ctx->pc = 0x6ffc70u;

    // 0x6ffc70: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6ffc70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6ffc74: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6ffc74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffc78: 0x244683f0  addiu       $a2, $v0, -0x7C10
    ctx->pc = 0x6ffc78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935536));
    // 0x6ffc7c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6ffc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ffc80: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x6ffc80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6ffc84: 0x0  nop
    ctx->pc = 0x6ffc84u;
    // NOP
label_6ffc88:
    // 0x6ffc88: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x6ffc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6ffc8c: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x6ffc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6ffc90: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x6ffc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x6ffc94: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6ffc94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6ffc98:
    // 0x6ffc98: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6ffc98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6ffc9c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6ffc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6ffca0: 0x0  nop
    ctx->pc = 0x6ffca0u;
    // NOP
    // 0x6ffca4: 0x0  nop
    ctx->pc = 0x6ffca4u;
    // NOP
    // 0x6ffca8: 0x0  nop
    ctx->pc = 0x6ffca8u;
    // NOP
    // 0x6ffcac: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FFCACu;
    {
        const bool branch_taken_0x6ffcac = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6FFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFCACu;
        // 0x6ffcb0: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffcac) {
            ctx->pc = 0x6FFC98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ffc98;
        }
    }
    ctx->pc = 0x6FFCB4u;
    // 0x6ffcb4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6ffcb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffcb8: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x6ffcb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ffcbc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6FFCBCu;
    {
        const bool branch_taken_0x6ffcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FFCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFCBCu;
        // 0x6ffcc0: 0x652018  mult        $a0, $v1, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffcbc) {
            ctx->pc = 0x6FFC88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ffc88;
        }
    }
    ctx->pc = 0x6FFCC4u;
    // 0x6ffcc4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFCCCu;
    // 0x6ffccc: 0x0  nop
    ctx->pc = 0x6ffcccu;
    // NOP
}
