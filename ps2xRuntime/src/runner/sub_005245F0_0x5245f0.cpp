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

// Function: sub_005245F0
// Address: 0x5245f0 - 0x524720
void sub_005245F0_0x5245f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005245F0_0x5245f0");
#endif

    switch (ctx->pc) {
        case 0x524628u: goto label_524628;
        case 0x524640u: goto label_524640;
        case 0x524688u: goto label_524688;
        case 0x5246b0u: goto label_5246b0;
        case 0x5246c4u: goto label_5246c4;
        default: break;
    }

    ctx->pc = 0x5245f0u;

    // 0x5245f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5245f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5245f4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5245f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5245f8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5245f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5245fc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5245fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x524600: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x524600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x524604: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x524604u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524608: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x524608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x52460c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x52460cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x524610: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x524610u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524614: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x524614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x524618: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x524618u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52461c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52461cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x524620: 0xc1493ca  jal         func_524F28
    ctx->pc = 0x524620u;
    SET_GPR_U32(ctx, 31, 0x524628u);
    ctx->pc = 0x524624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524620u;
    // 0x524624: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F28u, 0x524620u, 0x524628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524628u;
label_524628:
    // 0x524628: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x524628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52462c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x52462cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x524630: 0x94c30002  lhu         $v1, 0x2($a2)
    ctx->pc = 0x524630u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x524634: 0x2442b368  addiu       $v0, $v0, -0x4C98
    ctx->pc = 0x524634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947688));
    // 0x524638: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x524638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x52463c: 0x2473004a  addiu       $s3, $v1, 0x4A
    ctx->pc = 0x52463cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 74));
label_524640:
    // 0x524640: 0x8c82fffc  lw          $v0, -0x4($a0)
    ctx->pc = 0x524640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
    // 0x524644: 0x54530008  bnel        $v0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x524644u;
    {
        const bool branch_taken_0x524644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x524644) {
            ctx->pc = 0x524648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524644u;
            // 0x524648: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x524668u;
            goto label_524668;
        }
    }
    ctx->pc = 0x52464Cu;
    // 0x52464c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x52464cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x524650: 0x26230003  addiu       $v1, $s1, 0x3
    ctx->pc = 0x524650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x524654: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x524654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524658: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x524658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x52465c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x52465cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x524660: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x524660u;
    {
        const bool branch_taken_0x524660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x524664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524660u;
        // 0x524664: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524660) {
            ctx->pc = 0x524674u;
            goto label_524674;
        }
    }
    ctx->pc = 0x524668u;
label_524668:
    // 0x524668: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x524668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x52466c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x52466Cu;
    {
        const bool branch_taken_0x52466c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x524670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52466Cu;
        // 0x524670: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52466c) {
            ctx->pc = 0x524640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_524640;
        }
    }
    ctx->pc = 0x524674u;
label_524674:
    // 0x524674: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x524674u;
    {
        const bool branch_taken_0x524674 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x524678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524674u;
        // 0x524678: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524674) {
            ctx->pc = 0x5246E8u;
            goto label_5246e8;
        }
    }
    ctx->pc = 0x52467Cu;
    // 0x52467c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x52467cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524680: 0x2442b368  addiu       $v0, $v0, -0x4C98
    ctx->pc = 0x524680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947688));
    // 0x524684: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x524684u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_524688:
    // 0x524688: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x524688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x52468c: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x52468Cu;
    {
        const bool branch_taken_0x52468c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x52468c) {
            ctx->pc = 0x524690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52468Cu;
            // 0x524690: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5246DCu;
            goto label_5246dc;
        }
    }
    ctx->pc = 0x524694u;
    // 0x524694: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x524694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x524698: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x524698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x52469c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x52469Cu;
    {
        const bool branch_taken_0x52469c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5246A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52469Cu;
        // 0x5246a0: 0x26300003  addiu       $s0, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52469c) {
            ctx->pc = 0x5246B8u;
            goto label_5246b8;
        }
    }
    ctx->pc = 0x5246A4u;
    // 0x5246a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5246a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5246a8: 0xc1e9c06  jal         func_7A7018
    ctx->pc = 0x5246A8u;
    SET_GPR_U32(ctx, 31, 0x5246B0u);
    ctx->pc = 0x5246ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5246A8u;
    // 0x5246ac: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7018u, 0x5246A8u, 0x5246B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5246B0u;
label_5246b0:
    // 0x5246b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5246B0u;
    {
        const bool branch_taken_0x5246b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5246B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5246B0u;
        // 0x5246b4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5246b0) {
            ctx->pc = 0x5246C8u;
            goto label_5246c8;
        }
    }
    ctx->pc = 0x5246B8u;
label_5246b8:
    // 0x5246b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5246b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5246bc: 0xc1e9c6c  jal         func_7A71B0
    ctx->pc = 0x5246BCu;
    SET_GPR_U32(ctx, 31, 0x5246C4u);
    ctx->pc = 0x5246C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5246BCu;
    // 0x5246c0: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A71B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A71B0u, 0x5246BCu, 0x5246C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5246C4u;
label_5246c4:
    // 0x5246c4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x5246c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_5246c8:
    // 0x5246c8: 0xae53fffc  sw          $s3, -0x4($s2)
    ctx->pc = 0x5246c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294967292), GPR_U32(ctx, 19));
    // 0x5246cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5246ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5246d0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x5246d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x5246d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5246D4u;
    {
        const bool branch_taken_0x5246d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5246D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5246D4u;
        // 0x5246d8: 0xae900004  sw          $s0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5246d4) {
            ctx->pc = 0x5246E8u;
            goto label_5246e8;
        }
    }
    ctx->pc = 0x5246DCu;
label_5246dc:
    // 0x5246dc: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x5246dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5246e0: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x5246E0u;
    {
        const bool branch_taken_0x5246e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5246E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5246E0u;
        // 0x5246e4: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5246e0) {
            ctx->pc = 0x524688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_524688;
        }
    }
    ctx->pc = 0x5246E8u;
label_5246e8:
    // 0x5246e8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x5246e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x5246ec: 0x54510001  bnel        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5246ECu;
    {
        const bool branch_taken_0x5246ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x5246ec) {
            ctx->pc = 0x5246F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5246ECu;
            // 0x5246f0: 0xaeb10000  sw          $s1, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5246F4u;
            goto label_5246f4;
        }
    }
    ctx->pc = 0x5246F4u;
label_5246f4:
    // 0x5246f4: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x5246f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5246f8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5246f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5246fc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5246fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x524700: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x524700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x524704: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x524704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x524708: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x524708u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52470c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x52470cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x524710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x524710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x524714: 0x3e00008  jr          $ra
    ctx->pc = 0x524714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x524718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524714u;
        // 0x524718: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52471Cu;
    // 0x52471c: 0x0  nop
    ctx->pc = 0x52471cu;
    // NOP
}
