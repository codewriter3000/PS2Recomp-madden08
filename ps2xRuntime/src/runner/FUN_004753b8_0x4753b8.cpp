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

// Function: FUN_004753b8
// Address: 0x4753b8 - 0x475980
void FUN_004753b8_0x4753b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004753b8_0x4753b8");
#endif

    switch (ctx->pc) {
        case 0x4753d8u: goto label_4753d8;
        case 0x4753f8u: goto label_4753f8;
        case 0x475424u: goto label_475424;
        case 0x475484u: goto label_475484;
        case 0x47548cu: goto label_47548c;
        case 0x4754c0u: goto label_4754c0;
        case 0x4754f0u: goto label_4754f0;
        case 0x4754fcu: goto label_4754fc;
        case 0x475514u: goto label_475514;
        case 0x475530u: goto label_475530;
        case 0x47559cu: goto label_47559c;
        case 0x4755a8u: goto label_4755a8;
        case 0x4755c0u: goto label_4755c0;
        case 0x4755dcu: goto label_4755dc;
        case 0x475648u: goto label_475648;
        case 0x475654u: goto label_475654;
        case 0x47566cu: goto label_47566c;
        case 0x475688u: goto label_475688;
        case 0x4756f4u: goto label_4756f4;
        case 0x475700u: goto label_475700;
        case 0x475718u: goto label_475718;
        case 0x475734u: goto label_475734;
        case 0x4757a0u: goto label_4757a0;
        case 0x4757acu: goto label_4757ac;
        case 0x4757c4u: goto label_4757c4;
        case 0x4757e0u: goto label_4757e0;
        case 0x475844u: goto label_475844;
        case 0x475850u: goto label_475850;
        case 0x475874u: goto label_475874;
        case 0x475880u: goto label_475880;
        case 0x4758a4u: goto label_4758a4;
        case 0x4758b0u: goto label_4758b0;
        case 0x4758d4u: goto label_4758d4;
        case 0x4758e0u: goto label_4758e0;
        case 0x475904u: goto label_475904;
        case 0x475910u: goto label_475910;
        case 0x475934u: goto label_475934;
        case 0x475940u: goto label_475940;
        case 0x475964u: goto label_475964;
        default: break;
    }

    ctx->pc = 0x4753b8u;

    // 0x4753b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4753b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4753bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4753bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4753c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4753c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4753c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4753c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4753c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4753c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4753cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4753ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4753d0: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x4753D0u;
    SET_GPR_U32(ctx, 31, 0x4753D8u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x4753D0u, 0x4753D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4753D8u;
label_4753d8:
    // 0x4753d8: 0x14400163  bnez        $v0, . + 4 + (0x163 << 2)
    ctx->pc = 0x4753D8u;
    {
        const bool branch_taken_0x4753d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4753DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4753D8u;
        // 0x4753dc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4753d8) {
            ctx->pc = 0x475968u;
            goto label_475968;
        }
    }
    ctx->pc = 0x4753E0u;
    // 0x4753e0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4753e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4753e4: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4753e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x4753e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4753E8u;
    {
        const bool branch_taken_0x4753e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4753ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4753E8u;
        // 0x4753ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4753e8) {
            ctx->pc = 0x475400u;
            goto label_475400;
        }
    }
    ctx->pc = 0x4753F0u;
    // 0x4753f0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4753F0u;
    SET_GPR_U32(ctx, 31, 0x4753F8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4753F0u, 0x4753F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4753F8u;
label_4753f8:
    // 0x4753f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4753F8u;
    {
        const bool branch_taken_0x4753f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4753FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4753F8u;
        // 0x4753fc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4753f8) {
            ctx->pc = 0x475404u;
            goto label_475404;
        }
    }
    ctx->pc = 0x475400u;
label_475400:
    // 0x475400: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x475400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_475404:
    // 0x475404: 0x14400158  bnez        $v0, . + 4 + (0x158 << 2)
    ctx->pc = 0x475404u;
    {
        const bool branch_taken_0x475404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475404u;
        // 0x475408: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475404) {
            ctx->pc = 0x475968u;
            goto label_475968;
        }
    }
    ctx->pc = 0x47540Cu;
    // 0x47540c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x47540cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x475410: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x475410u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x475414: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x475414u;
    {
        const bool branch_taken_0x475414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x475418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475414u;
        // 0x475418: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475414) {
            ctx->pc = 0x47542Cu;
            goto label_47542c;
        }
    }
    ctx->pc = 0x47541Cu;
    // 0x47541c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x47541Cu;
    SET_GPR_U32(ctx, 31, 0x475424u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x47541Cu, 0x475424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475424u;
label_475424:
    // 0x475424: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x475424u;
    {
        const bool branch_taken_0x475424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x475428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475424u;
        // 0x475428: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x475424) {
            ctx->pc = 0x475430u;
            goto label_475430;
        }
    }
    ctx->pc = 0x47542Cu;
label_47542c:
    // 0x47542c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x47542cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_475430:
    // 0x475430: 0x1440014d  bnez        $v0, . + 4 + (0x14D << 2)
    ctx->pc = 0x475430u;
    {
        const bool branch_taken_0x475430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475430u;
        // 0x475434: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475430) {
            ctx->pc = 0x475968u;
            goto label_475968;
        }
    }
    ctx->pc = 0x475438u;
    // 0x475438: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x475438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x47543c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x47543cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x475440: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x475440u;
    {
        const bool branch_taken_0x475440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x475444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475440u;
        // 0x475444: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475440) {
            ctx->pc = 0x475454u;
            goto label_475454;
        }
    }
    ctx->pc = 0x475448u;
    // 0x475448: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x475448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x47544c: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x47544cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x475450: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x475450u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_475454:
    // 0x475454: 0x14600144  bnez        $v1, . + 4 + (0x144 << 2)
    ctx->pc = 0x475454u;
    {
        const bool branch_taken_0x475454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x475458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475454u;
        // 0x475458: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475454) {
            ctx->pc = 0x475968u;
            goto label_475968;
        }
    }
    ctx->pc = 0x47545Cu;
    // 0x47545c: 0x27a80008  addiu       $t0, $sp, 0x8
    ctx->pc = 0x47545cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x475460: 0x27a9000c  addiu       $t1, $sp, 0xC
    ctx->pc = 0x475460u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x475464: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x475464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x475468: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x475468u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x47546c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x47546cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475470: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x475470u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475474: 0x24a573b8  addiu       $a1, $a1, 0x73B8
    ctx->pc = 0x475474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29624));
    // 0x475478: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x475478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47547c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x47547Cu;
    SET_GPR_U32(ctx, 31, 0x475484u);
    ctx->pc = 0x475480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47547Cu;
    // 0x475480: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x47547Cu, 0x475484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475484u;
label_475484:
    // 0x475484: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x475484u;
    SET_GPR_U32(ctx, 31, 0x47548Cu);
    ctx->pc = 0x475488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475484u;
    // 0x475488: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x475484u, 0x47548Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47548Cu;
label_47548c:
    // 0x47548c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47548cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475490: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x475490u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x475494: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x475494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x475498: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x475498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x47549c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47549Cu;
    {
        const bool branch_taken_0x47549c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4754A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47549Cu;
        // 0x4754a0: 0xf0102a  slt         $v0, $a3, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47549c) {
            ctx->pc = 0x4754C0u;
            goto label_4754c0;
        }
    }
    ctx->pc = 0x4754A4u;
    // 0x4754a4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4754A4u;
    {
        const bool branch_taken_0x4754a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4754a4) {
            ctx->pc = 0x4754A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4754A4u;
            // 0x4754a8: 0x8fa7000c  lw          $a3, 0xC($sp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4754C4u;
            goto label_4754c4;
        }
    }
    ctx->pc = 0x4754ACu;
    // 0x4754ac: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x4754acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4754b0: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x4754b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x4754b4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4754b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4754b8: 0xc11d158  jal         func_474560
    ctx->pc = 0x4754B8u;
    SET_GPR_U32(ctx, 31, 0x4754C0u);
    ctx->pc = 0x4754BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4754B8u;
    // 0x4754bc: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x4754B8u, 0x4754C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4754C0u;
label_4754c0:
    // 0x4754c0: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x4754c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_4754c4:
    // 0x4754c4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x4754c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4754c8: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x4754c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x4754cc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4754CCu;
    {
        const bool branch_taken_0x4754cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4754D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4754CCu;
        // 0x4754d0: 0xf0102a  slt         $v0, $a3, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4754cc) {
            ctx->pc = 0x4754F0u;
            goto label_4754f0;
        }
    }
    ctx->pc = 0x4754D4u;
    // 0x4754d4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4754D4u;
    {
        const bool branch_taken_0x4754d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4754D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4754D4u;
        // 0x4754d8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4754d4) {
            ctx->pc = 0x4754F4u;
            goto label_4754f4;
        }
    }
    ctx->pc = 0x4754DCu;
    // 0x4754dc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x4754dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4754e0: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x4754e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x4754e4: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x4754e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4754e8: 0xc11d158  jal         func_474560
    ctx->pc = 0x4754E8u;
    SET_GPR_U32(ctx, 31, 0x4754F0u);
    ctx->pc = 0x4754ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4754E8u;
    // 0x4754ec: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x4754E8u, 0x4754F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4754F0u;
label_4754f0:
    // 0x4754f0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x4754f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_4754f4:
    // 0x4754f4: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x4754F4u;
    SET_GPR_U32(ctx, 31, 0x4754FCu);
    ctx->pc = 0x4754F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4754F4u;
    // 0x4754f8: 0x24110084  addiu       $s1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x4754F4u, 0x4754FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4754FCu;
label_4754fc:
    // 0x4754fc: 0x3c05796f  lui         $a1, 0x796F
    ctx->pc = 0x4754fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
    // 0x475500: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x475500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x475504: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x475504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475508: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x475508u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x47550c: 0xc190256  jal         func_640958
    ctx->pc = 0x47550Cu;
    SET_GPR_U32(ctx, 31, 0x475514u);
    ctx->pc = 0x475510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47550Cu;
    // 0x475510: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x47550Cu, 0x475514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475514u;
label_475514:
    // 0x475514: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x475514u;
    {
        const bool branch_taken_0x475514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x475514) {
            ctx->pc = 0x475518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x475514u;
            // 0x475518: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47551Cu;
            goto label_47551c;
        }
    }
    ctx->pc = 0x47551Cu;
label_47551c:
    // 0x47551c: 0x3c05796f  lui         $a1, 0x796F
    ctx->pc = 0x47551cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
    // 0x475520: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x475520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x475524: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x475524u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x475528: 0xc190256  jal         func_640958
    ctx->pc = 0x475528u;
    SET_GPR_U32(ctx, 31, 0x475530u);
    ctx->pc = 0x47552Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475528u;
    // 0x47552c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x475528u, 0x475530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475530u;
label_475530:
    // 0x475530: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x475530u;
    {
        const bool branch_taken_0x475530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x475530) {
            ctx->pc = 0x475534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x475530u;
            // 0x475534: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x475538u;
            goto label_475538;
        }
    }
    ctx->pc = 0x475538u;
label_475538:
    // 0x475538: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x475538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x47553c: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x47553cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x475540: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x475540u;
    {
        const bool branch_taken_0x475540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x475544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475540u;
        // 0x475544: 0x8fa7000c  lw          $a3, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475540) {
            ctx->pc = 0x475554u;
            goto label_475554;
        }
    }
    ctx->pc = 0x475548u;
    // 0x475548: 0xf0102a  slt         $v0, $a3, $s0
    ctx->pc = 0x475548u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x47554c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x47554Cu;
    {
        const bool branch_taken_0x47554c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47554Cu;
        // 0x475550: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47554c) {
            ctx->pc = 0x4755A0u;
            goto label_4755a0;
        }
    }
    ctx->pc = 0x475554u;
label_475554:
    // 0x475554: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x475554u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x475558: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x475558u;
    {
        const bool branch_taken_0x475558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475558u;
        // 0x47555c: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475558) {
            ctx->pc = 0x475564u;
            goto label_475564;
        }
    }
    ctx->pc = 0x475560u;
    // 0x475560: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x475560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_475564:
    // 0x475564: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x475564u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x475568: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x475568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x47556c: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x47556cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475570: 0xe2202a  slt         $a0, $a3, $v0
    ctx->pc = 0x475570u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x475574: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x475574u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x475578: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x475578u;
    {
        const bool branch_taken_0x475578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x47557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475578u;
        // 0x47557c: 0x44380b  movn        $a3, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475578) {
            ctx->pc = 0x475588u;
            goto label_475588;
        }
    }
    ctx->pc = 0x475580u;
    // 0x475580: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x475580u;
    {
        const bool branch_taken_0x475580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x475584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475580u;
        // 0x475584: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475580) {
            ctx->pc = 0x47558Cu;
            goto label_47558c;
        }
    }
    ctx->pc = 0x475588u;
label_475588:
    // 0x475588: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x475588u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_47558c:
    // 0x47558c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x47558cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475590: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x475590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x475594: 0xc11d158  jal         func_474560
    ctx->pc = 0x475594u;
    SET_GPR_U32(ctx, 31, 0x47559Cu);
    ctx->pc = 0x475598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475594u;
    // 0x475598: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x475594u, 0x47559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47559Cu;
label_47559c:
    // 0x47559c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x47559cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_4755a0:
    // 0x4755a0: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x4755A0u;
    SET_GPR_U32(ctx, 31, 0x4755A8u);
    ctx->pc = 0x4755A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4755A0u;
    // 0x4755a4: 0x24110084  addiu       $s1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x4755A0u, 0x4755A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4755A8u;
label_4755a8:
    // 0x4755a8: 0x3c05706f  lui         $a1, 0x706F
    ctx->pc = 0x4755a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28783 << 16));
    // 0x4755ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4755acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4755b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4755b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4755b4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x4755b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x4755b8: 0xc190256  jal         func_640958
    ctx->pc = 0x4755B8u;
    SET_GPR_U32(ctx, 31, 0x4755C0u);
    ctx->pc = 0x4755BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4755B8u;
    // 0x4755bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x4755B8u, 0x4755C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4755C0u;
label_4755c0:
    // 0x4755c0: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x4755C0u;
    {
        const bool branch_taken_0x4755c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x4755c0) {
            ctx->pc = 0x4755C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4755C0u;
            // 0x4755c4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4755C8u;
            goto label_4755c8;
        }
    }
    ctx->pc = 0x4755C8u;
label_4755c8:
    // 0x4755c8: 0x3c05706f  lui         $a1, 0x706F
    ctx->pc = 0x4755c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28783 << 16));
    // 0x4755cc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x4755ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4755d0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x4755d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x4755d4: 0xc190256  jal         func_640958
    ctx->pc = 0x4755D4u;
    SET_GPR_U32(ctx, 31, 0x4755DCu);
    ctx->pc = 0x4755D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4755D4u;
    // 0x4755d8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x4755D4u, 0x4755DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4755DCu;
label_4755dc:
    // 0x4755dc: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x4755DCu;
    {
        const bool branch_taken_0x4755dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x4755dc) {
            ctx->pc = 0x4755E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4755DCu;
            // 0x4755e0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4755E4u;
            goto label_4755e4;
        }
    }
    ctx->pc = 0x4755E4u;
label_4755e4:
    // 0x4755e4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x4755e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4755e8: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x4755e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4755ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4755ECu;
    {
        const bool branch_taken_0x4755ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4755F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4755ECu;
        // 0x4755f0: 0x8fa7000c  lw          $a3, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4755ec) {
            ctx->pc = 0x475600u;
            goto label_475600;
        }
    }
    ctx->pc = 0x4755F4u;
    // 0x4755f4: 0xf0102a  slt         $v0, $a3, $s0
    ctx->pc = 0x4755f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4755f8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4755F8u;
    {
        const bool branch_taken_0x4755f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4755FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4755F8u;
        // 0x4755fc: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4755f8) {
            ctx->pc = 0x47564Cu;
            goto label_47564c;
        }
    }
    ctx->pc = 0x475600u;
label_475600:
    // 0x475600: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x475600u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x475604: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x475604u;
    {
        const bool branch_taken_0x475604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475604u;
        // 0x475608: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475604) {
            ctx->pc = 0x475610u;
            goto label_475610;
        }
    }
    ctx->pc = 0x47560Cu;
    // 0x47560c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x47560cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_475610:
    // 0x475610: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x475610u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x475614: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x475614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x475618: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x475618u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47561c: 0xe2202a  slt         $a0, $a3, $v0
    ctx->pc = 0x47561cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x475620: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x475620u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x475624: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x475624u;
    {
        const bool branch_taken_0x475624 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x475628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475624u;
        // 0x475628: 0x44380b  movn        $a3, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475624) {
            ctx->pc = 0x475634u;
            goto label_475634;
        }
    }
    ctx->pc = 0x47562Cu;
    // 0x47562c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x47562Cu;
    {
        const bool branch_taken_0x47562c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x475630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47562Cu;
        // 0x475630: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47562c) {
            ctx->pc = 0x475638u;
            goto label_475638;
        }
    }
    ctx->pc = 0x475634u;
label_475634:
    // 0x475634: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x475634u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_475638:
    // 0x475638: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x475638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47563c: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x47563cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x475640: 0xc11d158  jal         func_474560
    ctx->pc = 0x475640u;
    SET_GPR_U32(ctx, 31, 0x475648u);
    ctx->pc = 0x475644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475640u;
    // 0x475644: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x475640u, 0x475648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475648u;
label_475648:
    // 0x475648: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x475648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_47564c:
    // 0x47564c: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x47564Cu;
    SET_GPR_U32(ctx, 31, 0x475654u);
    ctx->pc = 0x475650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47564Cu;
    // 0x475650: 0x24110084  addiu       $s1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x47564Cu, 0x475654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475654u;
label_475654:
    // 0x475654: 0x3c05726f  lui         $a1, 0x726F
    ctx->pc = 0x475654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29295 << 16));
    // 0x475658: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x475658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47565c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47565cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475660: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x475660u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x475664: 0xc190256  jal         func_640958
    ctx->pc = 0x475664u;
    SET_GPR_U32(ctx, 31, 0x47566Cu);
    ctx->pc = 0x475668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475664u;
    // 0x475668: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x475664u, 0x47566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47566Cu;
label_47566c:
    // 0x47566c: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x47566Cu;
    {
        const bool branch_taken_0x47566c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x47566c) {
            ctx->pc = 0x475670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47566Cu;
            // 0x475670: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x475674u;
            goto label_475674;
        }
    }
    ctx->pc = 0x475674u;
label_475674:
    // 0x475674: 0x3c05726f  lui         $a1, 0x726F
    ctx->pc = 0x475674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29295 << 16));
    // 0x475678: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x475678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x47567c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x47567cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x475680: 0xc190256  jal         func_640958
    ctx->pc = 0x475680u;
    SET_GPR_U32(ctx, 31, 0x475688u);
    ctx->pc = 0x475684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475680u;
    // 0x475684: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x475680u, 0x475688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475688u;
label_475688:
    // 0x475688: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x475688u;
    {
        const bool branch_taken_0x475688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x475688) {
            ctx->pc = 0x47568Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x475688u;
            // 0x47568c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x475690u;
            goto label_475690;
        }
    }
    ctx->pc = 0x475690u;
label_475690:
    // 0x475690: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x475690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x475694: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x475694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x475698: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x475698u;
    {
        const bool branch_taken_0x475698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475698u;
        // 0x47569c: 0x8fa7000c  lw          $a3, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475698) {
            ctx->pc = 0x4756ACu;
            goto label_4756ac;
        }
    }
    ctx->pc = 0x4756A0u;
    // 0x4756a0: 0xf0102a  slt         $v0, $a3, $s0
    ctx->pc = 0x4756a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4756a4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4756A4u;
    {
        const bool branch_taken_0x4756a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4756A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4756A4u;
        // 0x4756a8: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4756a4) {
            ctx->pc = 0x4756F8u;
            goto label_4756f8;
        }
    }
    ctx->pc = 0x4756ACu;
label_4756ac:
    // 0x4756ac: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x4756acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x4756b0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4756B0u;
    {
        const bool branch_taken_0x4756b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4756B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4756B0u;
        // 0x4756b4: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4756b0) {
            ctx->pc = 0x4756BCu;
            goto label_4756bc;
        }
    }
    ctx->pc = 0x4756B8u;
    // 0x4756b8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x4756b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4756bc:
    // 0x4756bc: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x4756bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x4756c0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x4756c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4756c4: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x4756c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4756c8: 0xe2202a  slt         $a0, $a3, $v0
    ctx->pc = 0x4756c8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4756cc: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x4756ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4756d0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4756D0u;
    {
        const bool branch_taken_0x4756d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4756D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4756D0u;
        // 0x4756d4: 0x44380b  movn        $a3, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4756d0) {
            ctx->pc = 0x4756E0u;
            goto label_4756e0;
        }
    }
    ctx->pc = 0x4756D8u;
    // 0x4756d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4756D8u;
    {
        const bool branch_taken_0x4756d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4756DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4756D8u;
        // 0x4756dc: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4756d8) {
            ctx->pc = 0x4756E4u;
            goto label_4756e4;
        }
    }
    ctx->pc = 0x4756E0u;
label_4756e0:
    // 0x4756e0: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x4756e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4756e4:
    // 0x4756e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4756e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4756e8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x4756e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4756ec: 0xc11d158  jal         func_474560
    ctx->pc = 0x4756ECu;
    SET_GPR_U32(ctx, 31, 0x4756F4u);
    ctx->pc = 0x4756F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4756ECu;
    // 0x4756f0: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x4756ECu, 0x4756F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4756F4u;
label_4756f4:
    // 0x4756f4: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x4756f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_4756f8:
    // 0x4756f8: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x4756F8u;
    SET_GPR_U32(ctx, 31, 0x475700u);
    ctx->pc = 0x4756FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4756F8u;
    // 0x4756fc: 0x24110084  addiu       $s1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x4756F8u, 0x475700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475700u;
label_475700:
    // 0x475700: 0x3c056b73  lui         $a1, 0x6B73
    ctx->pc = 0x475700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27507 << 16));
    // 0x475704: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x475704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x475708: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x475708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47570c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x47570cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x475710: 0xc190256  jal         func_640958
    ctx->pc = 0x475710u;
    SET_GPR_U32(ctx, 31, 0x475718u);
    ctx->pc = 0x475714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475710u;
    // 0x475714: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x475710u, 0x475718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475718u;
label_475718:
    // 0x475718: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x475718u;
    {
        const bool branch_taken_0x475718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x475718) {
            ctx->pc = 0x47571Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x475718u;
            // 0x47571c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x475720u;
            goto label_475720;
        }
    }
    ctx->pc = 0x475720u;
label_475720:
    // 0x475720: 0x3c056b73  lui         $a1, 0x6B73
    ctx->pc = 0x475720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27507 << 16));
    // 0x475724: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x475724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x475728: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x475728u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x47572c: 0xc190256  jal         func_640958
    ctx->pc = 0x47572Cu;
    SET_GPR_U32(ctx, 31, 0x475734u);
    ctx->pc = 0x475730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47572Cu;
    // 0x475730: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x47572Cu, 0x475734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475734u;
label_475734:
    // 0x475734: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x475734u;
    {
        const bool branch_taken_0x475734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x475734) {
            ctx->pc = 0x475738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x475734u;
            // 0x475738: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47573Cu;
            goto label_47573c;
        }
    }
    ctx->pc = 0x47573Cu;
label_47573c:
    // 0x47573c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x47573cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x475740: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x475740u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x475744: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x475744u;
    {
        const bool branch_taken_0x475744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x475748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475744u;
        // 0x475748: 0x8fa7000c  lw          $a3, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475744) {
            ctx->pc = 0x475758u;
            goto label_475758;
        }
    }
    ctx->pc = 0x47574Cu;
    // 0x47574c: 0xf0102a  slt         $v0, $a3, $s0
    ctx->pc = 0x47574cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x475750: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x475750u;
    {
        const bool branch_taken_0x475750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475750u;
        // 0x475754: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475750) {
            ctx->pc = 0x4757A4u;
            goto label_4757a4;
        }
    }
    ctx->pc = 0x475758u;
label_475758:
    // 0x475758: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x475758u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x47575c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x47575Cu;
    {
        const bool branch_taken_0x47575c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47575Cu;
        // 0x475760: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47575c) {
            ctx->pc = 0x475768u;
            goto label_475768;
        }
    }
    ctx->pc = 0x475764u;
    // 0x475764: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x475764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_475768:
    // 0x475768: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x475768u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x47576c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x47576cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x475770: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x475770u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475774: 0xe2202a  slt         $a0, $a3, $v0
    ctx->pc = 0x475774u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x475778: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x475778u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x47577c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x47577Cu;
    {
        const bool branch_taken_0x47577c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x475780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47577Cu;
        // 0x475780: 0x44380b  movn        $a3, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47577c) {
            ctx->pc = 0x47578Cu;
            goto label_47578c;
        }
    }
    ctx->pc = 0x475784u;
    // 0x475784: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x475784u;
    {
        const bool branch_taken_0x475784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x475788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475784u;
        // 0x475788: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475784) {
            ctx->pc = 0x475790u;
            goto label_475790;
        }
    }
    ctx->pc = 0x47578Cu;
label_47578c:
    // 0x47578c: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x47578cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_475790:
    // 0x475790: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x475790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475794: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x475794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x475798: 0xc11d158  jal         func_474560
    ctx->pc = 0x475798u;
    SET_GPR_U32(ctx, 31, 0x4757A0u);
    ctx->pc = 0x47579Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475798u;
    // 0x47579c: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x475798u, 0x4757A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4757A0u;
label_4757a0:
    // 0x4757a0: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x4757a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_4757a4:
    // 0x4757a4: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x4757A4u;
    SET_GPR_U32(ctx, 31, 0x4757ACu);
    ctx->pc = 0x4757A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4757A4u;
    // 0x4757a8: 0x24110084  addiu       $s1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x4757A4u, 0x4757ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4757ACu;
label_4757ac:
    // 0x4757ac: 0x3c056944  lui         $a1, 0x6944
    ctx->pc = 0x4757acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26948 << 16));
    // 0x4757b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4757b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4757b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4757b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4757b8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4757b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4757bc: 0xc190256  jal         func_640958
    ctx->pc = 0x4757BCu;
    SET_GPR_U32(ctx, 31, 0x4757C4u);
    ctx->pc = 0x4757C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4757BCu;
    // 0x4757c0: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x4757BCu, 0x4757C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4757C4u;
label_4757c4:
    // 0x4757c4: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x4757C4u;
    {
        const bool branch_taken_0x4757c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x4757c4) {
            ctx->pc = 0x4757C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4757C4u;
            // 0x4757c8: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4757CCu;
            goto label_4757cc;
        }
    }
    ctx->pc = 0x4757CCu;
label_4757cc:
    // 0x4757cc: 0x3c056944  lui         $a1, 0x6944
    ctx->pc = 0x4757ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26948 << 16));
    // 0x4757d0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x4757d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4757d4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4757d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4757d8: 0xc190256  jal         func_640958
    ctx->pc = 0x4757D8u;
    SET_GPR_U32(ctx, 31, 0x4757E0u);
    ctx->pc = 0x4757DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4757D8u;
    // 0x4757dc: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x4757D8u, 0x4757E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4757E0u;
label_4757e0:
    // 0x4757e0: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x4757E0u;
    {
        const bool branch_taken_0x4757e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x4757e0) {
            ctx->pc = 0x4757E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4757E0u;
            // 0x4757e4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4757E8u;
            goto label_4757e8;
        }
    }
    ctx->pc = 0x4757E8u;
label_4757e8:
    // 0x4757e8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x4757e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4757ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4757ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4757f0: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4757f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4757f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4757F4u;
    {
        const bool branch_taken_0x4757f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4757F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4757F4u;
        // 0x4757f8: 0x8fa7000c  lw          $a3, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4757f4) {
            ctx->pc = 0x475808u;
            goto label_475808;
        }
    }
    ctx->pc = 0x4757FCu;
    // 0x4757fc: 0xf0102a  slt         $v0, $a3, $s0
    ctx->pc = 0x4757fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x475800: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x475800u;
    {
        const bool branch_taken_0x475800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475800u;
        // 0x475804: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475800) {
            ctx->pc = 0x475848u;
            goto label_475848;
        }
    }
    ctx->pc = 0x475808u;
label_475808:
    // 0x475808: 0xa7102a  slt         $v0, $a1, $a3
    ctx->pc = 0x475808u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x47580c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x47580Cu;
    {
        const bool branch_taken_0x47580c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47580Cu;
        // 0x475810: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47580c) {
            ctx->pc = 0x475818u;
            goto label_475818;
        }
    }
    ctx->pc = 0x475814u;
    // 0x475814: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x475814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_475818:
    // 0x475818: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x475818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x47581c: 0xe5182a  slt         $v1, $a3, $a1
    ctx->pc = 0x47581cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x475820: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x475820u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x475824: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x475824u;
    {
        const bool branch_taken_0x475824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475824u;
        // 0x475828: 0xa3380b  movn        $a3, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475824) {
            ctx->pc = 0x475834u;
            goto label_475834;
        }
    }
    ctx->pc = 0x47582Cu;
    // 0x47582c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x47582Cu;
    {
        const bool branch_taken_0x47582c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x475830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47582Cu;
        // 0x475830: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47582c) {
            ctx->pc = 0x475838u;
            goto label_475838;
        }
    }
    ctx->pc = 0x475834u;
label_475834:
    // 0x475834: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x475834u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_475838:
    // 0x475838: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x475838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x47583c: 0xc11d158  jal         func_474560
    ctx->pc = 0x47583Cu;
    SET_GPR_U32(ctx, 31, 0x475844u);
    ctx->pc = 0x475840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47583Cu;
    // 0x475840: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x47583Cu, 0x475844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475844u;
label_475844:
    // 0x475844: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x475844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_475848:
    // 0x475848: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x475848u;
    SET_GPR_U32(ctx, 31, 0x475850u);
    ctx->pc = 0x47584Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475848u;
    // 0x47584c: 0x3c100085  lui         $s0, 0x85 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)133 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x475848u, 0x475850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475850u;
label_475850:
    // 0x475850: 0x8e0736b8  lw          $a3, 0x36B8($s0)
    ctx->pc = 0x475850u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 14008)));
    // 0x475854: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x475854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x475858: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x475858u;
    {
        const bool branch_taken_0x475858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475858u;
        // 0x47585c: 0x261136b8  addiu       $s1, $s0, 0x36B8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 14008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475858) {
            ctx->pc = 0x475874u;
            goto label_475874;
        }
    }
    ctx->pc = 0x475860u;
    // 0x475860: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x475860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x475864: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x475864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x475868: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x475868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x47586c: 0xc11d158  jal         func_474560
    ctx->pc = 0x47586Cu;
    SET_GPR_U32(ctx, 31, 0x475874u);
    ctx->pc = 0x475870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47586Cu;
    // 0x475870: 0x8e28000c  lw          $t0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x47586Cu, 0x475874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475874u;
label_475874:
    // 0x475874: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x475874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x475878: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x475878u;
    SET_GPR_U32(ctx, 31, 0x475880u);
    ctx->pc = 0x47587Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475878u;
    // 0x47587c: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x475878u, 0x475880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475880u;
label_475880:
    // 0x475880: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x475880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x475884: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x475884u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x475888: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x475888u;
    {
        const bool branch_taken_0x475888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475888u;
        // 0x47588c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475888) {
            ctx->pc = 0x4758A8u;
            goto label_4758a8;
        }
    }
    ctx->pc = 0x475890u;
    // 0x475890: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x475890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x475894: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x475894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x475898: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x475898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x47589c: 0xc11d158  jal         func_474560
    ctx->pc = 0x47589Cu;
    SET_GPR_U32(ctx, 31, 0x4758A4u);
    ctx->pc = 0x4758A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47589Cu;
    // 0x4758a0: 0x8e28000c  lw          $t0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x47589Cu, 0x4758A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4758A4u;
label_4758a4:
    // 0x4758a4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x4758a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_4758a8:
    // 0x4758a8: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x4758A8u;
    SET_GPR_U32(ctx, 31, 0x4758B0u);
    ctx->pc = 0x4758ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4758A8u;
    // 0x4758ac: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x4758A8u, 0x4758B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4758B0u;
label_4758b0:
    // 0x4758b0: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x4758b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4758b4: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x4758b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4758b8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4758B8u;
    {
        const bool branch_taken_0x4758b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4758BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4758B8u;
        // 0x4758bc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4758b8) {
            ctx->pc = 0x4758D8u;
            goto label_4758d8;
        }
    }
    ctx->pc = 0x4758C0u;
    // 0x4758c0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x4758c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4758c4: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x4758c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4758c8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x4758c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4758cc: 0xc11d158  jal         func_474560
    ctx->pc = 0x4758CCu;
    SET_GPR_U32(ctx, 31, 0x4758D4u);
    ctx->pc = 0x4758D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4758CCu;
    // 0x4758d0: 0x8e28000c  lw          $t0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x4758CCu, 0x4758D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4758D4u;
label_4758d4:
    // 0x4758d4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x4758d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_4758d8:
    // 0x4758d8: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x4758D8u;
    SET_GPR_U32(ctx, 31, 0x4758E0u);
    ctx->pc = 0x4758DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4758D8u;
    // 0x4758dc: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x4758D8u, 0x4758E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4758E0u;
label_4758e0:
    // 0x4758e0: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x4758e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4758e4: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x4758e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4758e8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4758E8u;
    {
        const bool branch_taken_0x4758e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4758ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4758E8u;
        // 0x4758ec: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4758e8) {
            ctx->pc = 0x475908u;
            goto label_475908;
        }
    }
    ctx->pc = 0x4758F0u;
    // 0x4758f0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x4758f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4758f4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x4758f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4758f8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x4758f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4758fc: 0xc11d158  jal         func_474560
    ctx->pc = 0x4758FCu;
    SET_GPR_U32(ctx, 31, 0x475904u);
    ctx->pc = 0x475900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4758FCu;
    // 0x475900: 0x8e28000c  lw          $t0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x4758FCu, 0x475904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475904u;
label_475904:
    // 0x475904: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x475904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_475908:
    // 0x475908: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x475908u;
    SET_GPR_U32(ctx, 31, 0x475910u);
    ctx->pc = 0x47590Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475908u;
    // 0x47590c: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x475908u, 0x475910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475910u;
label_475910:
    // 0x475910: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x475910u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x475914: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x475914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x475918: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x475918u;
    {
        const bool branch_taken_0x475918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475918u;
        // 0x47591c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475918) {
            ctx->pc = 0x475938u;
            goto label_475938;
        }
    }
    ctx->pc = 0x475920u;
    // 0x475920: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x475920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x475924: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x475924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x475928: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x475928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x47592c: 0xc11d158  jal         func_474560
    ctx->pc = 0x47592Cu;
    SET_GPR_U32(ctx, 31, 0x475934u);
    ctx->pc = 0x475930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47592Cu;
    // 0x475930: 0x8e28000c  lw          $t0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x47592Cu, 0x475934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475934u;
label_475934:
    // 0x475934: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x475934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_475938:
    // 0x475938: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x475938u;
    SET_GPR_U32(ctx, 31, 0x475940u);
    ctx->pc = 0x47593Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475938u;
    // 0x47593c: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x475938u, 0x475940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475940u;
label_475940:
    // 0x475940: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x475940u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x475944: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x475944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x475948: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x475948u;
    {
        const bool branch_taken_0x475948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47594Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475948u;
        // 0x47594c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475948) {
            ctx->pc = 0x475968u;
            goto label_475968;
        }
    }
    ctx->pc = 0x475950u;
    // 0x475950: 0x8e28000c  lw          $t0, 0xC($s1)
    ctx->pc = 0x475950u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x475954: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x475954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x475958: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x475958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x47595c: 0xc11d158  jal         func_474560
    ctx->pc = 0x47595Cu;
    SET_GPR_U32(ctx, 31, 0x475964u);
    ctx->pc = 0x475960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47595Cu;
    // 0x475960: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x47595Cu, 0x475964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475964u;
label_475964:
    // 0x475964: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x475964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_475968:
    // 0x475968: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x475968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x47596c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x47596cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x475970: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x475970u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x475974: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x475974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x475978: 0x3e00008  jr          $ra
    ctx->pc = 0x475978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475978u;
        // 0x47597c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x475978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x475980u;
}
