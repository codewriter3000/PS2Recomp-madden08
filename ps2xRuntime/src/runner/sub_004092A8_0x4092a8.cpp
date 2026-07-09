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

// Function: sub_004092A8
// Address: 0x4092a8 - 0x4095a8
void sub_004092A8_0x4092a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004092A8_0x4092a8");
#endif

    switch (ctx->pc) {
        case 0x4092a8u: goto label_4092a8;
        case 0x4092acu: goto label_4092ac;
        case 0x4092b0u: goto label_4092b0;
        case 0x4092b4u: goto label_4092b4;
        case 0x4092b8u: goto label_4092b8;
        case 0x4092bcu: goto label_4092bc;
        case 0x4092c0u: goto label_4092c0;
        case 0x4092c4u: goto label_4092c4;
        case 0x4092c8u: goto label_4092c8;
        case 0x4092ccu: goto label_4092cc;
        case 0x4092d0u: goto label_4092d0;
        case 0x4092d4u: goto label_4092d4;
        case 0x4092d8u: goto label_4092d8;
        case 0x4092dcu: goto label_4092dc;
        case 0x4092e0u: goto label_4092e0;
        case 0x4092e4u: goto label_4092e4;
        case 0x4092e8u: goto label_4092e8;
        case 0x4092ecu: goto label_4092ec;
        case 0x4092f0u: goto label_4092f0;
        case 0x4092f4u: goto label_4092f4;
        case 0x4092f8u: goto label_4092f8;
        case 0x4092fcu: goto label_4092fc;
        case 0x409300u: goto label_409300;
        case 0x409304u: goto label_409304;
        case 0x409308u: goto label_409308;
        case 0x40930cu: goto label_40930c;
        case 0x409310u: goto label_409310;
        case 0x409314u: goto label_409314;
        case 0x409318u: goto label_409318;
        case 0x40931cu: goto label_40931c;
        case 0x409320u: goto label_409320;
        case 0x409324u: goto label_409324;
        case 0x409328u: goto label_409328;
        case 0x40932cu: goto label_40932c;
        case 0x409330u: goto label_409330;
        case 0x409334u: goto label_409334;
        case 0x409338u: goto label_409338;
        case 0x40933cu: goto label_40933c;
        case 0x409340u: goto label_409340;
        case 0x409344u: goto label_409344;
        case 0x409348u: goto label_409348;
        case 0x40934cu: goto label_40934c;
        case 0x409350u: goto label_409350;
        case 0x409354u: goto label_409354;
        case 0x409358u: goto label_409358;
        case 0x40935cu: goto label_40935c;
        case 0x409360u: goto label_409360;
        case 0x409364u: goto label_409364;
        case 0x409368u: goto label_409368;
        case 0x40936cu: goto label_40936c;
        case 0x409370u: goto label_409370;
        case 0x409374u: goto label_409374;
        case 0x409378u: goto label_409378;
        case 0x40937cu: goto label_40937c;
        case 0x409380u: goto label_409380;
        case 0x409384u: goto label_409384;
        case 0x409388u: goto label_409388;
        case 0x40938cu: goto label_40938c;
        case 0x409390u: goto label_409390;
        case 0x409394u: goto label_409394;
        case 0x409398u: goto label_409398;
        case 0x40939cu: goto label_40939c;
        case 0x4093a0u: goto label_4093a0;
        case 0x4093a4u: goto label_4093a4;
        case 0x4093a8u: goto label_4093a8;
        case 0x4093acu: goto label_4093ac;
        case 0x4093b0u: goto label_4093b0;
        case 0x4093b4u: goto label_4093b4;
        case 0x4093b8u: goto label_4093b8;
        case 0x4093bcu: goto label_4093bc;
        case 0x4093c0u: goto label_4093c0;
        case 0x4093c4u: goto label_4093c4;
        case 0x4093c8u: goto label_4093c8;
        case 0x4093ccu: goto label_4093cc;
        case 0x4093d0u: goto label_4093d0;
        case 0x4093d4u: goto label_4093d4;
        case 0x4093d8u: goto label_4093d8;
        case 0x4093dcu: goto label_4093dc;
        case 0x4093e0u: goto label_4093e0;
        case 0x4093e4u: goto label_4093e4;
        case 0x4093e8u: goto label_4093e8;
        case 0x4093ecu: goto label_4093ec;
        case 0x4093f0u: goto label_4093f0;
        case 0x4093f4u: goto label_4093f4;
        case 0x4093f8u: goto label_4093f8;
        case 0x4093fcu: goto label_4093fc;
        case 0x409400u: goto label_409400;
        case 0x409404u: goto label_409404;
        case 0x409408u: goto label_409408;
        case 0x40940cu: goto label_40940c;
        case 0x409410u: goto label_409410;
        case 0x409414u: goto label_409414;
        case 0x409418u: goto label_409418;
        case 0x40941cu: goto label_40941c;
        case 0x409420u: goto label_409420;
        case 0x409424u: goto label_409424;
        case 0x409428u: goto label_409428;
        case 0x40942cu: goto label_40942c;
        case 0x409430u: goto label_409430;
        case 0x409434u: goto label_409434;
        case 0x409438u: goto label_409438;
        case 0x40943cu: goto label_40943c;
        case 0x409440u: goto label_409440;
        case 0x409444u: goto label_409444;
        case 0x409448u: goto label_409448;
        case 0x40944cu: goto label_40944c;
        case 0x409450u: goto label_409450;
        case 0x409454u: goto label_409454;
        case 0x409458u: goto label_409458;
        case 0x40945cu: goto label_40945c;
        case 0x409460u: goto label_409460;
        case 0x409464u: goto label_409464;
        case 0x409468u: goto label_409468;
        case 0x40946cu: goto label_40946c;
        case 0x409470u: goto label_409470;
        case 0x409474u: goto label_409474;
        case 0x409478u: goto label_409478;
        case 0x40947cu: goto label_40947c;
        case 0x409480u: goto label_409480;
        case 0x409484u: goto label_409484;
        case 0x409488u: goto label_409488;
        case 0x40948cu: goto label_40948c;
        case 0x409490u: goto label_409490;
        case 0x409494u: goto label_409494;
        case 0x409498u: goto label_409498;
        case 0x40949cu: goto label_40949c;
        case 0x4094a0u: goto label_4094a0;
        case 0x4094a4u: goto label_4094a4;
        case 0x4094a8u: goto label_4094a8;
        case 0x4094acu: goto label_4094ac;
        case 0x4094b0u: goto label_4094b0;
        case 0x4094b4u: goto label_4094b4;
        case 0x4094b8u: goto label_4094b8;
        case 0x4094bcu: goto label_4094bc;
        case 0x4094c0u: goto label_4094c0;
        case 0x4094c4u: goto label_4094c4;
        case 0x4094c8u: goto label_4094c8;
        case 0x4094ccu: goto label_4094cc;
        case 0x4094d0u: goto label_4094d0;
        case 0x4094d4u: goto label_4094d4;
        case 0x4094d8u: goto label_4094d8;
        case 0x4094dcu: goto label_4094dc;
        case 0x4094e0u: goto label_4094e0;
        case 0x4094e4u: goto label_4094e4;
        case 0x4094e8u: goto label_4094e8;
        case 0x4094ecu: goto label_4094ec;
        case 0x4094f0u: goto label_4094f0;
        case 0x4094f4u: goto label_4094f4;
        case 0x4094f8u: goto label_4094f8;
        case 0x4094fcu: goto label_4094fc;
        case 0x409500u: goto label_409500;
        case 0x409504u: goto label_409504;
        case 0x409508u: goto label_409508;
        case 0x40950cu: goto label_40950c;
        case 0x409510u: goto label_409510;
        case 0x409514u: goto label_409514;
        case 0x409518u: goto label_409518;
        case 0x40951cu: goto label_40951c;
        case 0x409520u: goto label_409520;
        case 0x409524u: goto label_409524;
        case 0x409528u: goto label_409528;
        case 0x40952cu: goto label_40952c;
        case 0x409530u: goto label_409530;
        case 0x409534u: goto label_409534;
        case 0x409538u: goto label_409538;
        case 0x40953cu: goto label_40953c;
        case 0x409540u: goto label_409540;
        case 0x409544u: goto label_409544;
        case 0x409548u: goto label_409548;
        case 0x40954cu: goto label_40954c;
        case 0x409550u: goto label_409550;
        case 0x409554u: goto label_409554;
        case 0x409558u: goto label_409558;
        case 0x40955cu: goto label_40955c;
        case 0x409560u: goto label_409560;
        case 0x409564u: goto label_409564;
        case 0x409568u: goto label_409568;
        case 0x40956cu: goto label_40956c;
        case 0x409570u: goto label_409570;
        case 0x409574u: goto label_409574;
        case 0x409578u: goto label_409578;
        case 0x40957cu: goto label_40957c;
        case 0x409580u: goto label_409580;
        case 0x409584u: goto label_409584;
        case 0x409588u: goto label_409588;
        case 0x40958cu: goto label_40958c;
        case 0x409590u: goto label_409590;
        case 0x409594u: goto label_409594;
        case 0x409598u: goto label_409598;
        case 0x40959cu: goto label_40959c;
        case 0x4095a0u: goto label_4095a0;
        case 0x4095a4u: goto label_4095a4;
        default: break;
    }

    ctx->pc = 0x4092a8u;

label_4092a8:
    // 0x4092a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4092a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_4092ac:
    // 0x4092ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4092acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_4092b0:
    // 0x4092b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4092b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_4092b4:
    // 0x4092b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4092b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4092b8:
    // 0x4092b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4092b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_4092bc:
    // 0x4092bc: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x4092bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_4092c0:
    // 0x4092c0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4092c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_4092c4:
    // 0x4092c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4092c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4092c8:
    // 0x4092c8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4092c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_4092cc:
    // 0x4092cc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4092ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4092d0:
    // 0x4092d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4092d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4092d4:
    // 0x4092d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4092d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4092d8:
    // 0x4092d8: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x4092d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_4092dc:
    // 0x4092dc: 0x3046003f  andi        $a2, $v0, 0x3F
    ctx->pc = 0x4092dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_4092e0:
    // 0x4092e0: 0x2061821  addu        $v1, $s0, $a2
    ctx->pc = 0x4092e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
label_4092e4:
    // 0x4092e4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4092e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_4092e8:
    // 0x4092e8: 0x28c20039  slti        $v0, $a2, 0x39
    ctx->pc = 0x4092e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)57) ? 1 : 0);
label_4092ec:
    // 0x4092ec: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_4092f0:
    if (ctx->pc == 0x4092F0u) {
        ctx->pc = 0x4092F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4092ECu;
        // 0x4092f0: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4092F4u;
        goto label_4092f4;
    }
    ctx->pc = 0x4092ECu;
    {
        const bool branch_taken_0x4092ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4092F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4092ECu;
        // 0x4092f0: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4092ec) {
            ctx->pc = 0x409334u;
            goto label_409334;
        }
    }
    ctx->pc = 0x4092F4u;
label_4092f4:
    // 0x4092f4: 0x2061021  addu        $v0, $s0, $a2
    ctx->pc = 0x4092f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
label_4092f8:
    // 0x4092f8: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x4092f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_4092fc:
    // 0x4092fc: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x4092fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_409300:
    // 0x409300: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x409300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_409304:
    // 0x409304: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x409304u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
label_409308:
    // 0x409308: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x409308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_40930c:
    // 0x40930c: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x40930cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
label_409310:
    // 0x409310: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x409310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_409314:
    // 0x409314: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x409314u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
label_409318:
    // 0x409318: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x409318u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
label_40931c:
    // 0x40931c: 0xa0800005  sb          $zero, 0x5($a0)
    ctx->pc = 0x40931cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 0));
label_409320:
    // 0x409320: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x409320u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
label_409324:
    // 0x409324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x409324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_409328:
    // 0x409328: 0xc10204a  jal         func_408128
label_40932c:
    if (ctx->pc == 0x40932Cu) {
        ctx->pc = 0x40932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409328u;
        // 0x40932c: 0xa0600007  sb          $zero, 0x7($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x409330u;
        goto label_409330;
    }
    ctx->pc = 0x409328u;
    SET_GPR_U32(ctx, 31, 0x409330u);
    ctx->pc = 0x40932Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409328u;
    // 0x40932c: 0xa0600007  sb          $zero, 0x7($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x408128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x408128u, 0x409328u, 0x409330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409330u;
label_409330:
    // 0x409330: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x409330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_409334:
    // 0x409334: 0x2061821  addu        $v1, $s0, $a2
    ctx->pc = 0x409334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
label_409338:
    // 0x409338: 0xd01021  addu        $v0, $a2, $s0
    ctx->pc = 0x409338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_40933c:
    // 0x40933c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x40933cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_409340:
    // 0x409340: 0x24c40003  addiu       $a0, $a2, 0x3
    ctx->pc = 0x409340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
label_409344:
    // 0x409344: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x409344u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
label_409348:
    // 0x409348: 0x42083  sra         $a0, $a0, 2
    ctx->pc = 0x409348u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 2));
label_40934c:
    // 0x40934c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x40934cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_409350:
    // 0x409350: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x409350u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
label_409354:
    // 0x409354: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x409354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_409358:
    // 0x409358: 0x2a740021  slti        $s4, $s3, 0x21
    ctx->pc = 0x409358u;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)33) ? 1 : 0);
label_40935c:
    // 0x40935c: 0x0  nop
    ctx->pc = 0x40935cu;
    // NOP
label_409360:
    // 0x409360: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x409360u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_409364:
    // 0x409364: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x409364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_409368:
    // 0x409368: 0x2c820010  sltiu       $v0, $a0, 0x10
    ctx->pc = 0x409368u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_40936c:
    // 0x40936c: 0x0  nop
    ctx->pc = 0x40936cu;
    // NOP
label_409370:
    // 0x409370: 0x0  nop
    ctx->pc = 0x409370u;
    // NOP
label_409374:
    // 0x409374: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_409378:
    if (ctx->pc == 0x409378u) {
        ctx->pc = 0x409378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409374u;
        // 0x409378: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40937Cu;
        goto label_40937c;
    }
    ctx->pc = 0x409374u;
    {
        const bool branch_taken_0x409374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x409378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409374u;
        // 0x409378: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409374) {
            ctx->pc = 0x409360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_409360;
        }
    }
    ctx->pc = 0x40937Cu;
label_40937c:
    // 0x40937c: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x40937cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_409380:
    // 0x409380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x409380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_409384:
    // 0x409384: 0x92030048  lbu         $v1, 0x48($s0)
    ctx->pc = 0x409384u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 72)));
label_409388:
    // 0x409388: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x409388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_40938c:
    // 0x40938c: 0x24742  srl         $t0, $v0, 29
    ctx->pc = 0x40938cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 2), 29));
label_409390:
    // 0x409390: 0x23942  srl         $a3, $v0, 5
    ctx->pc = 0x409390u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
label_409394:
    // 0x409394: 0x23342  srl         $a2, $v0, 13
    ctx->pc = 0x409394u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
label_409398:
    // 0x409398: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x409398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_40939c:
    // 0x40939c: 0x21542  srl         $v0, $v0, 21
    ctx->pc = 0x40939cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 21));
label_4093a0:
    // 0x4093a0: 0xa2070039  sb          $a3, 0x39($s0)
    ctx->pc = 0x4093a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 7));
label_4093a4:
    // 0x4093a4: 0xa206003a  sb          $a2, 0x3A($s0)
    ctx->pc = 0x4093a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 6));
label_4093a8:
    // 0x4093a8: 0xa208003c  sb          $t0, 0x3C($s0)
    ctx->pc = 0x4093a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 8));
label_4093ac:
    // 0x4093ac: 0xa2030038  sb          $v1, 0x38($s0)
    ctx->pc = 0x4093acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 3));
label_4093b0:
    // 0x4093b0: 0xc10204a  jal         func_408128
label_4093b4:
    if (ctx->pc == 0x4093B4u) {
        ctx->pc = 0x4093B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4093B0u;
        // 0x4093b4: 0xa202003b  sb          $v0, 0x3B($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4093B8u;
        goto label_4093b8;
    }
    ctx->pc = 0x4093B0u;
    SET_GPR_U32(ctx, 31, 0x4093B8u);
    ctx->pc = 0x4093B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4093B0u;
    // 0x4093b4: 0xa202003b  sb          $v0, 0x3B($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x408128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x408128u, 0x4093B0u, 0x4093B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4093B8u;
label_4093b8:
    // 0x4093b8: 0x2609004c  addiu       $t1, $s0, 0x4C
    ctx->pc = 0x4093b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
label_4093bc:
    // 0x4093bc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4093bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4093c0:
    // 0x4093c0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x4093c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_4093c4:
    // 0x4093c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4093c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4093c8:
    // 0x4093c8: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x4093c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_4093cc:
    // 0x4093cc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_4093d0:
    if (ctx->pc == 0x4093D0u) {
        ctx->pc = 0x4093D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4093CCu;
        // 0x4093d0: 0x61083  sra         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4093D4u;
        goto label_4093d4;
    }
    ctx->pc = 0x4093CCu;
    {
        const bool branch_taken_0x4093cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4093D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4093CCu;
        // 0x4093d0: 0x61083  sra         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4093cc) {
            ctx->pc = 0x4093E0u;
            goto label_4093e0;
        }
    }
    ctx->pc = 0x4093D4u;
label_4093d4:
    // 0x4093d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4093d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_4093d8:
    // 0x4093d8: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x4093d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_4093dc:
    // 0x4093dc: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x4093dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4093e0:
    // 0x4093e0: 0x1500000e  bnez        $t0, . + 4 + (0xE << 2)
label_4093e4:
    if (ctx->pc == 0x4093E4u) {
        ctx->pc = 0x4093E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4093E0u;
        // 0x4093e4: 0xd3102a  slt         $v0, $a2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4093E8u;
        goto label_4093e8;
    }
    ctx->pc = 0x4093E0u;
    {
        const bool branch_taken_0x4093e0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x4093E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4093E0u;
        // 0x4093e4: 0xd3102a  slt         $v0, $a2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4093e0) {
            ctx->pc = 0x40941Cu;
            goto label_40941c;
        }
    }
    ctx->pc = 0x4093E8u;
label_4093e8:
    // 0x4093e8: 0x8ce450ec  lw          $a0, 0x50EC($a3)
    ctx->pc = 0x4093e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20716)));
label_4093ec:
    // 0x4093ec: 0x121102  srl         $v0, $s2, 4
    ctx->pc = 0x4093ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 4));
label_4093f0:
    // 0x4093f0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x4093f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_4093f4:
    // 0x4093f4: 0x3245000f  andi        $a1, $s2, 0xF
    ctx->pc = 0x4093f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)15);
label_4093f8:
    // 0x4093f8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4093f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_4093fc:
    // 0x4093fc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x4093fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_409400:
    // 0x409400: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x409400u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
label_409404:
    // 0x409404: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x409404u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_409408:
    // 0x409408: 0x8ce250ec  lw          $v0, 0x50EC($a3)
    ctx->pc = 0x409408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20716)));
label_40940c:
    // 0x40940c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x40940cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_409410:
    // 0x409410: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x409410u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_409414:
    // 0x409414: 0x10000004  b           . + 4 + (0x4 << 2)
label_409418:
    if (ctx->pc == 0x409418u) {
        ctx->pc = 0x409418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409414u;
        // 0x409418: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40941Cu;
        goto label_40941c;
    }
    ctx->pc = 0x409414u;
    {
        const bool branch_taken_0x409414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x409418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409414u;
        // 0x409418: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409414) {
            ctx->pc = 0x409428u;
            goto label_409428;
        }
    }
    ctx->pc = 0x40941Cu;
label_40941c:
    // 0x40941c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_409420:
    if (ctx->pc == 0x409420u) {
        ctx->pc = 0x409420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40941Cu;
        // 0x409420: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x409424u;
        goto label_409424;
    }
    ctx->pc = 0x40941Cu;
    {
        const bool branch_taken_0x40941c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40941c) {
            ctx->pc = 0x409420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40941Cu;
            // 0x409420: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x409430u;
            goto label_409430;
        }
    }
    ctx->pc = 0x409424u;
label_409424:
    // 0x409424: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x409424u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_409428:
    // 0x409428: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x409428u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_40942c:
    // 0x40942c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x40942cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_409430:
    // 0x409430: 0x28c20010  slti        $v0, $a2, 0x10
    ctx->pc = 0x409430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
label_409434:
    // 0x409434: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_409438:
    if (ctx->pc == 0x409438u) {
        ctx->pc = 0x409438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409434u;
        // 0x409438: 0x129202  srl         $s2, $s2, 8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40943Cu;
        goto label_40943c;
    }
    ctx->pc = 0x409434u;
    {
        const bool branch_taken_0x409434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x409438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409434u;
        // 0x409438: 0x129202  srl         $s2, $s2, 8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409434) {
            ctx->pc = 0x4093C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4093c8;
        }
    }
    ctx->pc = 0x40943Cu;
label_40943c:
    // 0x40943c: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
label_409440:
    if (ctx->pc == 0x409440u) {
        ctx->pc = 0x409440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40943Cu;
        // 0x409440: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x409444u;
        goto label_409444;
    }
    ctx->pc = 0x40943Cu;
    {
        const bool branch_taken_0x40943c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x40943c) {
            ctx->pc = 0x409440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40943Cu;
            // 0x409440: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x409444u;
            goto label_409444;
        }
    }
    ctx->pc = 0x409444u;
label_409444:
    // 0x409444: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x409444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_409448:
    // 0x409448: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x409448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_40944c:
    // 0x40944c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x40944cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_409450:
    // 0x409450: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x409450u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_409454:
    // 0x409454: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x409454u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_409458:
    // 0x409458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x409458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_40945c:
    // 0x40945c: 0x3e00008  jr          $ra
label_409460:
    if (ctx->pc == 0x409460u) {
        ctx->pc = 0x409460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40945Cu;
        // 0x409460: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x409464u;
        goto label_409464;
    }
    ctx->pc = 0x40945Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40945Cu;
        // 0x409460: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40945Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409464u;
label_409464:
    // 0x409464: 0x0  nop
    ctx->pc = 0x409464u;
    // NOP
label_409468:
    // 0x409468: 0x7ad790  .word       0x007AD790                   # mfhi        $k0 # 007A0780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409468u;
    SET_GPR_U64(ctx, 26, ctx->hi);
label_40946c:
    // 0x40946c: 0x7ad7d8  .word       0x007AD7D8                   # mult        $k0, $v1, $k0 # 000007C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x40946cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 26); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 26, (int32_t)result); }
label_409470:
    // 0x409470: 0x40bb18  .word       0x0040BB18                   # mult        $s7, $v0, $zero # 00000300 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x409470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
label_409474:
    // 0x409474: 0x40b808  .word       0x0040B808                   # jr          $v0 # 0000B800 <InstrIdType: CPU_SPECIAL>
label_409478:
    if (ctx->pc == 0x409478u) {
        ctx->pc = 0x409478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409474u;
        // 0x409478: 0x40b9d8  .word       0x0040B9D8                   # mult        $s7, $v0, $zero # 000001C0 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x40947Cu;
        goto label_40947c;
    }
    ctx->pc = 0x409474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = 0x409478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409474u;
        // 0x409478: 0x40b9d8  .word       0x0040B9D8                   # mult        $s7, $v0, $zero # 000001C0 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 0); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409474u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x40947Cu;
label_40947c:
    // 0x40947c: 0x81bf90  .word       0x0081BF90                   # mfhi        $s7 # 00810780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x40947cu;
    SET_GPR_U64(ctx, 23, ctx->hi);
label_409480:
    // 0x409480: 0x81c9d8  .word       0x0081C9D8                   # mult        $t9, $a0, $at # 000001C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x409480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 1); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 25, (int32_t)result); }
label_409484:
    // 0x409484: 0x81cdb8  .word       0x0081CDB8                   # dsll        $t9, $at, 22 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409484u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 1) << 22);
label_409488:
    // 0x409488: 0x81cce0  .word       0x0081CCE0                   # add         $t9, $a0, $at # 000004C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409488u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 25, (int32_t)result);     } }
label_40948c:
    // 0x40948c: 0x81bc90  .word       0x0081BC90                   # mfhi        $s7 # 00810480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x40948cu;
    SET_GPR_U64(ctx, 23, ctx->hi);
label_409490:
    // 0x409490: 0x81c490  .word       0x0081C490                   # mfhi        $t8 # 00810480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409490u;
    SET_GPR_U64(ctx, 24, ctx->hi);
label_409494:
    // 0x409494: 0x81be38  .word       0x0081BE38                   # dsll        $s7, $at, 24 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409494u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 1) << 24);
label_409498:
    // 0x409498: 0x88e0c0  .word       0x0088E0C0                   # sll         $gp, $t0, 3 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409498u;
    SET_GPR_S32(ctx, 28, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_40949c:
    // 0x40949c: 0x88e068  .word       0x0088E068                   # mfsa        $gp # 00880040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x40949cu;
    SET_GPR_U32(ctx, 28, ctx->sa);
label_4094a0:
    // 0x4094a0: 0x88f210  .word       0x0088F210                   # mfhi        $fp # 00880200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094a0u;
    SET_GPR_U64(ctx, 30, ctx->hi);
label_4094a4:
    // 0x4094a4: 0x81bb38  .word       0x0081BB38                   # dsll        $s7, $at, 12 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094a4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 1) << 12);
label_4094a8:
    // 0x4094a8: 0x88f240  .word       0x0088F240                   # sll         $fp, $t0, 9 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094a8u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 8), 9));
label_4094ac:
    // 0x4094ac: 0x88fbc0  .word       0x0088FBC0                   # sll         $ra, $t0, 15 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094acu;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 8), 15));
label_4094b0:
    // 0x4094b0: 0x88e06c  .word       0x0088E06C                   # dadd        $gp, $a0, $t0 # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094b0u;
    { int64_t a = (int64_t)GPR_S64(ctx, 4); int64_t b = (int64_t)GPR_S64(ctx, 8); int64_t r = a + b; if (((a ^ b) >= 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 28, r); }
label_4094b4:
    // 0x4094b4: 0x81f5a0  .word       0x0081F5A0                   # add         $fp, $a0, $at # 00000580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094b4u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 30, (int32_t)result);     } }
label_4094b8:
    // 0x4094b8: 0x820630  tge         $a0, $v0, 24
    ctx->pc = 0x4094b8u;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
label_4094bc:
    // 0x4094bc: 0x81f5b0  tge         $a0, $at, 982
    ctx->pc = 0x4094bcu;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_4094c0:
    // 0x4094c0: 0x81f630  tge         $a0, $at, 984
    ctx->pc = 0x4094c0u;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_4094c4:
    // 0x4094c4: 0x81f6a0  .word       0x0081F6A0                   # add         $fp, $a0, $at # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094c4u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 30, (int32_t)result);     } }
label_4094c8:
    // 0x4094c8: 0x81f5f0  tge         $a0, $at, 983
    ctx->pc = 0x4094c8u;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_4094cc:
    // 0x4094cc: 0x81f690  .word       0x0081F690                   # mfhi        $fp # 00810680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094ccu;
    SET_GPR_U64(ctx, 30, ctx->hi);
label_4094d0:
    // 0x4094d0: 0x81f7a0  .word       0x0081F7A0                   # add         $fp, $a0, $at # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094d0u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 30, (int32_t)result);     } }
label_4094d4:
    // 0x4094d4: 0x81f7e0  .word       0x0081F7E0                   # add         $fp, $a0, $at # 000007C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094d4u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 30, (int32_t)result);     } }
label_4094d8:
    // 0x4094d8: 0x81f7b0  tge         $a0, $at, 990
    ctx->pc = 0x4094d8u;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_4094dc:
    // 0x4094dc: 0x81f7c0  .word       0x0081F7C0                   # sll         $fp, $at, 31 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094dcu;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 1), 31));
label_4094e0:
    // 0x4094e0: 0x81f7f0  tge         $a0, $at, 991
    ctx->pc = 0x4094e0u;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_4094e4:
    // 0x4094e4: 0x81fa20  .word       0x0081FA20                   # add         $ra, $a0, $at # 00000200 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094e4u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 31, (int32_t)result);     } }
label_4094e8:
    // 0x4094e8: 0x821e50  .word       0x00821E50                   # mfhi        $v1 # 00820640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094e8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_4094ec:
    // 0x4094ec: 0x822f48  .word       0x00822F48                   # jr          $a0 # 00022F40 <InstrIdType: CPU_SPECIAL>
label_4094f0:
    if (ctx->pc == 0x4094F0u) {
        ctx->pc = 0x4094F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4094ECu;
        // 0x4094f0: 0x8231d8  .word       0x008231D8                   # mult        $a2, $a0, $v0 # 000001C0 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4094F4u;
        goto label_4094f4;
    }
    ctx->pc = 0x4094ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x4094F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4094ECu;
        // 0x4094f0: 0x8231d8  .word       0x008231D8                   # mult        $a2, $a0, $v0 # 000001C0 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4094ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4094F4u;
label_4094f4:
    // 0x4094f4: 0x823590  .word       0x00823590                   # mfhi        $a2 # 00820580 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094f4u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_4094f8:
    // 0x4094f8: 0x823800  .word       0x00823800                   # sll         $a3, $v0, 0 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094f8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 0));
label_4094fc:
    // 0x4094fc: 0x823350  .word       0x00823350                   # mfhi        $a2 # 00820340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x4094fcu;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_409500:
    // 0x409500: 0x81fec0  .word       0x0081FEC0                   # sll         $ra, $at, 27 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409500u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 1), 27));
label_409504:
    // 0x409504: 0x81fec8  .word       0x0081FEC8                   # jr          $a0 # 0001FEC0 <InstrIdType: CPU_SPECIAL>
label_409508:
    if (ctx->pc == 0x409508u) {
        ctx->pc = 0x409508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409504u;
        // 0x409508: 0x821c70  tge         $a0, $v0, 113 (Delay Slot)
        if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x40950Cu;
        goto label_40950c;
    }
    ctx->pc = 0x409504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x409508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409504u;
        // 0x409508: 0x821c70  tge         $a0, $v0, 113 (Delay Slot)
        if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 2)) { runtime->handleTrap(rdram, ctx); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409504u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x40950Cu;
label_40950c:
    // 0x40950c: 0x81f7d0  .word       0x0081F7D0                   # mfhi        $fp # 008107C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x40950cu;
    SET_GPR_U64(ctx, 30, ctx->hi);
label_409510:
    // 0x409510: 0x81f580  .word       0x0081F580                   # sll         $fp, $at, 22 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409510u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 1), 22));
label_409514:
    // 0x409514: 0x81f520  .word       0x0081F520                   # add         $fp, $a0, $at # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409514u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 30, (int32_t)result);     } }
label_409518:
    // 0x409518: 0x81f530  tge         $a0, $at, 980
    ctx->pc = 0x409518u;
    if (GPR_S64(ctx, 4) >= GPR_S64(ctx, 1)) { runtime->handleTrap(rdram, ctx); }
label_40951c:
    // 0x40951c: 0x820160  .word       0x00820160                   # add         $zero, $a0, $v0 # 00000140 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x40951cu;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 2);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 0, (int32_t)result);     } }
label_409520:
    // 0x409520: 0x81f4a0  .word       0x0081F4A0                   # add         $fp, $a0, $at # 00000480 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409520u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 30, (int32_t)result);     } }
label_409524:
    // 0x409524: 0x81fae0  .word       0x0081FAE0                   # add         $ra, $a0, $at # 000002C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409524u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 31, (int32_t)result);     } }
label_409528:
    // 0x409528: 0x81f3a0  .word       0x0081F3A0                   # add         $fp, $a0, $at # 00000380 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409528u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 30, (int32_t)result);     } }
label_40952c:
    // 0x40952c: 0x81fea8  .word       0x0081FEA8                   # mfsa        $ra # 00810680 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x40952cu;
    SET_GPR_U32(ctx, 31, ctx->sa);
label_409530:
    // 0x409530: 0x81fea0  .word       0x0081FEA0                   # add         $ra, $a0, $at # 00000680 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409530u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 31, (int32_t)result);     } }
label_409534:
    // 0x409534: 0x81fe60  .word       0x0081FE60                   # add         $ra, $a0, $at # 00000640 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409534u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 31, (int32_t)result);     } }
label_409538:
    // 0x409538: 0x81fd68  .word       0x0081FD68                   # mfsa        $ra # 00810540 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x409538u;
    SET_GPR_U32(ctx, 31, ctx->sa);
label_40953c:
    // 0x40953c: 0x81fe88  .word       0x0081FE88                   # jr          $a0 # 0001FE80 <InstrIdType: CPU_SPECIAL>
label_409540:
    if (ctx->pc == 0x409540u) {
        ctx->pc = 0x409540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40953Cu;
        // 0x409540: 0x81fe90  .word       0x0081FE90                   # mfhi        $ra # 00810680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 31, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x409544u;
        goto label_409544;
    }
    ctx->pc = 0x40953Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x409540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40953Cu;
        // 0x409540: 0x81fe90  .word       0x0081FE90                   # mfhi        $ra # 00810680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 31, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40953Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x409544u;
label_409544:
    // 0x409544: 0x81fde8  .word       0x0081FDE8                   # mfsa        $ra # 008105C0 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x409544u;
    SET_GPR_U32(ctx, 31, ctx->sa);
label_409548:
    // 0x409548: 0x81f480  .word       0x0081F480                   # sll         $fp, $at, 18 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409548u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 1), 18));
label_40954c:
    // 0x40954c: 0x8201c8  .word       0x008201C8                   # jr          $a0 # 000201C0 <InstrIdType: CPU_SPECIAL>
label_409550:
    if (ctx->pc == 0x409550u) {
        ctx->pc = 0x409550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40954Cu;
        // 0x409550: 0x88fd38  .word       0x0088FD38                   # dsll        $ra, $t0, 20 # 00800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 31, GPR_U64(ctx, 8) << 20);
        ctx->in_delay_slot = false;
        ctx->pc = 0x409554u;
        goto label_409554;
    }
    ctx->pc = 0x40954Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x409550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40954Cu;
        // 0x409550: 0x88fd38  .word       0x0088FD38                   # dsll        $ra, $t0, 20 # 00800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 31, GPR_U64(ctx, 8) << 20);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40954Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x409554u;
label_409554:
    // 0x409554: 0x825f38  .word       0x00825F38                   # dsll        $t3, $v0, 28 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409554u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) << 28);
label_409558:
    // 0x409558: 0x826068  .word       0x00826068                   # mfsa        $t4 # 00820040 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x409558u;
    SET_GPR_U32(ctx, 12, ctx->sa);
label_40955c:
    // 0x40955c: 0x826288  .word       0x00826288                   # jr          $a0 # 00026280 <InstrIdType: CPU_SPECIAL>
label_409560:
    if (ctx->pc == 0x409560u) {
        ctx->pc = 0x409560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40955Cu;
        // 0x409560: 0x820568  .word       0x00820568                   # mfsa        $zero # 00820540 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        SET_GPR_U32(ctx, 0, ctx->sa);
        ctx->in_delay_slot = false;
        ctx->pc = 0x409564u;
        goto label_409564;
    }
    ctx->pc = 0x40955Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x409560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40955Cu;
        // 0x409560: 0x820568  .word       0x00820568                   # mfsa        $zero # 00820540 <InstrIdType: R5900_SPECIAL> (Delay Slot)
        SET_GPR_U32(ctx, 0, ctx->sa);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40955Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x409564u;
label_409564:
    // 0x409564: 0x821628  .word       0x00821628                   # mfsa        $v0 # 00820600 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x409564u;
    SET_GPR_U32(ctx, 2, ctx->sa);
label_409568:
    // 0x409568: 0x823dc8  .word       0x00823DC8                   # jr          $a0 # 00023DC0 <InstrIdType: CPU_SPECIAL>
label_40956c:
    if (ctx->pc == 0x40956Cu) {
        ctx->pc = 0x40956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409568u;
        // 0x40956c: 0x823e50  .word       0x00823E50                   # mfhi        $a3 # 00820640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 7, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x409570u;
        goto label_409570;
    }
    ctx->pc = 0x409568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x40956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409568u;
        // 0x40956c: 0x823e50  .word       0x00823E50                   # mfhi        $a3 # 00820640 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 7, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409568u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x409570u;
label_409570:
    // 0x409570: 0x81fb60  .word       0x0081FB60                   # add         $ra, $a0, $at # 00000340 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409570u;
    {     int32_t rs_val = GPR_S32(ctx, 4);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 31, (int32_t)result);     } }
label_409574:
    // 0x409574: 0x81fb40  .word       0x0081FB40                   # sll         $ra, $at, 13 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409574u;
    SET_GPR_S32(ctx, 31, (int32_t)SLL32(GPR_U32(ctx, 1), 13));
label_409578:
    // 0x409578: 0x824638  .word       0x00824638                   # dsll        $t0, $v0, 24 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409578u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << 24);
label_40957c:
    // 0x40957c: 0x823f38  .word       0x00823F38                   # dsll        $a3, $v0, 28 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x40957cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << 28);
label_409580:
    // 0x409580: 0x824598  .word       0x00824598                   # mult        $t0, $a0, $v0 # 00000580 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x409580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_409584:
    // 0x409584: 0x824300  .word       0x00824300                   # sll         $t0, $v0, 12 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409584u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
label_409588:
    // 0x409588: 0x824508  .word       0x00824508                   # jr          $a0 # 00024500 <InstrIdType: CPU_SPECIAL>
label_40958c:
    if (ctx->pc == 0x40958Cu) {
        ctx->pc = 0x40958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409588u;
        // 0x40958c: 0x824a78  .word       0x00824A78                   # dsll        $t1, $v0, 9 # 00800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << 9);
        ctx->in_delay_slot = false;
        ctx->pc = 0x409590u;
        goto label_409590;
    }
    ctx->pc = 0x409588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x40958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409588u;
        // 0x40958c: 0x824a78  .word       0x00824A78                   # dsll        $t1, $v0, 9 # 00800000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << 9);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409588u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x409590u;
label_409590:
    // 0x409590: 0x7ad820  add         $k1, $v1, $k0
    ctx->pc = 0x409590u;
    {     int32_t rs_val = GPR_S32(ctx, 3);     int32_t rt_val = GPR_S32(ctx, 26);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 27, (int32_t)result);     } }
label_409594:
    // 0x409594: 0x81f810  .word       0x0081F810                   # mfhi        $ra # 00810000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x409594u;
    SET_GPR_U64(ctx, 31, ctx->hi);
label_409598:
    // 0x409598: 0xffffffff  sd          $ra, -0x1($ra)
    ctx->pc = 0x409598u;
    WRITE64(ADD32(GPR_U32(ctx, 31), 4294967295), GPR_U64(ctx, 31));
label_40959c:
    // 0x40959c: 0x3e00008  jr          $ra
label_4095a0:
    if (ctx->pc == 0x4095A0u) {
        ctx->pc = 0x4095A4u;
        goto label_4095a4;
    }
    ctx->pc = 0x40959Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40959Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4095A4u;
label_4095a4:
    // 0x4095a4: 0x0  nop
    ctx->pc = 0x4095a4u;
    // NOP
}
