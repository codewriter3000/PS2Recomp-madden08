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

// Function: sub_007B8260
// Address: 0x7b8260 - 0x7b82a0
void sub_007B8260_0x7b8260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B8260_0x7b8260");
#endif

    ctx->pc = 0x7b8260u;

    // 0x7b8260: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7b8260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b8264: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7B8264u;
    {
        const bool branch_taken_0x7b8264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8264u;
        // 0x7b8268: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8264) {
            ctx->pc = 0x7B8294u;
            goto label_7b8294;
        }
    }
    ctx->pc = 0x7B826Cu;
    // 0x7b826c: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x7b826cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7b8270: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x7b8270u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7b8274: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B8274u;
    {
        const bool branch_taken_0x7b8274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B8278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8274u;
        // 0x7b8278: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8274) {
            ctx->pc = 0x7B8294u;
            goto label_7b8294;
        }
    }
    ctx->pc = 0x7B827Cu;
    // 0x7b827c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7b827cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7b8280: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x7b8280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x7b8284: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x7b8284u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7b8288: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7B8288u;
    {
        const bool branch_taken_0x7b8288 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8288u;
        // 0x7b828c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8288) {
            ctx->pc = 0x7B8294u;
            goto label_7b8294;
        }
    }
    ctx->pc = 0x7B8290u;
    // 0x7b8290: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7b8290u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b8294:
    // 0x7b8294: 0x3e00008  jr          $ra
    ctx->pc = 0x7B8294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B829Cu;
    // 0x7b829c: 0x0  nop
    ctx->pc = 0x7b829cu;
    // NOP
}
