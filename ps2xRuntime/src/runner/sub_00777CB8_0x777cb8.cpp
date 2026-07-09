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

// Function: sub_00777CB8
// Address: 0x777cb8 - 0x777d30
void sub_00777CB8_0x777cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00777CB8_0x777cb8");
#endif

    switch (ctx->pc) {
        case 0x777cecu: goto label_777cec;
        default: break;
    }

    ctx->pc = 0x777cb8u;

    // 0x777cb8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x777cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x777cbc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x777cbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777cc0: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x777cc0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777cc4: 0x2444dc20  addiu       $a0, $v0, -0x23E0
    ctx->pc = 0x777cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958112));
    // 0x777cc8: 0x8c43dc20  lw          $v1, -0x23E0($v0)
    ctx->pc = 0x777cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x93DC20u));
    // 0x777ccc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x777cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x777cd0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x777CD0u;
    {
        const bool branch_taken_0x777cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x777CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777CD0u;
        // 0x777cd4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777cd0) {
            ctx->pc = 0x777CE8u;
            goto label_777ce8;
        }
    }
    ctx->pc = 0x777CD8u;
    // 0x777cd8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x777cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x777cdc: 0x10480011  beq         $v0, $t0, . + 4 + (0x11 << 2)
    ctx->pc = 0x777CDCu;
    {
        const bool branch_taken_0x777cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x777cdc) {
            ctx->pc = 0x777D24u;
            goto label_777d24;
        }
    }
    ctx->pc = 0x777CE4u;
    // 0x777ce4: 0x0  nop
    ctx->pc = 0x777ce4u;
    // NOP
label_777ce8:
    // 0x777ce8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x777ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_777cec:
    // 0x777cec: 0x2ce20021  sltiu       $v0, $a3, 0x21
    ctx->pc = 0x777cecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x777cf0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x777CF0u;
    {
        const bool branch_taken_0x777cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x777CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777CF0u;
        // 0x777cf4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777cf0) {
            ctx->pc = 0x777D24u;
            goto label_777d24;
        }
    }
    ctx->pc = 0x777CF8u;
    // 0x777cf8: 0x2526dc20  addiu       $a2, $t1, -0x23E0
    ctx->pc = 0x777cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 4294958112));
    // 0x777cfc: 0xe22818  mult        $a1, $a3, $v0
    ctx->pc = 0x777cfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x777d00: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x777d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x777d04: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x777d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x777d08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x777d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x777d0c: 0x5464fff7  bnel        $v1, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x777D0Cu;
    {
        const bool branch_taken_0x777d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x777d0c) {
            ctx->pc = 0x777D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x777D0Cu;
            // 0x777d10: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x777CECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_777cec;
        }
    }
    ctx->pc = 0x777D14u;
    // 0x777d14: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x777d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x777d18: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x777d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x777d1c: 0x5468fff3  bnel        $v1, $t0, . + 4 + (-0xD << 2)
    ctx->pc = 0x777D1Cu;
    {
        const bool branch_taken_0x777d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x777d1c) {
            ctx->pc = 0x777D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x777D1Cu;
            // 0x777d20: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x777CECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_777cec;
        }
    }
    ctx->pc = 0x777D24u;
label_777d24:
    // 0x777d24: 0x3e00008  jr          $ra
    ctx->pc = 0x777D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x777D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777D24u;
        // 0x777d28: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x777D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x777D2Cu;
    // 0x777d2c: 0x0  nop
    ctx->pc = 0x777d2cu;
    // NOP
}
