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

// Function: sub_003DB498
// Address: 0x3db498 - 0x3db550
void sub_003DB498_0x3db498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DB498_0x3db498");
#endif

    switch (ctx->pc) {
        case 0x3db4d8u: goto label_3db4d8;
        default: break;
    }

    ctx->pc = 0x3db498u;

    // 0x3db498: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3db498u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db49c: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x3db49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x3db4a0: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x3DB4A0u;
    {
        const bool branch_taken_0x3db4a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3db4a0) {
            ctx->pc = 0x3DB4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB4A0u;
            // 0x3db4a4: 0x8ce30010  lw          $v1, 0x10($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB530u;
            goto label_3db530;
        }
    }
    ctx->pc = 0x3DB4A8u;
    // 0x3db4a8: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x3db4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x3db4ac: 0x8ce90014  lw          $t1, 0x14($a3)
    ctx->pc = 0x3db4acu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x3db4b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3db4b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db4b4: 0x49102a  slt         $v0, $v0, $t1
    ctx->pc = 0x3db4b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x3db4b8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3DB4B8u;
    {
        const bool branch_taken_0x3db4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB4B8u;
        // 0x3db4bc: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db4b8) {
            ctx->pc = 0x3DB510u;
            goto label_3db510;
        }
    }
    ctx->pc = 0x3DB4C0u;
    // 0x3db4c0: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x3db4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x3db4c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3db4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3db4c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3db4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3db4cc: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x3DB4CCu;
    {
        const bool branch_taken_0x3db4cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DB4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB4CCu;
        // 0x3db4d0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db4cc) {
            ctx->pc = 0x3DB500u;
            goto label_3db500;
        }
    }
    ctx->pc = 0x3DB4D4u;
    // 0x3db4d4: 0x0  nop
    ctx->pc = 0x3db4d4u;
    // NOP
label_3db4d8:
    // 0x3db4d8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3db4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3db4dc: 0xc9102a  slt         $v0, $a2, $t1
    ctx->pc = 0x3db4dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x3db4e0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3DB4E0u;
    {
        const bool branch_taken_0x3db4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB4E0u;
        // 0x3db4e4: 0xace6000c  sw          $a2, 0xC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db4e0) {
            ctx->pc = 0x3DB510u;
            goto label_3db510;
        }
    }
    ctx->pc = 0x3DB4E8u;
    // 0x3db4e8: 0x8ce40018  lw          $a0, 0x18($a3)
    ctx->pc = 0x3db4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x3db4ec: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x3db4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x3db4f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3db4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3db4f4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3db4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3db4f8: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3DB4F8u;
    {
        const bool branch_taken_0x3db4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB4F8u;
        // 0x3db4fc: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db4f8) {
            ctx->pc = 0x3DB4D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3db4d8;
        }
    }
    ctx->pc = 0x3DB500u;
label_3db500:
    // 0x3db500: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x3db500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x3db504: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x3db504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3db508: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DB508u;
    {
        const bool branch_taken_0x3db508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DB50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB508u;
        // 0x3db50c: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db508) {
            ctx->pc = 0x3DB518u;
            goto label_3db518;
        }
    }
    ctx->pc = 0x3DB510u;
label_3db510:
    // 0x3db510: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB510u;
        // 0x3db514: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB518u;
label_3db518:
    // 0x3db518: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x3db518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3db51c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x3db51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x3db520: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3db520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3db524: 0xace4000c  sw          $a0, 0xC($a3)
    ctx->pc = 0x3db524u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 4));
    // 0x3db528: 0xace30010  sw          $v1, 0x10($a3)
    ctx->pc = 0x3db528u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 3));
    // 0x3db52c: 0x8ce30010  lw          $v1, 0x10($a3)
    ctx->pc = 0x3db52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_3db530:
    // 0x3db530: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3db530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3db534: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DB534u;
    {
        const bool branch_taken_0x3db534 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB534u;
        // 0x3db538: 0xace20010  sw          $v0, 0x10($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db534) {
            ctx->pc = 0x3DB544u;
            goto label_3db544;
        }
    }
    ctx->pc = 0x3DB53Cu;
    // 0x3db53c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x3db53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3db540: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x3db540u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_3db544:
    // 0x3db544: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB544u;
        // 0x3db548: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB54Cu;
    // 0x3db54c: 0x0  nop
    ctx->pc = 0x3db54cu;
    // NOP
}
