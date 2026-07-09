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

// Function: sub_004AE538
// Address: 0x4ae538 - 0x4ae580
void sub_004AE538_0x4ae538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AE538_0x4ae538");
#endif

    switch (ctx->pc) {
        case 0x4ae558u: goto label_4ae558;
        default: break;
    }

    ctx->pc = 0x4ae538u;

    // 0x4ae538: 0x8c820334  lw          $v0, 0x334($a0)
    ctx->pc = 0x4ae538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 820)));
    // 0x4ae53c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4AE53Cu;
    {
        const bool branch_taken_0x4ae53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE53Cu;
        // 0x4ae540: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae53c) {
            ctx->pc = 0x4AE574u;
            goto label_4ae574;
        }
    }
    ctx->pc = 0x4AE544u;
    // 0x4ae544: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x4ae544u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ae548: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4AE548u;
    {
        const bool branch_taken_0x4ae548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE548u;
        // 0x4ae54c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae548) {
            ctx->pc = 0x4AE574u;
            goto label_4ae574;
        }
    }
    ctx->pc = 0x4AE550u;
    // 0x4ae550: 0x8c820338  lw          $v0, 0x338($a0)
    ctx->pc = 0x4ae550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 824)));
    // 0x4ae554: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x4ae554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_4ae558:
    // 0x4ae558: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4ae558u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4ae55c: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x4ae55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x4ae560: 0x2484007c  addiu       $a0, $a0, 0x7C
    ctx->pc = 0x4ae560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 124));
    // 0x4ae564: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x4ae564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x4ae568: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4ae568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4ae56c: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4AE56Cu;
    {
        const bool branch_taken_0x4ae56c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AE570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE56Cu;
        // 0x4ae570: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae56c) {
            ctx->pc = 0x4AE558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ae558;
        }
    }
    ctx->pc = 0x4AE574u;
label_4ae574:
    // 0x4ae574: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE574u;
        // 0x4ae578: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE57Cu;
    // 0x4ae57c: 0x0  nop
    ctx->pc = 0x4ae57cu;
    // NOP
}
