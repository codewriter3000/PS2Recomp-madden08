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

// Function: sub_007A49A8
// Address: 0x7a49a8 - 0x7a4a98
void sub_007A49A8_0x7a49a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A49A8_0x7a49a8");
#endif

    ctx->pc = 0x7a49a8u;

    // 0x7a49a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7a49a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7a49ac: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x7a49acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a49b0: 0x2463c5a0  addiu       $v1, $v1, -0x3A60
    ctx->pc = 0x7a49b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952352));
    // 0x7a49b4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7a49b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88C5B4u));
    // 0x7a49b8: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x7a49b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x88C5B0u));
    // 0x7a49bc: 0x443821  addu        $a3, $v0, $a0
    ctx->pc = 0x7a49bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a49c0: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7a49c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a49c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A49C4u;
    {
        const bool branch_taken_0x7a49c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A49C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A49C4u;
        // 0x7a49c8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a49c4) {
            ctx->pc = 0x7A49D8u;
            goto label_7a49d8;
        }
    }
    ctx->pc = 0x7A49CCu;
    // 0x7a49cc: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x7a49ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7a49d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A49D0u;
    {
        const bool branch_taken_0x7a49d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A49D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A49D0u;
        // 0x7a49d4: 0x2548c5a0  addiu       $t0, $t2, -0x3A60 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 4294952352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a49d0) {
            ctx->pc = 0x7A49E0u;
            goto label_7a49e0;
        }
    }
    ctx->pc = 0x7A49D8u;
label_7a49d8:
    // 0x7a49d8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7a49d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a49dc: 0x2548c5a0  addiu       $t0, $t2, -0x3A60
    ctx->pc = 0x7a49dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 4294952352));
label_7a49e0:
    // 0x7a49e0: 0x8d44c5a0  lw          $a0, -0x3A60($t2)
    ctx->pc = 0x7a49e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294952352)));
    // 0x7a49e4: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x7a49e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x7a49e8: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x7a49e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7a49ec: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x7a49ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7a49f0: 0xad070010  sw          $a3, 0x10($t0)
    ctx->pc = 0x7a49f0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 7));
    // 0x7a49f4: 0x493821  addu        $a3, $v0, $t1
    ctx->pc = 0x7a49f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7a49f8: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x7a49f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7a49fc: 0xe3482b  sltu        $t1, $a3, $v1
    ctx->pc = 0x7a49fcu;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7a4a00: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x7a4a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x7a4a04: 0xad07000c  sw          $a3, 0xC($t0)
    ctx->pc = 0x7a4a04u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 7));
    // 0x7a4a08: 0x493821  addu        $a3, $v0, $t1
    ctx->pc = 0x7a4a08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7a4a0c: 0x8d030014  lw          $v1, 0x14($t0)
    ctx->pc = 0x7a4a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x7a4a10: 0xe5482b  sltu        $t1, $a3, $a1
    ctx->pc = 0x7a4a10u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7a4a14: 0xad070008  sw          $a3, 0x8($t0)
    ctx->pc = 0x7a4a14u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 7));
    // 0x7a4a18: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x7a4a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x7a4a1c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7a4a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7a4a20: 0x493821  addu        $a3, $v0, $t1
    ctx->pc = 0x7a4a20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7a4a24: 0xad030014  sw          $v1, 0x14($t0)
    ctx->pc = 0x7a4a24u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 3));
    // 0x7a4a28: 0xad070004  sw          $a3, 0x4($t0)
    ctx->pc = 0x7a4a28u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 7));
    // 0x7a4a2c: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x7a4a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x7a4a30: 0xe6482b  sltu        $t1, $a3, $a2
    ctx->pc = 0x7a4a30u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7a4a34: 0x893821  addu        $a3, $a0, $t1
    ctx->pc = 0x7a4a34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x7a4a38: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x7A4A38u;
    {
        const bool branch_taken_0x7a4a38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A4A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4A38u;
        // 0x7a4a3c: 0xad47c5a0  sw          $a3, -0x3A60($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 4294952352), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4a38) {
            ctx->pc = 0x7A4A8Cu;
            goto label_7a4a8c;
        }
    }
    ctx->pc = 0x7A4A40u;
    // 0x7a4a40: 0x8d020010  lw          $v0, 0x10($t0)
    ctx->pc = 0x7a4a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x7a4a44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a4a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a4a48: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7A4A48u;
    {
        const bool branch_taken_0x7a4a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A4A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4A48u;
        // 0x7a4a4c: 0xad020010  sw          $v0, 0x10($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4a48) {
            ctx->pc = 0x7A4A8Cu;
            goto label_7a4a8c;
        }
    }
    ctx->pc = 0x7A4A50u;
    // 0x7a4a50: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x7a4a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x7a4a54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a4a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a4a58: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7A4A58u;
    {
        const bool branch_taken_0x7a4a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A4A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4A58u;
        // 0x7a4a5c: 0xad02000c  sw          $v0, 0xC($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4a58) {
            ctx->pc = 0x7A4A8Cu;
            goto label_7a4a8c;
        }
    }
    ctx->pc = 0x7A4A60u;
    // 0x7a4a60: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x7a4a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7a4a64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a4a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a4a68: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A4A68u;
    {
        const bool branch_taken_0x7a4a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4A68u;
        // 0x7a4a6c: 0xad020008  sw          $v0, 0x8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4a68) {
            ctx->pc = 0x7A4A8Cu;
            goto label_7a4a8c;
        }
    }
    ctx->pc = 0x7A4A70u;
    // 0x7a4a70: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x7a4a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7a4a74: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a4a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a4a78: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A4A78u;
    {
        const bool branch_taken_0x7a4a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A4A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4A78u;
        // 0x7a4a7c: 0xad020004  sw          $v0, 0x4($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4a78) {
            ctx->pc = 0x7A4A8Cu;
            goto label_7a4a8c;
        }
    }
    ctx->pc = 0x7A4A80u;
    // 0x7a4a80: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x7a4a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7a4a84: 0xad42c5a0  sw          $v0, -0x3A60($t2)
    ctx->pc = 0x7a4a84u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4294952352), GPR_U32(ctx, 2));
    // 0x7a4a88: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7a4a88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a4a8c:
    // 0x7a4a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A4A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A4A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4A8Cu;
        // 0x7a4a90: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A4A94u;
    // 0x7a4a94: 0x0  nop
    ctx->pc = 0x7a4a94u;
    // NOP
}
