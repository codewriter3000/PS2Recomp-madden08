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

// Function: sub_00337458
// Address: 0x337458 - 0x3376b0
void sub_00337458_0x337458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00337458_0x337458");
#endif

    switch (ctx->pc) {
        case 0x337458u: goto label_337458;
        case 0x33745cu: goto label_33745c;
        case 0x337460u: goto label_337460;
        case 0x337464u: goto label_337464;
        case 0x337468u: goto label_337468;
        case 0x33746cu: goto label_33746c;
        case 0x337470u: goto label_337470;
        case 0x337474u: goto label_337474;
        case 0x337478u: goto label_337478;
        case 0x33747cu: goto label_33747c;
        case 0x337480u: goto label_337480;
        case 0x337484u: goto label_337484;
        case 0x337488u: goto label_337488;
        case 0x33748cu: goto label_33748c;
        case 0x337490u: goto label_337490;
        case 0x337494u: goto label_337494;
        case 0x337498u: goto label_337498;
        case 0x33749cu: goto label_33749c;
        case 0x3374a0u: goto label_3374a0;
        case 0x3374a4u: goto label_3374a4;
        case 0x3374a8u: goto label_3374a8;
        case 0x3374acu: goto label_3374ac;
        case 0x3374b0u: goto label_3374b0;
        case 0x3374b4u: goto label_3374b4;
        case 0x3374b8u: goto label_3374b8;
        case 0x3374bcu: goto label_3374bc;
        case 0x3374c0u: goto label_3374c0;
        case 0x3374c4u: goto label_3374c4;
        case 0x3374c8u: goto label_3374c8;
        case 0x3374ccu: goto label_3374cc;
        case 0x3374d0u: goto label_3374d0;
        case 0x3374d4u: goto label_3374d4;
        case 0x3374d8u: goto label_3374d8;
        case 0x3374dcu: goto label_3374dc;
        case 0x3374e0u: goto label_3374e0;
        case 0x3374e4u: goto label_3374e4;
        case 0x3374e8u: goto label_3374e8;
        case 0x3374ecu: goto label_3374ec;
        case 0x3374f0u: goto label_3374f0;
        case 0x3374f4u: goto label_3374f4;
        case 0x3374f8u: goto label_3374f8;
        case 0x3374fcu: goto label_3374fc;
        case 0x337500u: goto label_337500;
        case 0x337504u: goto label_337504;
        case 0x337508u: goto label_337508;
        case 0x33750cu: goto label_33750c;
        case 0x337510u: goto label_337510;
        case 0x337514u: goto label_337514;
        case 0x337518u: goto label_337518;
        case 0x33751cu: goto label_33751c;
        case 0x337520u: goto label_337520;
        case 0x337524u: goto label_337524;
        case 0x337528u: goto label_337528;
        case 0x33752cu: goto label_33752c;
        case 0x337530u: goto label_337530;
        case 0x337534u: goto label_337534;
        case 0x337538u: goto label_337538;
        case 0x33753cu: goto label_33753c;
        case 0x337540u: goto label_337540;
        case 0x337544u: goto label_337544;
        case 0x337548u: goto label_337548;
        case 0x33754cu: goto label_33754c;
        case 0x337550u: goto label_337550;
        case 0x337554u: goto label_337554;
        case 0x337558u: goto label_337558;
        case 0x33755cu: goto label_33755c;
        case 0x337560u: goto label_337560;
        case 0x337564u: goto label_337564;
        case 0x337568u: goto label_337568;
        case 0x33756cu: goto label_33756c;
        case 0x337570u: goto label_337570;
        case 0x337574u: goto label_337574;
        case 0x337578u: goto label_337578;
        case 0x33757cu: goto label_33757c;
        case 0x337580u: goto label_337580;
        case 0x337584u: goto label_337584;
        case 0x337588u: goto label_337588;
        case 0x33758cu: goto label_33758c;
        case 0x337590u: goto label_337590;
        case 0x337594u: goto label_337594;
        case 0x337598u: goto label_337598;
        case 0x33759cu: goto label_33759c;
        case 0x3375a0u: goto label_3375a0;
        case 0x3375a4u: goto label_3375a4;
        case 0x3375a8u: goto label_3375a8;
        case 0x3375acu: goto label_3375ac;
        case 0x3375b0u: goto label_3375b0;
        case 0x3375b4u: goto label_3375b4;
        case 0x3375b8u: goto label_3375b8;
        case 0x3375bcu: goto label_3375bc;
        case 0x3375c0u: goto label_3375c0;
        case 0x3375c4u: goto label_3375c4;
        case 0x3375c8u: goto label_3375c8;
        case 0x3375ccu: goto label_3375cc;
        case 0x3375d0u: goto label_3375d0;
        case 0x3375d4u: goto label_3375d4;
        case 0x3375d8u: goto label_3375d8;
        case 0x3375dcu: goto label_3375dc;
        case 0x3375e0u: goto label_3375e0;
        case 0x3375e4u: goto label_3375e4;
        case 0x3375e8u: goto label_3375e8;
        case 0x3375ecu: goto label_3375ec;
        case 0x3375f0u: goto label_3375f0;
        case 0x3375f4u: goto label_3375f4;
        case 0x3375f8u: goto label_3375f8;
        case 0x3375fcu: goto label_3375fc;
        case 0x337600u: goto label_337600;
        case 0x337604u: goto label_337604;
        case 0x337608u: goto label_337608;
        case 0x33760cu: goto label_33760c;
        case 0x337610u: goto label_337610;
        case 0x337614u: goto label_337614;
        case 0x337618u: goto label_337618;
        case 0x33761cu: goto label_33761c;
        case 0x337620u: goto label_337620;
        case 0x337624u: goto label_337624;
        case 0x337628u: goto label_337628;
        case 0x33762cu: goto label_33762c;
        case 0x337630u: goto label_337630;
        case 0x337634u: goto label_337634;
        case 0x337638u: goto label_337638;
        case 0x33763cu: goto label_33763c;
        case 0x337640u: goto label_337640;
        case 0x337644u: goto label_337644;
        case 0x337648u: goto label_337648;
        case 0x33764cu: goto label_33764c;
        case 0x337650u: goto label_337650;
        case 0x337654u: goto label_337654;
        case 0x337658u: goto label_337658;
        case 0x33765cu: goto label_33765c;
        case 0x337660u: goto label_337660;
        case 0x337664u: goto label_337664;
        case 0x337668u: goto label_337668;
        case 0x33766cu: goto label_33766c;
        case 0x337670u: goto label_337670;
        case 0x337674u: goto label_337674;
        case 0x337678u: goto label_337678;
        case 0x33767cu: goto label_33767c;
        case 0x337680u: goto label_337680;
        case 0x337684u: goto label_337684;
        case 0x337688u: goto label_337688;
        case 0x33768cu: goto label_33768c;
        case 0x337690u: goto label_337690;
        case 0x337694u: goto label_337694;
        case 0x337698u: goto label_337698;
        case 0x33769cu: goto label_33769c;
        case 0x3376a0u: goto label_3376a0;
        case 0x3376a4u: goto label_3376a4;
        case 0x3376a8u: goto label_3376a8;
        case 0x3376acu: goto label_3376ac;
        default: break;
    }

    ctx->pc = 0x337458u;

label_337458:
    // 0x337458: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x337458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33745c:
    // 0x33745c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33745cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_337460:
    // 0x337460: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x337460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_337464:
    // 0x337464: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x337464u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_337468:
    // 0x337468: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x337468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33746c:
    // 0x33746c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33746cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_337470:
    // 0x337470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x337470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_337474:
    // 0x337474: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x337474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_337478:
    // 0x337478: 0x2444fffb  addiu       $a0, $v0, -0x5
    ctx->pc = 0x337478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
label_33747c:
    // 0x33747c: 0x2c83001a  sltiu       $v1, $a0, 0x1A
    ctx->pc = 0x33747cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
label_337480:
    // 0x337480: 0x10600084  beqz        $v1, . + 4 + (0x84 << 2)
label_337484:
    if (ctx->pc == 0x337484u) {
        ctx->pc = 0x337484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337480u;
        // 0x337484: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337488u;
        goto label_337488;
    }
    ctx->pc = 0x337480u;
    {
        const bool branch_taken_0x337480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x337484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337480u;
        // 0x337484: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337480) {
            ctx->pc = 0x337694u;
            goto label_337694;
        }
    }
    ctx->pc = 0x337488u;
label_337488:
    // 0x337488: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x337488u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_33748c:
    // 0x33748c: 0x2442d560  addiu       $v0, $v0, -0x2AA0
    ctx->pc = 0x33748cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956384));
label_337490:
    // 0x337490: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x337490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_337494:
    // 0x337494: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x337494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_337498:
    // 0x337498: 0x800008  jr          $a0
label_33749c:
    if (ctx->pc == 0x33749Cu) {
        ctx->pc = 0x3374A0u;
        goto label_3374a0;
    }
    ctx->pc = 0x337498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3374A0u: goto label_3374a0;
            case 0x3374E0u: goto label_3374e0;
            case 0x3374ECu: goto label_3374ec;
            case 0x337538u: goto label_337538;
            case 0x337620u: goto label_337620;
            case 0x337694u: goto label_337694;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337498u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3374A0u;
label_3374a0:
    // 0x3374a0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x3374a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3374a4:
    // 0x3374a4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x3374a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3374a8:
    // 0x3374a8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_3374ac:
    if (ctx->pc == 0x3374ACu) {
        ctx->pc = 0x3374ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374A8u;
        // 0x3374ac: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3374B0u;
        goto label_3374b0;
    }
    ctx->pc = 0x3374A8u;
    {
        const bool branch_taken_0x3374a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3374ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374A8u;
        // 0x3374ac: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3374a8) {
            ctx->pc = 0x3374B8u;
            goto label_3374b8;
        }
    }
    ctx->pc = 0x3374B0u;
label_3374b0:
    // 0x3374b0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_3374b4:
    if (ctx->pc == 0x3374B4u) {
        ctx->pc = 0x3374B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374B0u;
        // 0x3374b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3374B8u;
        goto label_3374b8;
    }
    ctx->pc = 0x3374B0u;
    {
        const bool branch_taken_0x3374b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3374B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374B0u;
        // 0x3374b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3374b0) {
            ctx->pc = 0x3374C0u;
            goto label_3374c0;
        }
    }
    ctx->pc = 0x3374B8u;
label_3374b8:
    // 0x3374b8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3374bc:
    if (ctx->pc == 0x3374BCu) {
        ctx->pc = 0x3374BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374B8u;
        // 0x3374bc: 0xae200098  sw          $zero, 0x98($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3374C0u;
        goto label_3374c0;
    }
    ctx->pc = 0x3374B8u;
    {
        const bool branch_taken_0x3374b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3374BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374B8u;
        // 0x3374bc: 0xae200098  sw          $zero, 0x98($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3374b8) {
            ctx->pc = 0x3374CCu;
            goto label_3374cc;
        }
    }
    ctx->pc = 0x3374C0u;
label_3374c0:
    // 0x3374c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3374c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3374c4:
    // 0x3374c4: 0xc0ccf76  jal         func_333DD8
label_3374c8:
    if (ctx->pc == 0x3374C8u) {
        ctx->pc = 0x3374C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374C4u;
        // 0x3374c8: 0xae220098  sw          $v0, 0x98($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3374CCu;
        goto label_3374cc;
    }
    ctx->pc = 0x3374C4u;
    SET_GPR_U32(ctx, 31, 0x3374CCu);
    ctx->pc = 0x3374C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3374C4u;
    // 0x3374c8: 0xae220098  sw          $v0, 0x98($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333DD8u, 0x3374C4u, 0x3374CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3374CCu;
label_3374cc:
    // 0x3374cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3374ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3374d0:
    // 0x3374d0: 0xc0ce152  jal         func_338548
label_3374d4:
    if (ctx->pc == 0x3374D4u) {
        ctx->pc = 0x3374D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374D0u;
        // 0x3374d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3374D8u;
        goto label_3374d8;
    }
    ctx->pc = 0x3374D0u;
    SET_GPR_U32(ctx, 31, 0x3374D8u);
    ctx->pc = 0x3374D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3374D0u;
    // 0x3374d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338548u, 0x3374D0u, 0x3374D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3374D8u;
label_3374d8:
    // 0x3374d8: 0x1000006f  b           . + 4 + (0x6F << 2)
label_3374dc:
    if (ctx->pc == 0x3374DCu) {
        ctx->pc = 0x3374DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374D8u;
        // 0x3374dc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3374E0u;
        goto label_3374e0;
    }
    ctx->pc = 0x3374D8u;
    {
        const bool branch_taken_0x3374d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3374DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374D8u;
        // 0x3374dc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3374d8) {
            ctx->pc = 0x337698u;
            goto label_337698;
        }
    }
    ctx->pc = 0x3374E0u;
label_3374e0:
    // 0x3374e0: 0x8e420058  lw          $v0, 0x58($s2)
    ctx->pc = 0x3374e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_3374e4:
    // 0x3374e4: 0x1000006b  b           . + 4 + (0x6B << 2)
label_3374e8:
    if (ctx->pc == 0x3374E8u) {
        ctx->pc = 0x3374E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374E4u;
        // 0x3374e8: 0xae220134  sw          $v0, 0x134($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3374ECu;
        goto label_3374ec;
    }
    ctx->pc = 0x3374E4u;
    {
        const bool branch_taken_0x3374e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3374E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374E4u;
        // 0x3374e8: 0xae220134  sw          $v0, 0x134($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3374e4) {
            ctx->pc = 0x337694u;
            goto label_337694;
        }
    }
    ctx->pc = 0x3374ECu;
label_3374ec:
    // 0x3374ec: 0x8e220160  lw          $v0, 0x160($s1)
    ctx->pc = 0x3374ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
label_3374f0:
    // 0x3374f0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3374f4:
    if (ctx->pc == 0x3374F4u) {
        ctx->pc = 0x3374F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374F0u;
        // 0x3374f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3374F8u;
        goto label_3374f8;
    }
    ctx->pc = 0x3374F0u;
    {
        const bool branch_taken_0x3374f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3374F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3374F0u;
        // 0x3374f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3374f0) {
            ctx->pc = 0x337514u;
            goto label_337514;
        }
    }
    ctx->pc = 0x3374F8u;
label_3374f8:
    // 0x3374f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3374f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3374fc:
    // 0x3374fc: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x3374fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_337500:
    // 0x337500: 0xae220084  sw          $v0, 0x84($s1)
    ctx->pc = 0x337500u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 2));
label_337504:
    // 0x337504: 0x26260138  addiu       $a2, $s1, 0x138
    ctx->pc = 0x337504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
label_337508:
    // 0x337508: 0x8e250134  lw          $a1, 0x134($s1)
    ctx->pc = 0x337508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
label_33750c:
    // 0x33750c: 0x10000032  b           . + 4 + (0x32 << 2)
label_337510:
    if (ctx->pc == 0x337510u) {
        ctx->pc = 0x337510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33750Cu;
        // 0x337510: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337514u;
        goto label_337514;
    }
    ctx->pc = 0x33750Cu;
    {
        const bool branch_taken_0x33750c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33750Cu;
        // 0x337510: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33750c) {
            ctx->pc = 0x3375D8u;
            goto label_3375d8;
        }
    }
    ctx->pc = 0x337514u;
label_337514:
    // 0x337514: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x337514u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_337518:
    // 0x337518: 0xae220084  sw          $v0, 0x84($s1)
    ctx->pc = 0x337518u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 2));
label_33751c:
    // 0x33751c: 0x8e270144  lw          $a3, 0x144($s1)
    ctx->pc = 0x33751cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
label_337520:
    // 0x337520: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x337520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_337524:
    // 0x337524: 0x8e250134  lw          $a1, 0x134($s1)
    ctx->pc = 0x337524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
label_337528:
    // 0x337528: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x337528u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_33752c:
    // 0x33752c: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x33752cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_337530:
    // 0x337530: 0x1000002c  b           . + 4 + (0x2C << 2)
label_337534:
    if (ctx->pc == 0x337534u) {
        ctx->pc = 0x337534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337530u;
        // 0x337534: 0x8e260158  lw          $a2, 0x158($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337538u;
        goto label_337538;
    }
    ctx->pc = 0x337530u;
    {
        const bool branch_taken_0x337530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337530u;
        // 0x337534: 0x8e260158  lw          $a2, 0x158($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337530) {
            ctx->pc = 0x3375E4u;
            goto label_3375e4;
        }
    }
    ctx->pc = 0x337538u;
label_337538:
    // 0x337538: 0x8e230084  lw          $v1, 0x84($s1)
    ctx->pc = 0x337538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_33753c:
    // 0x33753c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x33753cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_337540:
    // 0x337540: 0x1064001c  beq         $v1, $a0, . + 4 + (0x1C << 2)
label_337544:
    if (ctx->pc == 0x337544u) {
        ctx->pc = 0x337544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337540u;
        // 0x337544: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x337548u;
        goto label_337548;
    }
    ctx->pc = 0x337540u;
    {
        const bool branch_taken_0x337540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x337544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337540u;
        // 0x337544: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x337540) {
            ctx->pc = 0x3375B4u;
            goto label_3375b4;
        }
    }
    ctx->pc = 0x337548u;
label_337548:
    // 0x337548: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_33754c:
    if (ctx->pc == 0x33754Cu) {
        ctx->pc = 0x33754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337548u;
        // 0x33754c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337550u;
        goto label_337550;
    }
    ctx->pc = 0x337548u;
    {
        const bool branch_taken_0x337548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337548u;
        // 0x33754c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337548) {
            ctx->pc = 0x337560u;
            goto label_337560;
        }
    }
    ctx->pc = 0x337550u;
label_337550:
    // 0x337550: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_337554:
    if (ctx->pc == 0x337554u) {
        ctx->pc = 0x337554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337550u;
        // 0x337554: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337558u;
        goto label_337558;
    }
    ctx->pc = 0x337550u;
    {
        const bool branch_taken_0x337550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x337554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337550u;
        // 0x337554: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337550) {
            ctx->pc = 0x337574u;
            goto label_337574;
        }
    }
    ctx->pc = 0x337558u;
label_337558:
    // 0x337558: 0x10000050  b           . + 4 + (0x50 << 2)
label_33755c:
    if (ctx->pc == 0x33755Cu) {
        ctx->pc = 0x33755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337558u;
        // 0x33755c: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337560u;
        goto label_337560;
    }
    ctx->pc = 0x337558u;
    {
        const bool branch_taken_0x337558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337558u;
        // 0x33755c: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337558) {
            ctx->pc = 0x33769Cu;
            goto label_33769c;
        }
    }
    ctx->pc = 0x337560u;
label_337560:
    // 0x337560: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x337560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_337564:
    // 0x337564: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
label_337568:
    if (ctx->pc == 0x337568u) {
        ctx->pc = 0x337568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337564u;
        // 0x337568: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33756Cu;
        goto label_33756c;
    }
    ctx->pc = 0x337564u;
    {
        const bool branch_taken_0x337564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x337568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337564u;
        // 0x337568: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337564) {
            ctx->pc = 0x3375F4u;
            goto label_3375f4;
        }
    }
    ctx->pc = 0x33756Cu;
label_33756c:
    // 0x33756c: 0x1000004b  b           . + 4 + (0x4B << 2)
label_337570:
    if (ctx->pc == 0x337570u) {
        ctx->pc = 0x337570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33756Cu;
        // 0x337570: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337574u;
        goto label_337574;
    }
    ctx->pc = 0x33756Cu;
    {
        const bool branch_taken_0x33756c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33756Cu;
        // 0x337570: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33756c) {
            ctx->pc = 0x33769Cu;
            goto label_33769c;
        }
    }
    ctx->pc = 0x337574u;
label_337574:
    // 0x337574: 0x8e270140  lw          $a3, 0x140($s1)
    ctx->pc = 0x337574u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_337578:
    // 0x337578: 0x50e00007  beql        $a3, $zero, . + 4 + (0x7 << 2)
label_33757c:
    if (ctx->pc == 0x33757Cu) {
        ctx->pc = 0x33757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337578u;
        // 0x33757c: 0x8e270144  lw          $a3, 0x144($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337580u;
        goto label_337580;
    }
    ctx->pc = 0x337578u;
    {
        const bool branch_taken_0x337578 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x337578) {
            ctx->pc = 0x33757Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337578u;
            // 0x33757c: 0x8e270144  lw          $a3, 0x144($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337598u;
            goto label_337598;
        }
    }
    ctx->pc = 0x337580u;
label_337580:
    // 0x337580: 0x8e260154  lw          $a2, 0x154($s1)
    ctx->pc = 0x337580u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 340)));
label_337584:
    // 0x337584: 0x50c00004  beql        $a2, $zero, . + 4 + (0x4 << 2)
label_337588:
    if (ctx->pc == 0x337588u) {
        ctx->pc = 0x337588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337584u;
        // 0x337588: 0x8e270144  lw          $a3, 0x144($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33758Cu;
        goto label_33758c;
    }
    ctx->pc = 0x337584u;
    {
        const bool branch_taken_0x337584 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x337584) {
            ctx->pc = 0x337588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337584u;
            // 0x337588: 0x8e270144  lw          $a3, 0x144($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337598u;
            goto label_337598;
        }
    }
    ctx->pc = 0x33758Cu;
label_33758c:
    // 0x33758c: 0xae240084  sw          $a0, 0x84($s1)
    ctx->pc = 0x33758cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 4));
label_337590:
    // 0x337590: 0x10000010  b           . + 4 + (0x10 << 2)
label_337594:
    if (ctx->pc == 0x337594u) {
        ctx->pc = 0x337594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337590u;
        // 0x337594: 0x8e280014  lw          $t0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337598u;
        goto label_337598;
    }
    ctx->pc = 0x337590u;
    {
        const bool branch_taken_0x337590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337590u;
        // 0x337594: 0x8e280014  lw          $t0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337590) {
            ctx->pc = 0x3375D4u;
            goto label_3375d4;
        }
    }
    ctx->pc = 0x337598u;
label_337598:
    // 0x337598: 0x50e00017  beql        $a3, $zero, . + 4 + (0x17 << 2)
label_33759c:
    if (ctx->pc == 0x33759Cu) {
        ctx->pc = 0x33759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337598u;
        // 0x33759c: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3375A0u;
        goto label_3375a0;
    }
    ctx->pc = 0x337598u;
    {
        const bool branch_taken_0x337598 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x337598) {
            ctx->pc = 0x33759Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337598u;
            // 0x33759c: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3375F8u;
            goto label_3375f8;
        }
    }
    ctx->pc = 0x3375A0u;
label_3375a0:
    // 0x3375a0: 0x8e260158  lw          $a2, 0x158($s1)
    ctx->pc = 0x3375a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
label_3375a4:
    // 0x3375a4: 0x14c00009  bnez        $a2, . + 4 + (0x9 << 2)
label_3375a8:
    if (ctx->pc == 0x3375A8u) {
        ctx->pc = 0x3375A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3375A4u;
        // 0x3375a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3375ACu;
        goto label_3375ac;
    }
    ctx->pc = 0x3375A4u;
    {
        const bool branch_taken_0x3375a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x3375A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3375A4u;
        // 0x3375a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3375a4) {
            ctx->pc = 0x3375CCu;
            goto label_3375cc;
        }
    }
    ctx->pc = 0x3375ACu;
label_3375ac:
    // 0x3375ac: 0x10000012  b           . + 4 + (0x12 << 2)
label_3375b0:
    if (ctx->pc == 0x3375B0u) {
        ctx->pc = 0x3375B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3375ACu;
        // 0x3375b0: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3375B4u;
        goto label_3375b4;
    }
    ctx->pc = 0x3375ACu;
    {
        const bool branch_taken_0x3375ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3375B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3375ACu;
        // 0x3375b0: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3375ac) {
            ctx->pc = 0x3375F8u;
            goto label_3375f8;
        }
    }
    ctx->pc = 0x3375B4u;
label_3375b4:
    // 0x3375b4: 0x8e270144  lw          $a3, 0x144($s1)
    ctx->pc = 0x3375b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
label_3375b8:
    // 0x3375b8: 0x50e0000f  beql        $a3, $zero, . + 4 + (0xF << 2)
label_3375bc:
    if (ctx->pc == 0x3375BCu) {
        ctx->pc = 0x3375BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3375B8u;
        // 0x3375bc: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3375C0u;
        goto label_3375c0;
    }
    ctx->pc = 0x3375B8u;
    {
        const bool branch_taken_0x3375b8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x3375b8) {
            ctx->pc = 0x3375BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3375B8u;
            // 0x3375bc: 0xae200084  sw          $zero, 0x84($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3375F8u;
            goto label_3375f8;
        }
    }
    ctx->pc = 0x3375C0u;
label_3375c0:
    // 0x3375c0: 0x8e260158  lw          $a2, 0x158($s1)
    ctx->pc = 0x3375c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 344)));
label_3375c4:
    // 0x3375c4: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
label_3375c8:
    if (ctx->pc == 0x3375C8u) {
        ctx->pc = 0x3375C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3375C4u;
        // 0x3375c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3375CCu;
        goto label_3375cc;
    }
    ctx->pc = 0x3375C4u;
    {
        const bool branch_taken_0x3375c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3375C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3375C4u;
        // 0x3375c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3375c4) {
            ctx->pc = 0x3375F4u;
            goto label_3375f4;
        }
    }
    ctx->pc = 0x3375CCu;
label_3375cc:
    // 0x3375cc: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x3375ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3375d0:
    // 0x3375d0: 0xae220084  sw          $v0, 0x84($s1)
    ctx->pc = 0x3375d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 2));
label_3375d4:
    // 0x3375d4: 0x8e250134  lw          $a1, 0x134($s1)
    ctx->pc = 0x3375d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
label_3375d8:
    // 0x3375d8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x3375d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3375dc:
    // 0x3375dc: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x3375dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_3375e0:
    // 0x3375e0: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x3375e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_3375e4:
    // 0x3375e4: 0x60f809  jalr        $v1
label_3375e8:
    if (ctx->pc == 0x3375E8u) {
        ctx->pc = 0x3375E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3375E4u;
        // 0x3375e8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3375ECu;
        goto label_3375ec;
    }
    ctx->pc = 0x3375E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3375ECu);
        ctx->pc = 0x3375E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3375E4u;
        // 0x3375e8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3375E4u, 0x3375ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3375ECu;
label_3375ec:
    // 0x3375ec: 0x1000002a  b           . + 4 + (0x2A << 2)
label_3375f0:
    if (ctx->pc == 0x3375F0u) {
        ctx->pc = 0x3375F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3375ECu;
        // 0x3375f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3375F4u;
        goto label_3375f4;
    }
    ctx->pc = 0x3375ECu;
    {
        const bool branch_taken_0x3375ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3375F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3375ECu;
        // 0x3375f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3375ec) {
            ctx->pc = 0x337698u;
            goto label_337698;
        }
    }
    ctx->pc = 0x3375F4u;
label_3375f4:
    // 0x3375f4: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x3375f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
label_3375f8:
    // 0x3375f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3375f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3375fc:
    // 0x3375fc: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x3375fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_337600:
    // 0x337600: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x337600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337604:
    // 0x337604: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x337604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_337608:
    // 0x337608: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x337608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_33760c:
    // 0x33760c: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x33760cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_337610:
    // 0x337610: 0x60f809  jalr        $v1
label_337614:
    if (ctx->pc == 0x337614u) {
        ctx->pc = 0x337614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337610u;
        // 0x337614: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337618u;
        goto label_337618;
    }
    ctx->pc = 0x337610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x337618u);
        ctx->pc = 0x337614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337610u;
        // 0x337614: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337610u, 0x337618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x337618u;
label_337618:
    // 0x337618: 0x1000001e  b           . + 4 + (0x1E << 2)
label_33761c:
    if (ctx->pc == 0x33761Cu) {
        ctx->pc = 0x33761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337618u;
        // 0x33761c: 0xae200134  sw          $zero, 0x134($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337620u;
        goto label_337620;
    }
    ctx->pc = 0x337618u;
    {
        const bool branch_taken_0x337618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337618u;
        // 0x33761c: 0xae200134  sw          $zero, 0x134($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337618) {
            ctx->pc = 0x337694u;
            goto label_337694;
        }
    }
    ctx->pc = 0x337620u;
label_337620:
    // 0x337620: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x337620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_337624:
    // 0x337624: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x337624u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
label_337628:
    // 0x337628: 0xae220098  sw          $v0, 0x98($s1)
    ctx->pc = 0x337628u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 2));
label_33762c:
    // 0x33762c: 0xc0ccf76  jal         func_333DD8
label_337630:
    if (ctx->pc == 0x337630u) {
        ctx->pc = 0x337630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33762Cu;
        // 0x337630: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337634u;
        goto label_337634;
    }
    ctx->pc = 0x33762Cu;
    SET_GPR_U32(ctx, 31, 0x337634u);
    ctx->pc = 0x337630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33762Cu;
    // 0x337630: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333DD8u, 0x33762Cu, 0x337634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337634u;
label_337634:
    // 0x337634: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x337634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_337638:
    // 0x337638: 0xc0ccf88  jal         func_333E20
label_33763c:
    if (ctx->pc == 0x33763Cu) {
        ctx->pc = 0x33763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337638u;
        // 0x33763c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337640u;
        goto label_337640;
    }
    ctx->pc = 0x337638u;
    SET_GPR_U32(ctx, 31, 0x337640u);
    ctx->pc = 0x33763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337638u;
    // 0x33763c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E20u, 0x337638u, 0x337640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337640u;
label_337640:
    // 0x337640: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x337640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_337644:
    // 0x337644: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x337644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_337648:
    // 0x337648: 0xc0ccfa2  jal         func_333E88
label_33764c:
    if (ctx->pc == 0x33764Cu) {
        ctx->pc = 0x33764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337648u;
        // 0x33764c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337650u;
        goto label_337650;
    }
    ctx->pc = 0x337648u;
    SET_GPR_U32(ctx, 31, 0x337650u);
    ctx->pc = 0x33764Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337648u;
    // 0x33764c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E88u, 0x337648u, 0x337650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337650u;
label_337650:
    // 0x337650: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x337650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_337654:
    // 0x337654: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x337654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_337658:
    // 0x337658: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x337658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33765c:
    // 0x33765c: 0xc0cd338  jal         func_334CE0
label_337660:
    if (ctx->pc == 0x337660u) {
        ctx->pc = 0x337660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33765Cu;
        // 0x337660: 0x262700e9  addiu       $a3, $s1, 0xE9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 233));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337664u;
        goto label_337664;
    }
    ctx->pc = 0x33765Cu;
    SET_GPR_U32(ctx, 31, 0x337664u);
    ctx->pc = 0x337660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33765Cu;
    // 0x337660: 0x262700e9  addiu       $a3, $s1, 0xE9 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 233));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x33765Cu, 0x337664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337664u;
label_337664:
    // 0x337664: 0x8e22007c  lw          $v0, 0x7C($s1)
    ctx->pc = 0x337664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
label_337668:
    // 0x337668: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_33766c:
    if (ctx->pc == 0x33766Cu) {
        ctx->pc = 0x33766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337668u;
        // 0x33766c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337670u;
        goto label_337670;
    }
    ctx->pc = 0x337668u;
    {
        const bool branch_taken_0x337668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337668) {
            ctx->pc = 0x33766Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337668u;
            // 0x33766c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337698u;
            goto label_337698;
        }
    }
    ctx->pc = 0x337670u;
label_337670:
    // 0x337670: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x337670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_337674:
    // 0x337674: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x337674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_337678:
    // 0x337678: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x337678u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_33767c:
    // 0x33767c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_337680:
    if (ctx->pc == 0x337680u) {
        ctx->pc = 0x337680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33767Cu;
        // 0x337680: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337684u;
        goto label_337684;
    }
    ctx->pc = 0x33767Cu;
    {
        const bool branch_taken_0x33767c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x337680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33767Cu;
        // 0x337680: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33767c) {
            ctx->pc = 0x33768Cu;
            goto label_33768c;
        }
    }
    ctx->pc = 0x337684u;
label_337684:
    // 0x337684: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
label_337688:
    if (ctx->pc == 0x337688u) {
        ctx->pc = 0x337688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337684u;
        // 0x337688: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33768Cu;
        goto label_33768c;
    }
    ctx->pc = 0x337684u;
    {
        const bool branch_taken_0x337684 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x337688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337684u;
        // 0x337688: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337684) {
            ctx->pc = 0x337698u;
            goto label_337698;
        }
    }
    ctx->pc = 0x33768Cu;
label_33768c:
    // 0x33768c: 0xc0ce1e6  jal         func_338798
label_337690:
    if (ctx->pc == 0x337690u) {
        ctx->pc = 0x337690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33768Cu;
        // 0x337690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x337694u;
        goto label_337694;
    }
    ctx->pc = 0x33768Cu;
    SET_GPR_U32(ctx, 31, 0x337694u);
    ctx->pc = 0x337690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33768Cu;
    // 0x337690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338798u, 0x33768Cu, 0x337694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337694u;
label_337694:
    // 0x337694: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x337694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_337698:
    // 0x337698: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x337698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33769c:
    // 0x33769c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x33769cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3376a0:
    // 0x3376a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3376a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3376a4:
    // 0x3376a4: 0x3e00008  jr          $ra
label_3376a8:
    if (ctx->pc == 0x3376A8u) {
        ctx->pc = 0x3376A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3376A4u;
        // 0x3376a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3376ACu;
        goto label_3376ac;
    }
    ctx->pc = 0x3376A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3376A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3376A4u;
        // 0x3376a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3376A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3376ACu;
label_3376ac:
    // 0x3376ac: 0x0  nop
    ctx->pc = 0x3376acu;
    // NOP
}
