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

// Function: sub_006F5560
// Address: 0x6f5560 - 0x6f55d8
void sub_006F5560_0x6f5560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F5560_0x6f5560");
#endif

    switch (ctx->pc) {
        case 0x6f5578u: goto label_6f5578;
        case 0x6f55b0u: goto label_6f55b0;
        default: break;
    }

    ctx->pc = 0x6f5560u;

    // 0x6f5560: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x6F5560u;
    {
        const bool branch_taken_0x6f5560 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5560u;
        // 0x6f5564: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5560) {
            ctx->pc = 0x6F5594u;
            goto label_6f5594;
        }
    }
    ctx->pc = 0x6F5568u;
    // 0x6f5568: 0xa61018  mult        $v0, $a1, $a2
    ctx->pc = 0x6f5568u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f556c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x6f556cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5570: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6f5570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6f5574: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x6f5574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_6f5578:
    // 0x6f5578: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6f5578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6f557c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6f557cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6f5580: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x6f5580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x6f5584: 0x106102b  sltu        $v0, $t0, $a2
    ctx->pc = 0x6f5584u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x6f5588: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x6f5588u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
    // 0x6f558c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6F558Cu;
    {
        const bool branch_taken_0x6f558c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F5590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F558Cu;
        // 0x6f5590: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f558c) {
            ctx->pc = 0x6F5578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f5578;
        }
    }
    ctx->pc = 0x6F5594u;
label_6f5594:
    // 0x6f5594: 0x2d020005  sltiu       $v0, $t0, 0x5
    ctx->pc = 0x6f5594u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6f5598: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6F5598u;
    {
        const bool branch_taken_0x6f5598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5598u;
        // 0x6f559c: 0x81080  sll         $v0, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5598) {
            ctx->pc = 0x6F55CCu;
            goto label_6f55cc;
        }
    }
    ctx->pc = 0x6F55A0u;
    // 0x6f55a0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6f55a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6f55a4: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x6f55a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x6f55a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6f55a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6f55ac: 0x0  nop
    ctx->pc = 0x6f55acu;
    // NOP
label_6f55b0:
    // 0x6f55b0: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x6f55b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x6f55b4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6f55b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6f55b8: 0x2d020005  sltiu       $v0, $t0, 0x5
    ctx->pc = 0x6f55b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6f55bc: 0x0  nop
    ctx->pc = 0x6f55bcu;
    // NOP
    // 0x6f55c0: 0x0  nop
    ctx->pc = 0x6f55c0u;
    // NOP
    // 0x6f55c4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6F55C4u;
    {
        const bool branch_taken_0x6f55c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F55C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F55C4u;
        // 0x6f55c8: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f55c4) {
            ctx->pc = 0x6F55B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f55b0;
        }
    }
    ctx->pc = 0x6F55CCu;
label_6f55cc:
    // 0x6f55cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6F55CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F55CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F55D4u;
    // 0x6f55d4: 0x0  nop
    ctx->pc = 0x6f55d4u;
    // NOP
}
