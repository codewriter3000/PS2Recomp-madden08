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

// Function: sub_00812278
// Address: 0x812278 - 0x8122e0
void sub_00812278_0x812278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00812278_0x812278");
#endif

    switch (ctx->pc) {
        case 0x812298u: goto label_812298;
        default: break;
    }

    ctx->pc = 0x812278u;

    // 0x812278: 0x8f83209c  lw          $v1, 0x209C($gp)
    ctx->pc = 0x812278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
    // 0x81227c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x81227cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812280: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x812280u;
    {
        const bool branch_taken_0x812280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x812284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812280u;
        // 0x812284: 0x60502d  daddu       $t2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812280) {
            ctx->pc = 0x8122D4u;
            goto label_8122d4;
        }
    }
    ctx->pc = 0x812288u;
    // 0x812288: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x812288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x81228c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x81228cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812290: 0x2449d8e0  addiu       $t1, $v0, -0x2720
    ctx->pc = 0x812290u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957280));
    // 0x812294: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x812294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_812298:
    // 0x812298: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x812298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x81229c: 0x14a40008  bne         $a1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x81229Cu;
    {
        const bool branch_taken_0x81229c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x8122A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81229Cu;
        // 0x8122a0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81229c) {
            ctx->pc = 0x8122C0u;
            goto label_8122c0;
        }
    }
    ctx->pc = 0x8122A4u;
    // 0x8122a4: 0x2468ffff  addiu       $t0, $v1, -0x1
    ctx->pc = 0x8122a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8122a8: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x8122a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x8122ac: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x8122acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x8122b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8122b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8122b4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x8122b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x8122b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8122B8u;
    {
        const bool branch_taken_0x8122b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8122BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8122B8u;
        // 0x8122bc: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8122b8) {
            ctx->pc = 0x8122D0u;
            goto label_8122d0;
        }
    }
    ctx->pc = 0x8122C0u;
label_8122c0:
    // 0x8122c0: 0x140182d  daddu       $v1, $t2, $zero
    ctx->pc = 0x8122c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8122c4: 0xe3102b  sltu        $v0, $a3, $v1
    ctx->pc = 0x8122c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x8122c8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x8122C8u;
    {
        const bool branch_taken_0x8122c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8122CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8122C8u;
        // 0x8122cc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8122c8) {
            ctx->pc = 0x812298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812298;
        }
    }
    ctx->pc = 0x8122D0u;
label_8122d0:
    // 0x8122d0: 0xaf88209c  sw          $t0, 0x209C($gp)
    ctx->pc = 0x8122d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8348), GPR_U32(ctx, 8));
label_8122d4:
    // 0x8122d4: 0x3e00008  jr          $ra
    ctx->pc = 0x8122D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8122D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8122DCu;
    // 0x8122dc: 0x0  nop
    ctx->pc = 0x8122dcu;
    // NOP
}
