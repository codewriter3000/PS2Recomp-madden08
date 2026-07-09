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

// Function: FUN_004104a8
// Address: 0x4104a8 - 0x410ae8
void FUN_004104a8_0x4104a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004104a8_0x4104a8");
#endif

    switch (ctx->pc) {
        case 0x410500u: goto label_410500;
        case 0x410508u: goto label_410508;
        case 0x410514u: goto label_410514;
        case 0x410530u: goto label_410530;
        case 0x410550u: goto label_410550;
        case 0x410568u: goto label_410568;
        case 0x410588u: goto label_410588;
        case 0x410590u: goto label_410590;
        case 0x4105acu: goto label_4105ac;
        case 0x4105c0u: goto label_4105c0;
        case 0x4105ccu: goto label_4105cc;
        case 0x4105d4u: goto label_4105d4;
        case 0x4105dcu: goto label_4105dc;
        case 0x4105e4u: goto label_4105e4;
        case 0x4105fcu: goto label_4105fc;
        case 0x410610u: goto label_410610;
        case 0x410624u: goto label_410624;
        case 0x410638u: goto label_410638;
        case 0x410644u: goto label_410644;
        case 0x41064cu: goto label_41064c;
        case 0x410654u: goto label_410654;
        case 0x41065cu: goto label_41065c;
        case 0x410674u: goto label_410674;
        case 0x410688u: goto label_410688;
        case 0x410690u: goto label_410690;
        case 0x4106a0u: goto label_4106a0;
        case 0x4106b4u: goto label_4106b4;
        case 0x4106ccu: goto label_4106cc;
        case 0x4106d4u: goto label_4106d4;
        case 0x4106e4u: goto label_4106e4;
        case 0x4106f8u: goto label_4106f8;
        case 0x410710u: goto label_410710;
        case 0x410718u: goto label_410718;
        case 0x410720u: goto label_410720;
        case 0x410728u: goto label_410728;
        case 0x410730u: goto label_410730;
        case 0x410738u: goto label_410738;
        case 0x410740u: goto label_410740;
        case 0x410750u: goto label_410750;
        case 0x410768u: goto label_410768;
        case 0x410780u: goto label_410780;
        case 0x410788u: goto label_410788;
        case 0x4107bcu: goto label_4107bc;
        case 0x4107dcu: goto label_4107dc;
        case 0x4107e4u: goto label_4107e4;
        case 0x410800u: goto label_410800;
        case 0x410814u: goto label_410814;
        case 0x41081cu: goto label_41081c;
        case 0x41082cu: goto label_41082c;
        case 0x41083cu: goto label_41083c;
        case 0x410844u: goto label_410844;
        case 0x41084cu: goto label_41084c;
        case 0x410854u: goto label_410854;
        case 0x410860u: goto label_410860;
        case 0x41086cu: goto label_41086c;
        case 0x410874u: goto label_410874;
        case 0x410880u: goto label_410880;
        case 0x41088cu: goto label_41088c;
        case 0x410894u: goto label_410894;
        case 0x41089cu: goto label_41089c;
        case 0x4108a4u: goto label_4108a4;
        case 0x4108acu: goto label_4108ac;
        case 0x4108b4u: goto label_4108b4;
        case 0x4108bcu: goto label_4108bc;
        case 0x4108c8u: goto label_4108c8;
        case 0x4108d0u: goto label_4108d0;
        case 0x4108d8u: goto label_4108d8;
        case 0x4108ecu: goto label_4108ec;
        case 0x410908u: goto label_410908;
        case 0x41092cu: goto label_41092c;
        case 0x410934u: goto label_410934;
        case 0x41093cu: goto label_41093c;
        case 0x410950u: goto label_410950;
        case 0x410960u: goto label_410960;
        case 0x410968u: goto label_410968;
        case 0x410970u: goto label_410970;
        case 0x410978u: goto label_410978;
        case 0x410980u: goto label_410980;
        case 0x410988u: goto label_410988;
        case 0x410990u: goto label_410990;
        case 0x410998u: goto label_410998;
        case 0x4109a0u: goto label_4109a0;
        case 0x4109a8u: goto label_4109a8;
        case 0x4109b0u: goto label_4109b0;
        case 0x4109b8u: goto label_4109b8;
        case 0x4109c0u: goto label_4109c0;
        case 0x4109c8u: goto label_4109c8;
        case 0x4109d0u: goto label_4109d0;
        case 0x4109dcu: goto label_4109dc;
        case 0x4109f4u: goto label_4109f4;
        case 0x410a0cu: goto label_410a0c;
        case 0x410a24u: goto label_410a24;
        case 0x410a38u: goto label_410a38;
        case 0x410a70u: goto label_410a70;
        case 0x410a78u: goto label_410a78;
        case 0x410a80u: goto label_410a80;
        case 0x410a88u: goto label_410a88;
        case 0x410a90u: goto label_410a90;
        case 0x410a98u: goto label_410a98;
        case 0x410aa0u: goto label_410aa0;
        case 0x410aacu: goto label_410aac;
        case 0x410ab4u: goto label_410ab4;
        case 0x410abcu: goto label_410abc;
        case 0x410ac4u: goto label_410ac4;
        default: break;
    }

    ctx->pc = 0x4104a8u;

    // 0x4104a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4104a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4104ac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4104acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4104b0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4104b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4104b4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4104b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4104b8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x4104b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x4104bc: 0x2414000f  addiu       $s4, $zero, 0xF
    ctx->pc = 0x4104bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4104c0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4104c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4104c4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4104c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4104c8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4104c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4104cc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4104ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4104d0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4104d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4104d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4104d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4104d8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x4104d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x4104dc: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x4104dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x4104e0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4104e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4104e4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4104e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4104e8: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x4104e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x4104ec: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x4104ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x4104f0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x4104f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x4104f4: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x4104f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x4104f8: 0xc1040c2  jal         func_410308
    ctx->pc = 0x4104F8u;
    SET_GPR_U32(ctx, 31, 0x410500u);
    ctx->pc = 0x4104FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4104F8u;
    // 0x4104fc: 0xafb40018  sw          $s4, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410308u, 0x4104F8u, 0x410500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410500u;
label_410500:
    // 0x410500: 0xc104102  jal         func_410408
    ctx->pc = 0x410500u;
    SET_GPR_U32(ctx, 31, 0x410508u);
    ctx->pc = 0x410504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410500u;
    // 0x410504: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x410500u, 0x410508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410508u;
label_410508:
    // 0x410508: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x410508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41050c: 0xc104102  jal         func_410408
    ctx->pc = 0x41050Cu;
    SET_GPR_U32(ctx, 31, 0x410514u);
    ctx->pc = 0x410510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41050Cu;
    // 0x410510: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x41050Cu, 0x410514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410514u;
label_410514:
    // 0x410514: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x410514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x410518: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x410518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41051c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x41051cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x410520: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x410520u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410524: 0x24a54478  addiu       $a1, $a1, 0x4478
    ctx->pc = 0x410524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17528));
    // 0x410528: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410528u;
    SET_GPR_U32(ctx, 31, 0x410530u);
    ctx->pc = 0x41052Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410528u;
    // 0x41052c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410528u, 0x410530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410530u;
label_410530:
    // 0x410530: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x410530u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x410534: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x410534u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x410538: 0x261044b0  addiu       $s0, $s0, 0x44B0
    ctx->pc = 0x410538u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17584));
    // 0x41053c: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x41053cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x410540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x410540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410544: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x410544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410548: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410548u;
    SET_GPR_U32(ctx, 31, 0x410550u);
    ctx->pc = 0x41054Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410548u;
    // 0x41054c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410548u, 0x410550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410550u;
label_410550:
    // 0x410550: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x410550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x410554: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x410554u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x410558: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x410558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41055c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41055cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410560: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410560u;
    SET_GPR_U32(ctx, 31, 0x410568u);
    ctx->pc = 0x410564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410560u;
    // 0x410564: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410560u, 0x410568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410568u;
label_410568:
    // 0x410568: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x410568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x41056c: 0x27b30018  addiu       $s3, $sp, 0x18
    ctx->pc = 0x41056cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x410570: 0x245544f8  addiu       $s5, $v0, 0x44F8
    ctx->pc = 0x410570u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 17656));
    // 0x410574: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x410574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410578: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x410578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41057c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x41057cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410580: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410580u;
    SET_GPR_U32(ctx, 31, 0x410588u);
    ctx->pc = 0x410584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410580u;
    // 0x410584: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410580u, 0x410588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410588u;
label_410588:
    // 0x410588: 0xc104380  jal         func_410E00
    ctx->pc = 0x410588u;
    SET_GPR_U32(ctx, 31, 0x410590u);
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x410588u, 0x410590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410590u;
label_410590:
    // 0x410590: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x410590u;
    {
        const bool branch_taken_0x410590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x410594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410590u;
        // 0x410594: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410590) {
            ctx->pc = 0x4105B0u;
            goto label_4105b0;
        }
    }
    ctx->pc = 0x410598u;
    // 0x410598: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x410598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41059c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41059cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4105a0: 0x24a54530  addiu       $a1, $a1, 0x4530
    ctx->pc = 0x4105a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17712));
    // 0x4105a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4105A4u;
    SET_GPR_U32(ctx, 31, 0x4105ACu);
    ctx->pc = 0x4105A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4105A4u;
    // 0x4105a8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4105A4u, 0x4105ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4105ACu;
label_4105ac:
    // 0x4105ac: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x4105acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_4105b0:
    // 0x4105b0: 0x10540018  beq         $v0, $s4, . + 4 + (0x18 << 2)
    ctx->pc = 0x4105B0u;
    {
        const bool branch_taken_0x4105b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x4105B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4105B0u;
        // 0x4105b4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4105b0) {
            ctx->pc = 0x410614u;
            goto label_410614;
        }
    }
    ctx->pc = 0x4105B8u;
    // 0x4105b8: 0xc104108  jal         func_410420
    ctx->pc = 0x4105B8u;
    SET_GPR_U32(ctx, 31, 0x4105C0u);
    ctx->pc = 0x4105BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4105B8u;
    // 0x4105bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x4105B8u, 0x4105C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4105C0u;
label_4105c0:
    // 0x4105c0: 0x83a50018  lb          $a1, 0x18($sp)
    ctx->pc = 0x4105c0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4105c4: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x4105C4u;
    SET_GPR_U32(ctx, 31, 0x4105CCu);
    ctx->pc = 0x4105C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4105C4u;
    // 0x4105c8: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x4105C4u, 0x4105CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4105CCu;
label_4105cc:
    // 0x4105cc: 0xc104108  jal         func_410420
    ctx->pc = 0x4105CCu;
    SET_GPR_U32(ctx, 31, 0x4105D4u);
    ctx->pc = 0x4105D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4105CCu;
    // 0x4105d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x4105CCu, 0x4105D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4105D4u;
label_4105d4:
    // 0x4105d4: 0xc1a210c  jal         func_688430
    ctx->pc = 0x4105D4u;
    SET_GPR_U32(ctx, 31, 0x4105DCu);
    ctx->pc = 0x4105D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4105D4u;
    // 0x4105d8: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x688430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688430u, 0x4105D4u, 0x4105DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4105DCu;
label_4105dc:
    // 0x4105dc: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x4105DCu;
    SET_GPR_U32(ctx, 31, 0x4105E4u);
    ctx->pc = 0x4105E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4105DCu;
    // 0x4105e0: 0x83a40018  lb          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x4105DCu, 0x4105E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4105E4u;
label_4105e4:
    // 0x4105e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4105e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4105e8: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x4105e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x4105ec: 0x26104560  addiu       $s0, $s0, 0x4560
    ctx->pc = 0x4105ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17760));
    // 0x4105f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4105f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4105f4: 0xc104108  jal         func_410420
    ctx->pc = 0x4105F4u;
    SET_GPR_U32(ctx, 31, 0x4105FCu);
    ctx->pc = 0x4105F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4105F4u;
    // 0x4105f8: 0xafb10018  sw          $s1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x4105F4u, 0x4105FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4105FCu;
label_4105fc:
    // 0x4105fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4105fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410600: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x410600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410604: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x410604u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410608: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410608u;
    SET_GPR_U32(ctx, 31, 0x410610u);
    ctx->pc = 0x41060Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410608u;
    // 0x41060c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410608u, 0x410610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410610u;
label_410610:
    // 0x410610: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x410610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_410614:
    // 0x410614: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x410614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410618: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x410618u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41061c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x41061Cu;
    SET_GPR_U32(ctx, 31, 0x410624u);
    ctx->pc = 0x410620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41061Cu;
    // 0x410620: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x41061Cu, 0x410624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410624u;
label_410624:
    // 0x410624: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x410624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x410628: 0x10740017  beq         $v1, $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x410628u;
    {
        const bool branch_taken_0x410628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x410628) {
            ctx->pc = 0x410688u;
            goto label_410688;
        }
    }
    ctx->pc = 0x410630u;
    // 0x410630: 0xc104108  jal         func_410420
    ctx->pc = 0x410630u;
    SET_GPR_U32(ctx, 31, 0x410638u);
    ctx->pc = 0x410634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410630u;
    // 0x410634: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x410630u, 0x410638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410638u;
label_410638:
    // 0x410638: 0x83a50018  lb          $a1, 0x18($sp)
    ctx->pc = 0x410638u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x41063c: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x41063Cu;
    SET_GPR_U32(ctx, 31, 0x410644u);
    ctx->pc = 0x410640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41063Cu;
    // 0x410640: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x41063Cu, 0x410644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410644u;
label_410644:
    // 0x410644: 0xc104108  jal         func_410420
    ctx->pc = 0x410644u;
    SET_GPR_U32(ctx, 31, 0x41064Cu);
    ctx->pc = 0x410648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410644u;
    // 0x410648: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x410644u, 0x41064Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41064Cu;
label_41064c:
    // 0x41064c: 0xc1a210c  jal         func_688430
    ctx->pc = 0x41064Cu;
    SET_GPR_U32(ctx, 31, 0x410654u);
    ctx->pc = 0x410650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41064Cu;
    // 0x410650: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x688430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688430u, 0x41064Cu, 0x410654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410654u;
label_410654:
    // 0x410654: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x410654u;
    SET_GPR_U32(ctx, 31, 0x41065Cu);
    ctx->pc = 0x410658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410654u;
    // 0x410658: 0x83a40018  lb          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x410654u, 0x41065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41065Cu;
label_41065c:
    // 0x41065c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x41065cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410660: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x410660u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x410664: 0x26104560  addiu       $s0, $s0, 0x4560
    ctx->pc = 0x410664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17760));
    // 0x410668: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x410668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41066c: 0xc104108  jal         func_410420
    ctx->pc = 0x41066Cu;
    SET_GPR_U32(ctx, 31, 0x410674u);
    ctx->pc = 0x410670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41066Cu;
    // 0x410670: 0xafb10018  sw          $s1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x41066Cu, 0x410674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410674u;
label_410674:
    // 0x410674: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x410674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410678: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x410678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41067c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x41067cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410680: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410680u;
    SET_GPR_U32(ctx, 31, 0x410688u);
    ctx->pc = 0x410684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410680u;
    // 0x410684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410680u, 0x410688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410688u;
label_410688:
    // 0x410688: 0xc104108  jal         func_410420
    ctx->pc = 0x410688u;
    SET_GPR_U32(ctx, 31, 0x410690u);
    ctx->pc = 0x41068Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410688u;
    // 0x41068c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x410688u, 0x410690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410690u;
label_410690:
    // 0x410690: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x410690u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x410694: 0x8f910918  lw          $s1, 0x918($gp)
    ctx->pc = 0x410694u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x410698: 0xc104102  jal         func_410408
    ctx->pc = 0x410698u;
    SET_GPR_U32(ctx, 31, 0x4106A0u);
    ctx->pc = 0x41069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410698u;
    // 0x41069c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x410698u, 0x4106A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4106A0u;
label_4106a0:
    // 0x4106a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4106a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4106a4: 0x8f900918  lw          $s0, 0x918($gp)
    ctx->pc = 0x4106a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x4106a8: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x4106a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4106ac: 0xc104102  jal         func_410408
    ctx->pc = 0x4106ACu;
    SET_GPR_U32(ctx, 31, 0x4106B4u);
    ctx->pc = 0x4106B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4106ACu;
    // 0x4106b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x4106ACu, 0x4106B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4106B4u;
label_4106b4:
    // 0x4106b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4106b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4106b8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4106b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4106bc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4106bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4106c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4106c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4106c4: 0xc1a1d0c  jal         func_687430
    ctx->pc = 0x4106C4u;
    SET_GPR_U32(ctx, 31, 0x4106CCu);
    ctx->pc = 0x4106C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4106C4u;
    // 0x4106c8: 0x8e060014  lw          $a2, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687430u, 0x4106C4u, 0x4106CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4106CCu;
label_4106cc:
    // 0x4106cc: 0xc104108  jal         func_410420
    ctx->pc = 0x4106CCu;
    SET_GPR_U32(ctx, 31, 0x4106D4u);
    ctx->pc = 0x4106D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4106CCu;
    // 0x4106d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x4106CCu, 0x4106D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4106D4u;
label_4106d4:
    // 0x4106d4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4106d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4106d8: 0x8f910918  lw          $s1, 0x918($gp)
    ctx->pc = 0x4106d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x4106dc: 0xc104102  jal         func_410408
    ctx->pc = 0x4106DCu;
    SET_GPR_U32(ctx, 31, 0x4106E4u);
    ctx->pc = 0x4106E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4106DCu;
    // 0x4106e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x4106DCu, 0x4106E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4106E4u;
label_4106e4:
    // 0x4106e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4106e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4106e8: 0x8f900918  lw          $s0, 0x918($gp)
    ctx->pc = 0x4106e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x4106ec: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x4106ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4106f0: 0xc104102  jal         func_410408
    ctx->pc = 0x4106F0u;
    SET_GPR_U32(ctx, 31, 0x4106F8u);
    ctx->pc = 0x4106F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4106F0u;
    // 0x4106f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x4106F0u, 0x4106F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4106F8u;
label_4106f8:
    // 0x4106f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4106f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4106fc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4106fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x410700: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x410700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x410704: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x410704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410708: 0xc1a1d0c  jal         func_687430
    ctx->pc = 0x410708u;
    SET_GPR_U32(ctx, 31, 0x410710u);
    ctx->pc = 0x41070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410708u;
    // 0x41070c: 0x8e060014  lw          $a2, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687430u, 0x410708u, 0x410710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410710u;
label_410710:
    // 0x410710: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x410710u;
    SET_GPR_U32(ctx, 31, 0x410718u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x410710u, 0x410718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410718u;
label_410718:
    // 0x410718: 0xc123e74  jal         func_48F9D0
    ctx->pc = 0x410718u;
    SET_GPR_U32(ctx, 31, 0x410720u);
    ctx->pc = 0x48F9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9D0u, 0x410718u, 0x410720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410720u;
label_410720:
    // 0x410720: 0xc1d3fb8  jal         func_74FEE0
    ctx->pc = 0x410720u;
    SET_GPR_U32(ctx, 31, 0x410728u);
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x410720u, 0x410728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410728u;
label_410728:
    // 0x410728: 0xc1d3f48  jal         func_74FD20
    ctx->pc = 0x410728u;
    SET_GPR_U32(ctx, 31, 0x410730u);
    ctx->pc = 0x74FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FD20u, 0x410728u, 0x410730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410730u;
label_410730:
    // 0x410730: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x410730u;
    SET_GPR_U32(ctx, 31, 0x410738u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x410730u, 0x410738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410738u;
label_410738:
    // 0x410738: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x410738u;
    SET_GPR_U32(ctx, 31, 0x410740u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x410738u, 0x410740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410740u;
label_410740:
    // 0x410740: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x410740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x410744: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x410744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410748: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410748u;
    SET_GPR_U32(ctx, 31, 0x410750u);
    ctx->pc = 0x41074Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410748u;
    // 0x41074c: 0x24a54590  addiu       $a1, $a1, 0x4590 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410748u, 0x410750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410750u;
label_410750:
    // 0x410750: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x410750u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x410754: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x410754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x410758: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x410758u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41075c: 0x24a545a8  addiu       $a1, $a1, 0x45A8
    ctx->pc = 0x41075cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17832));
    // 0x410760: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410760u;
    SET_GPR_U32(ctx, 31, 0x410768u);
    ctx->pc = 0x410764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410760u;
    // 0x410764: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410760u, 0x410768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410768u;
label_410768:
    // 0x410768: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x410768u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x41076c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41076cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x410770: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x410770u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x410774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x410774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410778: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410778u;
    SET_GPR_U32(ctx, 31, 0x410780u);
    ctx->pc = 0x41077Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410778u;
    // 0x41077c: 0x24a545e0  addiu       $a1, $a1, 0x45E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410778u, 0x410780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410780u;
label_410780:
    // 0x410780: 0xc104108  jal         func_410420
    ctx->pc = 0x410780u;
    SET_GPR_U32(ctx, 31, 0x410788u);
    ctx->pc = 0x410784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410780u;
    // 0x410784: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x410780u, 0x410788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410788u;
label_410788:
    // 0x410788: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x410788u;
    {
        const bool branch_taken_0x410788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x410788) {
            ctx->pc = 0x41078Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x410788u;
            // 0x41078c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41079Cu;
            goto label_41079c;
        }
    }
    ctx->pc = 0x410790u;
    // 0x410790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x410790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410794: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x410794u;
    {
        const bool branch_taken_0x410794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x410798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410794u;
        // 0x410798: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410794) {
            ctx->pc = 0x4107A0u;
            goto label_4107a0;
        }
    }
    ctx->pc = 0x41079Cu;
label_41079c:
    // 0x41079c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x41079cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4107a0:
    // 0x4107a0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x4107a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4107a4: 0x3c080720  lui         $t0, 0x720
    ctx->pc = 0x4107a4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1824 << 16));
    // 0x4107a8: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x4107a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x4107ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4107acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4107b0: 0x35080030  ori         $t0, $t0, 0x30
    ctx->pc = 0x4107b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)48);
    // 0x4107b4: 0xc19b628  jal         func_66D8A0
    ctx->pc = 0x4107B4u;
    SET_GPR_U32(ctx, 31, 0x4107BCu);
    ctx->pc = 0x4107B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4107B4u;
    // 0x4107b8: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D8A0u, 0x4107B4u, 0x4107BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4107BCu;
label_4107bc:
    // 0x4107bc: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x4107bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4107c0: 0x3c080720  lui         $t0, 0x720
    ctx->pc = 0x4107c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1824 << 16));
    // 0x4107c4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x4107c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4107c8: 0x35080030  ori         $t0, $t0, 0x30
    ctx->pc = 0x4107c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)48);
    // 0x4107cc: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x4107ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4107d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4107d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4107d4: 0xc19b628  jal         func_66D8A0
    ctx->pc = 0x4107D4u;
    SET_GPR_U32(ctx, 31, 0x4107DCu);
    ctx->pc = 0x4107D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4107D4u;
    // 0x4107d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D8A0u, 0x4107D4u, 0x4107DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4107DCu;
label_4107dc:
    // 0x4107dc: 0xc194600  jal         func_651800
    ctx->pc = 0x4107DCu;
    SET_GPR_U32(ctx, 31, 0x4107E4u);
    ctx->pc = 0x4107E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4107DCu;
    // 0x4107e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651800u, 0x4107DCu, 0x4107E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4107E4u;
label_4107e4:
    // 0x4107e4: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x4107e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x4107e8: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x4107e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x4107ec: 0x26104618  addiu       $s0, $s0, 0x4618
    ctx->pc = 0x4107ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17944));
    // 0x4107f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4107f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4107f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4107f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4107f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4107F8u;
    SET_GPR_U32(ctx, 31, 0x410800u);
    ctx->pc = 0x4107FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4107F8u;
    // 0x4107fc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4107F8u, 0x410800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410800u;
label_410800:
    // 0x410800: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x410800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x410804: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x410804u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410808: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x410808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41080c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x41080Cu;
    SET_GPR_U32(ctx, 31, 0x410814u);
    ctx->pc = 0x410810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41080Cu;
    // 0x410810: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x41080Cu, 0x410814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410814u;
label_410814:
    // 0x410814: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x410814u;
    SET_GPR_U32(ctx, 31, 0x41081Cu);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x410814u, 0x41081Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41081Cu;
label_41081c:
    // 0x41081c: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x41081cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x410820: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x410820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
    // 0x410824: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x410824u;
    SET_GPR_U32(ctx, 31, 0x41082Cu);
    ctx->pc = 0x410828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410824u;
    // 0x410828: 0x34844147  ori         $a0, $a0, 0x4147 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16711);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x410824u, 0x41082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41082Cu;
label_41082c:
    // 0x41082c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x41082cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x410830: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x410830u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
    // 0x410834: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x410834u;
    SET_GPR_U32(ctx, 31, 0x41083Cu);
    ctx->pc = 0x410838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410834u;
    // 0x410838: 0x34844847  ori         $a0, $a0, 0x4847 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18503);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x410834u, 0x41083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41083Cu;
label_41083c:
    // 0x41083c: 0xc126824  jal         func_49A090
    ctx->pc = 0x41083Cu;
    SET_GPR_U32(ctx, 31, 0x410844u);
    ctx->pc = 0x49A090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A090u, 0x41083Cu, 0x410844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410844u;
label_410844:
    // 0x410844: 0xc1a2092  jal         func_688248
    ctx->pc = 0x410844u;
    SET_GPR_U32(ctx, 31, 0x41084Cu);
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x410844u, 0x41084Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41084Cu;
label_41084c:
    // 0x41084c: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x41084Cu;
    SET_GPR_U32(ctx, 31, 0x410854u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x41084Cu, 0x410854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410854u;
label_410854:
    // 0x410854: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x410854u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x410858: 0xc193888  jal         func_64E220
    ctx->pc = 0x410858u;
    SET_GPR_U32(ctx, 31, 0x410860u);
    ctx->pc = 0x41085Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410858u;
    // 0x41085c: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E220u, 0x410858u, 0x410860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410860u;
label_410860:
    // 0x410860: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x410860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x410864: 0xc193888  jal         func_64E220
    ctx->pc = 0x410864u;
    SET_GPR_U32(ctx, 31, 0x41086Cu);
    ctx->pc = 0x410868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410864u;
    // 0x410868: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E220u, 0x410864u, 0x41086Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41086Cu;
label_41086c:
    // 0x41086c: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x41086Cu;
    SET_GPR_U32(ctx, 31, 0x410874u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x41086Cu, 0x410874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410874u;
label_410874:
    // 0x410874: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x410874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x410878: 0xc1938a0  jal         func_64E280
    ctx->pc = 0x410878u;
    SET_GPR_U32(ctx, 31, 0x410880u);
    ctx->pc = 0x41087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410878u;
    // 0x41087c: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E280u, 0x410878u, 0x410880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410880u;
label_410880:
    // 0x410880: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x410880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x410884: 0xc1938a0  jal         func_64E280
    ctx->pc = 0x410884u;
    SET_GPR_U32(ctx, 31, 0x41088Cu);
    ctx->pc = 0x410888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410884u;
    // 0x410888: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E280u, 0x410884u, 0x41088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41088Cu;
label_41088c:
    // 0x41088c: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x41088Cu;
    SET_GPR_U32(ctx, 31, 0x410894u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x41088Cu, 0x410894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410894u;
label_410894:
    // 0x410894: 0xc1c8b4a  jal         func_722D28
    ctx->pc = 0x410894u;
    SET_GPR_U32(ctx, 31, 0x41089Cu);
    ctx->pc = 0x722D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722D28u, 0x410894u, 0x41089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41089Cu;
label_41089c:
    // 0x41089c: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x41089Cu;
    SET_GPR_U32(ctx, 31, 0x4108A4u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x41089Cu, 0x4108A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4108A4u;
label_4108a4:
    // 0x4108a4: 0xc1ddb36  jal         func_776CD8
    ctx->pc = 0x4108A4u;
    SET_GPR_U32(ctx, 31, 0x4108ACu);
    ctx->pc = 0x776CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776CD8u, 0x4108A4u, 0x4108ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4108ACu;
label_4108ac:
    // 0x4108ac: 0xc104096  jal         func_410258
    ctx->pc = 0x4108ACu;
    SET_GPR_U32(ctx, 31, 0x4108B4u);
    ctx->pc = 0x410258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410258u, 0x4108ACu, 0x4108B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4108B4u;
label_4108b4:
    // 0x4108b4: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x4108B4u;
    SET_GPR_U32(ctx, 31, 0x4108BCu);
    ctx->pc = 0x4108B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4108B4u;
    // 0x4108b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x4108B4u, 0x4108BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4108BCu;
label_4108bc:
    // 0x4108bc: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x4108bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4108c0: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x4108C0u;
    SET_GPR_U32(ctx, 31, 0x4108C8u);
    ctx->pc = 0x4108C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4108C0u;
    // 0x4108c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x4108C0u, 0x4108C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4108C8u;
label_4108c8:
    // 0x4108c8: 0xc175710  jal         func_5D5C40
    ctx->pc = 0x4108C8u;
    SET_GPR_U32(ctx, 31, 0x4108D0u);
    ctx->pc = 0x4108CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4108C8u;
    // 0x4108cc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5C40u, 0x4108C8u, 0x4108D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4108D0u;
label_4108d0:
    // 0x4108d0: 0xc104108  jal         func_410420
    ctx->pc = 0x4108D0u;
    SET_GPR_U32(ctx, 31, 0x4108D8u);
    ctx->pc = 0x4108D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4108D0u;
    // 0x4108d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x4108D0u, 0x4108D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4108D8u;
label_4108d8:
    // 0x4108d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4108d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4108dc: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4108DCu;
    {
        const bool branch_taken_0x4108dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4108dc) {
            ctx->pc = 0x410900u;
            goto label_410900;
        }
    }
    ctx->pc = 0x4108E4u;
    // 0x4108e4: 0xc104102  jal         func_410408
    ctx->pc = 0x4108E4u;
    SET_GPR_U32(ctx, 31, 0x4108ECu);
    ctx->pc = 0x4108E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4108E4u;
    // 0x4108e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x4108E4u, 0x4108ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4108ECu;
label_4108ec:
    // 0x4108ec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4108ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4108f0: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4108F0u;
    {
        const bool branch_taken_0x4108f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4108F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4108F0u;
        // 0x4108f4: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4108f0) {
            ctx->pc = 0x410918u;
            goto label_410918;
        }
    }
    ctx->pc = 0x4108F8u;
    // 0x4108f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4108F8u;
    {
        const bool branch_taken_0x4108f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4108FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4108F8u;
        // 0x4108fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4108f8) {
            ctx->pc = 0x41091Cu;
            goto label_41091c;
        }
    }
    ctx->pc = 0x410900u;
label_410900:
    // 0x410900: 0xc104102  jal         func_410408
    ctx->pc = 0x410900u;
    SET_GPR_U32(ctx, 31, 0x410908u);
    ctx->pc = 0x410904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410900u;
    // 0x410904: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x410900u, 0x410908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410908u;
label_410908:
    // 0x410908: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x410908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x41090c: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x41090Cu;
    {
        const bool branch_taken_0x41090c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x410910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41090Cu;
        // 0x410910: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41090c) {
            ctx->pc = 0x410918u;
            goto label_410918;
        }
    }
    ctx->pc = 0x410914u;
    // 0x410914: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x410914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_410918:
    // 0x410918: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x410918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_41091c:
    // 0x41091c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41091cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x410920: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x410920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410924: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410924u;
    SET_GPR_U32(ctx, 31, 0x41092Cu);
    ctx->pc = 0x410928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410924u;
    // 0x410928: 0x24a54650  addiu       $a1, $a1, 0x4650 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410924u, 0x41092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41092Cu;
label_41092c:
    // 0x41092c: 0xc175dea  jal         func_5D77A8
    ctx->pc = 0x41092Cu;
    SET_GPR_U32(ctx, 31, 0x410934u);
    ctx->pc = 0x5D77A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D77A8u, 0x41092Cu, 0x410934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410934u;
label_410934:
    // 0x410934: 0xc104380  jal         func_410E00
    ctx->pc = 0x410934u;
    SET_GPR_U32(ctx, 31, 0x41093Cu);
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x410934u, 0x41093Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41093Cu;
label_41093c:
    // 0x41093c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x41093Cu;
    {
        const bool branch_taken_0x41093c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x410940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41093Cu;
        // 0x410940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41093c) {
            ctx->pc = 0x410970u;
            goto label_410970;
        }
    }
    ctx->pc = 0x410944u;
    // 0x410944: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x410944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410948: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x410948u;
    SET_GPR_U32(ctx, 31, 0x410950u);
    ctx->pc = 0x41094Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410948u;
    // 0x41094c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x410948u, 0x410950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410950u;
label_410950:
    // 0x410950: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x410950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x410954: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x410954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410958: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x410958u;
    SET_GPR_U32(ctx, 31, 0x410960u);
    ctx->pc = 0x41095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410958u;
    // 0x41095c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x410958u, 0x410960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410960u;
label_410960:
    // 0x410960: 0xc1935fc  jal         func_64D7F0
    ctx->pc = 0x410960u;
    SET_GPR_U32(ctx, 31, 0x410968u);
    ctx->pc = 0x410964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410960u;
    // 0x410964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D7F0u, 0x410960u, 0x410968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410968u;
label_410968:
    // 0x410968: 0xc19361c  jal         func_64D870
    ctx->pc = 0x410968u;
    SET_GPR_U32(ctx, 31, 0x410970u);
    ctx->pc = 0x41096Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410968u;
    // 0x41096c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D870u, 0x410968u, 0x410970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410970u;
label_410970:
    // 0x410970: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x410970u;
    SET_GPR_U32(ctx, 31, 0x410978u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x410970u, 0x410978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410978u;
label_410978:
    // 0x410978: 0xc1906f8  jal         func_641BE0
    ctx->pc = 0x410978u;
    SET_GPR_U32(ctx, 31, 0x410980u);
    ctx->pc = 0x641BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641BE0u, 0x410978u, 0x410980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410980u;
label_410980:
    // 0x410980: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x410980u;
    SET_GPR_U32(ctx, 31, 0x410988u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x410980u, 0x410988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410988u;
label_410988:
    // 0x410988: 0xc18645a  jal         func_619168
    ctx->pc = 0x410988u;
    SET_GPR_U32(ctx, 31, 0x410990u);
    ctx->pc = 0x619168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619168u, 0x410988u, 0x410990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410990u;
label_410990:
    // 0x410990: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x410990u;
    SET_GPR_U32(ctx, 31, 0x410998u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x410990u, 0x410998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410998u;
label_410998:
    // 0x410998: 0xc104108  jal         func_410420
    ctx->pc = 0x410998u;
    SET_GPR_U32(ctx, 31, 0x4109A0u);
    ctx->pc = 0x41099Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410998u;
    // 0x41099c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x410998u, 0x4109A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4109A0u;
label_4109a0:
    // 0x4109a0: 0xc103d98  jal         func_40F660
    ctx->pc = 0x4109A0u;
    SET_GPR_U32(ctx, 31, 0x4109A8u);
    ctx->pc = 0x4109A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4109A0u;
    // 0x4109a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F660u, 0x4109A0u, 0x4109A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4109A8u;
label_4109a8:
    // 0x4109a8: 0xc104108  jal         func_410420
    ctx->pc = 0x4109A8u;
    SET_GPR_U32(ctx, 31, 0x4109B0u);
    ctx->pc = 0x4109ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4109A8u;
    // 0x4109ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x4109A8u, 0x4109B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4109B0u;
label_4109b0:
    // 0x4109b0: 0xc103d98  jal         func_40F660
    ctx->pc = 0x4109B0u;
    SET_GPR_U32(ctx, 31, 0x4109B8u);
    ctx->pc = 0x4109B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4109B0u;
    // 0x4109b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F660u, 0x4109B0u, 0x4109B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4109B8u;
label_4109b8:
    // 0x4109b8: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x4109B8u;
    SET_GPR_U32(ctx, 31, 0x4109C0u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x4109B8u, 0x4109C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4109C0u;
label_4109c0:
    // 0x4109c0: 0xc16ced0  jal         func_5B3B40
    ctx->pc = 0x4109C0u;
    SET_GPR_U32(ctx, 31, 0x4109C8u);
    ctx->pc = 0x4109C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4109C0u;
    // 0x4109c4: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3B40u, 0x4109C0u, 0x4109C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4109C8u;
label_4109c8:
    // 0x4109c8: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x4109C8u;
    SET_GPR_U32(ctx, 31, 0x4109D0u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x4109C8u, 0x4109D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4109D0u;
label_4109d0:
    // 0x4109d0: 0x8f900918  lw          $s0, 0x918($gp)
    ctx->pc = 0x4109d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x4109d4: 0xc104102  jal         func_410408
    ctx->pc = 0x4109D4u;
    SET_GPR_U32(ctx, 31, 0x4109DCu);
    ctx->pc = 0x4109D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4109D4u;
    // 0x4109d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x4109D4u, 0x4109DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4109DCu;
label_4109dc:
    // 0x4109dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4109dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4109e0: 0x8f910918  lw          $s1, 0x918($gp)
    ctx->pc = 0x4109e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x4109e4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4109e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4109e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4109e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4109ec: 0xc104102  jal         func_410408
    ctx->pc = 0x4109ECu;
    SET_GPR_U32(ctx, 31, 0x4109F4u);
    ctx->pc = 0x4109F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4109ECu;
    // 0x4109f0: 0x8e140000  lw          $s4, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x4109ECu, 0x4109F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4109F4u;
label_4109f4:
    // 0x4109f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4109f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4109f8: 0x8f920918  lw          $s2, 0x918($gp)
    ctx->pc = 0x4109f8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x4109fc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x4109fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x410a00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x410a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x410a04: 0xc104102  jal         func_410408
    ctx->pc = 0x410A04u;
    SET_GPR_U32(ctx, 31, 0x410A0Cu);
    ctx->pc = 0x410A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410A04u;
    // 0x410a08: 0x8e330014  lw          $s3, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x410A04u, 0x410A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410A0Cu;
label_410a0c:
    // 0x410a0c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x410a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x410a10: 0x8f900918  lw          $s0, 0x918($gp)
    ctx->pc = 0x410a10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x410a14: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x410a14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x410a18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x410a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x410a1c: 0xc104102  jal         func_410408
    ctx->pc = 0x410A1Cu;
    SET_GPR_U32(ctx, 31, 0x410A24u);
    ctx->pc = 0x410A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410A1Cu;
    // 0x410a20: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x410A1Cu, 0x410A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410A24u;
label_410a24:
    // 0x410a24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x410a24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x410a28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x410a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410a2c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x410a2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x410a30: 0xc104108  jal         func_410420
    ctx->pc = 0x410A30u;
    SET_GPR_U32(ctx, 31, 0x410A38u);
    ctx->pc = 0x410A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410A30u;
    // 0x410a34: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x410A30u, 0x410A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410A38u;
label_410a38:
    // 0x410a38: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x410A38u;
    {
        const bool branch_taken_0x410a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x410A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410A38u;
        // 0x410a3c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410a38) {
            ctx->pc = 0x410A54u;
            goto label_410a54;
        }
    }
    ctx->pc = 0x410A40u;
    // 0x410a40: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x410a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410a44: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x410a44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410a48: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x410a48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410a4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x410A4Cu;
    {
        const bool branch_taken_0x410a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x410A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410A4Cu;
        // 0x410a50: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410a4c) {
            ctx->pc = 0x410A60u;
            goto label_410a60;
        }
    }
    ctx->pc = 0x410A54u;
label_410a54:
    // 0x410a54: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x410a54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410a58: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x410a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410a5c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x410a5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_410a60:
    // 0x410a60: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x410a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x410a64: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x410a64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x410a68: 0xc16a31c  jal         func_5A8C70
    ctx->pc = 0x410A68u;
    SET_GPR_U32(ctx, 31, 0x410A70u);
    ctx->pc = 0x410A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410A68u;
    // 0x410a6c: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8C70u, 0x410A68u, 0x410A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410A70u;
label_410a70:
    // 0x410a70: 0xc1a55a0  jal         func_695680
    ctx->pc = 0x410A70u;
    SET_GPR_U32(ctx, 31, 0x410A78u);
    ctx->pc = 0x695680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695680u, 0x410A70u, 0x410A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410A78u;
label_410a78:
    // 0x410a78: 0xc175e62  jal         func_5D7988
    ctx->pc = 0x410A78u;
    SET_GPR_U32(ctx, 31, 0x410A80u);
    ctx->pc = 0x5D7988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7988u, 0x410A78u, 0x410A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410A80u;
label_410a80:
    // 0x410a80: 0xc11e6fe  jal         func_479BF8
    ctx->pc = 0x410A80u;
    SET_GPR_U32(ctx, 31, 0x410A88u);
    ctx->pc = 0x410A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410A80u;
    // 0x410a84: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479BF8u, 0x410A80u, 0x410A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410A88u;
label_410a88:
    // 0x410a88: 0xc126824  jal         func_49A090
    ctx->pc = 0x410A88u;
    SET_GPR_U32(ctx, 31, 0x410A90u);
    ctx->pc = 0x49A090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A090u, 0x410A88u, 0x410A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410A90u;
label_410a90:
    // 0x410a90: 0xc126888  jal         func_49A220
    ctx->pc = 0x410A90u;
    SET_GPR_U32(ctx, 31, 0x410A98u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x410A90u, 0x410A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410A98u;
label_410a98:
    // 0x410a98: 0xc12688a  jal         func_49A228
    ctx->pc = 0x410A98u;
    SET_GPR_U32(ctx, 31, 0x410AA0u);
    ctx->pc = 0x410A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410A98u;
    // 0x410a9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x410A98u, 0x410AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410AA0u;
label_410aa0:
    // 0x410aa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x410aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410aa4: 0xc1b9b94  jal         func_6E6E50
    ctx->pc = 0x410AA4u;
    SET_GPR_U32(ctx, 31, 0x410AACu);
    ctx->pc = 0x410AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410AA4u;
    // 0x410aa8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6E50u, 0x410AA4u, 0x410AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410AACu;
label_410aac:
    // 0x410aac: 0xc1a005e  jal         func_680178
    ctx->pc = 0x410AACu;
    SET_GPR_U32(ctx, 31, 0x410AB4u);
    ctx->pc = 0x680178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680178u, 0x410AACu, 0x410AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410AB4u;
label_410ab4:
    // 0x410ab4: 0xc1a003a  jal         func_6800E8
    ctx->pc = 0x410AB4u;
    SET_GPR_U32(ctx, 31, 0x410ABCu);
    ctx->pc = 0x6800E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6800E8u, 0x410AB4u, 0x410ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410ABCu;
label_410abc:
    // 0x410abc: 0xc10432e  jal         func_410CB8
    ctx->pc = 0x410ABCu;
    SET_GPR_U32(ctx, 31, 0x410AC4u);
    ctx->pc = 0x410AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410ABCu;
    // 0x410ac0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410CB8u, 0x410ABCu, 0x410AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410AC4u;
label_410ac4:
    // 0x410ac4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x410ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x410ac8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x410ac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x410acc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x410accu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x410ad0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x410ad0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x410ad4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x410ad4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x410ad8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x410ad8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x410adc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x410adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x410ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x410AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410AE0u;
        // 0x410ae4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x410AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410AE8u;
}
