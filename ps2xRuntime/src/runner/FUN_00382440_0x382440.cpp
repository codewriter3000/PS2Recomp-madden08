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

// Function: FUN_00382440
// Address: 0x382440 - 0x382504
void FUN_00382440_0x382440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00382440_0x382440");
#endif

    switch (ctx->pc) {
        case 0x382440u: goto label_382440;
        case 0x382444u: goto label_382444;
        case 0x382448u: goto label_382448;
        case 0x38244cu: goto label_38244c;
        case 0x382450u: goto label_382450;
        case 0x382454u: goto label_382454;
        case 0x382458u: goto label_382458;
        case 0x38245cu: goto label_38245c;
        case 0x382460u: goto label_382460;
        case 0x382464u: goto label_382464;
        case 0x382468u: goto label_382468;
        case 0x38246cu: goto label_38246c;
        case 0x382470u: goto label_382470;
        case 0x382474u: goto label_382474;
        case 0x382478u: goto label_382478;
        case 0x38247cu: goto label_38247c;
        case 0x382480u: goto label_382480;
        case 0x382484u: goto label_382484;
        case 0x382488u: goto label_382488;
        case 0x38248cu: goto label_38248c;
        case 0x382490u: goto label_382490;
        case 0x382494u: goto label_382494;
        case 0x382498u: goto label_382498;
        case 0x38249cu: goto label_38249c;
        case 0x3824a0u: goto label_3824a0;
        case 0x3824a4u: goto label_3824a4;
        case 0x3824a8u: goto label_3824a8;
        case 0x3824acu: goto label_3824ac;
        case 0x3824b0u: goto label_3824b0;
        case 0x3824b4u: goto label_3824b4;
        case 0x3824b8u: goto label_3824b8;
        case 0x3824bcu: goto label_3824bc;
        case 0x3824c0u: goto label_3824c0;
        case 0x3824c4u: goto label_3824c4;
        case 0x3824c8u: goto label_3824c8;
        case 0x3824ccu: goto label_3824cc;
        case 0x3824d0u: goto label_3824d0;
        case 0x3824d4u: goto label_3824d4;
        case 0x3824d8u: goto label_3824d8;
        case 0x3824dcu: goto label_3824dc;
        case 0x3824e0u: goto label_3824e0;
        case 0x3824e4u: goto label_3824e4;
        case 0x3824e8u: goto label_3824e8;
        case 0x3824ecu: goto label_3824ec;
        case 0x3824f0u: goto label_3824f0;
        case 0x3824f4u: goto label_3824f4;
        case 0x3824f8u: goto label_3824f8;
        case 0x3824fcu: goto label_3824fc;
        case 0x382500u: goto label_382500;
        default: break;
    }

    ctx->pc = 0x382440u;

label_382440:
    // 0x382440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x382440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_382444:
    // 0x382444: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x382444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_382448:
    // 0x382448: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x382448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38244c:
    // 0x38244c: 0x2442edf0  addiu       $v0, $v0, -0x1210
    ctx->pc = 0x38244cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962672));
label_382450:
    // 0x382450: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x382450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382454:
    // 0x382454: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x382454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_382458:
    // 0x382458: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x382458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_38245c:
    // 0x38245c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38245cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382460:
    // 0x382460: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x382460u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_382464:
    // 0x382464: 0xc117170  jal         func_45C5C0
label_382468:
    if (ctx->pc == 0x382468u) {
        ctx->pc = 0x382468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382464u;
        // 0x382468: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38246Cu;
        goto label_38246c;
    }
    ctx->pc = 0x382464u;
    SET_GPR_U32(ctx, 31, 0x38246Cu);
    ctx->pc = 0x382468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382464u;
    // 0x382468: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x382464u, 0x38246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38246Cu;
label_38246c:
    // 0x38246c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38246cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382470:
    // 0x382470: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x382470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_382474:
    // 0x382474: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x382474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_382478:
    // 0x382478: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x382478u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38247c:
    // 0x38247c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38247cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_382480:
    // 0x382480: 0x60f809  jalr        $v1
label_382484:
    if (ctx->pc == 0x382484u) {
        ctx->pc = 0x382484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382480u;
        // 0x382484: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382488u;
        goto label_382488;
    }
    ctx->pc = 0x382480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x382488u);
        ctx->pc = 0x382484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382480u;
        // 0x382484: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382480u, 0x382488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382488u;
label_382488:
    // 0x382488: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x382488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38248c:
    // 0x38248c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x38248cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_382490:
    // 0x382490: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x382490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_382494:
    // 0x382494: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x382494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_382498:
    // 0x382498: 0x60f809  jalr        $v1
label_38249c:
    if (ctx->pc == 0x38249Cu) {
        ctx->pc = 0x38249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382498u;
        // 0x38249c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3824A0u;
        goto label_3824a0;
    }
    ctx->pc = 0x382498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3824A0u);
        ctx->pc = 0x38249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382498u;
        // 0x38249c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382498u, 0x3824A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3824A0u;
label_3824a0:
    // 0x3824a0: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x3824a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3824a4:
    // 0x3824a4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3824a8:
    if (ctx->pc == 0x3824A8u) {
        ctx->pc = 0x3824A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824A4u;
        // 0x3824a8: 0x26240014  addiu       $a0, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3824ACu;
        goto label_3824ac;
    }
    ctx->pc = 0x3824A4u;
    {
        const bool branch_taken_0x3824a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3824a4) {
            ctx->pc = 0x3824A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3824A4u;
            // 0x3824a8: 0x26240014  addiu       $a0, $s1, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3824C4u;
            goto label_3824c4;
        }
    }
    ctx->pc = 0x3824ACu;
label_3824ac:
    // 0x3824ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3824acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3824b0:
    // 0x3824b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3824b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3824b4:
    // 0x3824b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3824b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3824b8:
    // 0x3824b8: 0x60f809  jalr        $v1
label_3824bc:
    if (ctx->pc == 0x3824BCu) {
        ctx->pc = 0x3824BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824B8u;
        // 0x3824bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3824C0u;
        goto label_3824c0;
    }
    ctx->pc = 0x3824B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3824C0u);
        ctx->pc = 0x3824BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824B8u;
        // 0x3824bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3824B8u, 0x3824C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3824C0u;
label_3824c0:
    // 0x3824c0: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x3824c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_3824c4:
    // 0x3824c4: 0xc0e5a8c  jal         func_396A30
label_3824c8:
    if (ctx->pc == 0x3824C8u) {
        ctx->pc = 0x3824C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824C4u;
        // 0x3824c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3824CCu;
        goto label_3824cc;
    }
    ctx->pc = 0x3824C4u;
    SET_GPR_U32(ctx, 31, 0x3824CCu);
    ctx->pc = 0x3824C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3824C4u;
    // 0x3824c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x396A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x396A30u, 0x3824C4u, 0x3824CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3824CCu;
label_3824cc:
    // 0x3824cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3824ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3824d0:
    // 0x3824d0: 0xc115cda  jal         func_457368
label_3824d4:
    if (ctx->pc == 0x3824D4u) {
        ctx->pc = 0x3824D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824D0u;
        // 0x3824d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3824D8u;
        goto label_3824d8;
    }
    ctx->pc = 0x3824D0u;
    SET_GPR_U32(ctx, 31, 0x3824D8u);
    ctx->pc = 0x3824D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3824D0u;
    // 0x3824d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3824D0u, 0x3824D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3824D8u;
label_3824d8:
    // 0x3824d8: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3824d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3824dc:
    // 0x3824dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3824e0:
    if (ctx->pc == 0x3824E0u) {
        ctx->pc = 0x3824E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824DCu;
        // 0x3824e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3824E4u;
        goto label_3824e4;
    }
    ctx->pc = 0x3824DCu;
    {
        const bool branch_taken_0x3824dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3824E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824DCu;
        // 0x3824e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3824dc) {
            ctx->pc = 0x3824F0u;
            goto label_3824f0;
        }
    }
    ctx->pc = 0x3824E4u;
label_3824e4:
    // 0x3824e4: 0xc115cfa  jal         func_4573E8
label_3824e8:
    if (ctx->pc == 0x3824E8u) {
        ctx->pc = 0x3824E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824E4u;
        // 0x3824e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3824ECu;
        goto label_3824ec;
    }
    ctx->pc = 0x3824E4u;
    SET_GPR_U32(ctx, 31, 0x3824ECu);
    ctx->pc = 0x3824E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3824E4u;
    // 0x3824e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3824E4u, 0x3824ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3824ECu;
label_3824ec:
    // 0x3824ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3824ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3824f0:
    // 0x3824f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3824f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3824f4:
    // 0x3824f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3824f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3824f8:
    // 0x3824f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3824f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3824fc:
    // 0x3824fc: 0x3e00008  jr          $ra
label_382500:
    if (ctx->pc == 0x382500u) {
        ctx->pc = 0x382500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824FCu;
        // 0x382500: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382504u;
        goto label_fallthrough_0x3824fc;
    }
    ctx->pc = 0x3824FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824FCu;
        // 0x382500: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3824FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3824fc:
    ctx->pc = 0x382504u;
}
