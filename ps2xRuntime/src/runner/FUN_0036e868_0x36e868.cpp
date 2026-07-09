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

// Function: FUN_0036e868
// Address: 0x36e868 - 0x36e984
void FUN_0036e868_0x36e868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036e868_0x36e868");
#endif

    switch (ctx->pc) {
        case 0x36e868u: goto label_36e868;
        case 0x36e86cu: goto label_36e86c;
        case 0x36e870u: goto label_36e870;
        case 0x36e874u: goto label_36e874;
        case 0x36e878u: goto label_36e878;
        case 0x36e87cu: goto label_36e87c;
        case 0x36e880u: goto label_36e880;
        case 0x36e884u: goto label_36e884;
        case 0x36e888u: goto label_36e888;
        case 0x36e88cu: goto label_36e88c;
        case 0x36e890u: goto label_36e890;
        case 0x36e894u: goto label_36e894;
        case 0x36e898u: goto label_36e898;
        case 0x36e89cu: goto label_36e89c;
        case 0x36e8a0u: goto label_36e8a0;
        case 0x36e8a4u: goto label_36e8a4;
        case 0x36e8a8u: goto label_36e8a8;
        case 0x36e8acu: goto label_36e8ac;
        case 0x36e8b0u: goto label_36e8b0;
        case 0x36e8b4u: goto label_36e8b4;
        case 0x36e8b8u: goto label_36e8b8;
        case 0x36e8bcu: goto label_36e8bc;
        case 0x36e8c0u: goto label_36e8c0;
        case 0x36e8c4u: goto label_36e8c4;
        case 0x36e8c8u: goto label_36e8c8;
        case 0x36e8ccu: goto label_36e8cc;
        case 0x36e8d0u: goto label_36e8d0;
        case 0x36e8d4u: goto label_36e8d4;
        case 0x36e8d8u: goto label_36e8d8;
        case 0x36e8dcu: goto label_36e8dc;
        case 0x36e8e0u: goto label_36e8e0;
        case 0x36e8e4u: goto label_36e8e4;
        case 0x36e8e8u: goto label_36e8e8;
        case 0x36e8ecu: goto label_36e8ec;
        case 0x36e8f0u: goto label_36e8f0;
        case 0x36e8f4u: goto label_36e8f4;
        case 0x36e8f8u: goto label_36e8f8;
        case 0x36e8fcu: goto label_36e8fc;
        case 0x36e900u: goto label_36e900;
        case 0x36e904u: goto label_36e904;
        case 0x36e908u: goto label_36e908;
        case 0x36e90cu: goto label_36e90c;
        case 0x36e910u: goto label_36e910;
        case 0x36e914u: goto label_36e914;
        case 0x36e918u: goto label_36e918;
        case 0x36e91cu: goto label_36e91c;
        case 0x36e920u: goto label_36e920;
        case 0x36e924u: goto label_36e924;
        case 0x36e928u: goto label_36e928;
        case 0x36e92cu: goto label_36e92c;
        case 0x36e930u: goto label_36e930;
        case 0x36e934u: goto label_36e934;
        case 0x36e938u: goto label_36e938;
        case 0x36e93cu: goto label_36e93c;
        case 0x36e940u: goto label_36e940;
        case 0x36e944u: goto label_36e944;
        case 0x36e948u: goto label_36e948;
        case 0x36e94cu: goto label_36e94c;
        case 0x36e950u: goto label_36e950;
        case 0x36e954u: goto label_36e954;
        case 0x36e958u: goto label_36e958;
        case 0x36e95cu: goto label_36e95c;
        case 0x36e960u: goto label_36e960;
        case 0x36e964u: goto label_36e964;
        case 0x36e968u: goto label_36e968;
        case 0x36e96cu: goto label_36e96c;
        case 0x36e970u: goto label_36e970;
        case 0x36e974u: goto label_36e974;
        case 0x36e978u: goto label_36e978;
        case 0x36e97cu: goto label_36e97c;
        case 0x36e980u: goto label_36e980;
        default: break;
    }

    ctx->pc = 0x36e868u;

label_36e868:
    // 0x36e868: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x36e868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_36e86c:
    // 0x36e86c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x36e86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_36e870:
    // 0x36e870: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x36e870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_36e874:
    // 0x36e874: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36e874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36e878:
    // 0x36e878: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x36e878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_36e87c:
    // 0x36e87c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36e87cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e880:
    // 0x36e880: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x36e880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_36e884:
    // 0x36e884: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x36e884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_36e888:
    // 0x36e888: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x36e888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_36e88c:
    // 0x36e88c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x36e88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_36e890:
    // 0x36e890: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36e890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36e894:
    // 0x36e894: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x36e894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_36e898:
    // 0x36e898: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x36e898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_36e89c:
    // 0x36e89c: 0x40f809  jalr        $v0
label_36e8a0:
    if (ctx->pc == 0x36E8A0u) {
        ctx->pc = 0x36E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E89Cu;
        // 0x36e8a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E8A4u;
        goto label_36e8a4;
    }
    ctx->pc = 0x36E89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E8A4u);
        ctx->pc = 0x36E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E89Cu;
        // 0x36e8a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E89Cu, 0x36E8A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E8A4u;
label_36e8a4:
    // 0x36e8a4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x36e8a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_36e8a8:
    // 0x36e8a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36e8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36e8ac:
    // 0x36e8ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36e8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e8b0:
    // 0x36e8b0: 0x24e70640  addiu       $a3, $a3, 0x640
    ctx->pc = 0x36e8b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1600));
label_36e8b4:
    // 0x36e8b4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x36e8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_36e8b8:
    // 0x36e8b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x36e8b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e8bc:
    // 0x36e8bc: 0xc0f7b0c  jal         func_3DEC30
label_36e8c0:
    if (ctx->pc == 0x36E8C0u) {
        ctx->pc = 0x36E8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E8BCu;
        // 0x36e8c0: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E8C4u;
        goto label_36e8c4;
    }
    ctx->pc = 0x36E8BCu;
    SET_GPR_U32(ctx, 31, 0x36E8C4u);
    ctx->pc = 0x36E8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E8BCu;
    // 0x36e8c0: 0x2409007c  addiu       $t1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x36E8BCu, 0x36E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E8C4u;
label_36e8c4:
    // 0x36e8c4: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x36e8c4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_36e8c8:
    // 0x36e8c8: 0x27a40001  addiu       $a0, $sp, 0x1
    ctx->pc = 0x36e8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
label_36e8cc:
    // 0x36e8cc: 0x38630021  xori        $v1, $v1, 0x21
    ctx->pc = 0x36e8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)33);
label_36e8d0:
    // 0x36e8d0: 0xc1eba78  jal         func_7AE9E0
label_36e8d4:
    if (ctx->pc == 0x36E8D4u) {
        ctx->pc = 0x36E8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E8D0u;
        // 0x36e8d4: 0x3a3200b  movn        $a0, $sp, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E8D8u;
        goto label_36e8d8;
    }
    ctx->pc = 0x36E8D0u;
    SET_GPR_U32(ctx, 31, 0x36E8D8u);
    ctx->pc = 0x36E8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E8D0u;
    // 0x36e8d4: 0x3a3200b  movn        $a0, $sp, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x36E8D0u, 0x36E8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E8D8u;
label_36e8d8:
    // 0x36e8d8: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x36e8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_36e8dc:
    // 0x36e8dc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x36e8dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e8e0:
    // 0x36e8e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x36e8e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36e8e4:
    // 0x36e8e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e8e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e8e8:
    // 0x36e8e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36e8e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e8ec:
    // 0x36e8ec: 0xc0fc558  jal         func_3F1560
label_36e8f0:
    if (ctx->pc == 0x36E8F0u) {
        ctx->pc = 0x36E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E8ECu;
        // 0x36e8f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E8F4u;
        goto label_36e8f4;
    }
    ctx->pc = 0x36E8ECu;
    SET_GPR_U32(ctx, 31, 0x36E8F4u);
    ctx->pc = 0x36E8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E8ECu;
    // 0x36e8f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1560u, 0x36E8ECu, 0x36E8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E8F4u;
label_36e8f4:
    // 0x36e8f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x36e8f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e8f8:
    // 0x36e8f8: 0x52800018  beql        $s4, $zero, . + 4 + (0x18 << 2)
label_36e8fc:
    if (ctx->pc == 0x36E8FCu) {
        ctx->pc = 0x36E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E8F8u;
        // 0x36e8fc: 0xa260002c  sb          $zero, 0x2C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 44), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E900u;
        goto label_36e900;
    }
    ctx->pc = 0x36E8F8u;
    {
        const bool branch_taken_0x36e8f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x36e8f8) {
            ctx->pc = 0x36E8FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E8F8u;
            // 0x36e8fc: 0xa260002c  sb          $zero, 0x2C($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 44), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E95Cu;
            goto label_36e95c;
        }
    }
    ctx->pc = 0x36E900u;
label_36e900:
    // 0x36e900: 0xc117224  jal         func_45C890
label_36e904:
    if (ctx->pc == 0x36E904u) {
        ctx->pc = 0x36E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E900u;
        // 0x36e904: 0x2672002c  addiu       $s2, $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E908u;
        goto label_36e908;
    }
    ctx->pc = 0x36E900u;
    SET_GPR_U32(ctx, 31, 0x36E908u);
    ctx->pc = 0x36E904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E900u;
    // 0x36e904: 0x2672002c  addiu       $s2, $s3, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C890u, 0x36E900u, 0x36E908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E908u;
label_36e908:
    // 0x36e908: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x36e908u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e90c:
    // 0x36e90c: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x36e90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_36e910:
    // 0x36e910: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x36e910u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36e914:
    // 0x36e914: 0x26660018  addiu       $a2, $s3, 0x18
    ctx->pc = 0x36e914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
label_36e918:
    // 0x36e918: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x36e918u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36e91c:
    // 0x36e91c: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x36e91cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_36e920:
    // 0x36e920: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36e920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36e924:
    // 0x36e924: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x36e924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_36e928:
    // 0x36e928: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x36e928u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_36e92c:
    // 0x36e92c: 0x40f809  jalr        $v0
label_36e930:
    if (ctx->pc == 0x36E930u) {
        ctx->pc = 0x36E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E92Cu;
        // 0x36e930: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E934u;
        goto label_36e934;
    }
    ctx->pc = 0x36E92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E934u);
        ctx->pc = 0x36E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E92Cu;
        // 0x36e930: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E92Cu, 0x36E934u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E934u;
label_36e934:
    // 0x36e934: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36e934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36e938:
    // 0x36e938: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36e938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e93c:
    // 0x36e93c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36e93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36e940:
    // 0x36e940: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x36e940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_36e944:
    // 0x36e944: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x36e944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_36e948:
    // 0x36e948: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x36e948u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36e94c:
    // 0x36e94c: 0x60f809  jalr        $v1
label_36e950:
    if (ctx->pc == 0x36E950u) {
        ctx->pc = 0x36E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E94Cu;
        // 0x36e950: 0x24090020  addiu       $t1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E954u;
        goto label_36e954;
    }
    ctx->pc = 0x36E94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E954u);
        ctx->pc = 0x36E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E94Cu;
        // 0x36e950: 0x24090020  addiu       $t1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E94Cu, 0x36E954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E954u;
label_36e954:
    // 0x36e954: 0x10000002  b           . + 4 + (0x2 << 2)
label_36e958:
    if (ctx->pc == 0x36E958u) {
        ctx->pc = 0x36E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E954u;
        // 0x36e958: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E95Cu;
        goto label_36e95c;
    }
    ctx->pc = 0x36E954u;
    {
        const bool branch_taken_0x36e954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E954u;
        // 0x36e958: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e954) {
            ctx->pc = 0x36E960u;
            goto label_36e960;
        }
    }
    ctx->pc = 0x36E95Cu;
label_36e95c:
    // 0x36e95c: 0x2662002c  addiu       $v0, $s3, 0x2C
    ctx->pc = 0x36e95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
label_36e960:
    // 0x36e960: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x36e960u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36e964:
    // 0x36e964: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x36e964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36e968:
    // 0x36e968: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x36e968u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36e96c:
    // 0x36e96c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x36e96cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36e970:
    // 0x36e970: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x36e970u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36e974:
    // 0x36e974: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x36e974u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36e978:
    // 0x36e978: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36e978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_36e97c:
    // 0x36e97c: 0x3e00008  jr          $ra
label_36e980:
    if (ctx->pc == 0x36E980u) {
        ctx->pc = 0x36E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E97Cu;
        // 0x36e980: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E984u;
        goto label_fallthrough_0x36e97c;
    }
    ctx->pc = 0x36E97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E97Cu;
        // 0x36e980: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36e97c:
    ctx->pc = 0x36E984u;
}
