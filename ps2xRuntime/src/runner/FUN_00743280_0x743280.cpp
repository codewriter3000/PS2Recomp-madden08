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

// Function: FUN_00743280
// Address: 0x743280 - 0x7432c8
void FUN_00743280_0x743280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00743280_0x743280");
#endif

    switch (ctx->pc) {
        case 0x74329cu: goto label_74329c;
        default: break;
    }

    ctx->pc = 0x743280u;

    // 0x743280: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x743280u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743284: 0x8ce200a0  lw          $v0, 0xA0($a3)
    ctx->pc = 0x743284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 160)));
    // 0x743288: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x743288u;
    {
        const bool branch_taken_0x743288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x74328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743288u;
        // 0x74328c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743288) {
            ctx->pc = 0x743298u;
            goto label_743298;
        }
    }
    ctx->pc = 0x743290u;
    // 0x743290: 0x3e00008  jr          $ra
    ctx->pc = 0x743290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x743294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743290u;
        // 0x743294: 0xace000a0  sw          $zero, 0xA0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743298u;
label_743298:
    // 0x743298: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x743298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_74329c:
    // 0x74329c: 0x2cc2000a  sltiu       $v0, $a2, 0xA
    ctx->pc = 0x74329cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7432a0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7432A0u;
    {
        const bool branch_taken_0x7432a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7432A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7432A0u;
        // 0x7432a4: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7432a0) {
            ctx->pc = 0x7432C0u;
            goto label_7432c0;
        }
    }
    ctx->pc = 0x7432A8u;
    // 0x7432a8: 0x24e300a0  addiu       $v1, $a3, 0xA0
    ctx->pc = 0x7432a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 160));
    // 0x7432ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7432acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7432b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7432b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7432b4: 0x1485fff9  bne         $a0, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7432B4u;
    {
        const bool branch_taken_0x7432b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x7432B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7432B4u;
        // 0x7432b8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7432b4) {
            ctx->pc = 0x74329Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74329c;
        }
    }
    ctx->pc = 0x7432BCu;
    // 0x7432bc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7432bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_7432c0:
    // 0x7432c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7432C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7432C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7432C8u;
}
