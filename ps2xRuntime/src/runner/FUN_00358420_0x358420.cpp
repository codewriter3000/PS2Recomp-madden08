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

// Function: FUN_00358420
// Address: 0x358420 - 0x3585dc
void FUN_00358420_0x358420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00358420_0x358420");
#endif

    switch (ctx->pc) {
        case 0x358420u: goto label_358420;
        case 0x358424u: goto label_358424;
        case 0x358428u: goto label_358428;
        case 0x35842cu: goto label_35842c;
        case 0x358430u: goto label_358430;
        case 0x358434u: goto label_358434;
        case 0x358438u: goto label_358438;
        case 0x35843cu: goto label_35843c;
        case 0x358440u: goto label_358440;
        case 0x358444u: goto label_358444;
        case 0x358448u: goto label_358448;
        case 0x35844cu: goto label_35844c;
        case 0x358450u: goto label_358450;
        case 0x358454u: goto label_358454;
        case 0x358458u: goto label_358458;
        case 0x35845cu: goto label_35845c;
        case 0x358460u: goto label_358460;
        case 0x358464u: goto label_358464;
        case 0x358468u: goto label_358468;
        case 0x35846cu: goto label_35846c;
        case 0x358470u: goto label_358470;
        case 0x358474u: goto label_358474;
        case 0x358478u: goto label_358478;
        case 0x35847cu: goto label_35847c;
        case 0x358480u: goto label_358480;
        case 0x358484u: goto label_358484;
        case 0x358488u: goto label_358488;
        case 0x35848cu: goto label_35848c;
        case 0x358490u: goto label_358490;
        case 0x358494u: goto label_358494;
        case 0x358498u: goto label_358498;
        case 0x35849cu: goto label_35849c;
        case 0x3584a0u: goto label_3584a0;
        case 0x3584a4u: goto label_3584a4;
        case 0x3584a8u: goto label_3584a8;
        case 0x3584acu: goto label_3584ac;
        case 0x3584b0u: goto label_3584b0;
        case 0x3584b4u: goto label_3584b4;
        case 0x3584b8u: goto label_3584b8;
        case 0x3584bcu: goto label_3584bc;
        case 0x3584c0u: goto label_3584c0;
        case 0x3584c4u: goto label_3584c4;
        case 0x3584c8u: goto label_3584c8;
        case 0x3584ccu: goto label_3584cc;
        case 0x3584d0u: goto label_3584d0;
        case 0x3584d4u: goto label_3584d4;
        case 0x3584d8u: goto label_3584d8;
        case 0x3584dcu: goto label_3584dc;
        case 0x3584e0u: goto label_3584e0;
        case 0x3584e4u: goto label_3584e4;
        case 0x3584e8u: goto label_3584e8;
        case 0x3584ecu: goto label_3584ec;
        case 0x3584f0u: goto label_3584f0;
        case 0x3584f4u: goto label_3584f4;
        case 0x3584f8u: goto label_3584f8;
        case 0x3584fcu: goto label_3584fc;
        case 0x358500u: goto label_358500;
        case 0x358504u: goto label_358504;
        case 0x358508u: goto label_358508;
        case 0x35850cu: goto label_35850c;
        case 0x358510u: goto label_358510;
        case 0x358514u: goto label_358514;
        case 0x358518u: goto label_358518;
        case 0x35851cu: goto label_35851c;
        case 0x358520u: goto label_358520;
        case 0x358524u: goto label_358524;
        case 0x358528u: goto label_358528;
        case 0x35852cu: goto label_35852c;
        case 0x358530u: goto label_358530;
        case 0x358534u: goto label_358534;
        case 0x358538u: goto label_358538;
        case 0x35853cu: goto label_35853c;
        case 0x358540u: goto label_358540;
        case 0x358544u: goto label_358544;
        case 0x358548u: goto label_358548;
        case 0x35854cu: goto label_35854c;
        case 0x358550u: goto label_358550;
        case 0x358554u: goto label_358554;
        case 0x358558u: goto label_358558;
        case 0x35855cu: goto label_35855c;
        case 0x358560u: goto label_358560;
        case 0x358564u: goto label_358564;
        case 0x358568u: goto label_358568;
        case 0x35856cu: goto label_35856c;
        case 0x358570u: goto label_358570;
        case 0x358574u: goto label_358574;
        case 0x358578u: goto label_358578;
        case 0x35857cu: goto label_35857c;
        case 0x358580u: goto label_358580;
        case 0x358584u: goto label_358584;
        case 0x358588u: goto label_358588;
        case 0x35858cu: goto label_35858c;
        case 0x358590u: goto label_358590;
        case 0x358594u: goto label_358594;
        case 0x358598u: goto label_358598;
        case 0x35859cu: goto label_35859c;
        case 0x3585a0u: goto label_3585a0;
        case 0x3585a4u: goto label_3585a4;
        case 0x3585a8u: goto label_3585a8;
        case 0x3585acu: goto label_3585ac;
        case 0x3585b0u: goto label_3585b0;
        case 0x3585b4u: goto label_3585b4;
        case 0x3585b8u: goto label_3585b8;
        case 0x3585bcu: goto label_3585bc;
        case 0x3585c0u: goto label_3585c0;
        case 0x3585c4u: goto label_3585c4;
        case 0x3585c8u: goto label_3585c8;
        case 0x3585ccu: goto label_3585cc;
        case 0x3585d0u: goto label_3585d0;
        case 0x3585d4u: goto label_3585d4;
        case 0x3585d8u: goto label_3585d8;
        default: break;
    }

    ctx->pc = 0x358420u;

label_358420:
    // 0x358420: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x358420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_358424:
    // 0x358424: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x358424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_358428:
    // 0x358428: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x358428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_35842c:
    // 0x35842c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x35842cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_358430:
    // 0x358430: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x358430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_358434:
    // 0x358434: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x358434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358438:
    // 0x358438: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x358438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_35843c:
    // 0x35843c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x35843cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_358440:
    // 0x358440: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x358440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_358444:
    // 0x358444: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x358444u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_358448:
    // 0x358448: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x358448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_35844c:
    // 0x35844c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x35844cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_358450:
    // 0x358450: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x358450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_358454:
    // 0x358454: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x358454u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_358458:
    // 0x358458: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x358458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_35845c:
    // 0x35845c: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x35845cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_358460:
    // 0x358460: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x358460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_358464:
    // 0x358464: 0xc117a02  jal         func_45E808
label_358468:
    if (ctx->pc == 0x358468u) {
        ctx->pc = 0x358468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358464u;
        // 0x358468: 0x140f02d  daddu       $fp, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35846Cu;
        goto label_35846c;
    }
    ctx->pc = 0x358464u;
    SET_GPR_U32(ctx, 31, 0x35846Cu);
    ctx->pc = 0x358468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358464u;
    // 0x358468: 0x140f02d  daddu       $fp, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358464u, 0x35846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35846Cu;
label_35846c:
    // 0x35846c: 0xc117170  jal         func_45C5C0
label_358470:
    if (ctx->pc == 0x358470u) {
        ctx->pc = 0x358470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35846Cu;
        // 0x358470: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358474u;
        goto label_358474;
    }
    ctx->pc = 0x35846Cu;
    SET_GPR_U32(ctx, 31, 0x358474u);
    ctx->pc = 0x358470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35846Cu;
    // 0x358470: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35846Cu, 0x358474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358474u;
label_358474:
    // 0x358474: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x358474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358478:
    // 0x358478: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x358478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_35847c:
    // 0x35847c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35847cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358480:
    // 0x358480: 0xc115ce6  jal         func_457398
label_358484:
    if (ctx->pc == 0x358484u) {
        ctx->pc = 0x358484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358480u;
        // 0x358484: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358488u;
        goto label_358488;
    }
    ctx->pc = 0x358480u;
    SET_GPR_U32(ctx, 31, 0x358488u);
    ctx->pc = 0x358484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358480u;
    // 0x358484: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x358480u, 0x358488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358488u;
label_358488:
    // 0x358488: 0xc117170  jal         func_45C5C0
label_35848c:
    if (ctx->pc == 0x35848Cu) {
        ctx->pc = 0x35848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358488u;
        // 0x35848c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358490u;
        goto label_358490;
    }
    ctx->pc = 0x358488u;
    SET_GPR_U32(ctx, 31, 0x358490u);
    ctx->pc = 0x35848Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358488u;
    // 0x35848c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358488u, 0x358490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358490u;
label_358490:
    // 0x358490: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358494:
    // 0x358494: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x358494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_358498:
    // 0x358498: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x358498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_35849c:
    // 0x35849c: 0xc11600c  jal         func_458030
label_3584a0:
    if (ctx->pc == 0x3584A0u) {
        ctx->pc = 0x3584A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35849Cu;
        // 0x3584a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3584A4u;
        goto label_3584a4;
    }
    ctx->pc = 0x35849Cu;
    SET_GPR_U32(ctx, 31, 0x3584A4u);
    ctx->pc = 0x3584A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35849Cu;
    // 0x3584a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x35849Cu, 0x3584A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3584A4u;
label_3584a4:
    // 0x3584a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3584a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3584a8:
    // 0x3584a8: 0xc117a4c  jal         func_45E930
label_3584ac:
    if (ctx->pc == 0x3584ACu) {
        ctx->pc = 0x3584ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3584A8u;
        // 0x3584ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3584B0u;
        goto label_3584b0;
    }
    ctx->pc = 0x3584A8u;
    SET_GPR_U32(ctx, 31, 0x3584B0u);
    ctx->pc = 0x3584ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3584A8u;
    // 0x3584ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3584A8u, 0x3584B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3584B0u;
label_3584b0:
    // 0x3584b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3584b4:
    if (ctx->pc == 0x3584B4u) {
        ctx->pc = 0x3584B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3584B0u;
        // 0x3584b4: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3584B8u;
        goto label_3584b8;
    }
    ctx->pc = 0x3584B0u;
    {
        const bool branch_taken_0x3584b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3584B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3584B0u;
        // 0x3584b4: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3584b0) {
            ctx->pc = 0x3584C0u;
            goto label_3584c0;
        }
    }
    ctx->pc = 0x3584B8u;
label_3584b8:
    // 0x3584b8: 0xc115d28  jal         func_4574A0
label_3584bc:
    if (ctx->pc == 0x3584BCu) {
        ctx->pc = 0x3584BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3584B8u;
        // 0x3584bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3584C0u;
        goto label_3584c0;
    }
    ctx->pc = 0x3584B8u;
    SET_GPR_U32(ctx, 31, 0x3584C0u);
    ctx->pc = 0x3584BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3584B8u;
    // 0x3584bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3584B8u, 0x3584C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3584C0u;
label_3584c0:
    // 0x3584c0: 0xc117170  jal         func_45C5C0
label_3584c4:
    if (ctx->pc == 0x3584C4u) {
        ctx->pc = 0x3584C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3584C0u;
        // 0x3584c4: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3584C8u;
        goto label_3584c8;
    }
    ctx->pc = 0x3584C0u;
    SET_GPR_U32(ctx, 31, 0x3584C8u);
    ctx->pc = 0x3584C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3584C0u;
    // 0x3584c4: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3584C0u, 0x3584C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3584C8u;
label_3584c8:
    // 0x3584c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3584c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3584cc:
    // 0x3584cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3584ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3584d0:
    // 0x3584d0: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x3584d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_3584d4:
    // 0x3584d4: 0xc11600c  jal         func_458030
label_3584d8:
    if (ctx->pc == 0x3584D8u) {
        ctx->pc = 0x3584D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3584D4u;
        // 0x3584d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3584DCu;
        goto label_3584dc;
    }
    ctx->pc = 0x3584D4u;
    SET_GPR_U32(ctx, 31, 0x3584DCu);
    ctx->pc = 0x3584D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3584D4u;
    // 0x3584d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x3584D4u, 0x3584DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3584DCu;
label_3584dc:
    // 0x3584dc: 0xc1171a0  jal         func_45C680
label_3584e0:
    if (ctx->pc == 0x3584E0u) {
        ctx->pc = 0x3584E4u;
        goto label_3584e4;
    }
    ctx->pc = 0x3584DCu;
    SET_GPR_U32(ctx, 31, 0x3584E4u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x3584DCu, 0x3584E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3584E4u;
label_3584e4:
    // 0x3584e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3584e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3584e8:
    // 0x3584e8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x3584e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3584ec:
    // 0x3584ec: 0x8faa0020  lw          $t2, 0x20($sp)
    ctx->pc = 0x3584ecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3584f0:
    // 0x3584f0: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x3584f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_3584f4:
    // 0x3584f4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3584f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3584f8:
    // 0x3584f8: 0x27a70058  addiu       $a3, $sp, 0x58
    ctx->pc = 0x3584f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
label_3584fc:
    // 0x3584fc: 0x8c6c0024  lw          $t4, 0x24($v1)
    ctx->pc = 0x3584fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_358500:
    // 0x358500: 0x27a8005c  addiu       $t0, $sp, 0x5C
    ctx->pc = 0x358500u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
label_358504:
    // 0x358504: 0x27a90060  addiu       $t1, $sp, 0x60
    ctx->pc = 0x358504u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_358508:
    // 0x358508: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x358508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_35850c:
    // 0x35850c: 0x180f809  jalr        $t4
label_358510:
    if (ctx->pc == 0x358510u) {
        ctx->pc = 0x358510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35850Cu;
        // 0x358510: 0x200582d  daddu       $t3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358514u;
        goto label_358514;
    }
    ctx->pc = 0x35850Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 12);
        SET_GPR_U32(ctx, 31, 0x358514u);
        ctx->pc = 0x358510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35850Cu;
        // 0x358510: 0x200582d  daddu       $t3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35850Cu, 0x358514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358514u;
label_358514:
    // 0x358514: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x358514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_358518:
    // 0x358518: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x358518u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35851c:
    // 0x35851c: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x35851cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_358520:
    // 0x358520: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x358520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_358524:
    // 0x358524: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x358524u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_358528:
    // 0x358528: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x358528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35852c:
    // 0x35852c: 0x8faa0050  lw          $t2, 0x50($sp)
    ctx->pc = 0x35852cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_358530:
    // 0x358530: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358534:
    // 0x358534: 0x8fab005c  lw          $t3, 0x5C($sp)
    ctx->pc = 0x358534u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_358538:
    // 0x358538: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x358538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_35853c:
    // 0x35853c: 0xafb50008  sw          $s5, 0x8($sp)
    ctx->pc = 0x35853cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
label_358540:
    // 0x358540: 0xc0d2d8e  jal         func_34B638
label_358544:
    if (ctx->pc == 0x358544u) {
        ctx->pc = 0x358544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358540u;
        // 0x358544: 0xafb60010  sw          $s6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358548u;
        goto label_358548;
    }
    ctx->pc = 0x358540u;
    SET_GPR_U32(ctx, 31, 0x358548u);
    ctx->pc = 0x358544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358540u;
    // 0x358544: 0xafb60010  sw          $s6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34B638u, 0x358540u, 0x358548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358548u;
label_358548:
    // 0x358548: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x358548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_35854c:
    // 0x35854c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x35854cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_358550:
    // 0x358550: 0x24a5e7f8  addiu       $a1, $a1, -0x1808
    ctx->pc = 0x358550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961144));
label_358554:
    // 0x358554: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x358554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_358558:
    // 0x358558: 0xc1161a0  jal         func_458680
label_35855c:
    if (ctx->pc == 0x35855Cu) {
        ctx->pc = 0x35855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358558u;
        // 0x35855c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358560u;
        goto label_358560;
    }
    ctx->pc = 0x358558u;
    SET_GPR_U32(ctx, 31, 0x358560u);
    ctx->pc = 0x35855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358558u;
    // 0x35855c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x358558u, 0x358560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358560u;
label_358560:
    // 0x358560: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x358560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_358564:
    // 0x358564: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x358564u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_358568:
    // 0x358568: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x358568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_35856c:
    // 0x35856c: 0x40f809  jalr        $v0
label_358570:
    if (ctx->pc == 0x358570u) {
        ctx->pc = 0x358570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35856Cu;
        // 0x358570: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358574u;
        goto label_358574;
    }
    ctx->pc = 0x35856Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x358574u);
        ctx->pc = 0x358570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35856Cu;
        // 0x358570: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35856Cu, 0x358574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358574u;
label_358574:
    // 0x358574: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x358574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_358578:
    // 0x358578: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x358578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35857c:
    // 0x35857c: 0xc0d6178  jal         func_3585E0
label_358580:
    if (ctx->pc == 0x358580u) {
        ctx->pc = 0x358580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35857Cu;
        // 0x358580: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358584u;
        goto label_358584;
    }
    ctx->pc = 0x35857Cu;
    SET_GPR_U32(ctx, 31, 0x358584u);
    ctx->pc = 0x358580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35857Cu;
    // 0x358580: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3585E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3585E0u, 0x35857Cu, 0x358584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358584u;
label_358584:
    // 0x358584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x358584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358588:
    // 0x358588: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x358588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35858c:
    // 0x35858c: 0xc11608c  jal         func_458230
label_358590:
    if (ctx->pc == 0x358590u) {
        ctx->pc = 0x358590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35858Cu;
        // 0x358590: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358594u;
        goto label_358594;
    }
    ctx->pc = 0x35858Cu;
    SET_GPR_U32(ctx, 31, 0x358594u);
    ctx->pc = 0x358590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35858Cu;
    // 0x358590: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x35858Cu, 0x358594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358594u;
label_358594:
    // 0x358594: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x358594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_358598:
    // 0x358598: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_35859c:
    if (ctx->pc == 0x35859Cu) {
        ctx->pc = 0x35859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358598u;
        // 0x35859c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3585A0u;
        goto label_3585a0;
    }
    ctx->pc = 0x358598u;
    {
        const bool branch_taken_0x358598 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358598u;
        // 0x35859c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358598) {
            ctx->pc = 0x3585ACu;
            goto label_3585ac;
        }
    }
    ctx->pc = 0x3585A0u;
label_3585a0:
    // 0x3585a0: 0xc115d3c  jal         func_4574F0
label_3585a4:
    if (ctx->pc == 0x3585A4u) {
        ctx->pc = 0x3585A8u;
        goto label_3585a8;
    }
    ctx->pc = 0x3585A0u;
    SET_GPR_U32(ctx, 31, 0x3585A8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3585A0u, 0x3585A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3585A8u;
label_3585a8:
    // 0x3585a8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3585a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3585ac:
    // 0x3585ac: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3585acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3585b0:
    // 0x3585b0: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3585b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3585b4:
    // 0x3585b4: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3585b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3585b8:
    // 0x3585b8: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x3585b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3585bc:
    // 0x3585bc: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x3585bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3585c0:
    // 0x3585c0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x3585c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3585c4:
    // 0x3585c4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x3585c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3585c8:
    // 0x3585c8: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x3585c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3585cc:
    // 0x3585cc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3585ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3585d0:
    // 0x3585d0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3585d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3585d4:
    // 0x3585d4: 0x3e00008  jr          $ra
label_3585d8:
    if (ctx->pc == 0x3585D8u) {
        ctx->pc = 0x3585D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3585D4u;
        // 0x3585d8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3585DCu;
        goto label_fallthrough_0x3585d4;
    }
    ctx->pc = 0x3585D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3585D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3585D4u;
        // 0x3585d8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3585D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3585d4:
    ctx->pc = 0x3585DCu;
}
