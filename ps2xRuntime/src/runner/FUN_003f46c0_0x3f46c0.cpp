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

// Function: FUN_003f46c0
// Address: 0x3f46c0 - 0x3f4760
void FUN_003f46c0_0x3f46c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f46c0_0x3f46c0");
#endif

    switch (ctx->pc) {
        case 0x3f4718u: goto label_3f4718;
        default: break;
    }

    ctx->pc = 0x3f46c0u;

    // 0x3f46c0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x3f46c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f46c4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3f46c4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f46c8: 0x9102018d  lbu         $v0, 0x18D($t0)
    ctx->pc = 0x3f46c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 397)));
    // 0x3f46cc: 0x250c018d  addiu       $t4, $t0, 0x18D
    ctx->pc = 0x3f46ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 8), 397));
    // 0x3f46d0: 0x9103018f  lbu         $v1, 0x18F($t0)
    ctx->pc = 0x3f46d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 399)));
    // 0x3f46d4: 0x8d040010  lw          $a0, 0x10($t0)
    ctx->pc = 0x3f46d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x3f46d8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x3f46d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x3f46dc: 0x2469ffff  addiu       $t1, $v1, -0x1
    ctx->pc = 0x3f46dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3f46e0: 0x1120001c  beqz        $t1, . + 4 + (0x1C << 2)
    ctx->pc = 0x3F46E0u;
    {
        const bool branch_taken_0x3f46e0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F46E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F46E0u;
        // 0x3f46e4: 0x823821  addu        $a3, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f46e0) {
            ctx->pc = 0x3F4754u;
            goto label_3f4754;
        }
    }
    ctx->pc = 0x3F46E8u;
    // 0x3f46e8: 0x90ea0000  lbu         $t2, 0x0($a3)
    ctx->pc = 0x3f46e8u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3f46ec: 0x240400e4  addiu       $a0, $zero, 0xE4
    ctx->pc = 0x3f46ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    // 0x3f46f0: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x3f46f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x3f46f4: 0x1442018  mult        $a0, $t2, $a0
    ctx->pc = 0x3f46f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3f46f8: 0x60682d  daddu       $t5, $v1, $zero
    ctx->pc = 0x3f46f8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f46fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3f46fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3f4700: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x3f4700u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3f4704: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x3f4704u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3f4708: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F4708u;
    {
        const bool branch_taken_0x3f4708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f4708) {
            ctx->pc = 0x3F470Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F4708u;
            // 0x3f470c: 0x90e20001  lbu         $v0, 0x1($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F4718u;
            goto label_3f4718;
        }
    }
    ctx->pc = 0x3F4710u;
    // 0x3f4710: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3F4710u;
    {
        const bool branch_taken_0x3f4710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4710u;
        // 0x3f4714: 0xa0ca0001  sb          $t2, 0x1($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4710) {
            ctx->pc = 0x3F4754u;
            goto label_3f4754;
        }
    }
    ctx->pc = 0x3F4718u;
label_3f4718:
    // 0x3f4718: 0x24ec0001  addiu       $t4, $a3, 0x1
    ctx->pc = 0x3f4718u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3f471c: 0x8d030010  lw          $v1, 0x10($t0)
    ctx->pc = 0x3f471cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x3f4720: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x3f4720u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x3f4724: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x3f4724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x3f4728: 0x1169000a  beq         $t3, $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x3F4728u;
    {
        const bool branch_taken_0x3f4728 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 9));
        ctx->pc = 0x3F472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4728u;
        // 0x3f472c: 0x623821  addu        $a3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4728) {
            ctx->pc = 0x3F4754u;
            goto label_3f4754;
        }
    }
    ctx->pc = 0x3F4730u;
    // 0x3f4730: 0x90e40000  lbu         $a0, 0x0($a3)
    ctx->pc = 0x3f4730u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3f4734: 0x240200e4  addiu       $v0, $zero, 0xE4
    ctx->pc = 0x3f4734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    // 0x3f4738: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x3f4738u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f473c: 0x6d1021  addu        $v0, $v1, $t5
    ctx->pc = 0x3f473cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x3f4740: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x3f4740u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3f4744: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x3f4744u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3f4748: 0x5060fff3  beql        $v1, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x3F4748u;
    {
        const bool branch_taken_0x3f4748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f4748) {
            ctx->pc = 0x3F474Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F4748u;
            // 0x3f474c: 0x90e20001  lbu         $v0, 0x1($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F4718u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f4718;
        }
    }
    ctx->pc = 0x3F4750u;
    // 0x3f4750: 0xa0c40001  sb          $a0, 0x1($a2)
    ctx->pc = 0x3f4750u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 4));
label_3f4754:
    // 0x3f4754: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x3f4754u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3f4758: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4758u;
        // 0x3f475c: 0xa1820000  sb          $v0, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4760u;
}
