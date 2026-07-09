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

// Function: sub_007A1318
// Address: 0x7a1318 - 0x7a1378
void sub_007A1318_0x7a1318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A1318_0x7a1318");
#endif

    switch (ctx->pc) {
        case 0x7a1328u: goto label_7a1328;
        default: break;
    }

    ctx->pc = 0x7a1318u;

    // 0x7a1318: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a1318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a131c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7a131cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1320: 0x24470aa8  addiu       $a3, $v0, 0xAA8
    ctx->pc = 0x7a1320u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 2728));
    // 0x7a1324: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7a1324u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a1328:
    // 0x7a1328: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x7a1328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7a132c: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x7A132Cu;
    {
        const bool branch_taken_0x7a132c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A132Cu;
        // 0x7a1330: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a132c) {
            ctx->pc = 0x7A1360u;
            goto label_7a1360;
        }
    }
    ctx->pc = 0x7A1334u;
    // 0x7a1334: 0x90c30009  lbu         $v1, 0x9($a2)
    ctx->pc = 0x7a1334u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x7a1338: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x7a1338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a133c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A133Cu;
    {
        const bool branch_taken_0x7a133c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7a133c) {
            ctx->pc = 0x7A1360u;
            goto label_7a1360;
        }
    }
    ctx->pc = 0x7A1344u;
    // 0x7a1344: 0x90c30008  lbu         $v1, 0x8($a2)
    ctx->pc = 0x7a1344u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7a1348: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x7a1348u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x7a134c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A134Cu;
    {
        const bool branch_taken_0x7a134c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A1350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A134Cu;
        // 0x7a1350: 0x29020008  slti        $v0, $t0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a134c) {
            ctx->pc = 0x7A1364u;
            goto label_7a1364;
        }
    }
    ctx->pc = 0x7A1354u;
    // 0x7a1354: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x7a1354u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
    // 0x7a1358: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7A1358u;
    {
        const bool branch_taken_0x7a1358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1358u;
        // 0x7a135c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1358) {
            ctx->pc = 0x7A136Cu;
            goto label_7a136c;
        }
    }
    ctx->pc = 0x7A1360u;
label_7a1360:
    // 0x7a1360: 0x29020008  slti        $v0, $t0, 0x8
    ctx->pc = 0x7a1360u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)8) ? 1 : 0);
label_7a1364:
    // 0x7a1364: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7A1364u;
    {
        const bool branch_taken_0x7a1364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A1368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1364u;
        // 0x7a1368: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1364) {
            ctx->pc = 0x7A1328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a1328;
        }
    }
    ctx->pc = 0x7A136Cu;
label_7a136c:
    // 0x7a136c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A136Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A1370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A136Cu;
        // 0x7a1370: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A136Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A1374u;
    // 0x7a1374: 0x0  nop
    ctx->pc = 0x7a1374u;
    // NOP
}
