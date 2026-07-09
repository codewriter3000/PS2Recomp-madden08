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

// Function: FUN_00466430
// Address: 0x466430 - 0x466518
void FUN_00466430_0x466430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466430_0x466430");
#endif

    switch (ctx->pc) {
        case 0x466430u: goto label_466430;
        case 0x466434u: goto label_466434;
        case 0x466438u: goto label_466438;
        case 0x46643cu: goto label_46643c;
        case 0x466440u: goto label_466440;
        case 0x466444u: goto label_466444;
        case 0x466448u: goto label_466448;
        case 0x46644cu: goto label_46644c;
        case 0x466450u: goto label_466450;
        case 0x466454u: goto label_466454;
        case 0x466458u: goto label_466458;
        case 0x46645cu: goto label_46645c;
        case 0x466460u: goto label_466460;
        case 0x466464u: goto label_466464;
        case 0x466468u: goto label_466468;
        case 0x46646cu: goto label_46646c;
        case 0x466470u: goto label_466470;
        case 0x466474u: goto label_466474;
        case 0x466478u: goto label_466478;
        case 0x46647cu: goto label_46647c;
        case 0x466480u: goto label_466480;
        case 0x466484u: goto label_466484;
        case 0x466488u: goto label_466488;
        case 0x46648cu: goto label_46648c;
        case 0x466490u: goto label_466490;
        case 0x466494u: goto label_466494;
        case 0x466498u: goto label_466498;
        case 0x46649cu: goto label_46649c;
        case 0x4664a0u: goto label_4664a0;
        case 0x4664a4u: goto label_4664a4;
        case 0x4664a8u: goto label_4664a8;
        case 0x4664acu: goto label_4664ac;
        case 0x4664b0u: goto label_4664b0;
        case 0x4664b4u: goto label_4664b4;
        case 0x4664b8u: goto label_4664b8;
        case 0x4664bcu: goto label_4664bc;
        case 0x4664c0u: goto label_4664c0;
        case 0x4664c4u: goto label_4664c4;
        case 0x4664c8u: goto label_4664c8;
        case 0x4664ccu: goto label_4664cc;
        case 0x4664d0u: goto label_4664d0;
        case 0x4664d4u: goto label_4664d4;
        case 0x4664d8u: goto label_4664d8;
        case 0x4664dcu: goto label_4664dc;
        case 0x4664e0u: goto label_4664e0;
        case 0x4664e4u: goto label_4664e4;
        case 0x4664e8u: goto label_4664e8;
        case 0x4664ecu: goto label_4664ec;
        case 0x4664f0u: goto label_4664f0;
        case 0x4664f4u: goto label_4664f4;
        case 0x4664f8u: goto label_4664f8;
        case 0x4664fcu: goto label_4664fc;
        case 0x466500u: goto label_466500;
        case 0x466504u: goto label_466504;
        case 0x466508u: goto label_466508;
        case 0x46650cu: goto label_46650c;
        case 0x466510u: goto label_466510;
        case 0x466514u: goto label_466514;
        default: break;
    }

    ctx->pc = 0x466430u;

label_466430:
    // 0x466430: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x466430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_466434:
    // 0x466434: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x466434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_466438:
    // 0x466438: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x466438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_46643c:
    // 0x46643c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x46643cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_466440:
    // 0x466440: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x466440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_466444:
    // 0x466444: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x466444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_466448:
    // 0x466448: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466448u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_46644c:
    // 0x46644c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46644cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_466450:
    // 0x466450: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x466450u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_466454:
    // 0x466454: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x466454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_466458:
    // 0x466458: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x466458u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_46645c:
    // 0x46645c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_466460:
    if (ctx->pc == 0x466460u) {
        ctx->pc = 0x466460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46645Cu;
        // 0x466460: 0xae420090  sw          $v0, 0x90($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466464u;
        goto label_466464;
    }
    ctx->pc = 0x46645Cu;
    {
        const bool branch_taken_0x46645c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x466460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46645Cu;
        // 0x466460: 0xae420090  sw          $v0, 0x90($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46645c) {
            ctx->pc = 0x46649Cu;
            goto label_46649c;
        }
    }
    ctx->pc = 0x466464u;
label_466464:
    // 0x466464: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x466464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_466468:
    // 0x466468: 0xc117016  jal         func_45C058
label_46646c:
    if (ctx->pc == 0x46646Cu) {
        ctx->pc = 0x46646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466468u;
        // 0x46646c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466470u;
        goto label_466470;
    }
    ctx->pc = 0x466468u;
    SET_GPR_U32(ctx, 31, 0x466470u);
    ctx->pc = 0x46646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466468u;
    // 0x46646c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x466468u, 0x466470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466470u;
label_466470:
    // 0x466470: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x466470u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_466474:
    // 0x466474: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x466474u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_466478:
    // 0x466478: 0x8e450090  lw          $a1, 0x90($s2)
    ctx->pc = 0x466478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
label_46647c:
    // 0x46647c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x46647cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_466480:
    // 0x466480: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x466480u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_466484:
    // 0x466484: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x466484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_466488:
    // 0x466488: 0x60f809  jalr        $v1
label_46648c:
    if (ctx->pc == 0x46648Cu) {
        ctx->pc = 0x46648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466488u;
        // 0x46648c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466490u;
        goto label_466490;
    }
    ctx->pc = 0x466488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x466490u);
        ctx->pc = 0x46648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466488u;
        // 0x46648c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466488u, 0x466490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x466490u;
label_466490:
    // 0x466490: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x466490u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_466494:
    // 0x466494: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
label_466498:
    if (ctx->pc == 0x466498u) {
        ctx->pc = 0x466498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466494u;
        // 0x466498: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46649Cu;
        goto label_46649c;
    }
    ctx->pc = 0x466494u;
    {
        const bool branch_taken_0x466494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x466494) {
            ctx->pc = 0x466498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x466494u;
            // 0x466498: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x466468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_466468;
        }
    }
    ctx->pc = 0x46649Cu;
label_46649c:
    // 0x46649c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x46649cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4664a0:
    // 0x4664a0: 0xc1165c6  jal         func_459718
label_4664a4:
    if (ctx->pc == 0x4664A4u) {
        ctx->pc = 0x4664A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4664A0u;
        // 0x4664a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4664A8u;
        goto label_4664a8;
    }
    ctx->pc = 0x4664A0u;
    SET_GPR_U32(ctx, 31, 0x4664A8u);
    ctx->pc = 0x4664A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4664A0u;
    // 0x4664a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459718u, 0x4664A0u, 0x4664A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4664A8u;
label_4664a8:
    // 0x4664a8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4664a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4664ac:
    // 0x4664ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4664acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4664b0:
    // 0x4664b0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4664b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4664b4:
    // 0x4664b4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x4664b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4664b8:
    // 0x4664b8: 0x40f809  jalr        $v0
label_4664bc:
    if (ctx->pc == 0x4664BCu) {
        ctx->pc = 0x4664BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4664B8u;
        // 0x4664bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4664C0u;
        goto label_4664c0;
    }
    ctx->pc = 0x4664B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4664C0u);
        ctx->pc = 0x4664BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4664B8u;
        // 0x4664bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4664B8u, 0x4664C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4664C0u;
label_4664c0:
    // 0x4664c0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4664c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4664c4:
    // 0x4664c4: 0x8c500014  lw          $s0, 0x14($v0)
    ctx->pc = 0x4664c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_4664c8:
    // 0x4664c8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x4664c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_4664cc:
    // 0x4664cc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x4664ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_4664d0:
    // 0x4664d0: 0x40f809  jalr        $v0
label_4664d4:
    if (ctx->pc == 0x4664D4u) {
        ctx->pc = 0x4664D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4664D0u;
        // 0x4664d4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4664D8u;
        goto label_4664d8;
    }
    ctx->pc = 0x4664D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4664D8u);
        ctx->pc = 0x4664D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4664D0u;
        // 0x4664d4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4664D0u, 0x4664D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4664D8u;
label_4664d8:
    // 0x4664d8: 0x8e440080  lw          $a0, 0x80($s2)
    ctx->pc = 0x4664d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
label_4664dc:
    // 0x4664dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4664dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4664e0:
    // 0x4664e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4664e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4664e4:
    // 0x4664e4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4664e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4664e8:
    // 0x4664e8: 0xc0f8af6  jal         func_3E2BD8
label_4664ec:
    if (ctx->pc == 0x4664ECu) {
        ctx->pc = 0x4664ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4664E8u;
        // 0x4664ec: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4664F0u;
        goto label_4664f0;
    }
    ctx->pc = 0x4664E8u;
    SET_GPR_U32(ctx, 31, 0x4664F0u);
    ctx->pc = 0x4664ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4664E8u;
    // 0x4664ec: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2BD8u, 0x4664E8u, 0x4664F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4664F0u;
label_4664f0:
    // 0x4664f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4664f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4664f4:
    // 0x4664f4: 0xc116622  jal         func_459888
label_4664f8:
    if (ctx->pc == 0x4664F8u) {
        ctx->pc = 0x4664F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4664F4u;
        // 0x4664f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4664FCu;
        goto label_4664fc;
    }
    ctx->pc = 0x4664F4u;
    SET_GPR_U32(ctx, 31, 0x4664FCu);
    ctx->pc = 0x4664F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4664F4u;
    // 0x4664f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459888u, 0x4664F4u, 0x4664FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4664FCu;
label_4664fc:
    // 0x4664fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4664fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_466500:
    // 0x466500: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x466500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_466504:
    // 0x466504: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x466504u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_466508:
    // 0x466508: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x466508u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46650c:
    // 0x46650c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46650cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_466510:
    // 0x466510: 0x3e00008  jr          $ra
label_466514:
    if (ctx->pc == 0x466514u) {
        ctx->pc = 0x466514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466510u;
        // 0x466514: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466518u;
        goto label_fallthrough_0x466510;
    }
    ctx->pc = 0x466510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466510u;
        // 0x466514: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x466510:
    ctx->pc = 0x466518u;
}
