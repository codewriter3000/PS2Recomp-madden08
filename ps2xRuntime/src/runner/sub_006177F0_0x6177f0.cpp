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

// Function: sub_006177F0
// Address: 0x6177f0 - 0x617a48
void sub_006177F0_0x6177f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006177F0_0x6177f0");
#endif

    switch (ctx->pc) {
        case 0x6177f0u: goto label_6177f0;
        case 0x6177f4u: goto label_6177f4;
        case 0x6177f8u: goto label_6177f8;
        case 0x6177fcu: goto label_6177fc;
        case 0x617800u: goto label_617800;
        case 0x617804u: goto label_617804;
        case 0x617808u: goto label_617808;
        case 0x61780cu: goto label_61780c;
        case 0x617810u: goto label_617810;
        case 0x617814u: goto label_617814;
        case 0x617818u: goto label_617818;
        case 0x61781cu: goto label_61781c;
        case 0x617820u: goto label_617820;
        case 0x617824u: goto label_617824;
        case 0x617828u: goto label_617828;
        case 0x61782cu: goto label_61782c;
        case 0x617830u: goto label_617830;
        case 0x617834u: goto label_617834;
        case 0x617838u: goto label_617838;
        case 0x61783cu: goto label_61783c;
        case 0x617840u: goto label_617840;
        case 0x617844u: goto label_617844;
        case 0x617848u: goto label_617848;
        case 0x61784cu: goto label_61784c;
        case 0x617850u: goto label_617850;
        case 0x617854u: goto label_617854;
        case 0x617858u: goto label_617858;
        case 0x61785cu: goto label_61785c;
        case 0x617860u: goto label_617860;
        case 0x617864u: goto label_617864;
        case 0x617868u: goto label_617868;
        case 0x61786cu: goto label_61786c;
        case 0x617870u: goto label_617870;
        case 0x617874u: goto label_617874;
        case 0x617878u: goto label_617878;
        case 0x61787cu: goto label_61787c;
        case 0x617880u: goto label_617880;
        case 0x617884u: goto label_617884;
        case 0x617888u: goto label_617888;
        case 0x61788cu: goto label_61788c;
        case 0x617890u: goto label_617890;
        case 0x617894u: goto label_617894;
        case 0x617898u: goto label_617898;
        case 0x61789cu: goto label_61789c;
        case 0x6178a0u: goto label_6178a0;
        case 0x6178a4u: goto label_6178a4;
        case 0x6178a8u: goto label_6178a8;
        case 0x6178acu: goto label_6178ac;
        case 0x6178b0u: goto label_6178b0;
        case 0x6178b4u: goto label_6178b4;
        case 0x6178b8u: goto label_6178b8;
        case 0x6178bcu: goto label_6178bc;
        case 0x6178c0u: goto label_6178c0;
        case 0x6178c4u: goto label_6178c4;
        case 0x6178c8u: goto label_6178c8;
        case 0x6178ccu: goto label_6178cc;
        case 0x6178d0u: goto label_6178d0;
        case 0x6178d4u: goto label_6178d4;
        case 0x6178d8u: goto label_6178d8;
        case 0x6178dcu: goto label_6178dc;
        case 0x6178e0u: goto label_6178e0;
        case 0x6178e4u: goto label_6178e4;
        case 0x6178e8u: goto label_6178e8;
        case 0x6178ecu: goto label_6178ec;
        case 0x6178f0u: goto label_6178f0;
        case 0x6178f4u: goto label_6178f4;
        case 0x6178f8u: goto label_6178f8;
        case 0x6178fcu: goto label_6178fc;
        case 0x617900u: goto label_617900;
        case 0x617904u: goto label_617904;
        case 0x617908u: goto label_617908;
        case 0x61790cu: goto label_61790c;
        case 0x617910u: goto label_617910;
        case 0x617914u: goto label_617914;
        case 0x617918u: goto label_617918;
        case 0x61791cu: goto label_61791c;
        case 0x617920u: goto label_617920;
        case 0x617924u: goto label_617924;
        case 0x617928u: goto label_617928;
        case 0x61792cu: goto label_61792c;
        case 0x617930u: goto label_617930;
        case 0x617934u: goto label_617934;
        case 0x617938u: goto label_617938;
        case 0x61793cu: goto label_61793c;
        case 0x617940u: goto label_617940;
        case 0x617944u: goto label_617944;
        case 0x617948u: goto label_617948;
        case 0x61794cu: goto label_61794c;
        case 0x617950u: goto label_617950;
        case 0x617954u: goto label_617954;
        case 0x617958u: goto label_617958;
        case 0x61795cu: goto label_61795c;
        case 0x617960u: goto label_617960;
        case 0x617964u: goto label_617964;
        case 0x617968u: goto label_617968;
        case 0x61796cu: goto label_61796c;
        case 0x617970u: goto label_617970;
        case 0x617974u: goto label_617974;
        case 0x617978u: goto label_617978;
        case 0x61797cu: goto label_61797c;
        case 0x617980u: goto label_617980;
        case 0x617984u: goto label_617984;
        case 0x617988u: goto label_617988;
        case 0x61798cu: goto label_61798c;
        case 0x617990u: goto label_617990;
        case 0x617994u: goto label_617994;
        case 0x617998u: goto label_617998;
        case 0x61799cu: goto label_61799c;
        case 0x6179a0u: goto label_6179a0;
        case 0x6179a4u: goto label_6179a4;
        case 0x6179a8u: goto label_6179a8;
        case 0x6179acu: goto label_6179ac;
        case 0x6179b0u: goto label_6179b0;
        case 0x6179b4u: goto label_6179b4;
        case 0x6179b8u: goto label_6179b8;
        case 0x6179bcu: goto label_6179bc;
        case 0x6179c0u: goto label_6179c0;
        case 0x6179c4u: goto label_6179c4;
        case 0x6179c8u: goto label_6179c8;
        case 0x6179ccu: goto label_6179cc;
        case 0x6179d0u: goto label_6179d0;
        case 0x6179d4u: goto label_6179d4;
        case 0x6179d8u: goto label_6179d8;
        case 0x6179dcu: goto label_6179dc;
        case 0x6179e0u: goto label_6179e0;
        case 0x6179e4u: goto label_6179e4;
        case 0x6179e8u: goto label_6179e8;
        case 0x6179ecu: goto label_6179ec;
        case 0x6179f0u: goto label_6179f0;
        case 0x6179f4u: goto label_6179f4;
        case 0x6179f8u: goto label_6179f8;
        case 0x6179fcu: goto label_6179fc;
        case 0x617a00u: goto label_617a00;
        case 0x617a04u: goto label_617a04;
        case 0x617a08u: goto label_617a08;
        case 0x617a0cu: goto label_617a0c;
        case 0x617a10u: goto label_617a10;
        case 0x617a14u: goto label_617a14;
        case 0x617a18u: goto label_617a18;
        case 0x617a1cu: goto label_617a1c;
        case 0x617a20u: goto label_617a20;
        case 0x617a24u: goto label_617a24;
        case 0x617a28u: goto label_617a28;
        case 0x617a2cu: goto label_617a2c;
        case 0x617a30u: goto label_617a30;
        case 0x617a34u: goto label_617a34;
        case 0x617a38u: goto label_617a38;
        case 0x617a3cu: goto label_617a3c;
        case 0x617a40u: goto label_617a40;
        case 0x617a44u: goto label_617a44;
        default: break;
    }

    ctx->pc = 0x6177f0u;

label_6177f0:
    // 0x6177f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6177f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_6177f4:
    // 0x6177f4: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x6177f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_6177f8:
    // 0x6177f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6177f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_6177fc:
    // 0x6177fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6177fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_617800:
    // 0x617800: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x617800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_617804:
    // 0x617804: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x617804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_617808:
    // 0x617808: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x617808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_61780c:
    // 0x61780c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x61780cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_617810:
    // 0x617810: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x617810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_617814:
    // 0x617814: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x617814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_617818:
    // 0x617818: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x617818u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_61781c:
    // 0x61781c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61781cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_617820:
    // 0x617820: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x617820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_617824:
    // 0x617824: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x617824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_617828:
    // 0x617828: 0x14430075  bne         $v0, $v1, . + 4 + (0x75 << 2)
label_61782c:
    if (ctx->pc == 0x61782Cu) {
        ctx->pc = 0x61782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617828u;
        // 0x61782c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617830u;
        goto label_617830;
    }
    ctx->pc = 0x617828u;
    {
        const bool branch_taken_0x617828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x61782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617828u;
        // 0x61782c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617828) {
            ctx->pc = 0x617A00u;
            goto label_617a00;
        }
    }
    ctx->pc = 0x617830u;
label_617830:
    // 0x617830: 0x30824000  andi        $v0, $a0, 0x4000
    ctx->pc = 0x617830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
label_617834:
    // 0x617834: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_617838:
    if (ctx->pc == 0x617838u) {
        ctx->pc = 0x617838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617834u;
        // 0x617838: 0xa6000468  sh          $zero, 0x468($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 1128), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61783Cu;
        goto label_61783c;
    }
    ctx->pc = 0x617834u;
    {
        const bool branch_taken_0x617834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x617834) {
            ctx->pc = 0x617838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617834u;
            // 0x617838: 0xa6000468  sh          $zero, 0x468($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 1128), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61783Cu;
            goto label_61783c;
        }
    }
    ctx->pc = 0x61783Cu;
label_61783c:
    // 0x61783c: 0xc14df20  jal         func_537C80
label_617840:
    if (ctx->pc == 0x617840u) {
        ctx->pc = 0x617840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61783Cu;
        // 0x617840: 0x2604045c  addiu       $a0, $s0, 0x45C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617844u;
        goto label_617844;
    }
    ctx->pc = 0x61783Cu;
    SET_GPR_U32(ctx, 31, 0x617844u);
    ctx->pc = 0x617840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61783Cu;
    // 0x617840: 0x2604045c  addiu       $a0, $s0, 0x45C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x61783Cu, 0x617844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617844u;
label_617844:
    // 0x617844: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x617844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_617848:
    // 0x617848: 0x96020468  lhu         $v0, 0x468($s0)
    ctx->pc = 0x617848u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1128)));
label_61784c:
    // 0x61784c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x61784cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_617850:
    // 0x617850: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x617850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_617854:
    // 0x617854: 0x4600055  bltz        $v1, . + 4 + (0x55 << 2)
label_617858:
    if (ctx->pc == 0x617858u) {
        ctx->pc = 0x617858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617854u;
        // 0x617858: 0xa6020468  sh          $v0, 0x468($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 1128), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61785Cu;
        goto label_61785c;
    }
    ctx->pc = 0x617854u;
    {
        const bool branch_taken_0x617854 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x617858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617854u;
        // 0x617858: 0xa6020468  sh          $v0, 0x468($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 1128), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617854) {
            ctx->pc = 0x6179ACu;
            goto label_6179ac;
        }
    }
    ctx->pc = 0x61785Cu;
label_61785c:
    // 0x61785c: 0xc6000474  lwc1        $f0, 0x474($s0)
    ctx->pc = 0x61785cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_617860:
    // 0x617860: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x617860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_617864:
    // 0x617864: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x617864u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_617868:
    // 0x617868: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x617868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
label_61786c:
    // 0x61786c: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x61786cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
label_617870:
    // 0x617870: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x617870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_617874:
    // 0x617874: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x617874u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_617878:
    // 0x617878: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x617878u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_61787c:
    // 0x61787c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x61787cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_617880:
    // 0x617880: 0x0  nop
    ctx->pc = 0x617880u;
    // NOP
label_617884:
    // 0x617884: 0x45000047  bc1f        . + 4 + (0x47 << 2)
label_617888:
    if (ctx->pc == 0x617888u) {
        ctx->pc = 0x617888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617884u;
        // 0x617888: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61788Cu;
        goto label_61788c;
    }
    ctx->pc = 0x617884u;
    {
        const bool branch_taken_0x617884 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x617888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617884u;
        // 0x617888: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617884) {
            ctx->pc = 0x6179A4u;
            goto label_6179a4;
        }
    }
    ctx->pc = 0x61788Cu;
label_61788c:
    // 0x61788c: 0x9603046a  lhu         $v1, 0x46A($s0)
    ctx->pc = 0x61788cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1130)));
label_617890:
    // 0x617890: 0x24428e68  addiu       $v0, $v0, -0x7198
    ctx->pc = 0x617890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938216));
label_617894:
    // 0x617894: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x617894u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_617898:
    // 0x617898: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x617898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_61789c:
    // 0x61789c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x61789cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6178a0:
    // 0x6178a0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_6178a4:
    if (ctx->pc == 0x6178A4u) {
        ctx->pc = 0x6178A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6178A0u;
        // 0x6178a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6178A8u;
        goto label_6178a8;
    }
    ctx->pc = 0x6178A0u;
    {
        const bool branch_taken_0x6178a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6178A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6178A0u;
        // 0x6178a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6178a0) {
            ctx->pc = 0x6178B8u;
            goto label_6178b8;
        }
    }
    ctx->pc = 0x6178A8u;
label_6178a8:
    // 0x6178a8: 0x60f809  jalr        $v1
label_6178ac:
    if (ctx->pc == 0x6178ACu) {
        ctx->pc = 0x6178ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6178A8u;
        // 0x6178ac: 0x26060460  addiu       $a2, $s0, 0x460 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6178B0u;
        goto label_6178b0;
    }
    ctx->pc = 0x6178A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6178B0u);
        ctx->pc = 0x6178ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6178A8u;
        // 0x6178ac: 0x26060460  addiu       $a2, $s0, 0x460 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6178A8u, 0x6178B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6178B0u;
label_6178b0:
    // 0x6178b0: 0x10000004  b           . + 4 + (0x4 << 2)
label_6178b4:
    if (ctx->pc == 0x6178B4u) {
        ctx->pc = 0x6178B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6178B0u;
        // 0x6178b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6178B8u;
        goto label_6178b8;
    }
    ctx->pc = 0x6178B0u;
    {
        const bool branch_taken_0x6178b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6178B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6178B0u;
        // 0x6178b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6178b0) {
            ctx->pc = 0x6178C4u;
            goto label_6178c4;
        }
    }
    ctx->pc = 0x6178B8u;
label_6178b8:
    // 0x6178b8: 0xc185d90  jal         func_617640
label_6178bc:
    if (ctx->pc == 0x6178BCu) {
        ctx->pc = 0x6178BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6178B8u;
        // 0x6178bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6178C0u;
        goto label_6178c0;
    }
    ctx->pc = 0x6178B8u;
    SET_GPR_U32(ctx, 31, 0x6178C0u);
    ctx->pc = 0x6178BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6178B8u;
    // 0x6178bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617640u, 0x6178B8u, 0x6178C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6178C0u;
label_6178c0:
    // 0x6178c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6178c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6178c4:
    // 0x6178c4: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x6178c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_6178c8:
    // 0x6178c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6178c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6178cc:
    // 0x6178cc: 0x0  nop
    ctx->pc = 0x6178ccu;
    // NOP
label_6178d0:
    // 0x6178d0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6178d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6178d4:
    // 0x6178d4: 0x0  nop
    ctx->pc = 0x6178d4u;
    // NOP
label_6178d8:
    // 0x6178d8: 0x45000015  bc1f        . + 4 + (0x15 << 2)
label_6178dc:
    if (ctx->pc == 0x6178DCu) {
        ctx->pc = 0x6178DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6178D8u;
        // 0x6178dc: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6178E0u;
        goto label_6178e0;
    }
    ctx->pc = 0x6178D8u;
    {
        const bool branch_taken_0x6178d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6178DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6178D8u;
        // 0x6178dc: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6178d8) {
            ctx->pc = 0x617930u;
            goto label_617930;
        }
    }
    ctx->pc = 0x6178E0u;
label_6178e0:
    // 0x6178e0: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x6178e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
label_6178e4:
    // 0x6178e4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x6178e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_6178e8:
    // 0x6178e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6178e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6178ec:
    // 0x6178ec: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6178ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
label_6178f0:
    // 0x6178f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6178f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_6178f4:
    // 0x6178f4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x6178f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_6178f8:
    // 0x6178f8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6178f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6178fc:
    // 0x6178fc: 0x0  nop
    ctx->pc = 0x6178fcu;
    // NOP
label_617900:
    // 0x617900: 0x4500000a  bc1f        . + 4 + (0xA << 2)
label_617904:
    if (ctx->pc == 0x617904u) {
        ctx->pc = 0x617908u;
        goto label_617908;
    }
    ctx->pc = 0x617900u;
    {
        const bool branch_taken_0x617900 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x617900) {
            ctx->pc = 0x61792Cu;
            goto label_61792c;
        }
    }
    ctx->pc = 0x617908u;
label_617908:
    // 0x617908: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x617908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
label_61790c:
    // 0x61790c: 0xc1f0f3e  jal         func_7C3CF8
label_617910:
    if (ctx->pc == 0x617910u) {
        ctx->pc = 0x617910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61790Cu;
        // 0x617910: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617914u;
        goto label_617914;
    }
    ctx->pc = 0x61790Cu;
    SET_GPR_U32(ctx, 31, 0x617914u);
    ctx->pc = 0x617910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61790Cu;
    // 0x617910: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x61790Cu, 0x617914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617914u;
label_617914:
    // 0x617914: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x617914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
label_617918:
    // 0x617918: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x617918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_61791c:
    // 0x61791c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x61791cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_617920:
    // 0x617920: 0x5060001b  beql        $v1, $zero, . + 4 + (0x1B << 2)
label_617924:
    if (ctx->pc == 0x617924u) {
        ctx->pc = 0x617924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617920u;
        // 0x617924: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617928u;
        goto label_617928;
    }
    ctx->pc = 0x617920u;
    {
        const bool branch_taken_0x617920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x617920) {
            ctx->pc = 0x617924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x617920u;
            // 0x617924: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x617990u;
            goto label_617990;
        }
    }
    ctx->pc = 0x617928u;
label_617928:
    // 0x617928: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x617928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_61792c:
    // 0x61792c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x61792cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_617930:
    // 0x617930: 0x0  nop
    ctx->pc = 0x617930u;
    // NOP
label_617934:
    // 0x617934: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x617934u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_617938:
    // 0x617938: 0x0  nop
    ctx->pc = 0x617938u;
    // NOP
label_61793c:
    // 0x61793c: 0x45000030  bc1f        . + 4 + (0x30 << 2)
label_617940:
    if (ctx->pc == 0x617940u) {
        ctx->pc = 0x617944u;
        goto label_617944;
    }
    ctx->pc = 0x61793Cu;
    {
        const bool branch_taken_0x61793c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61793c) {
            ctx->pc = 0x617A00u;
            goto label_617a00;
        }
    }
    ctx->pc = 0x617944u;
label_617944:
    // 0x617944: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x617944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
label_617948:
    // 0x617948: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x617948u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_61794c:
    // 0x61794c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61794cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_617950:
    // 0x617950: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x617950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
label_617954:
    // 0x617954: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x617954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_617958:
    // 0x617958: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x617958u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_61795c:
    // 0x61795c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x61795cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_617960:
    // 0x617960: 0x0  nop
    ctx->pc = 0x617960u;
    // NOP
label_617964:
    // 0x617964: 0x45000026  bc1f        . + 4 + (0x26 << 2)
label_617968:
    if (ctx->pc == 0x617968u) {
        ctx->pc = 0x61796Cu;
        goto label_61796c;
    }
    ctx->pc = 0x617964u;
    {
        const bool branch_taken_0x617964 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x617964) {
            ctx->pc = 0x617A00u;
            goto label_617a00;
        }
    }
    ctx->pc = 0x61796Cu;
label_61796c:
    // 0x61796c: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x61796cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
label_617970:
    // 0x617970: 0xc1f0f3e  jal         func_7C3CF8
label_617974:
    if (ctx->pc == 0x617974u) {
        ctx->pc = 0x617974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617970u;
        // 0x617974: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617978u;
        goto label_617978;
    }
    ctx->pc = 0x617970u;
    SET_GPR_U32(ctx, 31, 0x617978u);
    ctx->pc = 0x617974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617970u;
    // 0x617974: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x617970u, 0x617978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617978u;
label_617978:
    // 0x617978: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x617978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
label_61797c:
    // 0x61797c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x61797cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_617980:
    // 0x617980: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x617980u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_617984:
    // 0x617984: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
label_617988:
    if (ctx->pc == 0x617988u) {
        ctx->pc = 0x61798Cu;
        goto label_61798c;
    }
    ctx->pc = 0x617984u;
    {
        const bool branch_taken_0x617984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x617984) {
            ctx->pc = 0x617A00u;
            goto label_617a00;
        }
    }
    ctx->pc = 0x61798Cu;
label_61798c:
    // 0x61798c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x61798cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_617990:
    // 0x617990: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x617990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
label_617994:
    // 0x617994: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x617994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_617998:
    // 0x617998: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x617998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_61799c:
    // 0x61799c: 0x10000018  b           . + 4 + (0x18 << 2)
label_6179a0:
    if (ctx->pc == 0x6179A0u) {
        ctx->pc = 0x6179A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61799Cu;
        // 0x6179a0: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6179A4u;
        goto label_6179a4;
    }
    ctx->pc = 0x61799Cu;
    {
        const bool branch_taken_0x61799c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6179A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61799Cu;
        // 0x6179a0: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61799c) {
            ctx->pc = 0x617A00u;
            goto label_617a00;
        }
    }
    ctx->pc = 0x6179A4u;
label_6179a4:
    // 0x6179a4: 0x10000016  b           . + 4 + (0x16 << 2)
label_6179a8:
    if (ctx->pc == 0x6179A8u) {
        ctx->pc = 0x6179A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6179A4u;
        // 0x6179a8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6179ACu;
        goto label_6179ac;
    }
    ctx->pc = 0x6179A4u;
    {
        const bool branch_taken_0x6179a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6179A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6179A4u;
        // 0x6179a8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6179a4) {
            ctx->pc = 0x617A00u;
            goto label_617a00;
        }
    }
    ctx->pc = 0x6179ACu;
label_6179ac:
    // 0x6179ac: 0x9202046c  lbu         $v0, 0x46C($s0)
    ctx->pc = 0x6179acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1132)));
label_6179b0:
    // 0x6179b0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_6179b4:
    if (ctx->pc == 0x6179B4u) {
        ctx->pc = 0x6179B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6179B0u;
        // 0x6179b4: 0xa6000468  sh          $zero, 0x468($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 1128), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6179B8u;
        goto label_6179b8;
    }
    ctx->pc = 0x6179B0u;
    {
        const bool branch_taken_0x6179b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6179B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6179B0u;
        // 0x6179b4: 0xa6000468  sh          $zero, 0x468($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 1128), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6179b0) {
            ctx->pc = 0x6179E0u;
            goto label_6179e0;
        }
    }
    ctx->pc = 0x6179B8u;
label_6179b8:
    // 0x6179b8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x6179b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_6179bc:
    // 0x6179bc: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x6179bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_6179c0:
    // 0x6179c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6179c4:
    if (ctx->pc == 0x6179C4u) {
        ctx->pc = 0x6179C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6179C0u;
        // 0x6179c4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6179C8u;
        goto label_6179c8;
    }
    ctx->pc = 0x6179C0u;
    {
        const bool branch_taken_0x6179c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6179C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6179C0u;
        // 0x6179c4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6179c0) {
            ctx->pc = 0x6179D8u;
            goto label_6179d8;
        }
    }
    ctx->pc = 0x6179C8u;
label_6179c8:
    // 0x6179c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6179c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6179cc:
    // 0x6179cc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x6179ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_6179d0:
    // 0x6179d0: 0x1000000b  b           . + 4 + (0xB << 2)
label_6179d4:
    if (ctx->pc == 0x6179D4u) {
        ctx->pc = 0x6179D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6179D0u;
        // 0x6179d4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6179D8u;
        goto label_6179d8;
    }
    ctx->pc = 0x6179D0u;
    {
        const bool branch_taken_0x6179d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6179D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6179D0u;
        // 0x6179d4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6179d0) {
            ctx->pc = 0x617A00u;
            goto label_617a00;
        }
    }
    ctx->pc = 0x6179D8u;
label_6179d8:
    // 0x6179d8: 0x10000007  b           . + 4 + (0x7 << 2)
label_6179dc:
    if (ctx->pc == 0x6179DCu) {
        ctx->pc = 0x6179DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6179D8u;
        // 0x6179dc: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6179E0u;
        goto label_6179e0;
    }
    ctx->pc = 0x6179D8u;
    {
        const bool branch_taken_0x6179d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6179DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6179D8u;
        // 0x6179dc: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6179d8) {
            ctx->pc = 0x6179F8u;
            goto label_6179f8;
        }
    }
    ctx->pc = 0x6179E0u;
label_6179e0:
    // 0x6179e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6179e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6179e4:
    // 0x6179e4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6179e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6179e8:
    // 0x6179e8: 0xc1851ea  jal         func_6147A8
label_6179ec:
    if (ctx->pc == 0x6179ECu) {
        ctx->pc = 0x6179ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6179E8u;
        // 0x6179ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6179F0u;
        goto label_6179f0;
    }
    ctx->pc = 0x6179E8u;
    SET_GPR_U32(ctx, 31, 0x6179F0u);
    ctx->pc = 0x6179ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6179E8u;
    // 0x6179ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6147A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6147A8u, 0x6179E8u, 0x6179F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6179F0u;
label_6179f0:
    // 0x6179f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_6179f4:
    if (ctx->pc == 0x6179F4u) {
        ctx->pc = 0x6179F8u;
        goto label_6179f8;
    }
    ctx->pc = 0x6179F0u;
    {
        const bool branch_taken_0x6179f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6179f0) {
            ctx->pc = 0x617A00u;
            goto label_617a00;
        }
    }
    ctx->pc = 0x6179F8u;
label_6179f8:
    // 0x6179f8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6179f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6179fc:
    // 0x6179fc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6179fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_617a00:
    // 0x617a00: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
label_617a04:
    if (ctx->pc == 0x617A04u) {
        ctx->pc = 0x617A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617A00u;
        // 0x617a04: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617A08u;
        goto label_617a08;
    }
    ctx->pc = 0x617A00u;
    {
        const bool branch_taken_0x617a00 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x617A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617A00u;
        // 0x617a04: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617a00) {
            ctx->pc = 0x617A24u;
            goto label_617a24;
        }
    }
    ctx->pc = 0x617A08u;
label_617a08:
    // 0x617a08: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x617a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_617a0c:
    // 0x617a0c: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x617a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
label_617a10:
    // 0x617a10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x617a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_617a14:
    // 0x617a14: 0xa200046c  sb          $zero, 0x46C($s0)
    ctx->pc = 0x617a14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1132), (uint8_t)GPR_U32(ctx, 0));
label_617a18:
    // 0x617a18: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x617a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_617a1c:
    // 0x617a1c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x617a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_617a20:
    // 0x617a20: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x617a20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_617a24:
    // 0x617a24: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x617a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_617a28:
    // 0x617a28: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x617a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_617a2c:
    // 0x617a2c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x617a2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_617a30:
    // 0x617a30: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x617a30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_617a34:
    // 0x617a34: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x617a34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_617a38:
    // 0x617a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_617a3c:
    // 0x617a3c: 0x3e00008  jr          $ra
label_617a40:
    if (ctx->pc == 0x617A40u) {
        ctx->pc = 0x617A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617A3Cu;
        // 0x617a40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617A44u;
        goto label_617a44;
    }
    ctx->pc = 0x617A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617A3Cu;
        // 0x617a40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617A44u;
label_617a44:
    // 0x617a44: 0x0  nop
    ctx->pc = 0x617a44u;
    // NOP
}
