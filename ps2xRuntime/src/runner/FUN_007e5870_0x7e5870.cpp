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

// Function: FUN_007e5870
// Address: 0x7e5870 - 0x7e59f8
void FUN_007e5870_0x7e5870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e5870_0x7e5870");
#endif

    switch (ctx->pc) {
        case 0x7e5870u: goto label_7e5870;
        case 0x7e5874u: goto label_7e5874;
        case 0x7e5878u: goto label_7e5878;
        case 0x7e587cu: goto label_7e587c;
        case 0x7e5880u: goto label_7e5880;
        case 0x7e5884u: goto label_7e5884;
        case 0x7e5888u: goto label_7e5888;
        case 0x7e588cu: goto label_7e588c;
        case 0x7e5890u: goto label_7e5890;
        case 0x7e5894u: goto label_7e5894;
        case 0x7e5898u: goto label_7e5898;
        case 0x7e589cu: goto label_7e589c;
        case 0x7e58a0u: goto label_7e58a0;
        case 0x7e58a4u: goto label_7e58a4;
        case 0x7e58a8u: goto label_7e58a8;
        case 0x7e58acu: goto label_7e58ac;
        case 0x7e58b0u: goto label_7e58b0;
        case 0x7e58b4u: goto label_7e58b4;
        case 0x7e58b8u: goto label_7e58b8;
        case 0x7e58bcu: goto label_7e58bc;
        case 0x7e58c0u: goto label_7e58c0;
        case 0x7e58c4u: goto label_7e58c4;
        case 0x7e58c8u: goto label_7e58c8;
        case 0x7e58ccu: goto label_7e58cc;
        case 0x7e58d0u: goto label_7e58d0;
        case 0x7e58d4u: goto label_7e58d4;
        case 0x7e58d8u: goto label_7e58d8;
        case 0x7e58dcu: goto label_7e58dc;
        case 0x7e58e0u: goto label_7e58e0;
        case 0x7e58e4u: goto label_7e58e4;
        case 0x7e58e8u: goto label_7e58e8;
        case 0x7e58ecu: goto label_7e58ec;
        case 0x7e58f0u: goto label_7e58f0;
        case 0x7e58f4u: goto label_7e58f4;
        case 0x7e58f8u: goto label_7e58f8;
        case 0x7e58fcu: goto label_7e58fc;
        case 0x7e5900u: goto label_7e5900;
        case 0x7e5904u: goto label_7e5904;
        case 0x7e5908u: goto label_7e5908;
        case 0x7e590cu: goto label_7e590c;
        case 0x7e5910u: goto label_7e5910;
        case 0x7e5914u: goto label_7e5914;
        case 0x7e5918u: goto label_7e5918;
        case 0x7e591cu: goto label_7e591c;
        case 0x7e5920u: goto label_7e5920;
        case 0x7e5924u: goto label_7e5924;
        case 0x7e5928u: goto label_7e5928;
        case 0x7e592cu: goto label_7e592c;
        case 0x7e5930u: goto label_7e5930;
        case 0x7e5934u: goto label_7e5934;
        case 0x7e5938u: goto label_7e5938;
        case 0x7e593cu: goto label_7e593c;
        case 0x7e5940u: goto label_7e5940;
        case 0x7e5944u: goto label_7e5944;
        case 0x7e5948u: goto label_7e5948;
        case 0x7e594cu: goto label_7e594c;
        case 0x7e5950u: goto label_7e5950;
        case 0x7e5954u: goto label_7e5954;
        case 0x7e5958u: goto label_7e5958;
        case 0x7e595cu: goto label_7e595c;
        case 0x7e5960u: goto label_7e5960;
        case 0x7e5964u: goto label_7e5964;
        case 0x7e5968u: goto label_7e5968;
        case 0x7e596cu: goto label_7e596c;
        case 0x7e5970u: goto label_7e5970;
        case 0x7e5974u: goto label_7e5974;
        case 0x7e5978u: goto label_7e5978;
        case 0x7e597cu: goto label_7e597c;
        case 0x7e5980u: goto label_7e5980;
        case 0x7e5984u: goto label_7e5984;
        case 0x7e5988u: goto label_7e5988;
        case 0x7e598cu: goto label_7e598c;
        case 0x7e5990u: goto label_7e5990;
        case 0x7e5994u: goto label_7e5994;
        case 0x7e5998u: goto label_7e5998;
        case 0x7e599cu: goto label_7e599c;
        case 0x7e59a0u: goto label_7e59a0;
        case 0x7e59a4u: goto label_7e59a4;
        case 0x7e59a8u: goto label_7e59a8;
        case 0x7e59acu: goto label_7e59ac;
        case 0x7e59b0u: goto label_7e59b0;
        case 0x7e59b4u: goto label_7e59b4;
        case 0x7e59b8u: goto label_7e59b8;
        case 0x7e59bcu: goto label_7e59bc;
        case 0x7e59c0u: goto label_7e59c0;
        case 0x7e59c4u: goto label_7e59c4;
        case 0x7e59c8u: goto label_7e59c8;
        case 0x7e59ccu: goto label_7e59cc;
        case 0x7e59d0u: goto label_7e59d0;
        case 0x7e59d4u: goto label_7e59d4;
        case 0x7e59d8u: goto label_7e59d8;
        case 0x7e59dcu: goto label_7e59dc;
        case 0x7e59e0u: goto label_7e59e0;
        case 0x7e59e4u: goto label_7e59e4;
        case 0x7e59e8u: goto label_7e59e8;
        case 0x7e59ecu: goto label_7e59ec;
        case 0x7e59f0u: goto label_7e59f0;
        case 0x7e59f4u: goto label_7e59f4;
        default: break;
    }

    ctx->pc = 0x7e5870u;

label_7e5870:
    // 0x7e5870: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x7e5870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
label_7e5874:
    // 0x7e5874: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x7e5874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
label_7e5878:
    // 0x7e5878: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x7e5878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
label_7e587c:
    // 0x7e587c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e587cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e5880:
    // 0x7e5880: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x7e5880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
label_7e5884:
    // 0x7e5884: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x7e5884u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_7e5888:
    // 0x7e5888: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x7e5888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
label_7e588c:
    // 0x7e588c: 0x30d2ffff  andi        $s2, $a2, 0xFFFF
    ctx->pc = 0x7e588cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_7e5890:
    // 0x7e5890: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x7e5890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
label_7e5894:
    // 0x7e5894: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x7e5894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_7e5898:
    // 0x7e5898: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_7e589c:
    if (ctx->pc == 0x7E589Cu) {
        ctx->pc = 0x7E589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5898u;
        // 0x7e589c: 0x30f3ffff  andi        $s3, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E58A0u;
        goto label_7e58a0;
    }
    ctx->pc = 0x7E5898u;
    {
        const bool branch_taken_0x7e5898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5898u;
        // 0x7e589c: 0x30f3ffff  andi        $s3, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5898) {
            ctx->pc = 0x7E58E0u;
            goto label_7e58e0;
        }
    }
    ctx->pc = 0x7E58A0u;
label_7e58a0:
    // 0x7e58a0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e58a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e58a4:
    // 0x7e58a4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7e58a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_7e58a8:
    // 0x7e58a8: 0x26050074  addiu       $a1, $s0, 0x74
    ctx->pc = 0x7e58a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
label_7e58ac:
    // 0x7e58ac: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7e58acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_7e58b0:
    // 0x7e58b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e58b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e58b4:
    // 0x7e58b4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7e58b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_7e58b8:
    // 0x7e58b8: 0x34e7fffb  ori         $a3, $a3, 0xFFFB
    ctx->pc = 0x7e58b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65531);
label_7e58bc:
    // 0x7e58bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7e58bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e58c0:
    // 0x7e58c0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7e58c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e58c4:
    // 0x7e58c4: 0xc1f9474  jal         func_7E51D0
label_7e58c8:
    if (ctx->pc == 0x7E58C8u) {
        ctx->pc = 0x7E58C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E58C4u;
        // 0x7e58c8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E58CCu;
        goto label_7e58cc;
    }
    ctx->pc = 0x7E58C4u;
    SET_GPR_U32(ctx, 31, 0x7E58CCu);
    ctx->pc = 0x7E58C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E58C4u;
    // 0x7e58c8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E51D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E51D0u, 0x7E58C4u, 0x7E58CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E58CCu;
label_7e58cc:
    // 0x7e58cc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7e58ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e58d0:
    // 0x7e58d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e58d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7e58d4:
    // 0x7e58d4: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7e58d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_7e58d8:
    // 0x7e58d8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7e58d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_7e58dc:
    // 0x7e58dc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x7e58dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_7e58e0:
    // 0x7e58e0: 0x5220003f  beql        $s1, $zero, . + 4 + (0x3F << 2)
label_7e58e4:
    if (ctx->pc == 0x7E58E4u) {
        ctx->pc = 0x7E58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E58E0u;
        // 0x7e58e4: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E58E8u;
        goto label_7e58e8;
    }
    ctx->pc = 0x7E58E0u;
    {
        const bool branch_taken_0x7e58e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e58e0) {
            ctx->pc = 0x7E58E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E58E0u;
            // 0x7e58e4: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E59E0u;
            goto label_7e59e0;
        }
    }
    ctx->pc = 0x7E58E8u;
label_7e58e8:
    // 0x7e58e8: 0xc1f96b8  jal         func_7E5AE0
label_7e58ec:
    if (ctx->pc == 0x7E58ECu) {
        ctx->pc = 0x7E58ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E58E8u;
        // 0x7e58ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E58F0u;
        goto label_7e58f0;
    }
    ctx->pc = 0x7E58E8u;
    SET_GPR_U32(ctx, 31, 0x7E58F0u);
    ctx->pc = 0x7E58ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E58E8u;
    // 0x7e58ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5AE0u, 0x7E58E8u, 0x7E58F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E58F0u;
label_7e58f0:
    // 0x7e58f0: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
label_7e58f4:
    if (ctx->pc == 0x7E58F4u) {
        ctx->pc = 0x7E58F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E58F0u;
        // 0x7e58f4: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E58F8u;
        goto label_7e58f8;
    }
    ctx->pc = 0x7E58F0u;
    {
        const bool branch_taken_0x7e58f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e58f0) {
            ctx->pc = 0x7E58F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E58F0u;
            // 0x7e58f4: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E59E0u;
            goto label_7e59e0;
        }
    }
    ctx->pc = 0x7E58F8u;
label_7e58f8:
    // 0x7e58f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e58f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e58fc:
    // 0x7e58fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7e58fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e5900:
    // 0x7e5900: 0xc1f9fde  jal         func_7E7F78
label_7e5904:
    if (ctx->pc == 0x7E5904u) {
        ctx->pc = 0x7E5904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5900u;
        // 0x7e5904: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5908u;
        goto label_7e5908;
    }
    ctx->pc = 0x7E5900u;
    SET_GPR_U32(ctx, 31, 0x7E5908u);
    ctx->pc = 0x7E5904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5900u;
    // 0x7e5904: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E5900u, 0x7E5908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5908u;
label_7e5908:
    // 0x7e5908: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7e5908u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e590c:
    // 0x7e590c: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x7e590cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_7e5910:
    // 0x7e5910: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7e5910u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7e5914:
    // 0x7e5914: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
label_7e5918:
    if (ctx->pc == 0x7E5918u) {
        ctx->pc = 0x7E5918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5914u;
        // 0x7e5918: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E591Cu;
        goto label_7e591c;
    }
    ctx->pc = 0x7E5914u;
    {
        const bool branch_taken_0x7e5914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5914u;
        // 0x7e5918: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5914) {
            ctx->pc = 0x7E59DCu;
            goto label_7e59dc;
        }
    }
    ctx->pc = 0x7E591Cu;
label_7e591c:
    // 0x7e591c: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x7e591cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_7e5920:
    // 0x7e5920: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x7e5920u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7e5924:
    // 0x7e5924: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x7e5924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7e5928:
    // 0x7e5928: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x7e5928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_7e592c:
    // 0x7e592c: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
label_7e5930:
    if (ctx->pc == 0x7E5930u) {
        ctx->pc = 0x7E5930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E592Cu;
        // 0x7e5930: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5934u;
        goto label_7e5934;
    }
    ctx->pc = 0x7E592Cu;
    {
        const bool branch_taken_0x7e592c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E5930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E592Cu;
        // 0x7e5930: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e592c) {
            ctx->pc = 0x7E59ACu;
            goto label_7e59ac;
        }
    }
    ctx->pc = 0x7E5934u;
label_7e5934:
    // 0x7e5934: 0x8cc40010  lw          $a0, 0x10($a2)
    ctx->pc = 0x7e5934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_7e5938:
    // 0x7e5938: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7e5938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e593c:
    // 0x7e593c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7e593cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7e5940:
    // 0x7e5940: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e5940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7e5944:
    // 0x7e5944: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x7e5944u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
label_7e5948:
    // 0x7e5948: 0xae07003c  sw          $a3, 0x3C($s0)
    ctx->pc = 0x7e5948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 7));
label_7e594c:
    // 0x7e594c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x7e594cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_7e5950:
    // 0x7e5950: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_7e5954:
    if (ctx->pc == 0x7E5954u) {
        ctx->pc = 0x7E5954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5950u;
        // 0x7e5954: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5958u;
        goto label_7e5958;
    }
    ctx->pc = 0x7E5950u;
    {
        const bool branch_taken_0x7e5950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e5950) {
            ctx->pc = 0x7E5954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E5950u;
            // 0x7e5954: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E5968u;
            goto label_7e5968;
        }
    }
    ctx->pc = 0x7E5958u;
label_7e5958:
    // 0x7e5958: 0x94c50006  lhu         $a1, 0x6($a2)
    ctx->pc = 0x7e5958u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
label_7e595c:
    // 0x7e595c: 0x40f809  jalr        $v0
label_7e5960:
    if (ctx->pc == 0x7E5960u) {
        ctx->pc = 0x7E5960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E595Cu;
        // 0x7e5960: 0x94c40004  lhu         $a0, 0x4($a2) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5964u;
        goto label_7e5964;
    }
    ctx->pc = 0x7E595Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E5964u);
        ctx->pc = 0x7E5960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E595Cu;
        // 0x7e5960: 0x94c40004  lhu         $a0, 0x4($a2) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E595Cu, 0x7E5964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E5964u;
label_7e5964:
    // 0x7e5964: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e5964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e5968:
    // 0x7e5968: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7e5968u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
label_7e596c:
    // 0x7e596c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e596cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e5970:
    // 0x7e5970: 0x26050074  addiu       $a1, $s0, 0x74
    ctx->pc = 0x7e5970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
label_7e5974:
    // 0x7e5974: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7e5974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_7e5978:
    // 0x7e5978: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e5978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e597c:
    // 0x7e597c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7e597cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_7e5980:
    // 0x7e5980: 0x34e7fffc  ori         $a3, $a3, 0xFFFC
    ctx->pc = 0x7e5980u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65532);
label_7e5984:
    // 0x7e5984: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7e5984u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e5988:
    // 0x7e5988: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7e5988u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e598c:
    // 0x7e598c: 0xc1f9474  jal         func_7E51D0
label_7e5990:
    if (ctx->pc == 0x7E5990u) {
        ctx->pc = 0x7E5990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E598Cu;
        // 0x7e5990: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5994u;
        goto label_7e5994;
    }
    ctx->pc = 0x7E598Cu;
    SET_GPR_U32(ctx, 31, 0x7E5994u);
    ctx->pc = 0x7E5990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E598Cu;
    // 0x7e5990: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E51D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E51D0u, 0x7E598Cu, 0x7E5994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5994u;
label_7e5994:
    // 0x7e5994: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7e5994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e5998:
    // 0x7e5998: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e5998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7e599c:
    // 0x7e599c: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7e599cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_7e59a0:
    // 0x7e59a0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7e59a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_7e59a4:
    // 0x7e59a4: 0x1000000d  b           . + 4 + (0xD << 2)
label_7e59a8:
    if (ctx->pc == 0x7E59A8u) {
        ctx->pc = 0x7E59A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E59A4u;
        // 0x7e59a8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E59ACu;
        goto label_7e59ac;
    }
    ctx->pc = 0x7E59A4u;
    {
        const bool branch_taken_0x7e59a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E59A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E59A4u;
        // 0x7e59a8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e59a4) {
            ctx->pc = 0x7E59DCu;
            goto label_7e59dc;
        }
    }
    ctx->pc = 0x7E59ACu;
label_7e59ac:
    // 0x7e59ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7e59acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e59b0:
    // 0x7e59b0: 0x24a51288  addiu       $a1, $a1, 0x1288
    ctx->pc = 0x7e59b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4744));
label_7e59b4:
    // 0x7e59b4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7e59b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7e59b8:
    // 0x7e59b8: 0xc1eb8be  jal         func_7AE2F8
label_7e59bc:
    if (ctx->pc == 0x7E59BCu) {
        ctx->pc = 0x7E59BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E59B8u;
        // 0x7e59bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E59C0u;
        goto label_7e59c0;
    }
    ctx->pc = 0x7E59B8u;
    SET_GPR_U32(ctx, 31, 0x7E59C0u);
    ctx->pc = 0x7E59BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E59B8u;
    // 0x7e59bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7E59B8u, 0x7E59C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E59C0u;
label_7e59c0:
    // 0x7e59c0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7e59c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7e59c4:
    // 0x7e59c4: 0x8f821f60  lw          $v0, 0x1F60($gp)
    ctx->pc = 0x7e59c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8032)));
label_7e59c8:
    // 0x7e59c8: 0x24a512e8  addiu       $a1, $a1, 0x12E8
    ctx->pc = 0x7e59c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4840));
label_7e59cc:
    // 0x7e59cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7e59ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e59d0:
    // 0x7e59d0: 0x24060c5b  addiu       $a2, $zero, 0xC5B
    ctx->pc = 0x7e59d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3163));
label_7e59d4:
    // 0x7e59d4: 0x40f809  jalr        $v0
label_7e59d8:
    if (ctx->pc == 0x7E59D8u) {
        ctx->pc = 0x7E59D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E59D4u;
        // 0x7e59d8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E59DCu;
        goto label_7e59dc;
    }
    ctx->pc = 0x7E59D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E59DCu);
        ctx->pc = 0x7E59D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E59D4u;
        // 0x7e59d8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E59D4u, 0x7E59DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E59DCu;
label_7e59dc:
    // 0x7e59dc: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x7e59dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_7e59e0:
    // 0x7e59e0: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x7e59e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_7e59e4:
    // 0x7e59e4: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x7e59e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_7e59e8:
    // 0x7e59e8: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x7e59e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_7e59ec:
    // 0x7e59ec: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x7e59ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
label_7e59f0:
    // 0x7e59f0: 0x3e00008  jr          $ra
label_7e59f4:
    if (ctx->pc == 0x7E59F4u) {
        ctx->pc = 0x7E59F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E59F0u;
        // 0x7e59f4: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E59F8u;
        goto label_fallthrough_0x7e59f0;
    }
    ctx->pc = 0x7E59F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E59F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E59F0u;
        // 0x7e59f4: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E59F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7e59f0:
    ctx->pc = 0x7E59F8u;
}
