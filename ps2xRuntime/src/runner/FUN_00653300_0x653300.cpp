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

// Function: FUN_00653300
// Address: 0x653300 - 0x6533d0
void FUN_00653300_0x653300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00653300_0x653300");
#endif

    switch (ctx->pc) {
        case 0x653360u: goto label_653360;
        case 0x653374u: goto label_653374;
        default: break;
    }

    ctx->pc = 0x653300u;

    // 0x653300: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x653300u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653304: 0x8f83a0b0  lw          $v1, -0x5F50($gp)
    ctx->pc = 0x653304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942896)));
    // 0x653308: 0xb1080  sll         $v0, $t3, 2
    ctx->pc = 0x653308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x65330c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x65330cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x653310: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x653310u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x653314: 0x11000029  beqz        $t0, . + 4 + (0x29 << 2)
    ctx->pc = 0x653314u;
    {
        const bool branch_taken_0x653314 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x653318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653314u;
        // 0x653318: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653314) {
            ctx->pc = 0x6533BCu;
            goto label_6533bc;
        }
    }
    ctx->pc = 0x65331Cu;
    // 0x65331c: 0x95020002  lhu         $v0, 0x2($t0)
    ctx->pc = 0x65331cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x653320: 0x544b0027  bnel        $v0, $t3, . + 4 + (0x27 << 2)
    ctx->pc = 0x653320u;
    {
        const bool branch_taken_0x653320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x653320) {
            ctx->pc = 0x653324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653320u;
            // 0x653324: 0x95030002  lhu         $v1, 0x2($t0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6533C0u;
            goto label_6533c0;
        }
    }
    ctx->pc = 0x653328u;
    // 0x653328: 0x25020023  addiu       $v0, $t0, 0x23
    ctx->pc = 0x653328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 35));
    // 0x65332c: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x65332cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x653330: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x653330u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x653334: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x653334u;
    {
        const bool branch_taken_0x653334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x653338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653334u;
        // 0x653338: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653334) {
            ctx->pc = 0x653374u;
            goto label_653374;
        }
    }
    ctx->pc = 0x65333Cu;
    // 0x65333c: 0x95020004  lhu         $v0, 0x4($t0)
    ctx->pc = 0x65333cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x653340: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x653340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653344: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x653344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x653348: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x653348u;
    {
        const bool branch_taken_0x653348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x653348) {
            ctx->pc = 0x65334Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653348u;
            // 0x65334c: 0x1251021  addu        $v0, $t1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653360u;
            goto label_653360;
        }
    }
    ctx->pc = 0x653350u;
    // 0x653350: 0x50c0001b  beql        $a2, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x653350u;
    {
        const bool branch_taken_0x653350 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x653350) {
            ctx->pc = 0x653354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653350u;
            // 0x653354: 0x95030002  lhu         $v1, 0x2($t0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6533C0u;
            goto label_6533c0;
        }
    }
    ctx->pc = 0x653358u;
    // 0x653358: 0x1251021  addu        $v0, $t1, $a1
    ctx->pc = 0x653358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x65335c: 0x0  nop
    ctx->pc = 0x65335cu;
    // NOP
label_653360:
    // 0x653360: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x653360u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x653364: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x653364u;
    {
        const bool branch_taken_0x653364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x653368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653364u;
        // 0x653368: 0x871824  and         $v1, $a0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653364) {
            ctx->pc = 0x653374u;
            goto label_653374;
        }
    }
    ctx->pc = 0x65336Cu;
    // 0x65336c: 0x25420001  addiu       $v0, $t2, 0x1
    ctx->pc = 0x65336cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x653370: 0x43500b  movn        $t2, $v0, $v1
    ctx->pc = 0x653370u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 2));
label_653374:
    // 0x653374: 0x25080044  addiu       $t0, $t0, 0x44
    ctx->pc = 0x653374u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 68));
    // 0x653378: 0x51000011  beql        $t0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x653378u;
    {
        const bool branch_taken_0x653378 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x653378) {
            ctx->pc = 0x65337Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653378u;
            // 0x65337c: 0x95030002  lhu         $v1, 0x2($t0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6533C0u;
            goto label_6533c0;
        }
    }
    ctx->pc = 0x653380u;
    // 0x653380: 0x95020002  lhu         $v0, 0x2($t0)
    ctx->pc = 0x653380u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x653384: 0x544b000e  bnel        $v0, $t3, . + 4 + (0xE << 2)
    ctx->pc = 0x653384u;
    {
        const bool branch_taken_0x653384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x653384) {
            ctx->pc = 0x653388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x653384u;
            // 0x653388: 0x95030002  lhu         $v1, 0x2($t0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6533C0u;
            goto label_6533c0;
        }
    }
    ctx->pc = 0x65338Cu;
    // 0x65338c: 0x25020023  addiu       $v0, $t0, 0x23
    ctx->pc = 0x65338cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 35));
    // 0x653390: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x653390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x653394: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x653394u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x653398: 0x1060fff6  beqz        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x653398u;
    {
        const bool branch_taken_0x653398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653398u;
        // 0x65339c: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653398) {
            ctx->pc = 0x653374u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_653374;
        }
    }
    ctx->pc = 0x6533A0u;
    // 0x6533a0: 0x95020004  lhu         $v0, 0x4($t0)
    ctx->pc = 0x6533a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6533a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6533a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6533a8: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x6533a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x6533ac: 0x5040ffec  beql        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6533ACu;
    {
        const bool branch_taken_0x6533ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6533ac) {
            ctx->pc = 0x6533B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6533ACu;
            // 0x6533b0: 0x1251021  addu        $v0, $t1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_653360;
        }
    }
    ctx->pc = 0x6533B4u;
    // 0x6533b4: 0x5546ffea  bnel        $t2, $a2, . + 4 + (-0x16 << 2)
    ctx->pc = 0x6533B4u;
    {
        const bool branch_taken_0x6533b4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 6));
        if (branch_taken_0x6533b4) {
            ctx->pc = 0x6533B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6533B4u;
            // 0x6533b8: 0x1251021  addu        $v0, $t1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x653360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_653360;
        }
    }
    ctx->pc = 0x6533BCu;
label_6533bc:
    // 0x6533bc: 0x95030002  lhu         $v1, 0x2($t0)
    ctx->pc = 0x6533bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
label_6533c0:
    // 0x6533c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6533c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6533c4: 0x6b1826  xor         $v1, $v1, $t3
    ctx->pc = 0x6533c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 11));
    // 0x6533c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6533C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6533CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6533C8u;
        // 0x6533cc: 0x103100a  movz        $v0, $t0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6533C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6533D0u;
}
