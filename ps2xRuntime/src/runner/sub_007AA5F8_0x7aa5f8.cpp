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

// Function: sub_007AA5F8
// Address: 0x7aa5f8 - 0x7aa640
void sub_007AA5F8_0x7aa5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AA5F8_0x7aa5f8");
#endif

    switch (ctx->pc) {
        case 0x7aa608u: goto label_7aa608;
        default: break;
    }

    ctx->pc = 0x7aa5f8u;

    // 0x7aa5f8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7aa5f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa5fc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7aa5fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7aa600: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x7aa600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7aa604: 0x24660190  addiu       $a2, $v1, 0x190
    ctx->pc = 0x7aa604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 400));
label_7aa608:
    // 0x7aa608: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x7aa608u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x7aa60c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7AA60Cu;
    {
        const bool branch_taken_0x7aa60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aa60c) {
            ctx->pc = 0x7AA610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA60Cu;
            // 0x7aa610: 0x24630064  addiu       $v1, $v1, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA628u;
            goto label_7aa628;
        }
    }
    ctx->pc = 0x7AA614u;
    // 0x7aa614: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x7aa614u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7aa618: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AA618u;
    {
        const bool branch_taken_0x7aa618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7AA61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA618u;
        // 0x7aa61c: 0x24630064  addiu       $v1, $v1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa618) {
            ctx->pc = 0x7AA628u;
            goto label_7aa628;
        }
    }
    ctx->pc = 0x7AA620u;
    // 0x7aa620: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA620u;
        // 0x7aa624: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA628u;
label_7aa628:
    // 0x7aa628: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x7aa628u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7aa62c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7AA62Cu;
    {
        const bool branch_taken_0x7aa62c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AA630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA62Cu;
        // 0x7aa630: 0x24840064  addiu       $a0, $a0, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa62c) {
            ctx->pc = 0x7AA608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa608;
        }
    }
    ctx->pc = 0x7AA634u;
    // 0x7aa634: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA634u;
        // 0x7aa638: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA63Cu;
    // 0x7aa63c: 0x0  nop
    ctx->pc = 0x7aa63cu;
    // NOP
}
