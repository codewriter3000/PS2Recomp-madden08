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

// Function: FUN_001fe7e8
// Address: 0x1fe7e8 - 0x1fe878
void FUN_001fe7e8_0x1fe7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fe7e8_0x1fe7e8");
#endif

    ctx->pc = 0x1fe7e8u;

    // 0x1fe7e8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1fe7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1fe7ec: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1fe7ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1fe7f0: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FE7F0u;
    {
        const bool branch_taken_0x1fe7f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE7F0u;
        // 0x1fe7f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe7f0) {
            ctx->pc = 0x1FE868u;
            goto label_1fe868;
        }
    }
    ctx->pc = 0x1FE7F8u;
    // 0x1fe7f8: 0x24a3ffdf  addiu       $v1, $a1, -0x21
    ctx->pc = 0x1fe7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967263));
    // 0x1fe7fc: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x1fe7fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1fe800: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1FE800u;
    {
        const bool branch_taken_0x1fe800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE800u;
        // 0x1fe804: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe800) {
            ctx->pc = 0x1FE868u;
            goto label_1fe868;
        }
    }
    ctx->pc = 0x1FE808u;
    // 0x1fe808: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fe808u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fe80c: 0x24423e60  addiu       $v0, $v0, 0x3E60
    ctx->pc = 0x1fe80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15968));
    // 0x1fe810: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fe810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fe814: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fe814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fe818: 0x800008  jr          $a0
    ctx->pc = 0x1FE818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FE820u: goto label_1fe820;
            case 0x1FE82Cu: goto label_1fe82c;
            case 0x1FE83Cu: goto label_1fe83c;
            case 0x1FE84Cu: goto label_1fe84c;
            case 0x1FE85Cu: goto label_1fe85c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE818u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FE820u;
label_1fe820:
    // 0x1fe820: 0x8ce2005c  lw          $v0, 0x5C($a3)
    ctx->pc = 0x1fe820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 92)));
    // 0x1fe824: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1FE824u;
    {
        const bool branch_taken_0x1fe824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE824u;
        // 0x1fe828: 0x2844ffec  slti        $a0, $v0, -0x14 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967276) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe824) {
            ctx->pc = 0x1FE868u;
            goto label_1fe868;
        }
    }
    ctx->pc = 0x1FE82Cu;
label_1fe82c:
    // 0x1fe82c: 0x8ce2005c  lw          $v0, 0x5C($a3)
    ctx->pc = 0x1fe82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 92)));
    // 0x1fe830: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x1fe830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x1fe834: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FE834u;
    {
        const bool branch_taken_0x1fe834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE834u;
        // 0x1fe838: 0x2c44000a  sltiu       $a0, $v0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe834) {
            ctx->pc = 0x1FE868u;
            goto label_1fe868;
        }
    }
    ctx->pc = 0x1FE83Cu;
label_1fe83c:
    // 0x1fe83c: 0x8ce2005c  lw          $v0, 0x5C($a3)
    ctx->pc = 0x1fe83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 92)));
    // 0x1fe840: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x1fe840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x1fe844: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1FE844u;
    {
        const bool branch_taken_0x1fe844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE844u;
        // 0x1fe848: 0x2c440015  sltiu       $a0, $v0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe844) {
            ctx->pc = 0x1FE868u;
            goto label_1fe868;
        }
    }
    ctx->pc = 0x1FE84Cu;
label_1fe84c:
    // 0x1fe84c: 0x8ce2005c  lw          $v0, 0x5C($a3)
    ctx->pc = 0x1fe84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 92)));
    // 0x1fe850: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x1fe850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x1fe854: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE854u;
    {
        const bool branch_taken_0x1fe854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE854u;
        // 0x1fe858: 0x2c44000a  sltiu       $a0, $v0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe854) {
            ctx->pc = 0x1FE868u;
            goto label_1fe868;
        }
    }
    ctx->pc = 0x1FE85Cu;
label_1fe85c:
    // 0x1fe85c: 0x8ce2005c  lw          $v0, 0x5C($a3)
    ctx->pc = 0x1fe85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 92)));
    // 0x1fe860: 0x28420015  slti        $v0, $v0, 0x15
    ctx->pc = 0x1fe860u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1fe864: 0x38440001  xori        $a0, $v0, 0x1
    ctx->pc = 0x1fe864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1fe868:
    // 0x1fe868: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FE868u;
    {
        const bool branch_taken_0x1fe868 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe868) {
            ctx->pc = 0x1FE86Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE868u;
            // 0x1fe86c: 0xa1040000  sb          $a0, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE870u;
            goto label_1fe870;
        }
    }
    ctx->pc = 0x1FE870u;
label_1fe870:
    // 0x1fe870: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE870u;
        // 0x1fe874: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE878u;
}
