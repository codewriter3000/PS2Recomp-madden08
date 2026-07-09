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

// Function: sub_00742168
// Address: 0x742168 - 0x7421a8
void sub_00742168_0x742168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00742168_0x742168");
#endif

    switch (ctx->pc) {
        case 0x742180u: goto label_742180;
        default: break;
    }

    ctx->pc = 0x742168u;

    // 0x742168: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x742168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x74216c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x74216cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x742170: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x742170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x742174: 0x228c2  srl         $a1, $v0, 3
    ctx->pc = 0x742174u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x742178: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x742178u;
    {
        const bool branch_taken_0x742178 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x74217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742178u;
        // 0x74217c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742178) {
            ctx->pc = 0x74219Cu;
            goto label_74219c;
        }
    }
    ctx->pc = 0x742180u;
label_742180:
    // 0x742180: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x742180u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x742184: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x742184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x742188: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x742188u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x74218c: 0x0  nop
    ctx->pc = 0x74218cu;
    // NOP
    // 0x742190: 0x0  nop
    ctx->pc = 0x742190u;
    // NOP
    // 0x742194: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x742194u;
    {
        const bool branch_taken_0x742194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x742198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742194u;
        // 0x742198: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742194) {
            ctx->pc = 0x742180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_742180;
        }
    }
    ctx->pc = 0x74219Cu;
label_74219c:
    // 0x74219c: 0x3e00008  jr          $ra
    ctx->pc = 0x74219Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74219Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7421A4u;
    // 0x7421a4: 0x0  nop
    ctx->pc = 0x7421a4u;
    // NOP
}
