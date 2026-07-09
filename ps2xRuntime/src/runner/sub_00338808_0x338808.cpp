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

// Function: sub_00338808
// Address: 0x338808 - 0x3389b0
void sub_00338808_0x338808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00338808_0x338808");
#endif

    switch (ctx->pc) {
        case 0x338808u: goto label_338808;
        case 0x33880cu: goto label_33880c;
        case 0x338810u: goto label_338810;
        case 0x338814u: goto label_338814;
        case 0x338818u: goto label_338818;
        case 0x33881cu: goto label_33881c;
        case 0x338820u: goto label_338820;
        case 0x338824u: goto label_338824;
        case 0x338828u: goto label_338828;
        case 0x33882cu: goto label_33882c;
        case 0x338830u: goto label_338830;
        case 0x338834u: goto label_338834;
        case 0x338838u: goto label_338838;
        case 0x33883cu: goto label_33883c;
        case 0x338840u: goto label_338840;
        case 0x338844u: goto label_338844;
        case 0x338848u: goto label_338848;
        case 0x33884cu: goto label_33884c;
        case 0x338850u: goto label_338850;
        case 0x338854u: goto label_338854;
        case 0x338858u: goto label_338858;
        case 0x33885cu: goto label_33885c;
        case 0x338860u: goto label_338860;
        case 0x338864u: goto label_338864;
        case 0x338868u: goto label_338868;
        case 0x33886cu: goto label_33886c;
        case 0x338870u: goto label_338870;
        case 0x338874u: goto label_338874;
        case 0x338878u: goto label_338878;
        case 0x33887cu: goto label_33887c;
        case 0x338880u: goto label_338880;
        case 0x338884u: goto label_338884;
        case 0x338888u: goto label_338888;
        case 0x33888cu: goto label_33888c;
        case 0x338890u: goto label_338890;
        case 0x338894u: goto label_338894;
        case 0x338898u: goto label_338898;
        case 0x33889cu: goto label_33889c;
        case 0x3388a0u: goto label_3388a0;
        case 0x3388a4u: goto label_3388a4;
        case 0x3388a8u: goto label_3388a8;
        case 0x3388acu: goto label_3388ac;
        case 0x3388b0u: goto label_3388b0;
        case 0x3388b4u: goto label_3388b4;
        case 0x3388b8u: goto label_3388b8;
        case 0x3388bcu: goto label_3388bc;
        case 0x3388c0u: goto label_3388c0;
        case 0x3388c4u: goto label_3388c4;
        case 0x3388c8u: goto label_3388c8;
        case 0x3388ccu: goto label_3388cc;
        case 0x3388d0u: goto label_3388d0;
        case 0x3388d4u: goto label_3388d4;
        case 0x3388d8u: goto label_3388d8;
        case 0x3388dcu: goto label_3388dc;
        case 0x3388e0u: goto label_3388e0;
        case 0x3388e4u: goto label_3388e4;
        case 0x3388e8u: goto label_3388e8;
        case 0x3388ecu: goto label_3388ec;
        case 0x3388f0u: goto label_3388f0;
        case 0x3388f4u: goto label_3388f4;
        case 0x3388f8u: goto label_3388f8;
        case 0x3388fcu: goto label_3388fc;
        case 0x338900u: goto label_338900;
        case 0x338904u: goto label_338904;
        case 0x338908u: goto label_338908;
        case 0x33890cu: goto label_33890c;
        case 0x338910u: goto label_338910;
        case 0x338914u: goto label_338914;
        case 0x338918u: goto label_338918;
        case 0x33891cu: goto label_33891c;
        case 0x338920u: goto label_338920;
        case 0x338924u: goto label_338924;
        case 0x338928u: goto label_338928;
        case 0x33892cu: goto label_33892c;
        case 0x338930u: goto label_338930;
        case 0x338934u: goto label_338934;
        case 0x338938u: goto label_338938;
        case 0x33893cu: goto label_33893c;
        case 0x338940u: goto label_338940;
        case 0x338944u: goto label_338944;
        case 0x338948u: goto label_338948;
        case 0x33894cu: goto label_33894c;
        case 0x338950u: goto label_338950;
        case 0x338954u: goto label_338954;
        case 0x338958u: goto label_338958;
        case 0x33895cu: goto label_33895c;
        case 0x338960u: goto label_338960;
        case 0x338964u: goto label_338964;
        case 0x338968u: goto label_338968;
        case 0x33896cu: goto label_33896c;
        case 0x338970u: goto label_338970;
        case 0x338974u: goto label_338974;
        case 0x338978u: goto label_338978;
        case 0x33897cu: goto label_33897c;
        case 0x338980u: goto label_338980;
        case 0x338984u: goto label_338984;
        case 0x338988u: goto label_338988;
        case 0x33898cu: goto label_33898c;
        case 0x338990u: goto label_338990;
        case 0x338994u: goto label_338994;
        case 0x338998u: goto label_338998;
        case 0x33899cu: goto label_33899c;
        case 0x3389a0u: goto label_3389a0;
        case 0x3389a4u: goto label_3389a4;
        case 0x3389a8u: goto label_3389a8;
        case 0x3389acu: goto label_3389ac;
        default: break;
    }

    ctx->pc = 0x338808u;

label_338808:
    // 0x338808: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x338808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_33880c:
    // 0x33880c: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x33880cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_338810:
    // 0x338810: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x338810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_338814:
    // 0x338814: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x338814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_338818:
    // 0x338818: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x338818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33881c:
    // 0x33881c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x33881cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_338820:
    // 0x338820: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x338820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_338824:
    // 0x338824: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x338824u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_338828:
    // 0x338828: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x338828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33882c:
    // 0x33882c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33882cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_338830:
    // 0x338830: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x338830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_338834:
    // 0x338834: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x338834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_338838:
    // 0x338838: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x338838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_33883c:
    // 0x33883c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x33883cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_338840:
    // 0x338840: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x338840u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_338844:
    // 0x338844: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x338844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_338848:
    // 0x338848: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x338848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_33884c:
    // 0x33884c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x33884cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_338850:
    // 0x338850: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x338850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_338854:
    // 0x338854: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x338854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_338858:
    // 0x338858: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x338858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_33885c:
    // 0x33885c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x33885cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_338860:
    // 0x338860: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x338860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
label_338864:
    // 0x338864: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x338864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_338868:
    // 0x338868: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x338868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
label_33886c:
    // 0x33886c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x33886cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_338870:
    // 0x338870: 0xc1eb53a  jal         func_7AD4E8
label_338874:
    if (ctx->pc == 0x338874u) {
        ctx->pc = 0x338874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338870u;
        // 0x338874: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338878u;
        goto label_338878;
    }
    ctx->pc = 0x338870u;
    SET_GPR_U32(ctx, 31, 0x338878u);
    ctx->pc = 0x338874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338870u;
    // 0x338874: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x338870u, 0x338878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338878u;
label_338878:
    // 0x338878: 0x8e660010  lw          $a2, 0x10($s3)
    ctx->pc = 0x338878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_33887c:
    // 0x33887c: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x33887cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_338880:
    // 0x338880: 0x8e670014  lw          $a3, 0x14($s3)
    ctx->pc = 0x338880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_338884:
    // 0x338884: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x338884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_338888:
    // 0x338888: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x338888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_33888c:
    // 0x33888c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x33888cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_338890:
    // 0x338890: 0x8e680018  lw          $t0, 0x18($s3)
    ctx->pc = 0x338890u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_338894:
    // 0x338894: 0x8e69001c  lw          $t1, 0x1C($s3)
    ctx->pc = 0x338894u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_338898:
    // 0x338898: 0x8e6a0020  lw          $t2, 0x20($s3)
    ctx->pc = 0x338898u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_33889c:
    // 0x33889c: 0x8e6b0024  lw          $t3, 0x24($s3)
    ctx->pc = 0x33889cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_3388a0:
    // 0x3388a0: 0x8e6c0028  lw          $t4, 0x28($s3)
    ctx->pc = 0x3388a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_3388a4:
    // 0x3388a4: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x3388a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3388a8:
    // 0x3388a8: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x3388a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
label_3388ac:
    // 0x3388ac: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x3388acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
label_3388b0:
    // 0x3388b0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x3388b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_3388b4:
    // 0x3388b4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3388b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_3388b8:
    // 0x3388b8: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x3388b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
label_3388bc:
    // 0x3388bc: 0xafa8001c  sw          $t0, 0x1C($sp)
    ctx->pc = 0x3388bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 8));
label_3388c0:
    // 0x3388c0: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x3388c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
label_3388c4:
    // 0x3388c4: 0xafaa0024  sw          $t2, 0x24($sp)
    ctx->pc = 0x3388c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 10));
label_3388c8:
    // 0x3388c8: 0xafab0028  sw          $t3, 0x28($sp)
    ctx->pc = 0x3388c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 11));
label_3388cc:
    // 0x3388cc: 0xafac002c  sw          $t4, 0x2C($sp)
    ctx->pc = 0x3388ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 12));
label_3388d0:
    // 0x3388d0: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x3388d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_3388d4:
    // 0x3388d4: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x3388d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_3388d8:
    // 0x3388d8: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x3388d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3388dc:
    // 0x3388dc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3388dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3388e0:
    // 0x3388e0: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x3388e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_3388e4:
    // 0x3388e4: 0x8c6200d4  lw          $v0, 0xD4($v1)
    ctx->pc = 0x3388e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_3388e8:
    // 0x3388e8: 0x40f809  jalr        $v0
label_3388ec:
    if (ctx->pc == 0x3388ECu) {
        ctx->pc = 0x3388ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3388E8u;
        // 0x3388ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3388F0u;
        goto label_3388f0;
    }
    ctx->pc = 0x3388E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3388F0u);
        ctx->pc = 0x3388ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3388E8u;
        // 0x3388ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3388E8u, 0x3388F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3388F0u;
label_3388f0:
    // 0x3388f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3388f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3388f4:
    // 0x3388f4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3388f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3388f8:
    // 0x3388f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3388f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3388fc:
    // 0x3388fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3388fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_338900:
    // 0x338900: 0x60f809  jalr        $v1
label_338904:
    if (ctx->pc == 0x338904u) {
        ctx->pc = 0x338904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338900u;
        // 0x338904: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338908u;
        goto label_338908;
    }
    ctx->pc = 0x338900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x338908u);
        ctx->pc = 0x338904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338900u;
        // 0x338904: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338900u, 0x338908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x338908u;
label_338908:
    // 0x338908: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x338908u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_33890c:
    // 0x33890c: 0x26050074  addiu       $a1, $s0, 0x74
    ctx->pc = 0x33890cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
label_338910:
    // 0x338910: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x338910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_338914:
    // 0x338914: 0x84e40018  lh          $a0, 0x18($a3)
    ctx->pc = 0x338914u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 24)));
label_338918:
    // 0x338918: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x338918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_33891c:
    // 0x33891c: 0x40f809  jalr        $v0
label_338920:
    if (ctx->pc == 0x338920u) {
        ctx->pc = 0x338920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33891Cu;
        // 0x338920: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338924u;
        goto label_338924;
    }
    ctx->pc = 0x33891Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x338924u);
        ctx->pc = 0x338920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33891Cu;
        // 0x338920: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33891Cu, 0x338924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x338924u;
label_338924:
    // 0x338924: 0x5620000d  bnel        $s1, $zero, . + 4 + (0xD << 2)
label_338928:
    if (ctx->pc == 0x338928u) {
        ctx->pc = 0x338928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338924u;
        // 0x338928: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33892Cu;
        goto label_33892c;
    }
    ctx->pc = 0x338924u;
    {
        const bool branch_taken_0x338924 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x338924) {
            ctx->pc = 0x338928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338924u;
            // 0x338928: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33895Cu;
            goto label_33895c;
        }
    }
    ctx->pc = 0x33892Cu;
label_33892c:
    // 0x33892c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x33892cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_338930:
    // 0x338930: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x338930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_338934:
    // 0x338934: 0x8e660050  lw          $a2, 0x50($s3)
    ctx->pc = 0x338934u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
label_338938:
    // 0x338938: 0x8e67004c  lw          $a3, 0x4C($s3)
    ctx->pc = 0x338938u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
label_33893c:
    // 0x33893c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x33893cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_338940:
    // 0x338940: 0x24c6001c  addiu       $a2, $a2, 0x1C
    ctx->pc = 0x338940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28));
label_338944:
    // 0x338944: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x338944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_338948:
    // 0x338948: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x338948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_33894c:
    // 0x33894c: 0x40f809  jalr        $v0
label_338950:
    if (ctx->pc == 0x338950u) {
        ctx->pc = 0x338950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33894Cu;
        // 0x338950: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338954u;
        goto label_338954;
    }
    ctx->pc = 0x33894Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x338954u);
        ctx->pc = 0x338950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33894Cu;
        // 0x338950: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33894Cu, 0x338954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x338954u;
label_338954:
    // 0x338954: 0x10000008  b           . + 4 + (0x8 << 2)
label_338958:
    if (ctx->pc == 0x338958u) {
        ctx->pc = 0x338958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338954u;
        // 0x338958: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33895Cu;
        goto label_33895c;
    }
    ctx->pc = 0x338954u;
    {
        const bool branch_taken_0x338954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338954u;
        // 0x338958: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338954) {
            ctx->pc = 0x338978u;
            goto label_338978;
        }
    }
    ctx->pc = 0x33895Cu;
label_33895c:
    // 0x33895c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x33895cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_338960:
    // 0x338960: 0x8e660050  lw          $a2, 0x50($s3)
    ctx->pc = 0x338960u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
label_338964:
    // 0x338964: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x338964u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_338968:
    // 0x338968: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x338968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33896c:
    // 0x33896c: 0x60f809  jalr        $v1
label_338970:
    if (ctx->pc == 0x338970u) {
        ctx->pc = 0x338970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33896Cu;
        // 0x338970: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338974u;
        goto label_338974;
    }
    ctx->pc = 0x33896Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x338974u);
        ctx->pc = 0x338970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33896Cu;
        // 0x338970: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33896Cu, 0x338974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x338974u;
label_338974:
    // 0x338974: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x338974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_338978:
    // 0x338978: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x338978u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_33897c:
    // 0x33897c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x33897cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_338980:
    // 0x338980: 0x40f809  jalr        $v0
label_338984:
    if (ctx->pc == 0x338984u) {
        ctx->pc = 0x338984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338980u;
        // 0x338984: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338988u;
        goto label_338988;
    }
    ctx->pc = 0x338980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x338988u);
        ctx->pc = 0x338984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338980u;
        // 0x338984: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338980u, 0x338988u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x338988u;
label_338988:
    // 0x338988: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x338988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_33898c:
    // 0x33898c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x33898cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_338990:
    // 0x338990: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x338990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_338994:
    // 0x338994: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x338994u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_338998:
    // 0x338998: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x338998u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33899c:
    // 0x33899c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x33899cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3389a0:
    // 0x3389a0: 0x3e00008  jr          $ra
label_3389a4:
    if (ctx->pc == 0x3389A4u) {
        ctx->pc = 0x3389A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3389A0u;
        // 0x3389a4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3389A8u;
        goto label_3389a8;
    }
    ctx->pc = 0x3389A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3389A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3389A0u;
        // 0x3389a4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3389A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3389A8u;
label_3389a8:
    // 0x3389a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3389a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3389ac:
    // 0x3389ac: 0x0  nop
    ctx->pc = 0x3389acu;
    // NOP
}
