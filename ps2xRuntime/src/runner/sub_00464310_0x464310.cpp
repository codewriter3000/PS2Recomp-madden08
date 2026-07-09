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

// Function: sub_00464310
// Address: 0x464310 - 0x464548
void sub_00464310_0x464310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00464310_0x464310");
#endif

    switch (ctx->pc) {
        case 0x464310u: goto label_464310;
        case 0x464314u: goto label_464314;
        case 0x464318u: goto label_464318;
        case 0x46431cu: goto label_46431c;
        case 0x464320u: goto label_464320;
        case 0x464324u: goto label_464324;
        case 0x464328u: goto label_464328;
        case 0x46432cu: goto label_46432c;
        case 0x464330u: goto label_464330;
        case 0x464334u: goto label_464334;
        case 0x464338u: goto label_464338;
        case 0x46433cu: goto label_46433c;
        case 0x464340u: goto label_464340;
        case 0x464344u: goto label_464344;
        case 0x464348u: goto label_464348;
        case 0x46434cu: goto label_46434c;
        case 0x464350u: goto label_464350;
        case 0x464354u: goto label_464354;
        case 0x464358u: goto label_464358;
        case 0x46435cu: goto label_46435c;
        case 0x464360u: goto label_464360;
        case 0x464364u: goto label_464364;
        case 0x464368u: goto label_464368;
        case 0x46436cu: goto label_46436c;
        case 0x464370u: goto label_464370;
        case 0x464374u: goto label_464374;
        case 0x464378u: goto label_464378;
        case 0x46437cu: goto label_46437c;
        case 0x464380u: goto label_464380;
        case 0x464384u: goto label_464384;
        case 0x464388u: goto label_464388;
        case 0x46438cu: goto label_46438c;
        case 0x464390u: goto label_464390;
        case 0x464394u: goto label_464394;
        case 0x464398u: goto label_464398;
        case 0x46439cu: goto label_46439c;
        case 0x4643a0u: goto label_4643a0;
        case 0x4643a4u: goto label_4643a4;
        case 0x4643a8u: goto label_4643a8;
        case 0x4643acu: goto label_4643ac;
        case 0x4643b0u: goto label_4643b0;
        case 0x4643b4u: goto label_4643b4;
        case 0x4643b8u: goto label_4643b8;
        case 0x4643bcu: goto label_4643bc;
        case 0x4643c0u: goto label_4643c0;
        case 0x4643c4u: goto label_4643c4;
        case 0x4643c8u: goto label_4643c8;
        case 0x4643ccu: goto label_4643cc;
        case 0x4643d0u: goto label_4643d0;
        case 0x4643d4u: goto label_4643d4;
        case 0x4643d8u: goto label_4643d8;
        case 0x4643dcu: goto label_4643dc;
        case 0x4643e0u: goto label_4643e0;
        case 0x4643e4u: goto label_4643e4;
        case 0x4643e8u: goto label_4643e8;
        case 0x4643ecu: goto label_4643ec;
        case 0x4643f0u: goto label_4643f0;
        case 0x4643f4u: goto label_4643f4;
        case 0x4643f8u: goto label_4643f8;
        case 0x4643fcu: goto label_4643fc;
        case 0x464400u: goto label_464400;
        case 0x464404u: goto label_464404;
        case 0x464408u: goto label_464408;
        case 0x46440cu: goto label_46440c;
        case 0x464410u: goto label_464410;
        case 0x464414u: goto label_464414;
        case 0x464418u: goto label_464418;
        case 0x46441cu: goto label_46441c;
        case 0x464420u: goto label_464420;
        case 0x464424u: goto label_464424;
        case 0x464428u: goto label_464428;
        case 0x46442cu: goto label_46442c;
        case 0x464430u: goto label_464430;
        case 0x464434u: goto label_464434;
        case 0x464438u: goto label_464438;
        case 0x46443cu: goto label_46443c;
        case 0x464440u: goto label_464440;
        case 0x464444u: goto label_464444;
        case 0x464448u: goto label_464448;
        case 0x46444cu: goto label_46444c;
        case 0x464450u: goto label_464450;
        case 0x464454u: goto label_464454;
        case 0x464458u: goto label_464458;
        case 0x46445cu: goto label_46445c;
        case 0x464460u: goto label_464460;
        case 0x464464u: goto label_464464;
        case 0x464468u: goto label_464468;
        case 0x46446cu: goto label_46446c;
        case 0x464470u: goto label_464470;
        case 0x464474u: goto label_464474;
        case 0x464478u: goto label_464478;
        case 0x46447cu: goto label_46447c;
        case 0x464480u: goto label_464480;
        case 0x464484u: goto label_464484;
        case 0x464488u: goto label_464488;
        case 0x46448cu: goto label_46448c;
        case 0x464490u: goto label_464490;
        case 0x464494u: goto label_464494;
        case 0x464498u: goto label_464498;
        case 0x46449cu: goto label_46449c;
        case 0x4644a0u: goto label_4644a0;
        case 0x4644a4u: goto label_4644a4;
        case 0x4644a8u: goto label_4644a8;
        case 0x4644acu: goto label_4644ac;
        case 0x4644b0u: goto label_4644b0;
        case 0x4644b4u: goto label_4644b4;
        case 0x4644b8u: goto label_4644b8;
        case 0x4644bcu: goto label_4644bc;
        case 0x4644c0u: goto label_4644c0;
        case 0x4644c4u: goto label_4644c4;
        case 0x4644c8u: goto label_4644c8;
        case 0x4644ccu: goto label_4644cc;
        case 0x4644d0u: goto label_4644d0;
        case 0x4644d4u: goto label_4644d4;
        case 0x4644d8u: goto label_4644d8;
        case 0x4644dcu: goto label_4644dc;
        case 0x4644e0u: goto label_4644e0;
        case 0x4644e4u: goto label_4644e4;
        case 0x4644e8u: goto label_4644e8;
        case 0x4644ecu: goto label_4644ec;
        case 0x4644f0u: goto label_4644f0;
        case 0x4644f4u: goto label_4644f4;
        case 0x4644f8u: goto label_4644f8;
        case 0x4644fcu: goto label_4644fc;
        case 0x464500u: goto label_464500;
        case 0x464504u: goto label_464504;
        case 0x464508u: goto label_464508;
        case 0x46450cu: goto label_46450c;
        case 0x464510u: goto label_464510;
        case 0x464514u: goto label_464514;
        case 0x464518u: goto label_464518;
        case 0x46451cu: goto label_46451c;
        case 0x464520u: goto label_464520;
        case 0x464524u: goto label_464524;
        case 0x464528u: goto label_464528;
        case 0x46452cu: goto label_46452c;
        case 0x464530u: goto label_464530;
        case 0x464534u: goto label_464534;
        case 0x464538u: goto label_464538;
        case 0x46453cu: goto label_46453c;
        case 0x464540u: goto label_464540;
        case 0x464544u: goto label_464544;
        default: break;
    }

    ctx->pc = 0x464310u;

label_464310:
    // 0x464310: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x464310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_464314:
    // 0x464314: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x464314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_464318:
    // 0x464318: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x464318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_46431c:
    // 0x46431c: 0x244267d0  addiu       $v0, $v0, 0x67D0
    ctx->pc = 0x46431cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26576));
label_464320:
    // 0x464320: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x464320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_464324:
    // 0x464324: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x464324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464328:
    // 0x464328: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x464328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_46432c:
    // 0x46432c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x46432cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_464330:
    // 0x464330: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x464330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_464334:
    // 0x464334: 0x248a6798  addiu       $t2, $a0, 0x6798
    ctx->pc = 0x464334u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 26520));
label_464338:
    // 0x464338: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x464338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_46433c:
    // 0x46433c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46433cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_464340:
    // 0x464340: 0x1620001d  bnez        $s1, . + 4 + (0x1D << 2)
label_464344:
    if (ctx->pc == 0x464344u) {
        ctx->pc = 0x464344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464340u;
        // 0x464344: 0xac6a0000  sw          $t2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464348u;
        goto label_464348;
    }
    ctx->pc = 0x464340u;
    {
        const bool branch_taken_0x464340 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x464344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464340u;
        // 0x464344: 0xac6a0000  sw          $t2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464340) {
            ctx->pc = 0x4643B8u;
            goto label_4643b8;
        }
    }
    ctx->pc = 0x464348u;
label_464348:
    // 0x464348: 0xdc886798  ld          $t0, 0x6798($a0)
    ctx->pc = 0x464348u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 26520)));
label_46434c:
    // 0x46434c: 0xdd430010  ld          $v1, 0x10($t2)
    ctx->pc = 0x46434cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 16)));
label_464350:
    // 0x464350: 0xdd440018  ld          $a0, 0x18($t2)
    ctx->pc = 0x464350u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 24)));
label_464354:
    // 0x464354: 0xdd420028  ld          $v0, 0x28($t2)
    ctx->pc = 0x464354u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 40)));
label_464358:
    // 0x464358: 0xdd450030  ld          $a1, 0x30($t2)
    ctx->pc = 0x464358u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 48)));
label_46435c:
    // 0x46435c: 0xdd490008  ld          $t1, 0x8($t2)
    ctx->pc = 0x46435cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 8)));
label_464360:
    // 0x464360: 0xdd470020  ld          $a3, 0x20($t2)
    ctx->pc = 0x464360u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 32)));
label_464364:
    // 0x464364: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x464364u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_464368:
    // 0x464368: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x464368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
label_46436c:
    // 0x46436c: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x46436cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
label_464370:
    // 0x464370: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x464370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
label_464374:
    // 0x464374: 0xffa50030  sd          $a1, 0x30($sp)
    ctx->pc = 0x464374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 5));
label_464378:
    // 0x464378: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x464378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
label_46437c:
    // 0x46437c: 0xffa90008  sd          $t1, 0x8($sp)
    ctx->pc = 0x46437cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 9));
label_464380:
    // 0x464380: 0xffa70020  sd          $a3, 0x20($sp)
    ctx->pc = 0x464380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 7));
label_464384:
    // 0x464384: 0xacdd0000  sw          $sp, 0x0($a2)
    ctx->pc = 0x464384u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 29));
label_464388:
    // 0x464388: 0x95450028  lhu         $a1, 0x28($t2)
    ctx->pc = 0x464388u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
label_46438c:
    // 0x46438c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x46438cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_464390:
    // 0x464390: 0x95440010  lhu         $a0, 0x10($t2)
    ctx->pc = 0x464390u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
label_464394:
    // 0x464394: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x464394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_464398:
    // 0x464398: 0x95430018  lhu         $v1, 0x18($t2)
    ctx->pc = 0x464398u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
label_46439c:
    // 0x46439c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x46439cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4643a0:
    // 0x4643a0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4643a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_4643a4:
    // 0x4643a4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4643a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_4643a8:
    // 0x4643a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4643a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4643ac:
    // 0x4643ac: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x4643acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
label_4643b0:
    // 0x4643b0: 0xa7a30018  sh          $v1, 0x18($sp)
    ctx->pc = 0x4643b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 3));
label_4643b4:
    // 0x4643b4: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x4643b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
label_4643b8:
    // 0x4643b8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x4643b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4643bc:
    // 0x4643bc: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_4643c0:
    if (ctx->pc == 0x4643C0u) {
        ctx->pc = 0x4643C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4643BCu;
        // 0x4643c0: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4643C4u;
        goto label_4643c4;
    }
    ctx->pc = 0x4643BCu;
    {
        const bool branch_taken_0x4643bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4643C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4643BCu;
        // 0x4643c0: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4643bc) {
            ctx->pc = 0x4643D4u;
            goto label_4643d4;
        }
    }
    ctx->pc = 0x4643C4u;
label_4643c4:
    // 0x4643c4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x4643c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_4643c8:
    // 0x4643c8: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x4643c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_4643cc:
    // 0x4643cc: 0xc115f0c  jal         func_457C30
label_4643d0:
    if (ctx->pc == 0x4643D0u) {
        ctx->pc = 0x4643D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4643CCu;
        // 0x4643d0: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4643D4u;
        goto label_4643d4;
    }
    ctx->pc = 0x4643CCu;
    SET_GPR_U32(ctx, 31, 0x4643D4u);
    ctx->pc = 0x4643D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4643CCu;
    // 0x4643d0: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x4643CCu, 0x4643D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4643D4u;
label_4643d4:
    // 0x4643d4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4643d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_4643d8:
    // 0x4643d8: 0x32230002  andi        $v1, $s1, 0x2
    ctx->pc = 0x4643d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
label_4643dc:
    // 0x4643dc: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x4643dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_4643e0:
    // 0x4643e0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_4643e4:
    if (ctx->pc == 0x4643E4u) {
        ctx->pc = 0x4643E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4643E0u;
        // 0x4643e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4643E8u;
        goto label_4643e8;
    }
    ctx->pc = 0x4643E0u;
    {
        const bool branch_taken_0x4643e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4643E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4643E0u;
        // 0x4643e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4643e0) {
            ctx->pc = 0x4643F4u;
            goto label_4643f4;
        }
    }
    ctx->pc = 0x4643E8u;
label_4643e8:
    // 0x4643e8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4643e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4643ec:
    // 0x4643ec: 0xc119158  jal         func_464560
label_4643f0:
    if (ctx->pc == 0x4643F0u) {
        ctx->pc = 0x4643F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4643ECu;
        // 0x4643f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4643F4u;
        goto label_4643f4;
    }
    ctx->pc = 0x4643ECu;
    SET_GPR_U32(ctx, 31, 0x4643F4u);
    ctx->pc = 0x4643F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4643ECu;
    // 0x4643f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464560u, 0x4643ECu, 0x4643F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4643F4u;
label_4643f4:
    // 0x4643f4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x4643f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_4643f8:
    // 0x4643f8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_4643fc:
    if (ctx->pc == 0x4643FCu) {
        ctx->pc = 0x4643FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4643F8u;
        // 0x4643fc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464400u;
        goto label_464400;
    }
    ctx->pc = 0x4643F8u;
    {
        const bool branch_taken_0x4643f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4643f8) {
            ctx->pc = 0x4643FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4643F8u;
            // 0x4643fc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46440Cu;
            goto label_46440c;
        }
    }
    ctx->pc = 0x464400u;
label_464400:
    // 0x464400: 0xc1f203e  jal         func_7C80F8
label_464404:
    if (ctx->pc == 0x464404u) {
        ctx->pc = 0x464404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464400u;
        // 0x464404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464408u;
        goto label_464408;
    }
    ctx->pc = 0x464400u;
    SET_GPR_U32(ctx, 31, 0x464408u);
    ctx->pc = 0x464404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464400u;
    // 0x464404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x464400u, 0x464408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464408u;
label_464408:
    // 0x464408: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x464408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_46440c:
    // 0x46440c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x46440cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_464410:
    // 0x464410: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x464410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_464414:
    // 0x464414: 0x3e00008  jr          $ra
label_464418:
    if (ctx->pc == 0x464418u) {
        ctx->pc = 0x464418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464414u;
        // 0x464418: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46441Cu;
        goto label_46441c;
    }
    ctx->pc = 0x464414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464414u;
        // 0x464418: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46441Cu;
label_46441c:
    // 0x46441c: 0x0  nop
    ctx->pc = 0x46441cu;
    // NOP
label_464420:
    // 0x464420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x464420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_464424:
    // 0x464424: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x464424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_464428:
    // 0x464428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46442c:
    // 0x46442c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46442cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464430:
    // 0x464430: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x464430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_464434:
    // 0x464434: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x464434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_464438:
    // 0x464438: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x464438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_46443c:
    // 0x46443c: 0x40f809  jalr        $v0
label_464440:
    if (ctx->pc == 0x464440u) {
        ctx->pc = 0x464440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46443Cu;
        // 0x464440: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464444u;
        goto label_464444;
    }
    ctx->pc = 0x46443Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x464444u);
        ctx->pc = 0x464440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46443Cu;
        // 0x464440: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46443Cu, 0x464444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464444u;
label_464444:
    // 0x464444: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_464448:
    if (ctx->pc == 0x464448u) {
        ctx->pc = 0x464448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464444u;
        // 0x464448: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46444Cu;
        goto label_46444c;
    }
    ctx->pc = 0x464444u;
    {
        const bool branch_taken_0x464444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x464444) {
            ctx->pc = 0x464448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x464444u;
            // 0x464448: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x464468u;
            goto label_464468;
        }
    }
    ctx->pc = 0x46444Cu;
label_46444c:
    // 0x46444c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x46444cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_464450:
    // 0x464450: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x464450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_464454:
    // 0x464454: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x464454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_464458:
    // 0x464458: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x464458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_46445c:
    // 0x46445c: 0x60f809  jalr        $v1
label_464460:
    if (ctx->pc == 0x464460u) {
        ctx->pc = 0x464460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46445Cu;
        // 0x464460: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464464u;
        goto label_464464;
    }
    ctx->pc = 0x46445Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x464464u);
        ctx->pc = 0x464460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46445Cu;
        // 0x464460: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46445Cu, 0x464464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464464u;
label_464464:
    // 0x464464: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x464464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_464468:
    // 0x464468: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x464468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_46446c:
    // 0x46446c: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x46446cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_464470:
    // 0x464470: 0x60f809  jalr        $v1
label_464474:
    if (ctx->pc == 0x464474u) {
        ctx->pc = 0x464474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464470u;
        // 0x464474: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464478u;
        goto label_464478;
    }
    ctx->pc = 0x464470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x464478u);
        ctx->pc = 0x464474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464470u;
        // 0x464474: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464470u, 0x464478u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464478u;
label_464478:
    // 0x464478: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x464478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46447c:
    // 0x46447c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46447cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_464480:
    // 0x464480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x464480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_464484:
    // 0x464484: 0x3e00008  jr          $ra
label_464488:
    if (ctx->pc == 0x464488u) {
        ctx->pc = 0x464488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464484u;
        // 0x464488: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46448Cu;
        goto label_46448c;
    }
    ctx->pc = 0x464484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464484u;
        // 0x464488: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46448Cu;
label_46448c:
    // 0x46448c: 0x0  nop
    ctx->pc = 0x46448cu;
    // NOP
label_464490:
    // 0x464490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x464490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_464494:
    // 0x464494: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x464494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_464498:
    // 0x464498: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46449c:
    // 0x46449c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46449cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4644a0:
    // 0x4644a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4644a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4644a4:
    // 0x4644a4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x4644a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_4644a8:
    // 0x4644a8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x4644a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_4644ac:
    // 0x4644ac: 0x60f809  jalr        $v1
label_4644b0:
    if (ctx->pc == 0x4644B0u) {
        ctx->pc = 0x4644B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4644ACu;
        // 0x4644b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4644B4u;
        goto label_4644b4;
    }
    ctx->pc = 0x4644ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4644B4u);
        ctx->pc = 0x4644B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4644ACu;
        // 0x4644b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4644ACu, 0x4644B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4644B4u;
label_4644b4:
    // 0x4644b4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x4644b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_4644b8:
    // 0x4644b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4644b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4644bc:
    // 0x4644bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4644bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4644c0:
    // 0x4644c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4644c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4644c4:
    // 0x4644c4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x4644c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_4644c8:
    // 0x4644c8: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x4644c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_4644cc:
    // 0x4644cc: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x4644ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_4644d0:
    // 0x4644d0: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x4644d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_4644d4:
    // 0x4644d4: 0x85040010  lh          $a0, 0x10($t0)
    ctx->pc = 0x4644d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 16)));
label_4644d8:
    // 0x4644d8: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x4644d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_4644dc:
    // 0x4644dc: 0x40f809  jalr        $v0
label_4644e0:
    if (ctx->pc == 0x4644E0u) {
        ctx->pc = 0x4644E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4644DCu;
        // 0x4644e0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4644E4u;
        goto label_4644e4;
    }
    ctx->pc = 0x4644DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4644E4u);
        ctx->pc = 0x4644E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4644DCu;
        // 0x4644e0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4644DCu, 0x4644E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4644E4u;
label_4644e4:
    // 0x4644e4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4644e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_4644e8:
    // 0x4644e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4644e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4644ec:
    // 0x4644ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4644ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4644f0:
    // 0x4644f0: 0x3e00008  jr          $ra
label_4644f4:
    if (ctx->pc == 0x4644F4u) {
        ctx->pc = 0x4644F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4644F0u;
        // 0x4644f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4644F8u;
        goto label_4644f8;
    }
    ctx->pc = 0x4644F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4644F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4644F0u;
        // 0x4644f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4644F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4644F8u;
label_4644f8:
    // 0x4644f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4644f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4644fc:
    // 0x4644fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4644fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_464500:
    // 0x464500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_464504:
    // 0x464504: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x464504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464508:
    // 0x464508: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x464508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_46450c:
    // 0x46450c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x46450cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_464510:
    // 0x464510: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x464510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_464514:
    // 0x464514: 0x60f809  jalr        $v1
label_464518:
    if (ctx->pc == 0x464518u) {
        ctx->pc = 0x464518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464514u;
        // 0x464518: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46451Cu;
        goto label_46451c;
    }
    ctx->pc = 0x464514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x46451Cu);
        ctx->pc = 0x464518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464514u;
        // 0x464518: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464514u, 0x46451Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46451Cu;
label_46451c:
    // 0x46451c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x46451cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_464520:
    // 0x464520: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x464520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_464524:
    // 0x464524: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x464524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_464528:
    // 0x464528: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x464528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_46452c:
    // 0x46452c: 0xc115f0c  jal         func_457C30
label_464530:
    if (ctx->pc == 0x464530u) {
        ctx->pc = 0x464530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46452Cu;
        // 0x464530: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464534u;
        goto label_464534;
    }
    ctx->pc = 0x46452Cu;
    SET_GPR_U32(ctx, 31, 0x464534u);
    ctx->pc = 0x464530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46452Cu;
    // 0x464530: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x46452Cu, 0x464534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464534u;
label_464534:
    // 0x464534: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x464534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_464538:
    // 0x464538: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x464538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46453c:
    // 0x46453c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46453cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_464540:
    // 0x464540: 0x3e00008  jr          $ra
label_464544:
    if (ctx->pc == 0x464544u) {
        ctx->pc = 0x464544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464540u;
        // 0x464544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464548u;
        goto label_fallthrough_0x464540;
    }
    ctx->pc = 0x464540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464540u;
        // 0x464544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x464540:
    ctx->pc = 0x464548u;
}
