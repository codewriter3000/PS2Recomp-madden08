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

// Function: FUN_0034c470
// Address: 0x34c470 - 0x34c550
void FUN_0034c470_0x34c470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034c470_0x34c470");
#endif

    switch (ctx->pc) {
        case 0x34c470u: goto label_34c470;
        case 0x34c474u: goto label_34c474;
        case 0x34c478u: goto label_34c478;
        case 0x34c47cu: goto label_34c47c;
        case 0x34c480u: goto label_34c480;
        case 0x34c484u: goto label_34c484;
        case 0x34c488u: goto label_34c488;
        case 0x34c48cu: goto label_34c48c;
        case 0x34c490u: goto label_34c490;
        case 0x34c494u: goto label_34c494;
        case 0x34c498u: goto label_34c498;
        case 0x34c49cu: goto label_34c49c;
        case 0x34c4a0u: goto label_34c4a0;
        case 0x34c4a4u: goto label_34c4a4;
        case 0x34c4a8u: goto label_34c4a8;
        case 0x34c4acu: goto label_34c4ac;
        case 0x34c4b0u: goto label_34c4b0;
        case 0x34c4b4u: goto label_34c4b4;
        case 0x34c4b8u: goto label_34c4b8;
        case 0x34c4bcu: goto label_34c4bc;
        case 0x34c4c0u: goto label_34c4c0;
        case 0x34c4c4u: goto label_34c4c4;
        case 0x34c4c8u: goto label_34c4c8;
        case 0x34c4ccu: goto label_34c4cc;
        case 0x34c4d0u: goto label_34c4d0;
        case 0x34c4d4u: goto label_34c4d4;
        case 0x34c4d8u: goto label_34c4d8;
        case 0x34c4dcu: goto label_34c4dc;
        case 0x34c4e0u: goto label_34c4e0;
        case 0x34c4e4u: goto label_34c4e4;
        case 0x34c4e8u: goto label_34c4e8;
        case 0x34c4ecu: goto label_34c4ec;
        case 0x34c4f0u: goto label_34c4f0;
        case 0x34c4f4u: goto label_34c4f4;
        case 0x34c4f8u: goto label_34c4f8;
        case 0x34c4fcu: goto label_34c4fc;
        case 0x34c500u: goto label_34c500;
        case 0x34c504u: goto label_34c504;
        case 0x34c508u: goto label_34c508;
        case 0x34c50cu: goto label_34c50c;
        case 0x34c510u: goto label_34c510;
        case 0x34c514u: goto label_34c514;
        case 0x34c518u: goto label_34c518;
        case 0x34c51cu: goto label_34c51c;
        case 0x34c520u: goto label_34c520;
        case 0x34c524u: goto label_34c524;
        case 0x34c528u: goto label_34c528;
        case 0x34c52cu: goto label_34c52c;
        case 0x34c530u: goto label_34c530;
        case 0x34c534u: goto label_34c534;
        case 0x34c538u: goto label_34c538;
        case 0x34c53cu: goto label_34c53c;
        case 0x34c540u: goto label_34c540;
        case 0x34c544u: goto label_34c544;
        case 0x34c548u: goto label_34c548;
        case 0x34c54cu: goto label_34c54c;
        default: break;
    }

    ctx->pc = 0x34c470u;

label_34c470:
    // 0x34c470: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34c470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34c474:
    // 0x34c474: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34c474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_34c478:
    // 0x34c478: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34c478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34c47c:
    // 0x34c47c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34c47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34c480:
    // 0x34c480: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34c480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_34c484:
    // 0x34c484: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34c484u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34c488:
    // 0x34c488: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34c488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_34c48c:
    // 0x34c48c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34c48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34c490:
    // 0x34c490: 0x8e640054  lw          $a0, 0x54($s3)
    ctx->pc = 0x34c490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_34c494:
    // 0x34c494: 0x50900028  beql        $a0, $s0, . + 4 + (0x28 << 2)
label_34c498:
    if (ctx->pc == 0x34C498u) {
        ctx->pc = 0x34C498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C494u;
        // 0x34c498: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C49Cu;
        goto label_34c49c;
    }
    ctx->pc = 0x34C494u;
    {
        const bool branch_taken_0x34c494 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x34c494) {
            ctx->pc = 0x34C498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34C494u;
            // 0x34c498: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34C538u;
            goto label_34c538;
        }
    }
    ctx->pc = 0x34C49Cu;
label_34c49c:
    // 0x34c49c: 0xc115d5a  jal         func_457568
label_34c4a0:
    if (ctx->pc == 0x34C4A0u) {
        ctx->pc = 0x34C4A4u;
        goto label_34c4a4;
    }
    ctx->pc = 0x34C49Cu;
    SET_GPR_U32(ctx, 31, 0x34C4A4u);
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34C49Cu, 0x34C4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C4A4u;
label_34c4a4:
    // 0x34c4a4: 0xc117230  jal         func_45C8C0
label_34c4a8:
    if (ctx->pc == 0x34C4A8u) {
        ctx->pc = 0x34C4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C4A4u;
        // 0x34c4a8: 0xae700054  sw          $s0, 0x54($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C4ACu;
        goto label_34c4ac;
    }
    ctx->pc = 0x34C4A4u;
    SET_GPR_U32(ctx, 31, 0x34C4ACu);
    ctx->pc = 0x34C4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C4A4u;
    // 0x34c4a8: 0xae700054  sw          $s0, 0x54($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x34C4A4u, 0x34C4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C4ACu;
label_34c4ac:
    // 0x34c4ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34c4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34c4b0:
    // 0x34c4b0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34c4b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_34c4b4:
    // 0x34c4b4: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x34c4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_34c4b8:
    // 0x34c4b8: 0xa0f809  jalr        $a1
label_34c4bc:
    if (ctx->pc == 0x34C4BCu) {
        ctx->pc = 0x34C4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C4B8u;
        // 0x34c4bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C4C0u;
        goto label_34c4c0;
    }
    ctx->pc = 0x34C4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34C4C0u);
        ctx->pc = 0x34C4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C4B8u;
        // 0x34c4bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C4B8u, 0x34C4C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C4C0u;
label_34c4c0:
    // 0x34c4c0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_34c4c4:
    if (ctx->pc == 0x34C4C4u) {
        ctx->pc = 0x34C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C4C0u;
        // 0x34c4c4: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C4C8u;
        goto label_34c4c8;
    }
    ctx->pc = 0x34C4C0u;
    {
        const bool branch_taken_0x34c4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C4C0u;
        // 0x34c4c4: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c4c0) {
            ctx->pc = 0x34C4ECu;
            goto label_34c4ec;
        }
    }
    ctx->pc = 0x34C4C8u;
label_34c4c8:
    // 0x34c4c8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34c4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34c4cc:
    // 0x34c4cc: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x34c4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_34c4d0:
    // 0x34c4d0: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x34c4d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_34c4d4:
    // 0x34c4d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34c4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34c4d8:
    // 0x34c4d8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34c4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34c4dc:
    // 0x34c4dc: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x34c4dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34c4e0:
    // 0x34c4e0: 0xc0d47d2  jal         func_351F48
label_34c4e4:
    if (ctx->pc == 0x34C4E4u) {
        ctx->pc = 0x34C4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C4E0u;
        // 0x34c4e4: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C4E8u;
        goto label_34c4e8;
    }
    ctx->pc = 0x34C4E0u;
    SET_GPR_U32(ctx, 31, 0x34C4E8u);
    ctx->pc = 0x34C4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C4E0u;
    // 0x34c4e4: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351F48u, 0x34C4E0u, 0x34C4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C4E8u;
label_34c4e8:
    // 0x34c4e8: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x34c4e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_34c4ec:
    // 0x34c4ec: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34c4ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34c4f0:
    // 0x34c4f0: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_34c4f4:
    if (ctx->pc == 0x34C4F4u) {
        ctx->pc = 0x34C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C4F0u;
        // 0x34c4f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C4F8u;
        goto label_34c4f8;
    }
    ctx->pc = 0x34C4F0u;
    {
        const bool branch_taken_0x34c4f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C4F0u;
        // 0x34c4f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c4f0) {
            ctx->pc = 0x34C534u;
            goto label_34c534;
        }
    }
    ctx->pc = 0x34C4F8u;
label_34c4f8:
    // 0x34c4f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34c4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c4fc:
    // 0x34c4fc: 0x0  nop
    ctx->pc = 0x34c4fcu;
    // NOP
label_34c500:
    // 0x34c500: 0xc117016  jal         func_45C058
label_34c504:
    if (ctx->pc == 0x34C504u) {
        ctx->pc = 0x34C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C500u;
        // 0x34c504: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C508u;
        goto label_34c508;
    }
    ctx->pc = 0x34C500u;
    SET_GPR_U32(ctx, 31, 0x34C508u);
    ctx->pc = 0x34C504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C500u;
    // 0x34c504: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34C500u, 0x34C508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C508u;
label_34c508:
    // 0x34c508: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34c508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34c50c:
    // 0x34c50c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34c50cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34c510:
    // 0x34c510: 0x8e650054  lw          $a1, 0x54($s3)
    ctx->pc = 0x34c510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
label_34c514:
    // 0x34c514: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34c514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34c518:
    // 0x34c518: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x34c518u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_34c51c:
    // 0x34c51c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x34c51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_34c520:
    // 0x34c520: 0x60f809  jalr        $v1
label_34c524:
    if (ctx->pc == 0x34C524u) {
        ctx->pc = 0x34C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C520u;
        // 0x34c524: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C528u;
        goto label_34c528;
    }
    ctx->pc = 0x34C520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34C528u);
        ctx->pc = 0x34C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C520u;
        // 0x34c524: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C520u, 0x34C528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C528u;
label_34c528:
    // 0x34c528: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34c528u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34c52c:
    // 0x34c52c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34c530:
    if (ctx->pc == 0x34C530u) {
        ctx->pc = 0x34C530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C52Cu;
        // 0x34c530: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C534u;
        goto label_34c534;
    }
    ctx->pc = 0x34C52Cu;
    {
        const bool branch_taken_0x34c52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34C530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C52Cu;
        // 0x34c530: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c52c) {
            ctx->pc = 0x34C500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34c500;
        }
    }
    ctx->pc = 0x34C534u;
label_34c534:
    // 0x34c534: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34c534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34c538:
    // 0x34c538: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34c538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34c53c:
    // 0x34c53c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34c53cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34c540:
    // 0x34c540: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34c540u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34c544:
    // 0x34c544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34c544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34c548:
    // 0x34c548: 0x3e00008  jr          $ra
label_34c54c:
    if (ctx->pc == 0x34C54Cu) {
        ctx->pc = 0x34C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C548u;
        // 0x34c54c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C550u;
        goto label_fallthrough_0x34c548;
    }
    ctx->pc = 0x34C548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C548u;
        // 0x34c54c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34c548:
    ctx->pc = 0x34C550u;
}
