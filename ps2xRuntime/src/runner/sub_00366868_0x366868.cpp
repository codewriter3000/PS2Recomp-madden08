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

// Function: sub_00366868
// Address: 0x366868 - 0x366970
void sub_00366868_0x366868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00366868_0x366868");
#endif

    switch (ctx->pc) {
        case 0x366868u: goto label_366868;
        case 0x36686cu: goto label_36686c;
        case 0x366870u: goto label_366870;
        case 0x366874u: goto label_366874;
        case 0x366878u: goto label_366878;
        case 0x36687cu: goto label_36687c;
        case 0x366880u: goto label_366880;
        case 0x366884u: goto label_366884;
        case 0x366888u: goto label_366888;
        case 0x36688cu: goto label_36688c;
        case 0x366890u: goto label_366890;
        case 0x366894u: goto label_366894;
        case 0x366898u: goto label_366898;
        case 0x36689cu: goto label_36689c;
        case 0x3668a0u: goto label_3668a0;
        case 0x3668a4u: goto label_3668a4;
        case 0x3668a8u: goto label_3668a8;
        case 0x3668acu: goto label_3668ac;
        case 0x3668b0u: goto label_3668b0;
        case 0x3668b4u: goto label_3668b4;
        case 0x3668b8u: goto label_3668b8;
        case 0x3668bcu: goto label_3668bc;
        case 0x3668c0u: goto label_3668c0;
        case 0x3668c4u: goto label_3668c4;
        case 0x3668c8u: goto label_3668c8;
        case 0x3668ccu: goto label_3668cc;
        case 0x3668d0u: goto label_3668d0;
        case 0x3668d4u: goto label_3668d4;
        case 0x3668d8u: goto label_3668d8;
        case 0x3668dcu: goto label_3668dc;
        case 0x3668e0u: goto label_3668e0;
        case 0x3668e4u: goto label_3668e4;
        case 0x3668e8u: goto label_3668e8;
        case 0x3668ecu: goto label_3668ec;
        case 0x3668f0u: goto label_3668f0;
        case 0x3668f4u: goto label_3668f4;
        case 0x3668f8u: goto label_3668f8;
        case 0x3668fcu: goto label_3668fc;
        case 0x366900u: goto label_366900;
        case 0x366904u: goto label_366904;
        case 0x366908u: goto label_366908;
        case 0x36690cu: goto label_36690c;
        case 0x366910u: goto label_366910;
        case 0x366914u: goto label_366914;
        case 0x366918u: goto label_366918;
        case 0x36691cu: goto label_36691c;
        case 0x366920u: goto label_366920;
        case 0x366924u: goto label_366924;
        case 0x366928u: goto label_366928;
        case 0x36692cu: goto label_36692c;
        case 0x366930u: goto label_366930;
        case 0x366934u: goto label_366934;
        case 0x366938u: goto label_366938;
        case 0x36693cu: goto label_36693c;
        case 0x366940u: goto label_366940;
        case 0x366944u: goto label_366944;
        case 0x366948u: goto label_366948;
        case 0x36694cu: goto label_36694c;
        case 0x366950u: goto label_366950;
        case 0x366954u: goto label_366954;
        case 0x366958u: goto label_366958;
        case 0x36695cu: goto label_36695c;
        case 0x366960u: goto label_366960;
        case 0x366964u: goto label_366964;
        case 0x366968u: goto label_366968;
        case 0x36696cu: goto label_36696c;
        default: break;
    }

    ctx->pc = 0x366868u;

label_366868:
    // 0x366868: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x366868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36686c:
    // 0x36686c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x36686cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_366870:
    // 0x366870: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x366870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_366874:
    // 0x366874: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x366874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_366878:
    // 0x366878: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x366878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36687c:
    // 0x36687c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x36687cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_366880:
    // 0x366880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366884:
    // 0x366884: 0xc115cd0  jal         func_457340
label_366888:
    if (ctx->pc == 0x366888u) {
        ctx->pc = 0x366888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366884u;
        // 0x366888: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36688Cu;
        goto label_36688c;
    }
    ctx->pc = 0x366884u;
    SET_GPR_U32(ctx, 31, 0x36688Cu);
    ctx->pc = 0x366888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366884u;
    // 0x366888: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x366884u, 0x36688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36688Cu;
label_36688c:
    // 0x36688c: 0xc1197a4  jal         func_465E90
label_366890:
    if (ctx->pc == 0x366890u) {
        ctx->pc = 0x366890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36688Cu;
        // 0x366890: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366894u;
        goto label_366894;
    }
    ctx->pc = 0x36688Cu;
    SET_GPR_U32(ctx, 31, 0x366894u);
    ctx->pc = 0x366890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36688Cu;
    // 0x366890: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x36688Cu, 0x366894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366894u;
label_366894:
    // 0x366894: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x366894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_366898:
    // 0x366898: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x366898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36689c:
    // 0x36689c: 0x2463aa50  addiu       $v1, $v1, -0x55B0
    ctx->pc = 0x36689cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945360));
label_3668a0:
    // 0x3668a0: 0x2442aa80  addiu       $v0, $v0, -0x5580
    ctx->pc = 0x3668a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945408));
label_3668a4:
    // 0x3668a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3668a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3668a8:
    // 0x3668a8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3668a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_3668ac:
    // 0x3668ac: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3668acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3668b0:
    // 0x3668b0: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x3668b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_3668b4:
    // 0x3668b4: 0xae240010  sw          $a0, 0x10($s1)
    ctx->pc = 0x3668b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 4));
label_3668b8:
    // 0x3668b8: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_3668bc:
    if (ctx->pc == 0x3668BCu) {
        ctx->pc = 0x3668BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3668B8u;
        // 0x3668bc: 0xae320018  sw          $s2, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3668C0u;
        goto label_3668c0;
    }
    ctx->pc = 0x3668B8u;
    {
        const bool branch_taken_0x3668b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3668BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3668B8u;
        // 0x3668bc: 0xae320018  sw          $s2, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3668b8) {
            ctx->pc = 0x3668C8u;
            goto label_3668c8;
        }
    }
    ctx->pc = 0x3668C0u;
label_3668c0:
    // 0x3668c0: 0xc115d28  jal         func_4574A0
label_3668c4:
    if (ctx->pc == 0x3668C4u) {
        ctx->pc = 0x3668C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3668C0u;
        // 0x3668c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3668C8u;
        goto label_3668c8;
    }
    ctx->pc = 0x3668C0u;
    SET_GPR_U32(ctx, 31, 0x3668C8u);
    ctx->pc = 0x3668C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3668C0u;
    // 0x3668c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3668C0u, 0x3668C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3668C8u;
label_3668c8:
    // 0x3668c8: 0xc115d28  jal         func_4574A0
label_3668cc:
    if (ctx->pc == 0x3668CCu) {
        ctx->pc = 0x3668CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3668C8u;
        // 0x3668cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3668D0u;
        goto label_3668d0;
    }
    ctx->pc = 0x3668C8u;
    SET_GPR_U32(ctx, 31, 0x3668D0u);
    ctx->pc = 0x3668CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3668C8u;
    // 0x3668cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3668C8u, 0x3668D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3668D0u;
label_3668d0:
    // 0x3668d0: 0x8e270018  lw          $a3, 0x18($s1)
    ctx->pc = 0x3668d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3668d4:
    // 0x3668d4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3668d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3668d8:
    // 0x3668d8: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x3668d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3668dc:
    // 0x3668dc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3668dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3668e0:
    // 0x3668e0: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x3668e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_3668e4:
    // 0x3668e4: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x3668e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3668e8:
    // 0x3668e8: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x3668e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3668ec:
    // 0x3668ec: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x3668ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_3668f0:
    // 0x3668f0: 0x40f809  jalr        $v0
label_3668f4:
    if (ctx->pc == 0x3668F4u) {
        ctx->pc = 0x3668F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3668F0u;
        // 0x3668f4: 0x8cd000ac  lw          $s0, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3668F8u;
        goto label_3668f8;
    }
    ctx->pc = 0x3668F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3668F8u);
        ctx->pc = 0x3668F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3668F0u;
        // 0x3668f4: 0x8cd000ac  lw          $s0, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3668F0u, 0x3668F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3668F8u;
label_3668f8:
    // 0x3668f8: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x3668f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
label_3668fc:
    // 0x3668fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3668fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366900:
    // 0x366900: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x366900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_366904:
    // 0x366904: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x366904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366908:
    // 0x366908: 0xc0fa7e2  jal         func_3E9F88
label_36690c:
    if (ctx->pc == 0x36690Cu) {
        ctx->pc = 0x36690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366908u;
        // 0x36690c: 0x24c66970  addiu       $a2, $a2, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26992));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366910u;
        goto label_366910;
    }
    ctx->pc = 0x366908u;
    SET_GPR_U32(ctx, 31, 0x366910u);
    ctx->pc = 0x36690Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366908u;
    // 0x36690c: 0x24c66970  addiu       $a2, $a2, 0x6970 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9F88u, 0x366908u, 0x366910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366910u;
label_366910:
    // 0x366910: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x366910u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_366914:
    // 0x366914: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x366914u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_366918:
    // 0x366918: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x366918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36691c:
    // 0x36691c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x36691cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_366920:
    // 0x366920: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x366920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_366924:
    // 0x366924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366928:
    // 0x366928: 0x3e00008  jr          $ra
label_36692c:
    if (ctx->pc == 0x36692Cu) {
        ctx->pc = 0x36692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366928u;
        // 0x36692c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366930u;
        goto label_366930;
    }
    ctx->pc = 0x366928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366928u;
        // 0x36692c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366930u;
label_366930:
    // 0x366930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_366934:
    // 0x366934: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x366934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_366938:
    // 0x366938: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x366938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36693c:
    // 0x36693c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36693cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366940:
    // 0x366940: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_366944:
    // 0x366944: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x366944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_366948:
    // 0x366948: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x366948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_36694c:
    // 0x36694c: 0xc0fa544  jal         func_3E9510
label_366950:
    if (ctx->pc == 0x366950u) {
        ctx->pc = 0x366950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36694Cu;
        // 0x366950: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366954u;
        goto label_366954;
    }
    ctx->pc = 0x36694Cu;
    SET_GPR_U32(ctx, 31, 0x366954u);
    ctx->pc = 0x366950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36694Cu;
    // 0x366950: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x36694Cu, 0x366954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366954u;
label_366954:
    // 0x366954: 0xc115d3c  jal         func_4574F0
label_366958:
    if (ctx->pc == 0x366958u) {
        ctx->pc = 0x366958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366954u;
        // 0x366958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36695Cu;
        goto label_36695c;
    }
    ctx->pc = 0x366954u;
    SET_GPR_U32(ctx, 31, 0x36695Cu);
    ctx->pc = 0x366958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366954u;
    // 0x366958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x366954u, 0x36695Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36695Cu;
label_36695c:
    // 0x36695c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36695cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_366960:
    // 0x366960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366964:
    // 0x366964: 0x3e00008  jr          $ra
label_366968:
    if (ctx->pc == 0x366968u) {
        ctx->pc = 0x366968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366964u;
        // 0x366968: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36696Cu;
        goto label_36696c;
    }
    ctx->pc = 0x366964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366964u;
        // 0x366968: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36696Cu;
label_36696c:
    // 0x36696c: 0x0  nop
    ctx->pc = 0x36696cu;
    // NOP
}
