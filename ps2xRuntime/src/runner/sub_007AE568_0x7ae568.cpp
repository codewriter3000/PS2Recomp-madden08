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

// Function: sub_007AE568
// Address: 0x7ae568 - 0x7ae5b0
void sub_007AE568_0x7ae568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AE568_0x7ae568");
#endif

    switch (ctx->pc) {
        case 0x7ae580u: goto label_7ae580;
        default: break;
    }

    ctx->pc = 0x7ae568u;

    // 0x7ae568: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x7ae568u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ae56c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7AE56Cu;
    {
        const bool branch_taken_0x7ae56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE56Cu;
        // 0x7ae570: 0x90830000  lbu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae56c) {
            ctx->pc = 0x7AE5A4u;
            goto label_7ae5a4;
        }
    }
    ctx->pc = 0x7AE574u;
    // 0x7ae574: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x7ae574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x7ae578: 0x22e03  sra         $a1, $v0, 24
    ctx->pc = 0x7ae578u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7ae57c: 0x0  nop
    ctx->pc = 0x7ae57cu;
    // NOP
label_7ae580:
    // 0x7ae580: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x7ae580u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x7ae584: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7ae584u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7ae588: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AE588u;
    {
        const bool branch_taken_0x7ae588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7AE58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE588u;
        // 0x7ae58c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae588) {
            ctx->pc = 0x7AE598u;
            goto label_7ae598;
        }
    }
    ctx->pc = 0x7AE590u;
    // 0x7ae590: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE590u;
        // 0x7ae594: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE598u;
label_7ae598:
    // 0x7ae598: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x7ae598u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ae59c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7AE59Cu;
    {
        const bool branch_taken_0x7ae59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE59Cu;
        // 0x7ae5a0: 0x90830000  lbu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae59c) {
            ctx->pc = 0x7AE580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae580;
        }
    }
    ctx->pc = 0x7AE5A4u;
label_7ae5a4:
    // 0x7ae5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE5A4u;
        // 0x7ae5a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE5ACu;
    // 0x7ae5ac: 0x0  nop
    ctx->pc = 0x7ae5acu;
    // NOP
}
