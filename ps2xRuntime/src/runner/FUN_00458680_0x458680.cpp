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

// Function: FUN_00458680
// Address: 0x458680 - 0x4588a8
void FUN_00458680_0x458680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00458680_0x458680");
#endif

    switch (ctx->pc) {
        case 0x458680u: goto label_458680;
        case 0x458684u: goto label_458684;
        case 0x458688u: goto label_458688;
        case 0x45868cu: goto label_45868c;
        case 0x458690u: goto label_458690;
        case 0x458694u: goto label_458694;
        case 0x458698u: goto label_458698;
        case 0x45869cu: goto label_45869c;
        case 0x4586a0u: goto label_4586a0;
        case 0x4586a4u: goto label_4586a4;
        case 0x4586a8u: goto label_4586a8;
        case 0x4586acu: goto label_4586ac;
        case 0x4586b0u: goto label_4586b0;
        case 0x4586b4u: goto label_4586b4;
        case 0x4586b8u: goto label_4586b8;
        case 0x4586bcu: goto label_4586bc;
        case 0x4586c0u: goto label_4586c0;
        case 0x4586c4u: goto label_4586c4;
        case 0x4586c8u: goto label_4586c8;
        case 0x4586ccu: goto label_4586cc;
        case 0x4586d0u: goto label_4586d0;
        case 0x4586d4u: goto label_4586d4;
        case 0x4586d8u: goto label_4586d8;
        case 0x4586dcu: goto label_4586dc;
        case 0x4586e0u: goto label_4586e0;
        case 0x4586e4u: goto label_4586e4;
        case 0x4586e8u: goto label_4586e8;
        case 0x4586ecu: goto label_4586ec;
        case 0x4586f0u: goto label_4586f0;
        case 0x4586f4u: goto label_4586f4;
        case 0x4586f8u: goto label_4586f8;
        case 0x4586fcu: goto label_4586fc;
        case 0x458700u: goto label_458700;
        case 0x458704u: goto label_458704;
        case 0x458708u: goto label_458708;
        case 0x45870cu: goto label_45870c;
        case 0x458710u: goto label_458710;
        case 0x458714u: goto label_458714;
        case 0x458718u: goto label_458718;
        case 0x45871cu: goto label_45871c;
        case 0x458720u: goto label_458720;
        case 0x458724u: goto label_458724;
        case 0x458728u: goto label_458728;
        case 0x45872cu: goto label_45872c;
        case 0x458730u: goto label_458730;
        case 0x458734u: goto label_458734;
        case 0x458738u: goto label_458738;
        case 0x45873cu: goto label_45873c;
        case 0x458740u: goto label_458740;
        case 0x458744u: goto label_458744;
        case 0x458748u: goto label_458748;
        case 0x45874cu: goto label_45874c;
        case 0x458750u: goto label_458750;
        case 0x458754u: goto label_458754;
        case 0x458758u: goto label_458758;
        case 0x45875cu: goto label_45875c;
        case 0x458760u: goto label_458760;
        case 0x458764u: goto label_458764;
        case 0x458768u: goto label_458768;
        case 0x45876cu: goto label_45876c;
        case 0x458770u: goto label_458770;
        case 0x458774u: goto label_458774;
        case 0x458778u: goto label_458778;
        case 0x45877cu: goto label_45877c;
        case 0x458780u: goto label_458780;
        case 0x458784u: goto label_458784;
        case 0x458788u: goto label_458788;
        case 0x45878cu: goto label_45878c;
        case 0x458790u: goto label_458790;
        case 0x458794u: goto label_458794;
        case 0x458798u: goto label_458798;
        case 0x45879cu: goto label_45879c;
        case 0x4587a0u: goto label_4587a0;
        case 0x4587a4u: goto label_4587a4;
        case 0x4587a8u: goto label_4587a8;
        case 0x4587acu: goto label_4587ac;
        case 0x4587b0u: goto label_4587b0;
        case 0x4587b4u: goto label_4587b4;
        case 0x4587b8u: goto label_4587b8;
        case 0x4587bcu: goto label_4587bc;
        case 0x4587c0u: goto label_4587c0;
        case 0x4587c4u: goto label_4587c4;
        case 0x4587c8u: goto label_4587c8;
        case 0x4587ccu: goto label_4587cc;
        case 0x4587d0u: goto label_4587d0;
        case 0x4587d4u: goto label_4587d4;
        case 0x4587d8u: goto label_4587d8;
        case 0x4587dcu: goto label_4587dc;
        case 0x4587e0u: goto label_4587e0;
        case 0x4587e4u: goto label_4587e4;
        case 0x4587e8u: goto label_4587e8;
        case 0x4587ecu: goto label_4587ec;
        case 0x4587f0u: goto label_4587f0;
        case 0x4587f4u: goto label_4587f4;
        case 0x4587f8u: goto label_4587f8;
        case 0x4587fcu: goto label_4587fc;
        case 0x458800u: goto label_458800;
        case 0x458804u: goto label_458804;
        case 0x458808u: goto label_458808;
        case 0x45880cu: goto label_45880c;
        case 0x458810u: goto label_458810;
        case 0x458814u: goto label_458814;
        case 0x458818u: goto label_458818;
        case 0x45881cu: goto label_45881c;
        case 0x458820u: goto label_458820;
        case 0x458824u: goto label_458824;
        case 0x458828u: goto label_458828;
        case 0x45882cu: goto label_45882c;
        case 0x458830u: goto label_458830;
        case 0x458834u: goto label_458834;
        case 0x458838u: goto label_458838;
        case 0x45883cu: goto label_45883c;
        case 0x458840u: goto label_458840;
        case 0x458844u: goto label_458844;
        case 0x458848u: goto label_458848;
        case 0x45884cu: goto label_45884c;
        case 0x458850u: goto label_458850;
        case 0x458854u: goto label_458854;
        case 0x458858u: goto label_458858;
        case 0x45885cu: goto label_45885c;
        case 0x458860u: goto label_458860;
        case 0x458864u: goto label_458864;
        case 0x458868u: goto label_458868;
        case 0x45886cu: goto label_45886c;
        case 0x458870u: goto label_458870;
        case 0x458874u: goto label_458874;
        case 0x458878u: goto label_458878;
        case 0x45887cu: goto label_45887c;
        case 0x458880u: goto label_458880;
        case 0x458884u: goto label_458884;
        case 0x458888u: goto label_458888;
        case 0x45888cu: goto label_45888c;
        case 0x458890u: goto label_458890;
        case 0x458894u: goto label_458894;
        case 0x458898u: goto label_458898;
        case 0x45889cu: goto label_45889c;
        case 0x4588a0u: goto label_4588a0;
        case 0x4588a4u: goto label_4588a4;
        default: break;
    }

    ctx->pc = 0x458680u;

label_458680:
    // 0x458680: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x458680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_458684:
    // 0x458684: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x458684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_458688:
    // 0x458688: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x458688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_45868c:
    // 0x45868c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x45868cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_458690:
    // 0x458690: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x458690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_458694:
    // 0x458694: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x458694u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_458698:
    // 0x458698: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x458698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_45869c:
    // 0x45869c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x45869cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4586a0:
    // 0x4586a0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4586a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_4586a4:
    // 0x4586a4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4586a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4586a8:
    // 0x4586a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4586a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_4586ac:
    // 0x4586ac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4586acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_4586b0:
    // 0x4586b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4586b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4586b4:
    // 0x4586b4: 0xc0f713c  jal         func_3DC4F0
label_4586b8:
    if (ctx->pc == 0x4586B8u) {
        ctx->pc = 0x4586B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4586B4u;
        // 0x4586b8: 0x8e840018  lw          $a0, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4586BCu;
        goto label_4586bc;
    }
    ctx->pc = 0x4586B4u;
    SET_GPR_U32(ctx, 31, 0x4586BCu);
    ctx->pc = 0x4586B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4586B4u;
    // 0x4586b8: 0x8e840018  lw          $a0, 0x18($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x4586B4u, 0x4586BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4586BCu;
label_4586bc:
    // 0x4586bc: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x4586bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_4586c0:
    // 0x4586c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4586c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4586c4:
    // 0x4586c4: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x4586c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_4586c8:
    // 0x4586c8: 0xc0f7350  jal         func_3DCD40
label_4586cc:
    if (ctx->pc == 0x4586CCu) {
        ctx->pc = 0x4586CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4586C8u;
        // 0x4586cc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4586D0u;
        goto label_4586d0;
    }
    ctx->pc = 0x4586C8u;
    SET_GPR_U32(ctx, 31, 0x4586D0u);
    ctx->pc = 0x4586CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4586C8u;
    // 0x4586cc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x4586C8u, 0x4586D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4586D0u;
label_4586d0:
    // 0x4586d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4586d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4586d4:
    // 0x4586d4: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x4586d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_4586d8:
    // 0x4586d8: 0x5040006a  beql        $v0, $zero, . + 4 + (0x6A << 2)
label_4586dc:
    if (ctx->pc == 0x4586DCu) {
        ctx->pc = 0x4586DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4586D8u;
        // 0x4586dc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4586E0u;
        goto label_4586e0;
    }
    ctx->pc = 0x4586D8u;
    {
        const bool branch_taken_0x4586d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4586d8) {
            ctx->pc = 0x4586DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4586D8u;
            // 0x4586dc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x458884u;
            goto label_458884;
        }
    }
    ctx->pc = 0x4586E0u;
label_4586e0:
    // 0x4586e0: 0x4620068  bltzl       $v1, . + 4 + (0x68 << 2)
label_4586e4:
    if (ctx->pc == 0x4586E4u) {
        ctx->pc = 0x4586E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4586E0u;
        // 0x4586e4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4586E8u;
        goto label_4586e8;
    }
    ctx->pc = 0x4586E0u;
    {
        const bool branch_taken_0x4586e0 = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x4586e0) {
            ctx->pc = 0x4586E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4586E0u;
            // 0x4586e4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x458884u;
            goto label_458884;
        }
    }
    ctx->pc = 0x4586E8u;
label_4586e8:
    // 0x4586e8: 0x16a00003  bnez        $s5, . + 4 + (0x3 << 2)
label_4586ec:
    if (ctx->pc == 0x4586ECu) {
        ctx->pc = 0x4586ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4586E8u;
        // 0x4586ec: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4586F0u;
        goto label_4586f0;
    }
    ctx->pc = 0x4586E8u;
    {
        const bool branch_taken_0x4586e8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x4586ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4586E8u;
        // 0x4586ec: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4586e8) {
            ctx->pc = 0x4586F8u;
            goto label_4586f8;
        }
    }
    ctx->pc = 0x4586F0u;
label_4586f0:
    // 0x4586f0: 0x10000015  b           . + 4 + (0x15 << 2)
label_4586f4:
    if (ctx->pc == 0x4586F4u) {
        ctx->pc = 0x4586F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4586F0u;
        // 0x4586f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4586F8u;
        goto label_4586f8;
    }
    ctx->pc = 0x4586F0u;
    {
        const bool branch_taken_0x4586f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4586F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4586F0u;
        // 0x4586f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4586f0) {
            ctx->pc = 0x458748u;
            goto label_458748;
        }
    }
    ctx->pc = 0x4586F8u;
label_4586f8:
    // 0x4586f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4586f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4586fc:
    // 0x4586fc: 0xc1eb99e  jal         func_7AE678
label_458700:
    if (ctx->pc == 0x458700u) {
        ctx->pc = 0x458700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4586FCu;
        // 0x458700: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458704u;
        goto label_458704;
    }
    ctx->pc = 0x4586FCu;
    SET_GPR_U32(ctx, 31, 0x458704u);
    ctx->pc = 0x458700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4586FCu;
    // 0x458700: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4586FCu, 0x458704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458704u;
label_458704:
    // 0x458704: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_458708:
    if (ctx->pc == 0x458708u) {
        ctx->pc = 0x458708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458704u;
        // 0x458708: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45870Cu;
        goto label_45870c;
    }
    ctx->pc = 0x458704u;
    {
        const bool branch_taken_0x458704 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x458708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458704u;
        // 0x458708: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458704) {
            ctx->pc = 0x458744u;
            goto label_458744;
        }
    }
    ctx->pc = 0x45870Cu;
label_45870c:
    // 0x45870c: 0x0  nop
    ctx->pc = 0x45870cu;
    // NOP
label_458710:
    // 0x458710: 0xc1eb99e  jal         func_7AE678
label_458714:
    if (ctx->pc == 0x458714u) {
        ctx->pc = 0x458714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458710u;
        // 0x458714: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458718u;
        goto label_458718;
    }
    ctx->pc = 0x458710u;
    SET_GPR_U32(ctx, 31, 0x458718u);
    ctx->pc = 0x458714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458710u;
    // 0x458714: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x458710u, 0x458718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458718u;
label_458718:
    // 0x458718: 0x51182a  slt         $v1, $v0, $s1
    ctx->pc = 0x458718u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_45871c:
    // 0x45871c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x45871cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_458720:
    // 0x458720: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x458720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_458724:
    // 0x458724: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x458724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_458728:
    // 0x458728: 0xc1eb944  jal         func_7AE510
label_45872c:
    if (ctx->pc == 0x45872Cu) {
        ctx->pc = 0x45872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458728u;
        // 0x45872c: 0x43300a  movz        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458730u;
        goto label_458730;
    }
    ctx->pc = 0x458728u;
    SET_GPR_U32(ctx, 31, 0x458730u);
    ctx->pc = 0x45872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458728u;
    // 0x45872c: 0x43300a  movz        $a2, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x458728u, 0x458730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458730u;
label_458730:
    // 0x458730: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_458734:
    if (ctx->pc == 0x458734u) {
        ctx->pc = 0x458734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458730u;
        // 0x458734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458738u;
        goto label_458738;
    }
    ctx->pc = 0x458730u;
    {
        const bool branch_taken_0x458730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x458734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458730u;
        // 0x458734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458730) {
            ctx->pc = 0x458748u;
            goto label_458748;
        }
    }
    ctx->pc = 0x458738u;
label_458738:
    // 0x458738: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x458738u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45873c:
    // 0x45873c: 0x1600fff4  bnez        $s0, . + 4 + (-0xC << 2)
label_458740:
    if (ctx->pc == 0x458740u) {
        ctx->pc = 0x458744u;
        goto label_458744;
    }
    ctx->pc = 0x45873Cu;
    {
        const bool branch_taken_0x45873c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x45873c) {
            ctx->pc = 0x458710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_458710;
        }
    }
    ctx->pc = 0x458744u;
label_458744:
    // 0x458744: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x458744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458748:
    // 0x458748: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_45874c:
    if (ctx->pc == 0x45874Cu) {
        ctx->pc = 0x45874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458748u;
        // 0x45874c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458750u;
        goto label_458750;
    }
    ctx->pc = 0x458748u;
    {
        const bool branch_taken_0x458748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458748u;
        // 0x45874c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458748) {
            ctx->pc = 0x45875Cu;
            goto label_45875c;
        }
    }
    ctx->pc = 0x458750u;
label_458750:
    // 0x458750: 0xac960004  sw          $s6, 0x4($a0)
    ctx->pc = 0x458750u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 22));
label_458754:
    // 0x458754: 0x1000004a  b           . + 4 + (0x4A << 2)
label_458758:
    if (ctx->pc == 0x458758u) {
        ctx->pc = 0x458758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458754u;
        // 0x458758: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45875Cu;
        goto label_45875c;
    }
    ctx->pc = 0x458754u;
    {
        const bool branch_taken_0x458754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x458758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458754u;
        // 0x458758: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458754) {
            ctx->pc = 0x458880u;
            goto label_458880;
        }
    }
    ctx->pc = 0x45875Cu;
label_45875c:
    // 0x45875c: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x45875cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_458760:
    // 0x458760: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_458764:
    if (ctx->pc == 0x458764u) {
        ctx->pc = 0x458764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458760u;
        // 0x458764: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458768u;
        goto label_458768;
    }
    ctx->pc = 0x458760u;
    {
        const bool branch_taken_0x458760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x458764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458760u;
        // 0x458764: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458760) {
            ctx->pc = 0x4587FCu;
            goto label_4587fc;
        }
    }
    ctx->pc = 0x458768u;
label_458768:
    // 0x458768: 0x8e91001c  lw          $s1, 0x1C($s4)
    ctx->pc = 0x458768u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_45876c:
    // 0x45876c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45876cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458770:
    // 0x458770: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x458770u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458774:
    // 0x458774: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x458774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_458778:
    // 0x458778: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x458778u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45877c:
    // 0x45877c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x45877cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_458780:
    // 0x458780: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x458780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_458784:
    // 0x458784: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x458784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_458788:
    // 0x458788: 0x40f809  jalr        $v0
label_45878c:
    if (ctx->pc == 0x45878Cu) {
        ctx->pc = 0x45878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458788u;
        // 0x45878c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458790u;
        goto label_458790;
    }
    ctx->pc = 0x458788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458790u);
        ctx->pc = 0x45878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458788u;
        // 0x45878c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458788u, 0x458790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458790u;
label_458790:
    // 0x458790: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x458790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458794:
    // 0x458794: 0xc1eb99e  jal         func_7AE678
label_458798:
    if (ctx->pc == 0x458798u) {
        ctx->pc = 0x458798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458794u;
        // 0x458798: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45879Cu;
        goto label_45879c;
    }
    ctx->pc = 0x458794u;
    SET_GPR_U32(ctx, 31, 0x45879Cu);
    ctx->pc = 0x458798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458794u;
    // 0x458798: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x458794u, 0x45879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45879Cu;
label_45879c:
    // 0x45879c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x45879cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4587a0:
    // 0x4587a0: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x4587a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_4587a4:
    // 0x4587a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4587a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4587a8:
    // 0x4587a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4587a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4587ac:
    // 0x4587ac: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x4587acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_4587b0:
    // 0x4587b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4587b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4587b4:
    // 0x4587b4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4587b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_4587b8:
    // 0x4587b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4587b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4587bc:
    // 0x4587bc: 0x40f809  jalr        $v0
label_4587c0:
    if (ctx->pc == 0x4587C0u) {
        ctx->pc = 0x4587C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4587BCu;
        // 0x4587c0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4587C4u;
        goto label_4587c4;
    }
    ctx->pc = 0x4587BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4587C4u);
        ctx->pc = 0x4587C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4587BCu;
        // 0x4587c0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4587BCu, 0x4587C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4587C4u;
label_4587c4:
    // 0x4587c4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4587c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4587c8:
    // 0x4587c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4587c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4587cc:
    // 0x4587cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4587ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4587d0:
    // 0x4587d0: 0xc1eb55c  jal         func_7AD570
label_4587d4:
    if (ctx->pc == 0x4587D4u) {
        ctx->pc = 0x4587D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4587D0u;
        // 0x4587d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4587D8u;
        goto label_4587d8;
    }
    ctx->pc = 0x4587D0u;
    SET_GPR_U32(ctx, 31, 0x4587D8u);
    ctx->pc = 0x4587D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4587D0u;
    // 0x4587d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x4587D0u, 0x4587D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4587D8u;
label_4587d8:
    // 0x4587d8: 0xae160004  sw          $s6, 0x4($s0)
    ctx->pc = 0x4587d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 22));
label_4587dc:
    // 0x4587dc: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x4587dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_4587e0:
    // 0x4587e0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x4587e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_4587e4:
    // 0x4587e4: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x4587e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_4587e8:
    // 0x4587e8: 0xac50000c  sw          $s0, 0xC($v0)
    ctx->pc = 0x4587e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
label_4587ec:
    // 0x4587ec: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x4587ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_4587f0:
    // 0x4587f0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4587f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_4587f4:
    // 0x4587f4: 0x10000022  b           . + 4 + (0x22 << 2)
label_4587f8:
    if (ctx->pc == 0x4587F8u) {
        ctx->pc = 0x4587F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4587F4u;
        // 0x4587f8: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4587FCu;
        goto label_4587fc;
    }
    ctx->pc = 0x4587F4u;
    {
        const bool branch_taken_0x4587f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4587F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4587F4u;
        // 0x4587f8: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4587f4) {
            ctx->pc = 0x458880u;
            goto label_458880;
        }
    }
    ctx->pc = 0x4587FCu;
label_4587fc:
    // 0x4587fc: 0x8e91001c  lw          $s1, 0x1C($s4)
    ctx->pc = 0x4587fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_458800:
    // 0x458800: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x458800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458804:
    // 0x458804: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x458804u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458808:
    // 0x458808: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x458808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_45880c:
    // 0x45880c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x45880cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458810:
    // 0x458810: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x458810u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_458814:
    // 0x458814: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x458814u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_458818:
    // 0x458818: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x458818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45881c:
    // 0x45881c: 0x40f809  jalr        $v0
label_458820:
    if (ctx->pc == 0x458820u) {
        ctx->pc = 0x458820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45881Cu;
        // 0x458820: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458824u;
        goto label_458824;
    }
    ctx->pc = 0x45881Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458824u);
        ctx->pc = 0x458820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45881Cu;
        // 0x458820: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45881Cu, 0x458824u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458824u;
label_458824:
    // 0x458824: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x458824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458828:
    // 0x458828: 0xc1eb99e  jal         func_7AE678
label_45882c:
    if (ctx->pc == 0x45882Cu) {
        ctx->pc = 0x45882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458828u;
        // 0x45882c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458830u;
        goto label_458830;
    }
    ctx->pc = 0x458828u;
    SET_GPR_U32(ctx, 31, 0x458830u);
    ctx->pc = 0x45882Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458828u;
    // 0x45882c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x458828u, 0x458830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458830u;
label_458830:
    // 0x458830: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x458830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_458834:
    // 0x458834: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x458834u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_458838:
    // 0x458838: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x458838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45883c:
    // 0x45883c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45883cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458840:
    // 0x458840: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x458840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_458844:
    // 0x458844: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x458844u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458848:
    // 0x458848: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x458848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45884c:
    // 0x45884c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x45884cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458850:
    // 0x458850: 0x40f809  jalr        $v0
label_458854:
    if (ctx->pc == 0x458854u) {
        ctx->pc = 0x458854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458850u;
        // 0x458854: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458858u;
        goto label_458858;
    }
    ctx->pc = 0x458850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458858u);
        ctx->pc = 0x458854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458850u;
        // 0x458854: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458850u, 0x458858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458858u;
label_458858:
    // 0x458858: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x458858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_45885c:
    // 0x45885c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45885cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458860:
    // 0x458860: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x458860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_458864:
    // 0x458864: 0xc1eb55c  jal         func_7AD570
label_458868:
    if (ctx->pc == 0x458868u) {
        ctx->pc = 0x458868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458864u;
        // 0x458868: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45886Cu;
        goto label_45886c;
    }
    ctx->pc = 0x458864u;
    SET_GPR_U32(ctx, 31, 0x45886Cu);
    ctx->pc = 0x458868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458864u;
    // 0x458868: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x458864u, 0x45886Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45886Cu;
label_45886c:
    // 0x45886c: 0xae160004  sw          $s6, 0x4($s0)
    ctx->pc = 0x45886cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 22));
label_458870:
    // 0x458870: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x458870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_458874:
    // 0x458874: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x458874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_458878:
    // 0x458878: 0xae90000c  sw          $s0, 0xC($s4)
    ctx->pc = 0x458878u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 16));
label_45887c:
    // 0x45887c: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x45887cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
label_458880:
    // 0x458880: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x458880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_458884:
    // 0x458884: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x458884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_458888:
    // 0x458888: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x458888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45888c:
    // 0x45888c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x45888cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_458890:
    // 0x458890: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x458890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_458894:
    // 0x458894: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x458894u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_458898:
    // 0x458898: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x458898u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45889c:
    // 0x45889c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45889cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4588a0:
    // 0x4588a0: 0x3e00008  jr          $ra
label_4588a4:
    if (ctx->pc == 0x4588A4u) {
        ctx->pc = 0x4588A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4588A0u;
        // 0x4588a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4588A8u;
        goto label_fallthrough_0x4588a0;
    }
    ctx->pc = 0x4588A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4588A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4588A0u;
        // 0x4588a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4588A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4588a0:
    ctx->pc = 0x4588A8u;
}
