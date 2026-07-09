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

// Function: sub_007AA568
// Address: 0x7aa568 - 0x7aa5b0
void sub_007AA568_0x7aa568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AA568_0x7aa568");
#endif

    switch (ctx->pc) {
        case 0x7aa578u: goto label_7aa578;
        default: break;
    }

    ctx->pc = 0x7aa568u;

    // 0x7aa568: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7aa568u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa56c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7aa56cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7aa570: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x7aa570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7aa574: 0x24660190  addiu       $a2, $v1, 0x190
    ctx->pc = 0x7aa574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 400));
label_7aa578:
    // 0x7aa578: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x7aa578u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x7aa57c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7AA57Cu;
    {
        const bool branch_taken_0x7aa57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aa57c) {
            ctx->pc = 0x7AA580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA57Cu;
            // 0x7aa580: 0x24630064  addiu       $v1, $v1, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA598u;
            goto label_7aa598;
        }
    }
    ctx->pc = 0x7AA584u;
    // 0x7aa584: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x7aa584u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7aa588: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AA588u;
    {
        const bool branch_taken_0x7aa588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7AA58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA588u;
        // 0x7aa58c: 0x24630064  addiu       $v1, $v1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa588) {
            ctx->pc = 0x7AA598u;
            goto label_7aa598;
        }
    }
    ctx->pc = 0x7AA590u;
    // 0x7aa590: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA590u;
        // 0x7aa594: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA598u;
label_7aa598:
    // 0x7aa598: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x7aa598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7aa59c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7AA59Cu;
    {
        const bool branch_taken_0x7aa59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AA5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA59Cu;
        // 0x7aa5a0: 0x24840064  addiu       $a0, $a0, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa59c) {
            ctx->pc = 0x7AA578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa578;
        }
    }
    ctx->pc = 0x7AA5A4u;
    // 0x7aa5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA5A4u;
        // 0x7aa5a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA5ACu;
    // 0x7aa5ac: 0x0  nop
    ctx->pc = 0x7aa5acu;
    // NOP
}
