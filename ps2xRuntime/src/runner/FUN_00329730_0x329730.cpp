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

// Function: FUN_00329730
// Address: 0x329730 - 0x3298c0
void FUN_00329730_0x329730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00329730_0x329730");
#endif

    switch (ctx->pc) {
        case 0x329730u: goto label_329730;
        case 0x329734u: goto label_329734;
        case 0x329738u: goto label_329738;
        case 0x32973cu: goto label_32973c;
        case 0x329740u: goto label_329740;
        case 0x329744u: goto label_329744;
        case 0x329748u: goto label_329748;
        case 0x32974cu: goto label_32974c;
        case 0x329750u: goto label_329750;
        case 0x329754u: goto label_329754;
        case 0x329758u: goto label_329758;
        case 0x32975cu: goto label_32975c;
        case 0x329760u: goto label_329760;
        case 0x329764u: goto label_329764;
        case 0x329768u: goto label_329768;
        case 0x32976cu: goto label_32976c;
        case 0x329770u: goto label_329770;
        case 0x329774u: goto label_329774;
        case 0x329778u: goto label_329778;
        case 0x32977cu: goto label_32977c;
        case 0x329780u: goto label_329780;
        case 0x329784u: goto label_329784;
        case 0x329788u: goto label_329788;
        case 0x32978cu: goto label_32978c;
        case 0x329790u: goto label_329790;
        case 0x329794u: goto label_329794;
        case 0x329798u: goto label_329798;
        case 0x32979cu: goto label_32979c;
        case 0x3297a0u: goto label_3297a0;
        case 0x3297a4u: goto label_3297a4;
        case 0x3297a8u: goto label_3297a8;
        case 0x3297acu: goto label_3297ac;
        case 0x3297b0u: goto label_3297b0;
        case 0x3297b4u: goto label_3297b4;
        case 0x3297b8u: goto label_3297b8;
        case 0x3297bcu: goto label_3297bc;
        case 0x3297c0u: goto label_3297c0;
        case 0x3297c4u: goto label_3297c4;
        case 0x3297c8u: goto label_3297c8;
        case 0x3297ccu: goto label_3297cc;
        case 0x3297d0u: goto label_3297d0;
        case 0x3297d4u: goto label_3297d4;
        case 0x3297d8u: goto label_3297d8;
        case 0x3297dcu: goto label_3297dc;
        case 0x3297e0u: goto label_3297e0;
        case 0x3297e4u: goto label_3297e4;
        case 0x3297e8u: goto label_3297e8;
        case 0x3297ecu: goto label_3297ec;
        case 0x3297f0u: goto label_3297f0;
        case 0x3297f4u: goto label_3297f4;
        case 0x3297f8u: goto label_3297f8;
        case 0x3297fcu: goto label_3297fc;
        case 0x329800u: goto label_329800;
        case 0x329804u: goto label_329804;
        case 0x329808u: goto label_329808;
        case 0x32980cu: goto label_32980c;
        case 0x329810u: goto label_329810;
        case 0x329814u: goto label_329814;
        case 0x329818u: goto label_329818;
        case 0x32981cu: goto label_32981c;
        case 0x329820u: goto label_329820;
        case 0x329824u: goto label_329824;
        case 0x329828u: goto label_329828;
        case 0x32982cu: goto label_32982c;
        case 0x329830u: goto label_329830;
        case 0x329834u: goto label_329834;
        case 0x329838u: goto label_329838;
        case 0x32983cu: goto label_32983c;
        case 0x329840u: goto label_329840;
        case 0x329844u: goto label_329844;
        case 0x329848u: goto label_329848;
        case 0x32984cu: goto label_32984c;
        case 0x329850u: goto label_329850;
        case 0x329854u: goto label_329854;
        case 0x329858u: goto label_329858;
        case 0x32985cu: goto label_32985c;
        case 0x329860u: goto label_329860;
        case 0x329864u: goto label_329864;
        case 0x329868u: goto label_329868;
        case 0x32986cu: goto label_32986c;
        case 0x329870u: goto label_329870;
        case 0x329874u: goto label_329874;
        case 0x329878u: goto label_329878;
        case 0x32987cu: goto label_32987c;
        case 0x329880u: goto label_329880;
        case 0x329884u: goto label_329884;
        case 0x329888u: goto label_329888;
        case 0x32988cu: goto label_32988c;
        case 0x329890u: goto label_329890;
        case 0x329894u: goto label_329894;
        case 0x329898u: goto label_329898;
        case 0x32989cu: goto label_32989c;
        case 0x3298a0u: goto label_3298a0;
        case 0x3298a4u: goto label_3298a4;
        case 0x3298a8u: goto label_3298a8;
        case 0x3298acu: goto label_3298ac;
        case 0x3298b0u: goto label_3298b0;
        case 0x3298b4u: goto label_3298b4;
        case 0x3298b8u: goto label_3298b8;
        case 0x3298bcu: goto label_3298bc;
        default: break;
    }

    ctx->pc = 0x329730u;

label_329730:
    // 0x329730: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x329730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_329734:
    // 0x329734: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x329734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_329738:
    // 0x329738: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x329738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_32973c:
    // 0x32973c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x32973cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_329740:
    // 0x329740: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x329740u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329744:
    // 0x329744: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x329744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_329748:
    // 0x329748: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x329748u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32974c:
    // 0x32974c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x32974cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_329750:
    // 0x329750: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x329750u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_329754:
    // 0x329754: 0x8c432c90  lw          $v1, 0x2C90($v0)
    ctx->pc = 0x329754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11408)));
label_329758:
    // 0x329758: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x329758u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32975c:
    // 0x32975c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x32975cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_329760:
    // 0x329760: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x329760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_329764:
    // 0x329764: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x329764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_329768:
    // 0x329768: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
label_32976c:
    if (ctx->pc == 0x32976Cu) {
        ctx->pc = 0x32976Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329768u;
        // 0x32976c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329770u;
        goto label_329770;
    }
    ctx->pc = 0x329768u;
    {
        const bool branch_taken_0x329768 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x32976Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329768u;
        // 0x32976c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329768) {
            ctx->pc = 0x32985Cu;
            goto label_32985c;
        }
    }
    ctx->pc = 0x329770u;
label_329770:
    // 0x329770: 0x96620028  lhu         $v0, 0x28($s3)
    ctx->pc = 0x329770u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
label_329774:
    // 0x329774: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_329778:
    if (ctx->pc == 0x329778u) {
        ctx->pc = 0x32977Cu;
        goto label_32977c;
    }
    ctx->pc = 0x329774u;
    {
        const bool branch_taken_0x329774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x329774) {
            ctx->pc = 0x3297E4u;
            goto label_3297e4;
        }
    }
    ctx->pc = 0x32977Cu;
label_32977c:
    // 0x32977c: 0xc0b614a  jal         func_2D8528
label_329780:
    if (ctx->pc == 0x329780u) {
        ctx->pc = 0x329780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32977Cu;
        // 0x329780: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329784u;
        goto label_329784;
    }
    ctx->pc = 0x32977Cu;
    SET_GPR_U32(ctx, 31, 0x329784u);
    ctx->pc = 0x329780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32977Cu;
    // 0x329780: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x32977Cu, 0x329784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329784u;
label_329784:
    // 0x329784: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x329784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_329788:
    // 0x329788: 0x8e720024  lw          $s2, 0x24($s3)
    ctx->pc = 0x329788u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_32978c:
    // 0x32978c: 0x96700028  lhu         $s0, 0x28($s3)
    ctx->pc = 0x32978cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 40)));
label_329790:
    // 0x329790: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x329790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_329794:
    // 0x329794: 0xc0ca318  jal         func_328C60
label_329798:
    if (ctx->pc == 0x329798u) {
        ctx->pc = 0x329798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329794u;
        // 0x329798: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32979Cu;
        goto label_32979c;
    }
    ctx->pc = 0x329794u;
    SET_GPR_U32(ctx, 31, 0x32979Cu);
    ctx->pc = 0x329798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329794u;
    // 0x329798: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x329794u, 0x32979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32979Cu;
label_32979c:
    // 0x32979c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32979cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3297a0:
    // 0x3297a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3297a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3297a4:
    // 0x3297a4: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3297a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3297a8:
    // 0x3297a8: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3297a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3297ac:
    // 0x3297ac: 0xc0c447a  jal         func_3111E8
label_3297b0:
    if (ctx->pc == 0x3297B0u) {
        ctx->pc = 0x3297B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297ACu;
        // 0x3297b0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3297B4u;
        goto label_3297b4;
    }
    ctx->pc = 0x3297ACu;
    SET_GPR_U32(ctx, 31, 0x3297B4u);
    ctx->pc = 0x3297B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3297ACu;
    // 0x3297b0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3297ACu, 0x3297B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3297B4u;
label_3297b4:
    // 0x3297b4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3297b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3297b8:
    // 0x3297b8: 0xae320018  sw          $s2, 0x18($s1)
    ctx->pc = 0x3297b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
label_3297bc:
    // 0x3297bc: 0x24637bf0  addiu       $v1, $v1, 0x7BF0
    ctx->pc = 0x3297bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31728));
label_3297c0:
    // 0x3297c0: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_3297c4:
    if (ctx->pc == 0x3297C4u) {
        ctx->pc = 0x3297C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297C0u;
        // 0x3297c4: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3297C8u;
        goto label_3297c8;
    }
    ctx->pc = 0x3297C0u;
    {
        const bool branch_taken_0x3297c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3297C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297C0u;
        // 0x3297c4: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3297c0) {
            ctx->pc = 0x3297DCu;
            goto label_3297dc;
        }
    }
    ctx->pc = 0x3297C8u;
label_3297c8:
    // 0x3297c8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3297c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3297cc:
    // 0x3297cc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3297ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3297d0:
    // 0x3297d0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3297d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3297d4:
    // 0x3297d4: 0x60f809  jalr        $v1
label_3297d8:
    if (ctx->pc == 0x3297D8u) {
        ctx->pc = 0x3297D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297D4u;
        // 0x3297d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3297DCu;
        goto label_3297dc;
    }
    ctx->pc = 0x3297D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3297DCu);
        ctx->pc = 0x3297D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297D4u;
        // 0x3297d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3297D4u, 0x3297DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3297DCu;
label_3297dc:
    // 0x3297dc: 0x10000019  b           . + 4 + (0x19 << 2)
label_3297e0:
    if (ctx->pc == 0x3297E0u) {
        ctx->pc = 0x3297E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297DCu;
        // 0x3297e0: 0xae912c90  sw          $s1, 0x2C90($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 11408), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3297E4u;
        goto label_3297e4;
    }
    ctx->pc = 0x3297DCu;
    {
        const bool branch_taken_0x3297dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3297E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297DCu;
        // 0x3297e0: 0xae912c90  sw          $s1, 0x2C90($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 11408), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3297dc) {
            ctx->pc = 0x329844u;
            goto label_329844;
        }
    }
    ctx->pc = 0x3297E4u;
label_3297e4:
    // 0x3297e4: 0xc0b614a  jal         func_2D8528
label_3297e8:
    if (ctx->pc == 0x3297E8u) {
        ctx->pc = 0x3297E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297E4u;
        // 0x3297e8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3297ECu;
        goto label_3297ec;
    }
    ctx->pc = 0x3297E4u;
    SET_GPR_U32(ctx, 31, 0x3297ECu);
    ctx->pc = 0x3297E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3297E4u;
    // 0x3297e8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3297E4u, 0x3297ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3297ECu;
label_3297ec:
    // 0x3297ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3297ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3297f0:
    // 0x3297f0: 0x8e710024  lw          $s1, 0x24($s3)
    ctx->pc = 0x3297f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_3297f4:
    // 0x3297f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3297f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3297f8:
    // 0x3297f8: 0xc0ca318  jal         func_328C60
label_3297fc:
    if (ctx->pc == 0x3297FCu) {
        ctx->pc = 0x3297FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3297F8u;
        // 0x3297fc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329800u;
        goto label_329800;
    }
    ctx->pc = 0x3297F8u;
    SET_GPR_U32(ctx, 31, 0x329800u);
    ctx->pc = 0x3297FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3297F8u;
    // 0x3297fc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3297F8u, 0x329800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329800u;
label_329800:
    // 0x329800: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_329804:
    // 0x329804: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x329804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_329808:
    // 0x329808: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x329808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_32980c:
    // 0x32980c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x32980cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_329810:
    // 0x329810: 0xc0c447a  jal         func_3111E8
label_329814:
    if (ctx->pc == 0x329814u) {
        ctx->pc = 0x329814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329810u;
        // 0x329814: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329818u;
        goto label_329818;
    }
    ctx->pc = 0x329810u;
    SET_GPR_U32(ctx, 31, 0x329818u);
    ctx->pc = 0x329814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329810u;
    // 0x329814: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x329810u, 0x329818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329818u;
label_329818:
    // 0x329818: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x329818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_32981c:
    // 0x32981c: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x32981cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_329820:
    // 0x329820: 0x24637bf0  addiu       $v1, $v1, 0x7BF0
    ctx->pc = 0x329820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31728));
label_329824:
    // 0x329824: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_329828:
    if (ctx->pc == 0x329828u) {
        ctx->pc = 0x329828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329824u;
        // 0x329828: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32982Cu;
        goto label_32982c;
    }
    ctx->pc = 0x329824u;
    {
        const bool branch_taken_0x329824 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x329828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329824u;
        // 0x329828: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329824) {
            ctx->pc = 0x329840u;
            goto label_329840;
        }
    }
    ctx->pc = 0x32982Cu;
label_32982c:
    // 0x32982c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x32982cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_329830:
    // 0x329830: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x329830u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329834:
    // 0x329834: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_329838:
    // 0x329838: 0x60f809  jalr        $v1
label_32983c:
    if (ctx->pc == 0x32983Cu) {
        ctx->pc = 0x32983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329838u;
        // 0x32983c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329840u;
        goto label_329840;
    }
    ctx->pc = 0x329838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329840u);
        ctx->pc = 0x32983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329838u;
        // 0x32983c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329838u, 0x329840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329840u;
label_329840:
    // 0x329840: 0xae902c90  sw          $s0, 0x2C90($s4)
    ctx->pc = 0x329840u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 11408), GPR_U32(ctx, 16));
label_329844:
    // 0x329844: 0x8e852c90  lw          $a1, 0x2C90($s4)
    ctx->pc = 0x329844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
label_329848:
    // 0x329848: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x329848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_32984c:
    // 0x32984c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x32984cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_329850:
    // 0x329850: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x329850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_329854:
    // 0x329854: 0x60f809  jalr        $v1
label_329858:
    if (ctx->pc == 0x329858u) {
        ctx->pc = 0x329858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329854u;
        // 0x329858: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32985Cu;
        goto label_32985c;
    }
    ctx->pc = 0x329854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32985Cu);
        ctx->pc = 0x329858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329854u;
        // 0x329858: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329854u, 0x32985Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32985Cu;
label_32985c:
    // 0x32985c: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x32985cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_329860:
    // 0x329860: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x329860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_329864:
    // 0x329864: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x329864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_329868:
    // 0x329868: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x329868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_32986c:
    // 0x32986c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x32986cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_329870:
    // 0x329870: 0xc0c9d30  jal         func_3274C0
label_329874:
    if (ctx->pc == 0x329874u) {
        ctx->pc = 0x329874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329870u;
        // 0x329874: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329878u;
        goto label_329878;
    }
    ctx->pc = 0x329870u;
    SET_GPR_U32(ctx, 31, 0x329878u);
    ctx->pc = 0x329874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329870u;
    // 0x329874: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x329870u, 0x329878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329878u;
label_329878:
    // 0x329878: 0x8e842c90  lw          $a0, 0x2C90($s4)
    ctx->pc = 0x329878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
label_32987c:
    // 0x32987c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x32987cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_329880:
    // 0x329880: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x329880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_329884:
    // 0x329884: 0xc0c450e  jal         func_311438
label_329888:
    if (ctx->pc == 0x329888u) {
        ctx->pc = 0x329888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329884u;
        // 0x329888: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32988Cu;
        goto label_32988c;
    }
    ctx->pc = 0x329884u;
    SET_GPR_U32(ctx, 31, 0x32988Cu);
    ctx->pc = 0x329888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329884u;
    // 0x329888: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x329884u, 0x32988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32988Cu;
label_32988c:
    // 0x32988c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32988cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_329890:
    // 0x329890: 0xc0c9d42  jal         func_327508
label_329894:
    if (ctx->pc == 0x329894u) {
        ctx->pc = 0x329894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329890u;
        // 0x329894: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329898u;
        goto label_329898;
    }
    ctx->pc = 0x329890u;
    SET_GPR_U32(ctx, 31, 0x329898u);
    ctx->pc = 0x329894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329890u;
    // 0x329894: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x329890u, 0x329898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329898u;
label_329898:
    // 0x329898: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x329898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_32989c:
    // 0x32989c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x32989cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3298a0:
    // 0x3298a0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3298a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3298a4:
    // 0x3298a4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3298a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3298a8:
    // 0x3298a8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3298a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3298ac:
    // 0x3298ac: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3298acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3298b0:
    // 0x3298b0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3298b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3298b4:
    // 0x3298b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3298b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3298b8:
    // 0x3298b8: 0x3e00008  jr          $ra
label_3298bc:
    if (ctx->pc == 0x3298BCu) {
        ctx->pc = 0x3298BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3298B8u;
        // 0x3298bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3298C0u;
        goto label_fallthrough_0x3298b8;
    }
    ctx->pc = 0x3298B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3298BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3298B8u;
        // 0x3298bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3298B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3298b8:
    ctx->pc = 0x3298C0u;
}
