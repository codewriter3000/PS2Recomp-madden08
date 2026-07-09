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

// Function: sub_002B9390
// Address: 0x2b9390 - 0x2b9488
void sub_002B9390_0x2b9390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9390_0x2b9390");
#endif

    ctx->pc = 0x2b9390u;

    // 0x2b9390: 0x978303aa  lhu         $v1, 0x3AA($gp)
    ctx->pc = 0x2b9390u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
    // 0x2b9394: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2b9394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2b9398: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2B9398u;
    {
        const bool branch_taken_0x2b9398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9398u;
        // 0x2b939c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9398) {
            ctx->pc = 0x2B93F4u;
            goto label_2b93f4;
        }
    }
    ctx->pc = 0x2B93A0u;
    // 0x2b93a0: 0x28620009  slti        $v0, $v1, 0x9
    ctx->pc = 0x2b93a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2b93a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B93A4u;
    {
        const bool branch_taken_0x2b93a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B93A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B93A4u;
        // 0x2b93a8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b93a4) {
            ctx->pc = 0x2B93BCu;
            goto label_2b93bc;
        }
    }
    ctx->pc = 0x2B93ACu;
    // 0x2b93ac: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B93ACu;
    {
        const bool branch_taken_0x2b93ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B93B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B93ACu;
        // 0x2b93b0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b93ac) {
            ctx->pc = 0x2B93D0u;
            goto label_2b93d0;
        }
    }
    ctx->pc = 0x2B93B4u;
    // 0x2b93b4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2B93B4u;
    {
        const bool branch_taken_0x2b93b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b93b4) {
            ctx->pc = 0x2B947Cu;
            goto label_2b947c;
        }
    }
    ctx->pc = 0x2B93BCu;
label_2b93bc:
    // 0x2b93bc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2b93bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2b93c0: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B93C0u;
    {
        const bool branch_taken_0x2b93c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B93C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B93C0u;
        // 0x2b93c4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b93c0) {
            ctx->pc = 0x2B9418u;
            goto label_2b9418;
        }
    }
    ctx->pc = 0x2B93C8u;
    // 0x2b93c8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2B93C8u;
    {
        const bool branch_taken_0x2b93c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b93c8) {
            ctx->pc = 0x2B947Cu;
            goto label_2b947c;
        }
    }
    ctx->pc = 0x2B93D0u;
label_2b93d0:
    // 0x2b93d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b93d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b93d4: 0x50820028  beql        $a0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2B93D4u;
    {
        const bool branch_taken_0x2b93d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b93d4) {
            ctx->pc = 0x2B93D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B93D4u;
            // 0x2b93d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9478u;
            goto label_2b9478;
        }
    }
    ctx->pc = 0x2B93DCu;
    // 0x2b93dc: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2B93DCu;
    {
        const bool branch_taken_0x2b93dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B93E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B93DCu;
        // 0x2b93e0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b93dc) {
            ctx->pc = 0x2B9478u;
            goto label_2b9478;
        }
    }
    ctx->pc = 0x2B93E4u;
    // 0x2b93e4: 0x14820025  bne         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2B93E4u;
    {
        const bool branch_taken_0x2b93e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B93E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B93E4u;
        // 0x2b93e8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b93e4) {
            ctx->pc = 0x2B947Cu;
            goto label_2b947c;
        }
    }
    ctx->pc = 0x2B93ECu;
    // 0x2b93ec: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2B93ECu;
    {
        const bool branch_taken_0x2b93ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B93F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B93ECu;
        // 0x2b93f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b93ec) {
            ctx->pc = 0x2B9478u;
            goto label_2b9478;
        }
    }
    ctx->pc = 0x2B93F4u;
label_2b93f4:
    // 0x2b93f4: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x2b93f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2b93f8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2B93F8u;
    {
        const bool branch_taken_0x2b93f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B93FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B93F8u;
        // 0x2b93fc: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b93f8) {
            ctx->pc = 0x2B9478u;
            goto label_2b9478;
        }
    }
    ctx->pc = 0x2B9400u;
    // 0x2b9400: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b9400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b9404: 0x24423f80  addiu       $v0, $v0, 0x3F80
    ctx->pc = 0x2b9404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16256));
    // 0x2b9408: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b9408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b940c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b940cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b9410: 0x800008  jr          $a0
    ctx->pc = 0x2B9410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B943Cu: goto label_2b943c;
            case 0x2B9454u: goto label_2b9454;
            case 0x2B945Cu: goto label_2b945c;
            case 0x2B9474u: goto label_2b9474;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9410u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B9418u;
label_2b9418:
    // 0x2b9418: 0x2c820010  sltiu       $v0, $a0, 0x10
    ctx->pc = 0x2b9418u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x2b941c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2B941Cu;
    {
        const bool branch_taken_0x2b941c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B941Cu;
        // 0x2b9420: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b941c) {
            ctx->pc = 0x2B9478u;
            goto label_2b9478;
        }
    }
    ctx->pc = 0x2B9424u;
    // 0x2b9424: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b9424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b9428: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x2b9428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x2b942c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b942cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b9430: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b9430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b9434: 0x800008  jr          $a0
    ctx->pc = 0x2B9434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B943Cu: goto label_2b943c;
            case 0x2B9444u: goto label_2b9444;
            case 0x2B944Cu: goto label_2b944c;
            case 0x2B9454u: goto label_2b9454;
            case 0x2B945Cu: goto label_2b945c;
            case 0x2B9464u: goto label_2b9464;
            case 0x2B946Cu: goto label_2b946c;
            case 0x2B9474u: goto label_2b9474;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9434u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B943Cu;
label_2b943c:
    // 0x2b943c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2B943Cu;
    {
        const bool branch_taken_0x2b943c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B943Cu;
        // 0x2b9440: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b943c) {
            ctx->pc = 0x2B9478u;
            goto label_2b9478;
        }
    }
    ctx->pc = 0x2B9444u;
label_2b9444:
    // 0x2b9444: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2B9444u;
    {
        const bool branch_taken_0x2b9444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9444u;
        // 0x2b9448: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9444) {
            ctx->pc = 0x2B9478u;
            goto label_2b9478;
        }
    }
    ctx->pc = 0x2B944Cu;
label_2b944c:
    // 0x2b944c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B944Cu;
    {
        const bool branch_taken_0x2b944c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B944Cu;
        // 0x2b9450: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b944c) {
            ctx->pc = 0x2B9478u;
            goto label_2b9478;
        }
    }
    ctx->pc = 0x2B9454u;
label_2b9454:
    // 0x2b9454: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B9454u;
    {
        const bool branch_taken_0x2b9454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9454u;
        // 0x2b9458: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9454) {
            ctx->pc = 0x2B9478u;
            goto label_2b9478;
        }
    }
    ctx->pc = 0x2B945Cu;
label_2b945c:
    // 0x2b945c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B945Cu;
    {
        const bool branch_taken_0x2b945c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B945Cu;
        // 0x2b9460: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b945c) {
            ctx->pc = 0x2B9478u;
            goto label_2b9478;
        }
    }
    ctx->pc = 0x2B9464u;
label_2b9464:
    // 0x2b9464: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B9464u;
    {
        const bool branch_taken_0x2b9464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9464u;
        // 0x2b9468: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9464) {
            ctx->pc = 0x2B9478u;
            goto label_2b9478;
        }
    }
    ctx->pc = 0x2B946Cu;
label_2b946c:
    // 0x2b946c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B946Cu;
    {
        const bool branch_taken_0x2b946c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B946Cu;
        // 0x2b9470: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b946c) {
            ctx->pc = 0x2B9478u;
            goto label_2b9478;
        }
    }
    ctx->pc = 0x2B9474u;
label_2b9474:
    // 0x2b9474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b9474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b9478:
    // 0x2b9478: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2b9478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2b947c:
    // 0x2b947c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B947Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B947Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9484u;
    // 0x2b9484: 0x0  nop
    ctx->pc = 0x2b9484u;
    // NOP
}
