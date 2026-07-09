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

// Function: FUN_003643c8
// Address: 0x3643c8 - 0x3644a0
void FUN_003643c8_0x3643c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003643c8_0x3643c8");
#endif

    switch (ctx->pc) {
        case 0x3643c8u: goto label_3643c8;
        case 0x3643ccu: goto label_3643cc;
        case 0x3643d0u: goto label_3643d0;
        case 0x3643d4u: goto label_3643d4;
        case 0x3643d8u: goto label_3643d8;
        case 0x3643dcu: goto label_3643dc;
        case 0x3643e0u: goto label_3643e0;
        case 0x3643e4u: goto label_3643e4;
        case 0x3643e8u: goto label_3643e8;
        case 0x3643ecu: goto label_3643ec;
        case 0x3643f0u: goto label_3643f0;
        case 0x3643f4u: goto label_3643f4;
        case 0x3643f8u: goto label_3643f8;
        case 0x3643fcu: goto label_3643fc;
        case 0x364400u: goto label_364400;
        case 0x364404u: goto label_364404;
        case 0x364408u: goto label_364408;
        case 0x36440cu: goto label_36440c;
        case 0x364410u: goto label_364410;
        case 0x364414u: goto label_364414;
        case 0x364418u: goto label_364418;
        case 0x36441cu: goto label_36441c;
        case 0x364420u: goto label_364420;
        case 0x364424u: goto label_364424;
        case 0x364428u: goto label_364428;
        case 0x36442cu: goto label_36442c;
        case 0x364430u: goto label_364430;
        case 0x364434u: goto label_364434;
        case 0x364438u: goto label_364438;
        case 0x36443cu: goto label_36443c;
        case 0x364440u: goto label_364440;
        case 0x364444u: goto label_364444;
        case 0x364448u: goto label_364448;
        case 0x36444cu: goto label_36444c;
        case 0x364450u: goto label_364450;
        case 0x364454u: goto label_364454;
        case 0x364458u: goto label_364458;
        case 0x36445cu: goto label_36445c;
        case 0x364460u: goto label_364460;
        case 0x364464u: goto label_364464;
        case 0x364468u: goto label_364468;
        case 0x36446cu: goto label_36446c;
        case 0x364470u: goto label_364470;
        case 0x364474u: goto label_364474;
        case 0x364478u: goto label_364478;
        case 0x36447cu: goto label_36447c;
        case 0x364480u: goto label_364480;
        case 0x364484u: goto label_364484;
        case 0x364488u: goto label_364488;
        case 0x36448cu: goto label_36448c;
        case 0x364490u: goto label_364490;
        case 0x364494u: goto label_364494;
        case 0x364498u: goto label_364498;
        case 0x36449cu: goto label_36449c;
        default: break;
    }

    ctx->pc = 0x3643c8u;

label_3643c8:
    // 0x3643c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3643c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3643cc:
    // 0x3643cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3643ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3643d0:
    // 0x3643d0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3643d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3643d4:
    // 0x3643d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3643d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3643d8:
    // 0x3643d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3643d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3643dc:
    // 0x3643dc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3643dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3643e0:
    // 0x3643e0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3643e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3643e4:
    // 0x3643e4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3643e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3643e8:
    // 0x3643e8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3643e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3643ec:
    // 0x3643ec: 0x26900020  addiu       $s0, $s4, 0x20
    ctx->pc = 0x3643ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
label_3643f0:
    // 0x3643f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3643f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3643f4:
    // 0x3643f4: 0x8e840040  lw          $a0, 0x40($s4)
    ctx->pc = 0x3643f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
label_3643f8:
    // 0x3643f8: 0xc1eb99e  jal         func_7AE678
label_3643fc:
    if (ctx->pc == 0x3643FCu) {
        ctx->pc = 0x3643FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3643F8u;
        // 0x3643fc: 0x8e15000c  lw          $s5, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364400u;
        goto label_364400;
    }
    ctx->pc = 0x3643F8u;
    SET_GPR_U32(ctx, 31, 0x364400u);
    ctx->pc = 0x3643FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3643F8u;
    // 0x3643fc: 0x8e15000c  lw          $s5, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3643F8u, 0x364400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364400u;
label_364400:
    // 0x364400: 0x1aa0001d  blez        $s5, . + 4 + (0x1D << 2)
label_364404:
    if (ctx->pc == 0x364404u) {
        ctx->pc = 0x364404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364400u;
        // 0x364404: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364408u;
        goto label_364408;
    }
    ctx->pc = 0x364400u;
    {
        const bool branch_taken_0x364400 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x364404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364400u;
        // 0x364404: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364400) {
            ctx->pc = 0x364478u;
            goto label_364478;
        }
    }
    ctx->pc = 0x364408u;
label_364408:
    // 0x364408: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x364408u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36440c:
    // 0x36440c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36440cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_364410:
    // 0x364410: 0xc116efa  jal         func_45BBE8
label_364414:
    if (ctx->pc == 0x364414u) {
        ctx->pc = 0x364414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364410u;
        // 0x364414: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364418u;
        goto label_364418;
    }
    ctx->pc = 0x364410u;
    SET_GPR_U32(ctx, 31, 0x364418u);
    ctx->pc = 0x364414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364410u;
    // 0x364414: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x364410u, 0x364418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364418u;
label_364418:
    // 0x364418: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x364418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36441c:
    // 0x36441c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36441cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_364420:
    // 0x364420: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x364420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_364424:
    // 0x364424: 0xa0f809  jalr        $a1
label_364428:
    if (ctx->pc == 0x364428u) {
        ctx->pc = 0x364428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364424u;
        // 0x364428: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36442Cu;
        goto label_36442c;
    }
    ctx->pc = 0x364424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36442Cu);
        ctx->pc = 0x364428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364424u;
        // 0x364428: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364424u, 0x36442Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36442Cu;
label_36442c:
    // 0x36442c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36442cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_364430:
    // 0x364430: 0xc1eb99e  jal         func_7AE678
label_364434:
    if (ctx->pc == 0x364434u) {
        ctx->pc = 0x364434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364430u;
        // 0x364434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364438u;
        goto label_364438;
    }
    ctx->pc = 0x364430u;
    SET_GPR_U32(ctx, 31, 0x364438u);
    ctx->pc = 0x364434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364430u;
    // 0x364434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x364430u, 0x364438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364438u;
label_364438:
    // 0x364438: 0x5662000c  bnel        $s3, $v0, . + 4 + (0xC << 2)
label_36443c:
    if (ctx->pc == 0x36443Cu) {
        ctx->pc = 0x36443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364438u;
        // 0x36443c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364440u;
        goto label_364440;
    }
    ctx->pc = 0x364438u;
    {
        const bool branch_taken_0x364438 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x364438) {
            ctx->pc = 0x36443Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364438u;
            // 0x36443c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36446Cu;
            goto label_36446c;
        }
    }
    ctx->pc = 0x364440u;
label_364440:
    // 0x364440: 0x8e850040  lw          $a1, 0x40($s4)
    ctx->pc = 0x364440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
label_364444:
    // 0x364444: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x364444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_364448:
    // 0x364448: 0xc1eb944  jal         func_7AE510
label_36444c:
    if (ctx->pc == 0x36444Cu) {
        ctx->pc = 0x36444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364448u;
        // 0x36444c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364450u;
        goto label_364450;
    }
    ctx->pc = 0x364448u;
    SET_GPR_U32(ctx, 31, 0x364450u);
    ctx->pc = 0x36444Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364448u;
    // 0x36444c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x364448u, 0x364450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364450u;
label_364450:
    // 0x364450: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_364454:
    if (ctx->pc == 0x364454u) {
        ctx->pc = 0x364454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364450u;
        // 0x364454: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364458u;
        goto label_364458;
    }
    ctx->pc = 0x364450u;
    {
        const bool branch_taken_0x364450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x364450) {
            ctx->pc = 0x364454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x364450u;
            // 0x364454: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36446Cu;
            goto label_36446c;
        }
    }
    ctx->pc = 0x364458u;
label_364458:
    // 0x364458: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x364458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36445c:
    // 0x36445c: 0xc116efa  jal         func_45BBE8
label_364460:
    if (ctx->pc == 0x364460u) {
        ctx->pc = 0x364460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36445Cu;
        // 0x364460: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364464u;
        goto label_364464;
    }
    ctx->pc = 0x36445Cu;
    SET_GPR_U32(ctx, 31, 0x364464u);
    ctx->pc = 0x364460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36445Cu;
    // 0x364460: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36445Cu, 0x364464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364464u;
label_364464:
    // 0x364464: 0x10000006  b           . + 4 + (0x6 << 2)
label_364468:
    if (ctx->pc == 0x364468u) {
        ctx->pc = 0x364468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364464u;
        // 0x364468: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36446Cu;
        goto label_36446c;
    }
    ctx->pc = 0x364464u;
    {
        const bool branch_taken_0x364464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x364468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364464u;
        // 0x364468: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364464) {
            ctx->pc = 0x364480u;
            goto label_364480;
        }
    }
    ctx->pc = 0x36446Cu;
label_36446c:
    // 0x36446c: 0x235102a  slt         $v0, $s1, $s5
    ctx->pc = 0x36446cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_364470:
    // 0x364470: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
label_364474:
    if (ctx->pc == 0x364474u) {
        ctx->pc = 0x364474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364470u;
        // 0x364474: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364478u;
        goto label_364478;
    }
    ctx->pc = 0x364470u;
    {
        const bool branch_taken_0x364470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x364474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364470u;
        // 0x364474: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364470) {
            ctx->pc = 0x364410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_364410;
        }
    }
    ctx->pc = 0x364478u;
label_364478:
    // 0x364478: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x364478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36447c:
    // 0x36447c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x36447cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_364480:
    // 0x364480: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x364480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_364484:
    // 0x364484: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x364484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_364488:
    // 0x364488: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x364488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36448c:
    // 0x36448c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x36448cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_364490:
    // 0x364490: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x364490u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_364494:
    // 0x364494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x364494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_364498:
    // 0x364498: 0x3e00008  jr          $ra
label_36449c:
    if (ctx->pc == 0x36449Cu) {
        ctx->pc = 0x36449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364498u;
        // 0x36449c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3644A0u;
        goto label_fallthrough_0x364498;
    }
    ctx->pc = 0x364498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364498u;
        // 0x36449c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x364498:
    ctx->pc = 0x3644A0u;
}
