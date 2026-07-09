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

// Function: FUN_00479318
// Address: 0x479318 - 0x479498
void FUN_00479318_0x479318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00479318_0x479318");
#endif

    switch (ctx->pc) {
        case 0x479430u: goto label_479430;
        case 0x479438u: goto label_479438;
        default: break;
    }

    ctx->pc = 0x479318u;

    // 0x479318: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x479318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47931c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x47931cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479320: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x479320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x479324: 0x2503fff9  addiu       $v1, $t0, -0x7
    ctx->pc = 0x479324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967289));
    // 0x479328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x479328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47932c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x47932cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479330: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x479330u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x479334: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x479334u;
    {
        const bool branch_taken_0x479334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x479338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479334u;
        // 0x479338: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479334) {
            ctx->pc = 0x479484u;
            goto label_479484;
        }
    }
    ctx->pc = 0x47933Cu;
    // 0x47933c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x47933cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x479340: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x479340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x479344: 0x24427960  addiu       $v0, $v0, 0x7960
    ctx->pc = 0x479344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31072));
    // 0x479348: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x479348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47934c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47934cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x479350: 0x800008  jr          $a0
    ctx->pc = 0x479350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x479358u: goto label_479358;
            case 0x479360u: goto label_479360;
            case 0x47939Cu: goto label_47939c;
            case 0x4793B8u: goto label_4793b8;
            case 0x4793F0u: goto label_4793f0;
            case 0x479440u: goto label_479440;
            case 0x479484u: goto label_479484;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479350u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x479358u;
label_479358:
    // 0x479358: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x479358u;
    {
        const bool branch_taken_0x479358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479358u;
        // 0x47935c: 0xace61c40  sw          $a2, 0x1C40($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 7232), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479358) {
            ctx->pc = 0x479484u;
            goto label_479484;
        }
    }
    ctx->pc = 0x479360u;
label_479360:
    // 0x479360: 0x8ce31c44  lw          $v1, 0x1C44($a3)
    ctx->pc = 0x479360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7236)));
    // 0x479364: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x479364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x479368: 0x14620047  bne         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x479368u;
    {
        const bool branch_taken_0x479368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479368u;
        // 0x47936c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479368) {
            ctx->pc = 0x479488u;
            goto label_479488;
        }
    }
    ctx->pc = 0x479370u;
    // 0x479370: 0x8ce21c48  lw          $v0, 0x1C48($a3)
    ctx->pc = 0x479370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7240)));
    // 0x479374: 0x2404f7ff  addiu       $a0, $zero, -0x801
    ctx->pc = 0x479374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x479378: 0x2405feff  addiu       $a1, $zero, -0x101
    ctx->pc = 0x479378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x47937c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x47937cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x479380: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x479380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x479384: 0x1031804  sllv        $v1, $v1, $t0
    ctx->pc = 0x479384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 8) & 0x1F));
    // 0x479388: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x479388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x47938c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x47938cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479390: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x479390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x479394: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x479394u;
    {
        const bool branch_taken_0x479394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479394u;
        // 0x479398: 0xace21c48  sw          $v0, 0x1C48($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 7240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479394) {
            ctx->pc = 0x479484u;
            goto label_479484;
        }
    }
    ctx->pc = 0x47939Cu;
label_47939c:
    // 0x47939c: 0x8ce31c48  lw          $v1, 0x1C48($a3)
    ctx->pc = 0x47939cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7240)));
    // 0x4793a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4793a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4793a4: 0x1021004  sllv        $v0, $v0, $t0
    ctx->pc = 0x4793a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x4793a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4793a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4793ac: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x4793acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x4793b0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x4793B0u;
    {
        const bool branch_taken_0x4793b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4793B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4793B0u;
        // 0x4793b4: 0xace31c48  sw          $v1, 0x1C48($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 7240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4793b0) {
            ctx->pc = 0x479484u;
            goto label_479484;
        }
    }
    ctx->pc = 0x4793B8u;
label_4793b8:
    // 0x4793b8: 0x8ce31c44  lw          $v1, 0x1C44($a3)
    ctx->pc = 0x4793b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7236)));
    // 0x4793bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4793bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4793c0: 0x14620031  bne         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4793C0u;
    {
        const bool branch_taken_0x4793c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4793C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4793C0u;
        // 0x4793c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4793c0) {
            ctx->pc = 0x479488u;
            goto label_479488;
        }
    }
    ctx->pc = 0x4793C8u;
    // 0x4793c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4793c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4793cc: 0x8ce41c48  lw          $a0, 0x1C48($a3)
    ctx->pc = 0x4793ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7240)));
    // 0x4793d0: 0x1031804  sllv        $v1, $v1, $t0
    ctx->pc = 0x4793d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 8) & 0x1F));
    // 0x4793d4: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x4793d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4793d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4793D8u;
    {
        const bool branch_taken_0x4793d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4793DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4793D8u;
        // 0x4793dc: 0x31027  nor         $v0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4793d8) {
            ctx->pc = 0x4793E8u;
            goto label_4793e8;
        }
    }
    ctx->pc = 0x4793E0u;
    // 0x4793e0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4793E0u;
    {
        const bool branch_taken_0x4793e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4793E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4793E0u;
        // 0x4793e4: 0x821024  and         $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4793e0) {
            ctx->pc = 0x47947Cu;
            goto label_47947c;
        }
    }
    ctx->pc = 0x4793E8u;
label_4793e8:
    // 0x4793e8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4793E8u;
    {
        const bool branch_taken_0x4793e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4793ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4793E8u;
        // 0x4793ec: 0x831025  or          $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4793e8) {
            ctx->pc = 0x47947Cu;
            goto label_47947c;
        }
    }
    ctx->pc = 0x4793F0u;
label_4793f0:
    // 0x4793f0: 0x8ce31c44  lw          $v1, 0x1C44($a3)
    ctx->pc = 0x4793f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7236)));
    // 0x4793f4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4793f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4793f8: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4793F8u;
    {
        const bool branch_taken_0x4793f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4793FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4793F8u;
        // 0x4793fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4793f8) {
            ctx->pc = 0x479488u;
            goto label_479488;
        }
    }
    ctx->pc = 0x479400u;
    // 0x479400: 0x8ce31c48  lw          $v1, 0x1C48($a3)
    ctx->pc = 0x479400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7240)));
    // 0x479404: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x479404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x479408: 0x1021004  sllv        $v0, $v0, $t0
    ctx->pc = 0x479408u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x47940c: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x47940cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x479410: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x479410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x479414: 0x90e51ff5  lbu         $a1, 0x1FF5($a3)
    ctx->pc = 0x479414u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 8181)));
    // 0x479418: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x479418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x47941c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x47941cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479420: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x479420u;
    {
        const bool branch_taken_0x479420 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x479424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479420u;
        // 0x479424: 0xace31c48  sw          $v1, 0x1C48($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 7240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479420) {
            ctx->pc = 0x479484u;
            goto label_479484;
        }
    }
    ctx->pc = 0x479428u;
    // 0x479428: 0xc1c533e  jal         func_714CF8
    ctx->pc = 0x479428u;
    SET_GPR_U32(ctx, 31, 0x479430u);
    ctx->pc = 0x47942Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479428u;
    // 0x47942c: 0xa0e01ff5  sb          $zero, 0x1FF5($a3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 7), 8181), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x714CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714CF8u, 0x479428u, 0x479430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479430u;
label_479430:
    // 0x479430: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x479430u;
    SET_GPR_U32(ctx, 31, 0x479438u);
    ctx->pc = 0x479434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479430u;
    // 0x479434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x479430u, 0x479438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479438u;
label_479438:
    // 0x479438: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x479438u;
    {
        const bool branch_taken_0x479438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479438u;
        // 0x47943c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479438) {
            ctx->pc = 0x479488u;
            goto label_479488;
        }
    }
    ctx->pc = 0x479440u;
label_479440:
    // 0x479440: 0x8ce21c48  lw          $v0, 0x1C48($a3)
    ctx->pc = 0x479440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 7240)));
    // 0x479444: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x479444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x479448: 0x1031804  sllv        $v1, $v1, $t0
    ctx->pc = 0x479448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 8) & 0x1F));
    // 0x47944c: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x47944cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x479450: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x479450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x479454: 0x642024  and         $a0, $v1, $a0
    ctx->pc = 0x479454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x479458: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x479458u;
    {
        const bool branch_taken_0x479458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x47945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479458u;
        // 0x47945c: 0xace31c48  sw          $v1, 0x1C48($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 7240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479458) {
            ctx->pc = 0x479480u;
            goto label_479480;
        }
    }
    ctx->pc = 0x479460u;
    // 0x479460: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x479460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x479464: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x479464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x479468: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x479468u;
    {
        const bool branch_taken_0x479468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479468u;
        // 0x47946c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479468) {
            ctx->pc = 0x479484u;
            goto label_479484;
        }
    }
    ctx->pc = 0x479470u;
    // 0x479470: 0x3c02feff  lui         $v0, 0xFEFF
    ctx->pc = 0x479470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65279 << 16));
    // 0x479474: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x479474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x479478: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x479478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_47947c:
    // 0x47947c: 0xace21c48  sw          $v0, 0x1C48($a3)
    ctx->pc = 0x47947cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 7240), GPR_U32(ctx, 2));
label_479480:
    // 0x479480: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x479480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_479484:
    // 0x479484: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x479484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_479488:
    // 0x479488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x479488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47948c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x47948cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x479490: 0x3e00008  jr          $ra
    ctx->pc = 0x479490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479490u;
        // 0x479494: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479498u;
}
