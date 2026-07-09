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

// Function: sub_007AE510
// Address: 0x7ae510 - 0x7ae568
void sub_007AE510_0x7ae510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AE510_0x7ae510");
#endif

    switch (ctx->pc) {
        case 0x7ae520u: goto label_7ae520;
        case 0x7ae528u: goto label_7ae528;
        default: break;
    }

    ctx->pc = 0x7ae510u;

    // 0x7ae510: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AE510u;
    {
        const bool branch_taken_0x7ae510 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ae510) {
            ctx->pc = 0x7AE520u;
            goto label_7ae520;
        }
    }
    ctx->pc = 0x7AE518u;
    // 0x7ae518: 0x54850009  bnel        $a0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7AE518u;
    {
        const bool branch_taken_0x7ae518 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x7ae518) {
            ctx->pc = 0x7AE51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE518u;
            // 0x7ae51c: 0x80a30000  lb          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE540u;
            goto label_7ae540;
        }
    }
    ctx->pc = 0x7AE520u;
label_7ae520:
    // 0x7ae520: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE520u;
        // 0x7ae524: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE528u;
label_7ae528:
    // 0x7ae528: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7ae528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7ae52c: 0x10c0fffc  beqz        $a2, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7AE52Cu;
    {
        const bool branch_taken_0x7ae52c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ae52c) {
            ctx->pc = 0x7AE520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae520;
        }
    }
    ctx->pc = 0x7AE534u;
    // 0x7ae534: 0x10e0fffa  beqz        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AE534u;
    {
        const bool branch_taken_0x7ae534 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE534u;
        // 0x7ae538: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae534) {
            ctx->pc = 0x7AE520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae520;
        }
    }
    ctx->pc = 0x7AE53Cu;
    // 0x7ae53c: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x7ae53cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_7ae540:
    // 0x7ae540: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x7ae540u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ae544: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ae544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ae548: 0x1043fff7  beq         $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7AE548u;
    {
        const bool branch_taken_0x7ae548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7AE54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE548u;
        // 0x7ae54c: 0x90870000  lbu         $a3, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae548) {
            ctx->pc = 0x7AE528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae528;
        }
    }
    ctx->pc = 0x7AE550u;
    // 0x7ae550: 0x71600  sll         $v0, $a3, 24
    ctx->pc = 0x7ae550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x7ae554: 0x80a3ffff  lb          $v1, -0x1($a1)
    ctx->pc = 0x7ae554u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294967295)));
    // 0x7ae558: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7ae558u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7ae55c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE55Cu;
        // 0x7ae560: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE564u;
    // 0x7ae564: 0x0  nop
    ctx->pc = 0x7ae564u;
    // NOP
}
