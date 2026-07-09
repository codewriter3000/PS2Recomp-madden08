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

// Function: sub_00306388
// Address: 0x306388 - 0x306580
void sub_00306388_0x306388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00306388_0x306388");
#endif

    switch (ctx->pc) {
        case 0x306388u: goto label_306388;
        case 0x30638cu: goto label_30638c;
        case 0x306390u: goto label_306390;
        case 0x306394u: goto label_306394;
        case 0x306398u: goto label_306398;
        case 0x30639cu: goto label_30639c;
        case 0x3063a0u: goto label_3063a0;
        case 0x3063a4u: goto label_3063a4;
        case 0x3063a8u: goto label_3063a8;
        case 0x3063acu: goto label_3063ac;
        case 0x3063b0u: goto label_3063b0;
        case 0x3063b4u: goto label_3063b4;
        case 0x3063b8u: goto label_3063b8;
        case 0x3063bcu: goto label_3063bc;
        case 0x3063c0u: goto label_3063c0;
        case 0x3063c4u: goto label_3063c4;
        case 0x3063c8u: goto label_3063c8;
        case 0x3063ccu: goto label_3063cc;
        case 0x3063d0u: goto label_3063d0;
        case 0x3063d4u: goto label_3063d4;
        case 0x3063d8u: goto label_3063d8;
        case 0x3063dcu: goto label_3063dc;
        case 0x3063e0u: goto label_3063e0;
        case 0x3063e4u: goto label_3063e4;
        case 0x3063e8u: goto label_3063e8;
        case 0x3063ecu: goto label_3063ec;
        case 0x3063f0u: goto label_3063f0;
        case 0x3063f4u: goto label_3063f4;
        case 0x3063f8u: goto label_3063f8;
        case 0x3063fcu: goto label_3063fc;
        case 0x306400u: goto label_306400;
        case 0x306404u: goto label_306404;
        case 0x306408u: goto label_306408;
        case 0x30640cu: goto label_30640c;
        case 0x306410u: goto label_306410;
        case 0x306414u: goto label_306414;
        case 0x306418u: goto label_306418;
        case 0x30641cu: goto label_30641c;
        case 0x306420u: goto label_306420;
        case 0x306424u: goto label_306424;
        case 0x306428u: goto label_306428;
        case 0x30642cu: goto label_30642c;
        case 0x306430u: goto label_306430;
        case 0x306434u: goto label_306434;
        case 0x306438u: goto label_306438;
        case 0x30643cu: goto label_30643c;
        case 0x306440u: goto label_306440;
        case 0x306444u: goto label_306444;
        case 0x306448u: goto label_306448;
        case 0x30644cu: goto label_30644c;
        case 0x306450u: goto label_306450;
        case 0x306454u: goto label_306454;
        case 0x306458u: goto label_306458;
        case 0x30645cu: goto label_30645c;
        case 0x306460u: goto label_306460;
        case 0x306464u: goto label_306464;
        case 0x306468u: goto label_306468;
        case 0x30646cu: goto label_30646c;
        case 0x306470u: goto label_306470;
        case 0x306474u: goto label_306474;
        case 0x306478u: goto label_306478;
        case 0x30647cu: goto label_30647c;
        case 0x306480u: goto label_306480;
        case 0x306484u: goto label_306484;
        case 0x306488u: goto label_306488;
        case 0x30648cu: goto label_30648c;
        case 0x306490u: goto label_306490;
        case 0x306494u: goto label_306494;
        case 0x306498u: goto label_306498;
        case 0x30649cu: goto label_30649c;
        case 0x3064a0u: goto label_3064a0;
        case 0x3064a4u: goto label_3064a4;
        case 0x3064a8u: goto label_3064a8;
        case 0x3064acu: goto label_3064ac;
        case 0x3064b0u: goto label_3064b0;
        case 0x3064b4u: goto label_3064b4;
        case 0x3064b8u: goto label_3064b8;
        case 0x3064bcu: goto label_3064bc;
        case 0x3064c0u: goto label_3064c0;
        case 0x3064c4u: goto label_3064c4;
        case 0x3064c8u: goto label_3064c8;
        case 0x3064ccu: goto label_3064cc;
        case 0x3064d0u: goto label_3064d0;
        case 0x3064d4u: goto label_3064d4;
        case 0x3064d8u: goto label_3064d8;
        case 0x3064dcu: goto label_3064dc;
        case 0x3064e0u: goto label_3064e0;
        case 0x3064e4u: goto label_3064e4;
        case 0x3064e8u: goto label_3064e8;
        case 0x3064ecu: goto label_3064ec;
        case 0x3064f0u: goto label_3064f0;
        case 0x3064f4u: goto label_3064f4;
        case 0x3064f8u: goto label_3064f8;
        case 0x3064fcu: goto label_3064fc;
        case 0x306500u: goto label_306500;
        case 0x306504u: goto label_306504;
        case 0x306508u: goto label_306508;
        case 0x30650cu: goto label_30650c;
        case 0x306510u: goto label_306510;
        case 0x306514u: goto label_306514;
        case 0x306518u: goto label_306518;
        case 0x30651cu: goto label_30651c;
        case 0x306520u: goto label_306520;
        case 0x306524u: goto label_306524;
        case 0x306528u: goto label_306528;
        case 0x30652cu: goto label_30652c;
        case 0x306530u: goto label_306530;
        case 0x306534u: goto label_306534;
        case 0x306538u: goto label_306538;
        case 0x30653cu: goto label_30653c;
        case 0x306540u: goto label_306540;
        case 0x306544u: goto label_306544;
        case 0x306548u: goto label_306548;
        case 0x30654cu: goto label_30654c;
        case 0x306550u: goto label_306550;
        case 0x306554u: goto label_306554;
        case 0x306558u: goto label_306558;
        case 0x30655cu: goto label_30655c;
        case 0x306560u: goto label_306560;
        case 0x306564u: goto label_306564;
        case 0x306568u: goto label_306568;
        case 0x30656cu: goto label_30656c;
        case 0x306570u: goto label_306570;
        case 0x306574u: goto label_306574;
        case 0x306578u: goto label_306578;
        case 0x30657cu: goto label_30657c;
        default: break;
    }

    ctx->pc = 0x306388u;

label_306388:
    // 0x306388: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x306388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_30638c:
    // 0x30638c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x30638cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_306390:
    // 0x306390: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x306390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_306394:
    // 0x306394: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x306394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_306398:
    // 0x306398: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x306398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_30639c:
    // 0x30639c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x30639cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3063a0:
    // 0x3063a0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3063a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_3063a4:
    // 0x3063a4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3063a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3063a8:
    // 0x3063a8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3063a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_3063ac:
    // 0x3063ac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3063acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_3063b0:
    // 0x3063b0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3063b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_3063b4:
    // 0x3063b4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x3063b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_3063b8:
    // 0x3063b8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x3063b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_3063bc:
    // 0x3063bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3063bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3063c0:
    // 0x3063c0: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x3063c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_3063c4:
    // 0x3063c4: 0x8c730008  lw          $s3, 0x8($v1)
    ctx->pc = 0x3063c4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_3063c8:
    // 0x3063c8: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x3063c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_3063cc:
    // 0x3063cc: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
label_3063d0:
    if (ctx->pc == 0x3063D0u) {
        ctx->pc = 0x3063D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3063CCu;
        // 0x3063d0: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3063D4u;
        goto label_3063d4;
    }
    ctx->pc = 0x3063CCu;
    {
        const bool branch_taken_0x3063cc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3063D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3063CCu;
        // 0x3063d0: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3063cc) {
            ctx->pc = 0x30641Cu;
            goto label_30641c;
        }
    }
    ctx->pc = 0x3063D4u;
label_3063d4:
    // 0x3063d4: 0x3c140089  lui         $s4, 0x89
    ctx->pc = 0x3063d4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
label_3063d8:
    // 0x3063d8: 0x8e640038  lw          $a0, 0x38($s3)
    ctx->pc = 0x3063d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_3063dc:
    // 0x3063dc: 0x0  nop
    ctx->pc = 0x3063dcu;
    // NOP
label_3063e0:
    // 0x3063e0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x3063e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_3063e4:
    // 0x3063e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3063e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3063e8:
    // 0x3063e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3063e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3063ec:
    // 0x3063ec: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x3063ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
label_3063f0:
    // 0x3063f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3063f4:
    if (ctx->pc == 0x3063F4u) {
        ctx->pc = 0x3063F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3063F0u;
        // 0x3063f4: 0x24650004  addiu       $a1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3063F8u;
        goto label_3063f8;
    }
    ctx->pc = 0x3063F0u;
    {
        const bool branch_taken_0x3063f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3063F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3063F0u;
        // 0x3063f4: 0x24650004  addiu       $a1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3063f0) {
            ctx->pc = 0x306408u;
            goto label_306408;
        }
    }
    ctx->pc = 0x3063F8u;
label_3063f8:
    // 0x3063f8: 0x8e260044  lw          $a2, 0x44($s1)
    ctx->pc = 0x3063f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_3063fc:
    // 0x3063fc: 0x8e871628  lw          $a3, 0x1628($s4)
    ctx->pc = 0x3063fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5672)));
label_306400:
    // 0x306400: 0xc0bbed4  jal         func_2EFB50
label_306404:
    if (ctx->pc == 0x306404u) {
        ctx->pc = 0x306404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306400u;
        // 0x306404: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306408u;
        goto label_306408;
    }
    ctx->pc = 0x306400u;
    SET_GPR_U32(ctx, 31, 0x306408u);
    ctx->pc = 0x306404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306400u;
    // 0x306404: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFB50u, 0x306400u, 0x306408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306408u;
label_306408:
    // 0x306408: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x306408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_30640c:
    // 0x30640c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x30640cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_306410:
    // 0x306410: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x306410u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_306414:
    // 0x306414: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
label_306418:
    if (ctx->pc == 0x306418u) {
        ctx->pc = 0x306418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306414u;
        // 0x306418: 0x8e640038  lw          $a0, 0x38($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30641Cu;
        goto label_30641c;
    }
    ctx->pc = 0x306414u;
    {
        const bool branch_taken_0x306414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x306414) {
            ctx->pc = 0x306418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306414u;
            // 0x306418: 0x8e640038  lw          $a0, 0x38($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3063E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3063e0;
        }
    }
    ctx->pc = 0x30641Cu;
label_30641c:
    // 0x30641c: 0xc0c18ca  jal         func_306328
label_306420:
    if (ctx->pc == 0x306420u) {
        ctx->pc = 0x306420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30641Cu;
        // 0x306420: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306424u;
        goto label_306424;
    }
    ctx->pc = 0x30641Cu;
    SET_GPR_U32(ctx, 31, 0x306424u);
    ctx->pc = 0x306420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30641Cu;
    // 0x306420: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306328u, 0x30641Cu, 0x306424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306424u;
label_306424:
    // 0x306424: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x306424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_306428:
    // 0x306428: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x306428u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30642c:
    // 0x30642c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x30642cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_306430:
    // 0x306430: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x306430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_306434:
    // 0x306434: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_306438:
    if (ctx->pc == 0x306438u) {
        ctx->pc = 0x306438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306434u;
        // 0x306438: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30643Cu;
        goto label_30643c;
    }
    ctx->pc = 0x306434u;
    {
        const bool branch_taken_0x306434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306434u;
        // 0x306438: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306434) {
            ctx->pc = 0x3064B8u;
            goto label_3064b8;
        }
    }
    ctx->pc = 0x30643Cu;
label_30643c:
    // 0x30643c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30643cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_306440:
    // 0x306440: 0x24501e50  addiu       $s0, $v0, 0x1E50
    ctx->pc = 0x306440u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 7760));
label_306444:
    // 0x306444: 0x247e4408  addiu       $fp, $v1, 0x4408
    ctx->pc = 0x306444u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 17416));
label_306448:
    // 0x306448: 0x26170054  addiu       $s7, $s0, 0x54
    ctx->pc = 0x306448u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
label_30644c:
    // 0x30644c: 0x3c160097  lui         $s6, 0x97
    ctx->pc = 0x30644cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)151 << 16));
label_306450:
    // 0x306450: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x306450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_306454:
    // 0x306454: 0x0  nop
    ctx->pc = 0x306454u;
    // NOP
label_306458:
    // 0x306458: 0x2821024  and         $v0, $s4, $v0
    ctx->pc = 0x306458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
label_30645c:
    // 0x30645c: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_306460:
    if (ctx->pc == 0x306460u) {
        ctx->pc = 0x306460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30645Cu;
        // 0x306460: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306464u;
        goto label_306464;
    }
    ctx->pc = 0x30645Cu;
    {
        const bool branch_taken_0x30645c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30645c) {
            ctx->pc = 0x306460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30645Cu;
            // 0x306460: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3064ACu;
            goto label_3064ac;
        }
    }
    ctx->pc = 0x306464u;
label_306464:
    // 0x306464: 0xc0bed0a  jal         func_2FB428
label_306468:
    if (ctx->pc == 0x306468u) {
        ctx->pc = 0x306468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306464u;
        // 0x306468: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30646Cu;
        goto label_30646c;
    }
    ctx->pc = 0x306464u;
    SET_GPR_U32(ctx, 31, 0x30646Cu);
    ctx->pc = 0x306468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306464u;
    // 0x306468: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FB428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FB428u, 0x306464u, 0x30646Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30646Cu;
label_30646c:
    // 0x30646c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x30646cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_306470:
    // 0x306470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x306470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_306474:
    // 0x306474: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x306474u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_306478:
    // 0x306478: 0xc0c45ce  jal         func_311738
label_30647c:
    if (ctx->pc == 0x30647Cu) {
        ctx->pc = 0x30647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306478u;
        // 0x30647c: 0xbe2821  addu        $a1, $a1, $fp (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306480u;
        goto label_306480;
    }
    ctx->pc = 0x306478u;
    SET_GPR_U32(ctx, 31, 0x306480u);
    ctx->pc = 0x30647Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306478u;
    // 0x30647c: 0xbe2821  addu        $a1, $a1, $fp (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x306478u, 0x306480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306480u;
label_306480:
    // 0x306480: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_306484:
    if (ctx->pc == 0x306484u) {
        ctx->pc = 0x306484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306480u;
        // 0x306484: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306488u;
        goto label_306488;
    }
    ctx->pc = 0x306480u;
    {
        const bool branch_taken_0x306480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306480u;
        // 0x306484: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306480) {
            ctx->pc = 0x3064A8u;
            goto label_3064a8;
        }
    }
    ctx->pc = 0x306488u;
label_306488:
    // 0x306488: 0x8e080008  lw          $t0, 0x8($s0)
    ctx->pc = 0x306488u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30648c:
    // 0x30648c: 0x8ec43128  lw          $a0, 0x3128($s6)
    ctx->pc = 0x30648cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12584)));
label_306490:
    // 0x306490: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x306490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_306494:
    // 0x306494: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x306494u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
label_306498:
    // 0x306498: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x306498u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30649c:
    // 0x30649c: 0x84280  sll         $t0, $t0, 10
    ctx->pc = 0x30649cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 10));
label_3064a0:
    // 0x3064a0: 0xc0bbf5c  jal         func_2EFD70
label_3064a4:
    if (ctx->pc == 0x3064A4u) {
        ctx->pc = 0x3064A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3064A0u;
        // 0x3064a4: 0x35080005  ori         $t0, $t0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3064A8u;
        goto label_3064a8;
    }
    ctx->pc = 0x3064A0u;
    SET_GPR_U32(ctx, 31, 0x3064A8u);
    ctx->pc = 0x3064A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3064A0u;
    // 0x3064a4: 0x35080005  ori         $t0, $t0, 0x5 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)5);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFD70u, 0x3064A0u, 0x3064A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3064A8u;
label_3064a8:
    // 0x3064a8: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x3064a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3064ac:
    // 0x3064ac: 0x217102a  slt         $v0, $s0, $s7
    ctx->pc = 0x3064acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_3064b0:
    // 0x3064b0: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
label_3064b4:
    if (ctx->pc == 0x3064B4u) {
        ctx->pc = 0x3064B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3064B0u;
        // 0x3064b4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3064B8u;
        goto label_3064b8;
    }
    ctx->pc = 0x3064B0u;
    {
        const bool branch_taken_0x3064b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3064b0) {
            ctx->pc = 0x3064B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3064B0u;
            // 0x3064b4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_306458;
        }
    }
    ctx->pc = 0x3064B8u;
label_3064b8:
    // 0x3064b8: 0x8e63003c  lw          $v1, 0x3C($s3)
    ctx->pc = 0x3064b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_3064bc:
    // 0x3064bc: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
label_3064c0:
    if (ctx->pc == 0x3064C0u) {
        ctx->pc = 0x3064C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3064BCu;
        // 0x3064c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3064C4u;
        goto label_3064c4;
    }
    ctx->pc = 0x3064BCu;
    {
        const bool branch_taken_0x3064bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3064C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3064BCu;
        // 0x3064c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3064bc) {
            ctx->pc = 0x306544u;
            goto label_306544;
        }
    }
    ctx->pc = 0x3064C4u;
label_3064c4:
    // 0x3064c4: 0x1242000e  beq         $s2, $v0, . + 4 + (0xE << 2)
label_3064c8:
    if (ctx->pc == 0x3064C8u) {
        ctx->pc = 0x3064C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3064C4u;
        // 0x3064c8: 0x2a420003  slti        $v0, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3064CCu;
        goto label_3064cc;
    }
    ctx->pc = 0x3064C4u;
    {
        const bool branch_taken_0x3064c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3064C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3064C4u;
        // 0x3064c8: 0x2a420003  slti        $v0, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3064c4) {
            ctx->pc = 0x306500u;
            goto label_306500;
        }
    }
    ctx->pc = 0x3064CCu;
label_3064cc:
    // 0x3064cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3064d0:
    if (ctx->pc == 0x3064D0u) {
        ctx->pc = 0x3064D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3064CCu;
        // 0x3064d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3064D4u;
        goto label_3064d4;
    }
    ctx->pc = 0x3064CCu;
    {
        const bool branch_taken_0x3064cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3064D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3064CCu;
        // 0x3064d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3064cc) {
            ctx->pc = 0x3064E4u;
            goto label_3064e4;
        }
    }
    ctx->pc = 0x3064D4u;
label_3064d4:
    // 0x3064d4: 0x5242000d  beql        $s2, $v0, . + 4 + (0xD << 2)
label_3064d8:
    if (ctx->pc == 0x3064D8u) {
        ctx->pc = 0x3064D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3064D4u;
        // 0x3064d8: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3064DCu;
        goto label_3064dc;
    }
    ctx->pc = 0x3064D4u;
    {
        const bool branch_taken_0x3064d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x3064d4) {
            ctx->pc = 0x3064D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3064D4u;
            // 0x3064d8: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30650Cu;
            goto label_30650c;
        }
    }
    ctx->pc = 0x3064DCu;
label_3064dc:
    // 0x3064dc: 0x10000019  b           . + 4 + (0x19 << 2)
label_3064e0:
    if (ctx->pc == 0x3064E0u) {
        ctx->pc = 0x3064E4u;
        goto label_3064e4;
    }
    ctx->pc = 0x3064DCu;
    {
        const bool branch_taken_0x3064dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3064dc) {
            ctx->pc = 0x306544u;
            goto label_306544;
        }
    }
    ctx->pc = 0x3064E4u;
label_3064e4:
    // 0x3064e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3064e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3064e8:
    // 0x3064e8: 0x12420007  beq         $s2, $v0, . + 4 + (0x7 << 2)
label_3064ec:
    if (ctx->pc == 0x3064ECu) {
        ctx->pc = 0x3064ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3064E8u;
        // 0x3064ec: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3064F0u;
        goto label_3064f0;
    }
    ctx->pc = 0x3064E8u;
    {
        const bool branch_taken_0x3064e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3064ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3064E8u;
        // 0x3064ec: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3064e8) {
            ctx->pc = 0x306508u;
            goto label_306508;
        }
    }
    ctx->pc = 0x3064F0u;
label_3064f0:
    // 0x3064f0: 0x5242000e  beql        $s2, $v0, . + 4 + (0xE << 2)
label_3064f4:
    if (ctx->pc == 0x3064F4u) {
        ctx->pc = 0x3064F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3064F0u;
        // 0x3064f4: 0x8c63000c  lw          $v1, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3064F8u;
        goto label_3064f8;
    }
    ctx->pc = 0x3064F0u;
    {
        const bool branch_taken_0x3064f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x3064f0) {
            ctx->pc = 0x3064F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3064F0u;
            // 0x3064f4: 0x8c63000c  lw          $v1, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30652Cu;
            goto label_30652c;
        }
    }
    ctx->pc = 0x3064F8u;
label_3064f8:
    // 0x3064f8: 0x10000012  b           . + 4 + (0x12 << 2)
label_3064fc:
    if (ctx->pc == 0x3064FCu) {
        ctx->pc = 0x306500u;
        goto label_306500;
    }
    ctx->pc = 0x3064F8u;
    {
        const bool branch_taken_0x3064f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3064f8) {
            ctx->pc = 0x306544u;
            goto label_306544;
        }
    }
    ctx->pc = 0x306500u;
label_306500:
    // 0x306500: 0x10000002  b           . + 4 + (0x2 << 2)
label_306504:
    if (ctx->pc == 0x306504u) {
        ctx->pc = 0x306504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306500u;
        // 0x306504: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306508u;
        goto label_306508;
    }
    ctx->pc = 0x306500u;
    {
        const bool branch_taken_0x306500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306500u;
        // 0x306504: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306500) {
            ctx->pc = 0x30650Cu;
            goto label_30650c;
        }
    }
    ctx->pc = 0x306508u;
label_306508:
    // 0x306508: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x306508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_30650c:
    // 0x30650c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_306510:
    if (ctx->pc == 0x306510u) {
        ctx->pc = 0x306510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30650Cu;
        // 0x306510: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306514u;
        goto label_306514;
    }
    ctx->pc = 0x30650Cu;
    {
        const bool branch_taken_0x30650c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x306510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30650Cu;
        // 0x306510: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30650c) {
            ctx->pc = 0x306544u;
            goto label_306544;
        }
    }
    ctx->pc = 0x306514u;
label_306514:
    // 0x306514: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x306514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_306518:
    // 0x306518: 0x8c4330b4  lw          $v1, 0x30B4($v0)
    ctx->pc = 0x306518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12468)));
label_30651c:
    // 0x30651c: 0x60f809  jalr        $v1
label_306520:
    if (ctx->pc == 0x306520u) {
        ctx->pc = 0x306520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30651Cu;
        // 0x306520: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306524u;
        goto label_306524;
    }
    ctx->pc = 0x30651Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x306524u);
        ctx->pc = 0x306520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30651Cu;
        // 0x306520: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30651Cu, 0x306524u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x306524u;
label_306524:
    // 0x306524: 0x10000007  b           . + 4 + (0x7 << 2)
label_306528:
    if (ctx->pc == 0x306528u) {
        ctx->pc = 0x30652Cu;
        goto label_30652c;
    }
    ctx->pc = 0x306524u;
    {
        const bool branch_taken_0x306524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x306524) {
            ctx->pc = 0x306544u;
            goto label_306544;
        }
    }
    ctx->pc = 0x30652Cu;
label_30652c:
    // 0x30652c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_306530:
    if (ctx->pc == 0x306530u) {
        ctx->pc = 0x306530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30652Cu;
        // 0x306530: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306534u;
        goto label_306534;
    }
    ctx->pc = 0x30652Cu;
    {
        const bool branch_taken_0x30652c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x306530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30652Cu;
        // 0x306530: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30652c) {
            ctx->pc = 0x306544u;
            goto label_306544;
        }
    }
    ctx->pc = 0x306534u;
label_306534:
    // 0x306534: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x306534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_306538:
    // 0x306538: 0x8c4330b4  lw          $v1, 0x30B4($v0)
    ctx->pc = 0x306538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12468)));
label_30653c:
    // 0x30653c: 0x60f809  jalr        $v1
label_306540:
    if (ctx->pc == 0x306540u) {
        ctx->pc = 0x306540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30653Cu;
        // 0x306540: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306544u;
        goto label_306544;
    }
    ctx->pc = 0x30653Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x306544u);
        ctx->pc = 0x306540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30653Cu;
        // 0x306540: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30653Cu, 0x306544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x306544u;
label_306544:
    // 0x306544: 0xc0bbd24  jal         func_2EF490
label_306548:
    if (ctx->pc == 0x306548u) {
        ctx->pc = 0x306548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306544u;
        // 0x306548: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30654Cu;
        goto label_30654c;
    }
    ctx->pc = 0x306544u;
    SET_GPR_U32(ctx, 31, 0x30654Cu);
    ctx->pc = 0x306548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306544u;
    // 0x306548: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF490u, 0x306544u, 0x30654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30654Cu;
label_30654c:
    // 0x30654c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x30654cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_306550:
    // 0x306550: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x306550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_306554:
    // 0x306554: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x306554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_306558:
    // 0x306558: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x306558u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_30655c:
    // 0x30655c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x30655cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_306560:
    // 0x306560: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x306560u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_306564:
    // 0x306564: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x306564u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_306568:
    // 0x306568: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x306568u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30656c:
    // 0x30656c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x30656cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_306570:
    // 0x306570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x306570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_306574:
    // 0x306574: 0x3e00008  jr          $ra
label_306578:
    if (ctx->pc == 0x306578u) {
        ctx->pc = 0x306578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306574u;
        // 0x306578: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30657Cu;
        goto label_30657c;
    }
    ctx->pc = 0x306574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x306578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306574u;
        // 0x306578: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30657Cu;
label_30657c:
    // 0x30657c: 0x0  nop
    ctx->pc = 0x30657cu;
    // NOP
}
