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

// Function: sub_00832620
// Address: 0x832620 - 0x832698
void sub_00832620_0x832620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00832620_0x832620");
#endif

    switch (ctx->pc) {
        case 0x832650u: goto label_832650;
        default: break;
    }

    ctx->pc = 0x832620u;

    // 0x832620: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x832620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x832624: 0x30880001  andi        $t0, $a0, 0x1
    ctx->pc = 0x832624u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x832628: 0x1022018  mult        $a0, $t0, $v0
    ctx->pc = 0x832628u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x83262c: 0x3c090090  lui         $t1, 0x90
    ctx->pc = 0x83262cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)144 << 16));
    // 0x832630: 0x25264118  addiu       $a2, $t1, 0x4118
    ctx->pc = 0x832630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 16664));
    // 0x832634: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x832634u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x832638: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x832638u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83263c: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x83263cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x832640: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x832640u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x832644: 0x10a3000d  beq         $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x832644u;
    {
        const bool branch_taken_0x832644 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x832648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832644u;
        // 0x832648: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832644) {
            ctx->pc = 0x83267Cu;
            goto label_83267c;
        }
    }
    ctx->pc = 0x83264Cu;
    // 0x83264c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x83264cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_832650:
    // 0x832650: 0x2ce20015  sltiu       $v0, $a3, 0x15
    ctx->pc = 0x832650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x832654: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x832654u;
    {
        const bool branch_taken_0x832654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x832658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832654u;
        // 0x832658: 0x24030054  addiu       $v1, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832654) {
            ctx->pc = 0x832688u;
            goto label_832688;
        }
    }
    ctx->pc = 0x83265Cu;
    // 0x83265c: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x83265cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x832660: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x832660u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x832664: 0x25264118  addiu       $a2, $t1, 0x4118
    ctx->pc = 0x832664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 16664));
    // 0x832668: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x832668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x83266c: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x83266cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x832670: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x832670u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x832674: 0x1543fff6  bne         $t2, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x832674u;
    {
        const bool branch_taken_0x832674 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 3));
        ctx->pc = 0x832678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832674u;
        // 0x832678: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832674) {
            ctx->pc = 0x832650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_832650;
        }
    }
    ctx->pc = 0x83267Cu;
label_83267c:
    // 0x83267c: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x83267cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x832680: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x832680u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x832684: 0x34654000  ori         $a1, $v1, 0x4000
    ctx->pc = 0x832684u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
label_832688:
    // 0x832688: 0x3e00008  jr          $ra
    ctx->pc = 0x832688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832688u;
        // 0x83268c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x832690u;
    // 0x832690: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x832690u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832694: 0x0  nop
    ctx->pc = 0x832694u;
    // NOP
}
