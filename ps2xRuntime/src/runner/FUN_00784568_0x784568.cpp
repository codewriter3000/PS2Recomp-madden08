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

// Function: FUN_00784568
// Address: 0x784568 - 0x784640
void FUN_00784568_0x784568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00784568_0x784568");
#endif

    switch (ctx->pc) {
        case 0x7845a0u: goto label_7845a0;
        default: break;
    }

    ctx->pc = 0x784568u;

    // 0x784568: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x784568u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78456c: 0x11a00032  beqz        $t5, . + 4 + (0x32 << 2)
    ctx->pc = 0x78456Cu;
    {
        const bool branch_taken_0x78456c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x784570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78456Cu;
        // 0x784570: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78456c) {
            ctx->pc = 0x784638u;
            goto label_784638;
        }
    }
    ctx->pc = 0x784574u;
    // 0x784574: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x784574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x784578: 0x8da30000  lw          $v1, 0x0($t5)
    ctx->pc = 0x784578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x78457c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x78457cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x784580: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x784580u;
    {
        const bool branch_taken_0x784580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x784584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784580u;
        // 0x784584: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784580) {
            ctx->pc = 0x78461Cu;
            goto label_78461c;
        }
    }
    ctx->pc = 0x784588u;
    // 0x784588: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x784588u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x78458c: 0x240c000c  addiu       $t4, $zero, 0xC
    ctx->pc = 0x78458cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x784590: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x784590u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x784594: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x784594u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x784598: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x784598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78459c: 0x0  nop
    ctx->pc = 0x78459cu;
    // NOP
label_7845a0:
    // 0x7845a0: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x7845a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7845a4: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x7845a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7845a8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7845A8u;
    {
        const bool branch_taken_0x7845a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7845a8) {
            ctx->pc = 0x7845F4u;
            goto label_7845f4;
        }
    }
    ctx->pc = 0x7845B0u;
    // 0x7845b0: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x7845b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7845b4: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x7845b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7845b8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7845B8u;
    {
        const bool branch_taken_0x7845b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7845b8) {
            ctx->pc = 0x7845F4u;
            goto label_7845f4;
        }
    }
    ctx->pc = 0x7845C0u;
    // 0x7845c0: 0x110b000a  beq         $t0, $t3, . + 4 + (0xA << 2)
    ctx->pc = 0x7845C0u;
    {
        const bool branch_taken_0x7845c0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 11));
        ctx->pc = 0x7845C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7845C0u;
        // 0x7845c4: 0x10c1018  mult        $v0, $t0, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7845c0) {
            ctx->pc = 0x7845ECu;
            goto label_7845ec;
        }
    }
    ctx->pc = 0x7845C8u;
    // 0x7845c8: 0x4d1821  addu        $v1, $v0, $t5
    ctx->pc = 0x7845c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x7845cc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7845ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7845d0: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x7845d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7845d4: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7845D4u;
    {
        const bool branch_taken_0x7845d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7845d4) {
            ctx->pc = 0x7845D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7845D4u;
            // 0x7845d8: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x784610u;
            goto label_784610;
        }
    }
    ctx->pc = 0x7845DCu;
    // 0x7845dc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7845dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7845e0: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7845e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7845e4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7845E4u;
    {
        const bool branch_taken_0x7845e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7845e4) {
            ctx->pc = 0x7845E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7845E4u;
            // 0x7845e8: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x784610u;
            goto label_784610;
        }
    }
    ctx->pc = 0x7845ECu;
label_7845ec:
    // 0x7845ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7845ECu;
    {
        const bool branch_taken_0x7845ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7845F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7845ECu;
        // 0x7845f0: 0x140402d  daddu       $t0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7845ec) {
            ctx->pc = 0x78460Cu;
            goto label_78460c;
        }
    }
    ctx->pc = 0x7845F4u;
label_7845f4:
    // 0x7845f4: 0x5020006  bltzl       $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7845F4u;
    {
        const bool branch_taken_0x7845f4 = (GPR_S32(ctx, 8) < 0);
        if (branch_taken_0x7845f4) {
            ctx->pc = 0x7845F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7845F4u;
            // 0x7845f8: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x784610u;
            goto label_784610;
        }
    }
    ctx->pc = 0x7845FCu;
    // 0x7845fc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7845fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x784600: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x784600u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x784604: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x784604u;
    {
        const bool branch_taken_0x784604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x784608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784604u;
        // 0x784608: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784604) {
            ctx->pc = 0x784620u;
            goto label_784620;
        }
    }
    ctx->pc = 0x78460Cu;
label_78460c:
    // 0x78460c: 0x24c6000c  addiu       $a2, $a2, 0xC
    ctx->pc = 0x78460cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
label_784610:
    // 0x784610: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x784610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x784614: 0x1449ffe2  bne         $v0, $t1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x784614u;
    {
        const bool branch_taken_0x784614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        ctx->pc = 0x784618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784614u;
        // 0x784618: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784614) {
            ctx->pc = 0x7845A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7845a0;
        }
    }
    ctx->pc = 0x78461Cu;
label_78461c:
    // 0x78461c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x78461cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_784620:
    // 0x784620: 0x11020005  beq         $t0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x784620u;
    {
        const bool branch_taken_0x784620 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x784624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784620u;
        // 0x784624: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784620) {
            ctx->pc = 0x784638u;
            goto label_784638;
        }
    }
    ctx->pc = 0x784628u;
    // 0x784628: 0x1031018  mult        $v0, $t0, $v1
    ctx->pc = 0x784628u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78462c: 0x4d1821  addu        $v1, $v0, $t5
    ctx->pc = 0x78462cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x784630: 0x3e00008  jr          $ra
    ctx->pc = 0x784630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784630u;
        // 0x784634: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784638u;
label_784638:
    // 0x784638: 0x3e00008  jr          $ra
    ctx->pc = 0x784638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784638u;
        // 0x78463c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784640u;
}
