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

// Function: sub_001B0460
// Address: 0x1b0460 - 0x1b0940
void sub_001B0460_0x1b0460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0460_0x1b0460");
#endif

    switch (ctx->pc) {
        case 0x1b04a4u: goto label_1b04a4;
        case 0x1b04bcu: goto label_1b04bc;
        case 0x1b04c8u: goto label_1b04c8;
        case 0x1b0730u: goto label_1b0730;
        case 0x1b0748u: goto label_1b0748;
        case 0x1b0754u: goto label_1b0754;
        case 0x1b0770u: goto label_1b0770;
        case 0x1b077cu: goto label_1b077c;
        case 0x1b088cu: goto label_1b088c;
        case 0x1b08d0u: goto label_1b08d0;
        case 0x1b090cu: goto label_1b090c;
        default: break;
    }

    ctx->pc = 0x1b0460u;

    // 0x1b0460: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x1b0460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x1b0464: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x1b0464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x1b0468: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x1b0468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x1b046c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1b046cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0470: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x1b0470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x1b0474: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1b0474u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0478: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1b0478u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1b047c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1b047cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0480: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x1b0480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x1b0484: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b0484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0488: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x1b0488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x1b048c: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x1b048cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x1b0490: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x1b0490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x1b0494: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x1b0494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x1b0498: 0xffbf0210  sd          $ra, 0x210($sp)
    ctx->pc = 0x1b0498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 31));
    // 0x1b049c: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1B049Cu;
    SET_GPR_U32(ctx, 31, 0x1B04A4u);
    ctx->pc = 0x1B04A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B049Cu;
    // 0x1b04a0: 0x2484cc68  addiu       $a0, $a0, -0x3398 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1B049Cu, 0x1B04A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B04A4u;
label_1b04a4:
    // 0x1b04a4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b04a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b04a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b04a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b04ac: 0x24a5cd30  addiu       $a1, $a1, -0x32D0
    ctx->pc = 0x1b04acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954288));
    // 0x1b04b0: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b04b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x1b04b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B04B4u;
    SET_GPR_U32(ctx, 31, 0x1B04BCu);
    ctx->pc = 0x1B04B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B04B4u;
    // 0x1b04b8: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B04B4u, 0x1B04BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B04BCu;
label_1b04bc:
    // 0x1b04bc: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x1b04bcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1b04c0: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1B04C0u;
    SET_GPR_U32(ctx, 31, 0x1B04C8u);
    ctx->pc = 0x1B04C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B04C0u;
    // 0x1b04c4: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1B04C0u, 0x1B04C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B04C8u;
label_1b04c8:
    // 0x1b04c8: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x1b04c8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
    // 0x1b04cc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1b04ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b04d0: 0x356b0003  ori         $t3, $t3, 0x3
    ctx->pc = 0x1b04d0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)3);
    // 0x1b04d4: 0x3402a6a0  ori         $v0, $zero, 0xA6A0
    ctx->pc = 0x1b04d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1b04d8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b04d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b04dc: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1b04dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1b04e0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b04e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b04e4: 0x3442a48e  ori         $v0, $v0, 0xA48E
    ctx->pc = 0x1b04e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42126);
    // 0x1b04e8: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1b04e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1b04ec: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1b04ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1b04f0: 0xac8b0020  sw          $t3, 0x20($a0)
    ctx->pc = 0x1b04f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 11));
    // 0x1b04f4: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1b04f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b04f8: 0xffa20068  sd          $v0, 0x68($sp)
    ctx->pc = 0x1b04f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 2));
    // 0x1b04fc: 0x3c035350  lui         $v1, 0x5350
    ctx->pc = 0x1b04fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21328 << 16));
    // 0x1b0500: 0xafaa0060  sw          $t2, 0x60($sp)
    ctx->pc = 0x1b0500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 10));
    // 0x1b0504: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b0504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b0508: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x1b0508u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x1b050c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1b050cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b0510: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1b0510u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0514: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x1b0514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x1b0518: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1b0518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1b051c: 0x27a50088  addiu       $a1, $sp, 0x88
    ctx->pc = 0x1b051cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1b0520: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1b0520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1b0524: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x1b0524u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b0528: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1b0528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1b052c: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x1b052cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x1b0530: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1b0530u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1b0534: 0x3484a69e  ori         $a0, $a0, 0xA69E
    ctx->pc = 0x1b0534u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42654);
    // 0x1b0538: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1b0538u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1b053c: 0x34845050  ori         $a0, $a0, 0x5050
    ctx->pc = 0x1b053cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20560);
    // 0x1b0540: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x1b0540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    // 0x1b0544: 0x3403a6a0  ori         $v1, $zero, 0xA6A0
    ctx->pc = 0x1b0544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1b0548: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1b0548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1b054c: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x1b054cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x1b0550: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1b0550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1b0554: 0x3463a69e  ori         $v1, $v1, 0xA69E
    ctx->pc = 0x1b0554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)42654);
    // 0x1b0558: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x1b0558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x1b055c: 0x34635050  ori         $v1, $v1, 0x5050
    ctx->pc = 0x1b055cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20560);
    // 0x1b0560: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x1b0560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x1b0564: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x1b0564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1b0568: 0xacab0020  sw          $t3, 0x20($a1)
    ctx->pc = 0x1b0568u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 11));
    // 0x1b056c: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1b056cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1b0570: 0xffa40090  sd          $a0, 0x90($sp)
    ctx->pc = 0x1b0570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 4));
    // 0x1b0574: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1b0574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1b0578: 0xafaa0088  sw          $t2, 0x88($sp)
    ctx->pc = 0x1b0578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 10));
    // 0x1b057c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1b057cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1b0580: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x1b0580u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x1b0584: 0x34079a82  ori         $a3, $zero, 0x9A82
    ctx->pc = 0x1b0584u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1b0588: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b0588u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b058c: 0x34e78aa8  ori         $a3, $a3, 0x8AA8
    ctx->pc = 0x1b058cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)35496);
    // 0x1b0590: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b0590u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b0594: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1b0594u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1b0598: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1b0598u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1b059c: 0x34e74754  ori         $a3, $a3, 0x4754
    ctx->pc = 0x1b059cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    // 0x1b05a0: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x1b05a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x1b05a4: 0x3409b282  ori         $t1, $zero, 0xB282
    ctx->pc = 0x1b05a4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b05a8: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b05a8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b05ac: 0x352998a0  ori         $t1, $t1, 0x98A0
    ctx->pc = 0x1b05acu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39072);
    // 0x1b05b0: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b05b0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b05b4: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x1b05b4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x1b05b8: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x1b05b8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x1b05bc: 0x35294754  ori         $t1, $t1, 0x4754
    ctx->pc = 0x1b05bcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18260);
    // 0x1b05c0: 0xacc50008  sw          $a1, 0x8($a2)
    ctx->pc = 0x1b05c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 5));
    // 0x1b05c4: 0x3c034d41  lui         $v1, 0x4D41
    ctx->pc = 0x1b05c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19777 << 16));
    // 0x1b05c8: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1b05c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1b05cc: 0x34634554  ori         $v1, $v1, 0x4554
    ctx->pc = 0x1b05ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17748);
    // 0x1b05d0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b05d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b05d4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1b05d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1b05d8: 0xac8b0020  sw          $t3, 0x20($a0)
    ctx->pc = 0x1b05d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 11));
    // 0x1b05dc: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x1b05dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1b05e0: 0xffa700b8  sd          $a3, 0xB8($sp)
    ctx->pc = 0x1b05e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 7));
    // 0x1b05e4: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1b05e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1b05e8: 0xafaa00b0  sw          $t2, 0xB0($sp)
    ctx->pc = 0x1b05e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 10));
    // 0x1b05ec: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1b05ecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b05f0: 0xac8a0010  sw          $t2, 0x10($a0)
    ctx->pc = 0x1b05f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 10));
    // 0x1b05f4: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x1b05f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b05f8: 0xffa900c8  sd          $t1, 0xC8($sp)
    ctx->pc = 0x1b05f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 9));
    // 0x1b05fc: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1b05fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1b0600: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1b0600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x1b0604: 0x27a70128  addiu       $a3, $sp, 0x128
    ctx->pc = 0x1b0604u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1b0608: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1b0608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1b060c: 0x34048c9e  ori         $a0, $zero, 0x8C9E
    ctx->pc = 0x1b060cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x1b0610: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1b0610u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1b0614: 0x3484a6a0  ori         $a0, $a0, 0xA6A0
    ctx->pc = 0x1b0614u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42656);
    // 0x1b0618: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x1b0618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x1b061c: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x1b061cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x1b0620: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x1b0620u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x1b0624: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x1b0624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x1b0628: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1b0628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1b062c: 0x3411b282  ori         $s1, $zero, 0xB282
    ctx->pc = 0x1b062cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b0630: 0x118c38  dsll        $s1, $s1, 16
    ctx->pc = 0x1b0630u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 16);
    // 0x1b0634: 0x363198a0  ori         $s1, $s1, 0x98A0
    ctx->pc = 0x1b0634u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)39072);
    // 0x1b0638: 0x118c38  dsll        $s1, $s1, 16
    ctx->pc = 0x1b0638u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 16);
    // 0x1b063c: 0x36318892  ori         $s1, $s1, 0x8892
    ctx->pc = 0x1b063cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)34962);
    // 0x1b0640: 0x118bf8  dsll        $s1, $s1, 15
    ctx->pc = 0x1b0640u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 15);
    // 0x1b0644: 0x36314750  ori         $s1, $s1, 0x4750
    ctx->pc = 0x1b0644u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)18256);
    // 0x1b0648: 0xad020020  sw          $v0, 0x20($t0)
    ctx->pc = 0x1b0648u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
    // 0x1b064c: 0x34098c9e  ori         $t1, $zero, 0x8C9E
    ctx->pc = 0x1b064cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x1b0650: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b0650u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b0654: 0x3529a6a0  ori         $t1, $t1, 0xA6A0
    ctx->pc = 0x1b0654u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)42656);
    // 0x1b0658: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1b0658u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1b065c: 0x3529a4b2  ori         $t1, $t1, 0xA4B2
    ctx->pc = 0x1b065cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)42162);
    // 0x1b0660: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x1b0660u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x1b0664: 0x35294553  ori         $t1, $t1, 0x4553
    ctx->pc = 0x1b0664u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17747);
    // 0x1b0668: 0xafa600d8  sw          $a2, 0xD8($sp)
    ctx->pc = 0x1b0668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 6));
    // 0x1b066c: 0x3c03464f  lui         $v1, 0x464F
    ctx->pc = 0x1b066cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17999 << 16));
    // 0x1b0670: 0xad060010  sw          $a2, 0x10($t0)
    ctx->pc = 0x1b0670u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 6));
    // 0x1b0674: 0x34635350  ori         $v1, $v1, 0x5350
    ctx->pc = 0x1b0674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21328);
    // 0x1b0678: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x1b0678u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x1b067c: 0x27ad0150  addiu       $t5, $sp, 0x150
    ctx->pc = 0x1b067cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1b0680: 0xad070018  sw          $a3, 0x18($t0)
    ctx->pc = 0x1b0680u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 7));
    // 0x1b0684: 0x3412ae82  ori         $s2, $zero, 0xAE82
    ctx->pc = 0x1b0684u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1b0688: 0x129438  dsll        $s2, $s2, 16
    ctx->pc = 0x1b0688u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 16);
    // 0x1b068c: 0x365286a0  ori         $s2, $s2, 0x86A0
    ctx->pc = 0x1b068cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)34464);
    // 0x1b0690: 0x129438  dsll        $s2, $s2, 16
    ctx->pc = 0x1b0690u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 16);
    // 0x1b0694: 0x36528892  ori         $s2, $s2, 0x8892
    ctx->pc = 0x1b0694u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)34962);
    // 0x1b0698: 0x1293f8  dsll        $s2, $s2, 15
    ctx->pc = 0x1b0698u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 15);
    // 0x1b069c: 0x36524750  ori         $s2, $s2, 0x4750
    ctx->pc = 0x1b069cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)18256);
    // 0x1b06a0: 0xacab0020  sw          $t3, 0x20($a1)
    ctx->pc = 0x1b06a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 11));
    // 0x1b06a4: 0x27ae0030  addiu       $t6, $sp, 0x30
    ctx->pc = 0x1b06a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b06a8: 0xffa40108  sd          $a0, 0x108($sp)
    ctx->pc = 0x1b06a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 4));
    // 0x1b06ac: 0x3c0c5741  lui         $t4, 0x5741
    ctx->pc = 0x1b06acu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)22337 << 16));
    // 0x1b06b0: 0xafaa0100  sw          $t2, 0x100($sp)
    ctx->pc = 0x1b06b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 10));
    // 0x1b06b4: 0x358c4350  ori         $t4, $t4, 0x4350
    ctx->pc = 0x1b06b4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)17232);
    // 0x1b06b8: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x1b06b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x1b06bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b06bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b06c0: 0xffb10118  sd          $s1, 0x118($sp)
    ctx->pc = 0x1b06c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 17));
    // 0x1b06c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b06c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b06c8: 0xaceb0020  sw          $t3, 0x20($a3)
    ctx->pc = 0x1b06c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 11));
    // 0x1b06cc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1b06ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b06d0: 0xffa90130  sd          $t1, 0x130($sp)
    ctx->pc = 0x1b06d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 9));
    // 0x1b06d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b06d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b06d8: 0xafaa0128  sw          $t2, 0x128($sp)
    ctx->pc = 0x1b06d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 10));
    // 0x1b06dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b06dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b06e0: 0xacef0010  sw          $t7, 0x10($a3)
    ctx->pc = 0x1b06e0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 15));
    // 0x1b06e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b06e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b06e8: 0xafa8002c  sw          $t0, 0x2C($sp)
    ctx->pc = 0x1b06e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    // 0x1b06ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b06ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b06f0: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1b06f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1b06f4: 0x27a80200  addiu       $t0, $sp, 0x200
    ctx->pc = 0x1b06f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x1b06f8: 0xafb50140  sw          $s5, 0x140($sp)
    ctx->pc = 0x1b06f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 21));
    // 0x1b06fc: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1b06fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1b0700: 0xadab0020  sw          $t3, 0x20($t5)
    ctx->pc = 0x1b0700u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 11));
    // 0x1b0704: 0xffb20158  sd          $s2, 0x158($sp)
    ctx->pc = 0x1b0704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 18));
    // 0x1b0708: 0xafaa0150  sw          $t2, 0x150($sp)
    ctx->pc = 0x1b0708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 10));
    // 0x1b070c: 0xadaa0010  sw          $t2, 0x10($t5)
    ctx->pc = 0x1b070cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 10));
    // 0x1b0710: 0xffb10168  sd          $s1, 0x168($sp)
    ctx->pc = 0x1b0710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 17));
    // 0x1b0714: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x1b0714u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 13));
    // 0x1b0718: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x1b0718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x1b071c: 0xadd30004  sw          $s3, 0x4($t6)
    ctx->pc = 0x1b071cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 19));
    // 0x1b0720: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1b0720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1b0724: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x1b0724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x1b0728: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1B0728u;
    SET_GPR_U32(ctx, 31, 0x1B0730u);
    ctx->pc = 0x1B072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0728u;
    // 0x1b072c: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1B0728u, 0x1B0730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0730u;
label_1b0730:
    // 0x1b0730: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0730u;
    {
        const bool branch_taken_0x1b0730 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0730u;
        // 0x1b0734: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0730) {
            ctx->pc = 0x1B0748u;
            goto label_1b0748;
        }
    }
    ctx->pc = 0x1B0738u;
    // 0x1b0738: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b073c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x1b073cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x1b0740: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1B0740u;
    SET_GPR_U32(ctx, 31, 0x1B0748u);
    ctx->pc = 0x1B0744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0740u;
    // 0x1b0744: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1B0740u, 0x1B0748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0748u;
label_1b0748:
    // 0x1b0748: 0x27a50204  addiu       $a1, $sp, 0x204
    ctx->pc = 0x1b0748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
    // 0x1b074c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1B074Cu;
    SET_GPR_U32(ctx, 31, 0x1B0754u);
    ctx->pc = 0x1B0750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B074Cu;
    // 0x1b0750: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1B074Cu, 0x1B0754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0754u;
label_1b0754:
    // 0x1b0754: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1b0754u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1b0758: 0x8fa50204  lw          $a1, 0x204($sp)
    ctx->pc = 0x1b0758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b075c: 0x8fa60200  lw          $a2, 0x200($sp)
    ctx->pc = 0x1b075cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1b0760: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0764: 0x24e72ea0  addiu       $a3, $a3, 0x2EA0
    ctx->pc = 0x1b0764u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11936));
    // 0x1b0768: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1B0768u;
    SET_GPR_U32(ctx, 31, 0x1B0770u);
    ctx->pc = 0x1B076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0768u;
    // 0x1b076c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1B0768u, 0x1B0770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0770u;
label_1b0770:
    // 0x1b0770: 0x8fa40200  lw          $a0, 0x200($sp)
    ctx->pc = 0x1b0770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1b0774: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1B0774u;
    SET_GPR_U32(ctx, 31, 0x1B077Cu);
    ctx->pc = 0x1B0778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0774u;
    // 0x1b0778: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1B0774u, 0x1B077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B077Cu;
label_1b077c:
    // 0x1b077c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B077Cu;
    {
        const bool branch_taken_0x1b077c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B077Cu;
        // 0x1b0780: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b077c) {
            ctx->pc = 0x1B079Cu;
            goto label_1b079c;
        }
    }
    ctx->pc = 0x1B0784u;
    // 0x1b0784: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0784u;
    {
        const bool branch_taken_0x1b0784 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B0788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0784u;
        // 0x1b0788: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0784) {
            ctx->pc = 0x1B079Cu;
            goto label_1b079c;
        }
    }
    ctx->pc = 0x1B078Cu;
    // 0x1b078c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B078Cu;
    {
        const bool branch_taken_0x1b078c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B0790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B078Cu;
        // 0x1b0790: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b078c) {
            ctx->pc = 0x1B079Cu;
            goto label_1b079c;
        }
    }
    ctx->pc = 0x1B0794u;
    // 0x1b0794: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B0794u;
    {
        const bool branch_taken_0x1b0794 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B0798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0794u;
        // 0x1b0798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0794) {
            ctx->pc = 0x1B07A0u;
            goto label_1b07a0;
        }
    }
    ctx->pc = 0x1B079Cu;
label_1b079c:
    // 0x1b079c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b079cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b07a0:
    // 0x1b07a0: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1B07A0u;
    {
        const bool branch_taken_0x1b07a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B07A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07A0u;
        // 0x1b07a4: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b07a0) {
            ctx->pc = 0x1B090Cu;
            goto label_1b090c;
        }
    }
    ctx->pc = 0x1B07A8u;
    // 0x1b07a8: 0x27a80180  addiu       $t0, $sp, 0x180
    ctx->pc = 0x1b07a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1b07ac: 0x34427573  ori         $v0, $v0, 0x7573
    ctx->pc = 0x1b07acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30067);
    // 0x1b07b0: 0x3c036474  lui         $v1, 0x6474
    ctx->pc = 0x1b07b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25716 << 16));
    // 0x1b07b4: 0x3c046179  lui         $a0, 0x6179
    ctx->pc = 0x1b07b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24953 << 16));
    // 0x1b07b8: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x1b07b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x1b07bc: 0x3c067566  lui         $a2, 0x7566
    ctx->pc = 0x1b07bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30054 << 16));
    // 0x1b07c0: 0x3c074957  lui         $a3, 0x4957
    ctx->pc = 0x1b07c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18775 << 16));
    // 0x1b07c4: 0x3c095041  lui         $t1, 0x5041
    ctx->pc = 0x1b07c4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)20545 << 16));
    // 0x1b07c8: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x1b07c8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x1b07cc: 0x34636373  ori         $v1, $v1, 0x6373
    ctx->pc = 0x1b07ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25459);
    // 0x1b07d0: 0x34847573  ori         $a0, $a0, 0x7573
    ctx->pc = 0x1b07d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)30067);
    // 0x1b07d4: 0x34a56373  ori         $a1, $a1, 0x6373
    ctx->pc = 0x1b07d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25459);
    // 0x1b07d8: 0x34c67573  ori         $a2, $a2, 0x7573
    ctx->pc = 0x1b07d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30067);
    // 0x1b07dc: 0x34e75354  ori         $a3, $a3, 0x5354
    ctx->pc = 0x1b07dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21332);
    // 0x1b07e0: 0x35294350  ori         $t1, $t1, 0x4350
    ctx->pc = 0x1b07e0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17232);
    // 0x1b07e4: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x1b07e4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x1b07e8: 0xafa30198  sw          $v1, 0x198($sp)
    ctx->pc = 0x1b07e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 3));
    // 0x1b07ec: 0xafa401a8  sw          $a0, 0x1A8($sp)
    ctx->pc = 0x1b07ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 4));
    // 0x1b07f0: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1b07f0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1b07f4: 0xafa501b8  sw          $a1, 0x1B8($sp)
    ctx->pc = 0x1b07f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 5));
    // 0x1b07f8: 0x27a201f0  addiu       $v0, $sp, 0x1F0
    ctx->pc = 0x1b07f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1b07fc: 0xafa601c8  sw          $a2, 0x1C8($sp)
    ctx->pc = 0x1b07fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 6));
    // 0x1b0800: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b0800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b0804: 0xafa701d8  sw          $a3, 0x1D8($sp)
    ctx->pc = 0x1b0804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 7));
    // 0x1b0808: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b0808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b080c: 0xafa901e8  sw          $t1, 0x1E8($sp)
    ctx->pc = 0x1b080cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 9));
    // 0x1b0810: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b0810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0814: 0xafb501e0  sw          $s5, 0x1E0($sp)
    ctx->pc = 0x1b0814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 21));
    // 0x1b0818: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b0818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b081c: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1b081cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1b0820: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x1b0820u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b0824: 0xafb50180  sw          $s5, 0x180($sp)
    ctx->pc = 0x1b0824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 21));
    // 0x1b0828: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b0828u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b082c: 0xafa00194  sw          $zero, 0x194($sp)
    ctx->pc = 0x1b082cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    // 0x1b0830: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b0830u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0834: 0xafb50190  sw          $s5, 0x190($sp)
    ctx->pc = 0x1b0834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 21));
    // 0x1b0838: 0xafa001a4  sw          $zero, 0x1A4($sp)
    ctx->pc = 0x1b0838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    // 0x1b083c: 0xafb501a0  sw          $s5, 0x1A0($sp)
    ctx->pc = 0x1b083cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 21));
    // 0x1b0840: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x1b0840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x1b0844: 0xafb501b0  sw          $s5, 0x1B0($sp)
    ctx->pc = 0x1b0844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 21));
    // 0x1b0848: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1b0848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1b084c: 0xafb501c0  sw          $s5, 0x1C0($sp)
    ctx->pc = 0x1b084cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 21));
    // 0x1b0850: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x1b0850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x1b0854: 0xafb501d0  sw          $s5, 0x1D0($sp)
    ctx->pc = 0x1b0854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 21));
    // 0x1b0858: 0xafa001e4  sw          $zero, 0x1E4($sp)
    ctx->pc = 0x1b0858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
    // 0x1b085c: 0xac4c0004  sw          $t4, 0x4($v0)
    ctx->pc = 0x1b085cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 12));
    // 0x1b0860: 0xac4c0008  sw          $t4, 0x8($v0)
    ctx->pc = 0x1b0860u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 12));
    // 0x1b0864: 0x8f87d730  lw          $a3, -0x28D0($gp)
    ctx->pc = 0x1b0864u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956848)));
    // 0x1b0868: 0x8fa20204  lw          $v0, 0x204($sp)
    ctx->pc = 0x1b0868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b086c: 0xaee30004  sw          $v1, 0x4($s7)
    ctx->pc = 0x1b086cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 3));
    // 0x1b0870: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b0870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b0874: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x1b0874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
    // 0x1b0878: 0xafa001f0  sw          $zero, 0x1F0($sp)
    ctx->pc = 0x1b0878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 0));
    // 0x1b087c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b087cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1b0880: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1b0880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1b0884: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1B0884u;
    SET_GPR_U32(ctx, 31, 0x1B088Cu);
    ctx->pc = 0x1B0888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0884u;
    // 0x1b0888: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1B0884u, 0x1B088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B088Cu;
label_1b088c:
    // 0x1b088c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b088cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0890: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B0890u;
    {
        const bool branch_taken_0x1b0890 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0890u;
        // 0x1b0894: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0890) {
            ctx->pc = 0x1B08B0u;
            goto label_1b08b0;
        }
    }
    ctx->pc = 0x1B0898u;
    // 0x1b0898: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0898u;
    {
        const bool branch_taken_0x1b0898 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0898u;
        // 0x1b089c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0898) {
            ctx->pc = 0x1B08B0u;
            goto label_1b08b0;
        }
    }
    ctx->pc = 0x1B08A0u;
    // 0x1b08a0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B08A0u;
    {
        const bool branch_taken_0x1b08a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08A0u;
        // 0x1b08a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08a0) {
            ctx->pc = 0x1B08B0u;
            goto label_1b08b0;
        }
    }
    ctx->pc = 0x1B08A8u;
    // 0x1b08a8: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B08A8u;
    {
        const bool branch_taken_0x1b08a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B08ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08A8u;
        // 0x1b08ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08a8) {
            ctx->pc = 0x1B08B4u;
            goto label_1b08b4;
        }
    }
    ctx->pc = 0x1B08B0u;
label_1b08b0:
    // 0x1b08b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b08b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b08b4:
    // 0x1b08b4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B08B4u;
    {
        const bool branch_taken_0x1b08b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B08B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08B4u;
        // 0x1b08b8: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08b4) {
            ctx->pc = 0x1B090Cu;
            goto label_1b090c;
        }
    }
    ctx->pc = 0x1B08BCu;
    // 0x1b08bc: 0x8fa70204  lw          $a3, 0x204($sp)
    ctx->pc = 0x1b08bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b08c0: 0x24a5cce0  addiu       $a1, $a1, -0x3320
    ctx->pc = 0x1b08c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954208));
    // 0x1b08c4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1b08c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b08c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B08C8u;
    SET_GPR_U32(ctx, 31, 0x1B08D0u);
    ctx->pc = 0x1B08CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B08C8u;
    // 0x1b08cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B08C8u, 0x1B08D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B08D0u;
label_1b08d0:
    // 0x1b08d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b08d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b08d4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B08D4u;
    {
        const bool branch_taken_0x1b08d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B08D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08D4u;
        // 0x1b08d8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08d4) {
            ctx->pc = 0x1B08F4u;
            goto label_1b08f4;
        }
    }
    ctx->pc = 0x1B08DCu;
    // 0x1b08dc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B08DCu;
    {
        const bool branch_taken_0x1b08dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B08E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08DCu;
        // 0x1b08e0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08dc) {
            ctx->pc = 0x1B08F4u;
            goto label_1b08f4;
        }
    }
    ctx->pc = 0x1B08E4u;
    // 0x1b08e4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B08E4u;
    {
        const bool branch_taken_0x1b08e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B08E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08E4u;
        // 0x1b08e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08e4) {
            ctx->pc = 0x1B08F4u;
            goto label_1b08f4;
        }
    }
    ctx->pc = 0x1B08ECu;
    // 0x1b08ec: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B08ECu;
    {
        const bool branch_taken_0x1b08ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B08F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08ECu;
        // 0x1b08f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08ec) {
            ctx->pc = 0x1B08F8u;
            goto label_1b08f8;
        }
    }
    ctx->pc = 0x1B08F4u;
label_1b08f4:
    // 0x1b08f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b08f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b08f8:
    // 0x1b08f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B08F8u;
    {
        const bool branch_taken_0x1b08f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B08FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08F8u;
        // 0x1b08fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08f8) {
            ctx->pc = 0x1B0910u;
            goto label_1b0910;
        }
    }
    ctx->pc = 0x1B0900u;
    // 0x1b0900: 0x8fa50204  lw          $a1, 0x204($sp)
    ctx->pc = 0x1b0900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1b0904: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1B0904u;
    SET_GPR_U32(ctx, 31, 0x1B090Cu);
    ctx->pc = 0x1B0908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0904u;
    // 0x1b0908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1B0904u, 0x1B090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B090Cu;
label_1b090c:
    // 0x1b090c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b090cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b0910:
    // 0x1b0910: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x1b0910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1b0914: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x1b0914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x1b0918: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x1b0918u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1b091c: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x1b091cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1b0920: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x1b0920u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1b0924: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x1b0924u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1b0928: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x1b0928u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1b092c: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x1b092cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1b0930: 0xdfbf0210  ld          $ra, 0x210($sp)
    ctx->pc = 0x1b0930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1b0934: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0934u;
        // 0x1b0938: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B093Cu;
    // 0x1b093c: 0x0  nop
    ctx->pc = 0x1b093cu;
    // NOP
}
