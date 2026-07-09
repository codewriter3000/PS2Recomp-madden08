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

// Function: sub_008172F0
// Address: 0x8172f0 - 0x8173b0
void sub_008172F0_0x8172f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008172F0_0x8172f0");
#endif

    switch (ctx->pc) {
        case 0x817330u: goto label_817330;
        default: break;
    }

    ctx->pc = 0x8172f0u;

    // 0x8172f0: 0x8c86001c  lw          $a2, 0x1C($a0)
    ctx->pc = 0x8172f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x8172f4: 0x10c00027  beqz        $a2, . + 4 + (0x27 << 2)
    ctx->pc = 0x8172F4u;
    {
        const bool branch_taken_0x8172f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x8172F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8172F4u;
        // 0x8172f8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8172f4) {
            ctx->pc = 0x817394u;
            goto label_817394;
        }
    }
    ctx->pc = 0x8172FCu;
    // 0x8172fc: 0x8ca50024  lw          $a1, 0x24($a1)
    ctx->pc = 0x8172fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x817300: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x817300u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817304: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x817304u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x817308: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x817308u;
    {
        const bool branch_taken_0x817308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817308u;
        // 0x81730c: 0xa0582d  daddu       $t3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817308) {
            ctx->pc = 0x81738Cu;
            goto label_81738c;
        }
    }
    ctx->pc = 0x817310u;
    // 0x817310: 0x8ccd0004  lw          $t5, 0x4($a2)
    ctx->pc = 0x817310u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x817314: 0x3c09bdff  lui         $t1, 0xBDFF
    ctx->pc = 0x817314u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)48639 << 16));
    // 0x817318: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x817318u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x81731c: 0x8c860024  lw          $a2, 0x24($a0)
    ctx->pc = 0x81731cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x817320: 0x240c0018  addiu       $t4, $zero, 0x18
    ctx->pc = 0x817320u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x817324: 0x3529fef9  ori         $t1, $t1, 0xFEF9
    ctx->pc = 0x817324u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65273);
    // 0x817328: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x817328u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x81732c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x81732cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_817330:
    // 0x817330: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x817330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x817334: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x817334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x817338: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x817338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x81733c: 0x6c1018  mult        $v0, $v1, $t4
    ctx->pc = 0x81733cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x817340: 0x4d1821  addu        $v1, $v0, $t5
    ctx->pc = 0x817340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x817344: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x817344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x817348: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x817348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x81734c: 0xc21824  and         $v1, $a2, $v0
    ctx->pc = 0x81734cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x817350: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x817350u;
    {
        const bool branch_taken_0x817350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x817350) {
            ctx->pc = 0x817354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x817350u;
            // 0x817354: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x817374u;
            goto label_817374;
        }
    }
    ctx->pc = 0x817358u;
    // 0x817358: 0x50c80006  beql        $a2, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x817358u;
    {
        const bool branch_taken_0x817358 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        if (branch_taken_0x817358) {
            ctx->pc = 0x81735Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x817358u;
            // 0x81735c: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x817374u;
            goto label_817374;
        }
    }
    ctx->pc = 0x817360u;
    // 0x817360: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x817360u;
    {
        const bool branch_taken_0x817360 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x817364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817360u;
        // 0x817364: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817360) {
            ctx->pc = 0x817378u;
            goto label_817378;
        }
    }
    ctx->pc = 0x817368u;
    // 0x817368: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x817368u;
    {
        const bool branch_taken_0x817368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x817368) {
            ctx->pc = 0x81736Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x817368u;
            // 0x81736c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81737Cu;
            goto label_81737c;
        }
    }
    ctx->pc = 0x817370u;
    // 0x817370: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x817370u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_817374:
    // 0x817374: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x817374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_817378:
    // 0x817378: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x817378u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_81737c:
    // 0x81737c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x81737cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x817380: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x817380u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x817384: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x817384u;
    {
        const bool branch_taken_0x817384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x817384) {
            ctx->pc = 0x817388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x817384u;
            // 0x817388: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x817330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_817330;
        }
    }
    ctx->pc = 0x81738Cu;
label_81738c:
    // 0x81738c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x81738Cu;
    {
        const bool branch_taken_0x81738c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x817390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81738Cu;
        // 0x817390: 0xa1040  sll         $v0, $t2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81738c) {
            ctx->pc = 0x8173A0u;
            goto label_8173a0;
        }
    }
    ctx->pc = 0x817394u;
label_817394:
    // 0x817394: 0x8ca30024  lw          $v1, 0x24($a1)
    ctx->pc = 0x817394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x817398: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x817398u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x81739c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x81739cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_8173a0:
    // 0x8173a0: 0x244a0001  addiu       $t2, $v0, 0x1
    ctx->pc = 0x8173a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8173a4: 0x3e00008  jr          $ra
    ctx->pc = 0x8173A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8173A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8173A4u;
        // 0x8173a8: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8173A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8173ACu;
    // 0x8173ac: 0x0  nop
    ctx->pc = 0x8173acu;
    // NOP
}
