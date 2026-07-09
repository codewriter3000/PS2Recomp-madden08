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

// Function: sub_00794868
// Address: 0x794868 - 0x794958
void sub_00794868_0x794868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00794868_0x794868");
#endif

    ctx->pc = 0x794868u;

    // 0x794868: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x794868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x79486c: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x79486cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794870: 0x246307c8  addiu       $v1, $v1, 0x7C8
    ctx->pc = 0x794870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1992));
    // 0x794874: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x794874u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9507DCu));
    // 0x794878: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x794878u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9507D8u));
    // 0x79487c: 0x443821  addu        $a3, $v0, $a0
    ctx->pc = 0x79487cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x794880: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x794880u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x794884: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x794884u;
    {
        const bool branch_taken_0x794884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x794888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794884u;
        // 0x794888: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794884) {
            ctx->pc = 0x794898u;
            goto label_794898;
        }
    }
    ctx->pc = 0x79488Cu;
    // 0x79488c: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x79488cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x794890: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x794890u;
    {
        const bool branch_taken_0x794890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x794894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794890u;
        // 0x794894: 0x254807c8  addiu       $t0, $t2, 0x7C8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 1992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794890) {
            ctx->pc = 0x7948A0u;
            goto label_7948a0;
        }
    }
    ctx->pc = 0x794898u;
label_794898:
    // 0x794898: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x794898u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79489c: 0x254807c8  addiu       $t0, $t2, 0x7C8
    ctx->pc = 0x79489cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 1992));
label_7948a0:
    // 0x7948a0: 0x8d4407c8  lw          $a0, 0x7C8($t2)
    ctx->pc = 0x7948a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 1992)));
    // 0x7948a4: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x7948a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x7948a8: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x7948a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7948ac: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x7948acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7948b0: 0xad070010  sw          $a3, 0x10($t0)
    ctx->pc = 0x7948b0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 7));
    // 0x7948b4: 0x493821  addu        $a3, $v0, $t1
    ctx->pc = 0x7948b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7948b8: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x7948b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7948bc: 0xe3482b  sltu        $t1, $a3, $v1
    ctx->pc = 0x7948bcu;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7948c0: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x7948c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x7948c4: 0xad07000c  sw          $a3, 0xC($t0)
    ctx->pc = 0x7948c4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 7));
    // 0x7948c8: 0x493821  addu        $a3, $v0, $t1
    ctx->pc = 0x7948c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7948cc: 0x8d030014  lw          $v1, 0x14($t0)
    ctx->pc = 0x7948ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x7948d0: 0xe5482b  sltu        $t1, $a3, $a1
    ctx->pc = 0x7948d0u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7948d4: 0xad070008  sw          $a3, 0x8($t0)
    ctx->pc = 0x7948d4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 7));
    // 0x7948d8: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x7948d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x7948dc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7948dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7948e0: 0x493821  addu        $a3, $v0, $t1
    ctx->pc = 0x7948e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7948e4: 0xad030014  sw          $v1, 0x14($t0)
    ctx->pc = 0x7948e4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 3));
    // 0x7948e8: 0xad070004  sw          $a3, 0x4($t0)
    ctx->pc = 0x7948e8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 7));
    // 0x7948ec: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x7948ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x7948f0: 0xe6482b  sltu        $t1, $a3, $a2
    ctx->pc = 0x7948f0u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7948f4: 0x893821  addu        $a3, $a0, $t1
    ctx->pc = 0x7948f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x7948f8: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x7948F8u;
    {
        const bool branch_taken_0x7948f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7948FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7948F8u;
        // 0x7948fc: 0xad4707c8  sw          $a3, 0x7C8($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 1992), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7948f8) {
            ctx->pc = 0x79494Cu;
            goto label_79494c;
        }
    }
    ctx->pc = 0x794900u;
    // 0x794900: 0x8d020010  lw          $v0, 0x10($t0)
    ctx->pc = 0x794900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x794904: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x794904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x794908: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x794908u;
    {
        const bool branch_taken_0x794908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794908u;
        // 0x79490c: 0xad020010  sw          $v0, 0x10($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794908) {
            ctx->pc = 0x79494Cu;
            goto label_79494c;
        }
    }
    ctx->pc = 0x794910u;
    // 0x794910: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x794910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x794914: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x794914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x794918: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x794918u;
    {
        const bool branch_taken_0x794918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794918u;
        // 0x79491c: 0xad02000c  sw          $v0, 0xC($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794918) {
            ctx->pc = 0x79494Cu;
            goto label_79494c;
        }
    }
    ctx->pc = 0x794920u;
    // 0x794920: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x794920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x794924: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x794924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x794928: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x794928u;
    {
        const bool branch_taken_0x794928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794928u;
        // 0x79492c: 0xad020008  sw          $v0, 0x8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794928) {
            ctx->pc = 0x79494Cu;
            goto label_79494c;
        }
    }
    ctx->pc = 0x794930u;
    // 0x794930: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x794930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x794934: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x794934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x794938: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x794938u;
    {
        const bool branch_taken_0x794938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794938u;
        // 0x79493c: 0xad020004  sw          $v0, 0x4($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794938) {
            ctx->pc = 0x79494Cu;
            goto label_79494c;
        }
    }
    ctx->pc = 0x794940u;
    // 0x794940: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x794940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x794944: 0xad4207c8  sw          $v0, 0x7C8($t2)
    ctx->pc = 0x794944u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 1992), GPR_U32(ctx, 2));
    // 0x794948: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x794948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79494c:
    // 0x79494c: 0x3e00008  jr          $ra
    ctx->pc = 0x79494Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79494Cu;
        // 0x794950: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79494Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794954u;
    // 0x794954: 0x0  nop
    ctx->pc = 0x794954u;
    // NOP
}
