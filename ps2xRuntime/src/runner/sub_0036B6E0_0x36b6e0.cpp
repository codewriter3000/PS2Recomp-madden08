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

// Function: sub_0036B6E0
// Address: 0x36b6e0 - 0x36b9a8
void sub_0036B6E0_0x36b6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036B6E0_0x36b6e0");
#endif

    switch (ctx->pc) {
        case 0x36b6e0u: goto label_36b6e0;
        case 0x36b6e4u: goto label_36b6e4;
        case 0x36b6e8u: goto label_36b6e8;
        case 0x36b6ecu: goto label_36b6ec;
        case 0x36b6f0u: goto label_36b6f0;
        case 0x36b6f4u: goto label_36b6f4;
        case 0x36b6f8u: goto label_36b6f8;
        case 0x36b6fcu: goto label_36b6fc;
        case 0x36b700u: goto label_36b700;
        case 0x36b704u: goto label_36b704;
        case 0x36b708u: goto label_36b708;
        case 0x36b70cu: goto label_36b70c;
        case 0x36b710u: goto label_36b710;
        case 0x36b714u: goto label_36b714;
        case 0x36b718u: goto label_36b718;
        case 0x36b71cu: goto label_36b71c;
        case 0x36b720u: goto label_36b720;
        case 0x36b724u: goto label_36b724;
        case 0x36b728u: goto label_36b728;
        case 0x36b72cu: goto label_36b72c;
        case 0x36b730u: goto label_36b730;
        case 0x36b734u: goto label_36b734;
        case 0x36b738u: goto label_36b738;
        case 0x36b73cu: goto label_36b73c;
        case 0x36b740u: goto label_36b740;
        case 0x36b744u: goto label_36b744;
        case 0x36b748u: goto label_36b748;
        case 0x36b74cu: goto label_36b74c;
        case 0x36b750u: goto label_36b750;
        case 0x36b754u: goto label_36b754;
        case 0x36b758u: goto label_36b758;
        case 0x36b75cu: goto label_36b75c;
        case 0x36b760u: goto label_36b760;
        case 0x36b764u: goto label_36b764;
        case 0x36b768u: goto label_36b768;
        case 0x36b76cu: goto label_36b76c;
        case 0x36b770u: goto label_36b770;
        case 0x36b774u: goto label_36b774;
        case 0x36b778u: goto label_36b778;
        case 0x36b77cu: goto label_36b77c;
        case 0x36b780u: goto label_36b780;
        case 0x36b784u: goto label_36b784;
        case 0x36b788u: goto label_36b788;
        case 0x36b78cu: goto label_36b78c;
        case 0x36b790u: goto label_36b790;
        case 0x36b794u: goto label_36b794;
        case 0x36b798u: goto label_36b798;
        case 0x36b79cu: goto label_36b79c;
        case 0x36b7a0u: goto label_36b7a0;
        case 0x36b7a4u: goto label_36b7a4;
        case 0x36b7a8u: goto label_36b7a8;
        case 0x36b7acu: goto label_36b7ac;
        case 0x36b7b0u: goto label_36b7b0;
        case 0x36b7b4u: goto label_36b7b4;
        case 0x36b7b8u: goto label_36b7b8;
        case 0x36b7bcu: goto label_36b7bc;
        case 0x36b7c0u: goto label_36b7c0;
        case 0x36b7c4u: goto label_36b7c4;
        case 0x36b7c8u: goto label_36b7c8;
        case 0x36b7ccu: goto label_36b7cc;
        case 0x36b7d0u: goto label_36b7d0;
        case 0x36b7d4u: goto label_36b7d4;
        case 0x36b7d8u: goto label_36b7d8;
        case 0x36b7dcu: goto label_36b7dc;
        case 0x36b7e0u: goto label_36b7e0;
        case 0x36b7e4u: goto label_36b7e4;
        case 0x36b7e8u: goto label_36b7e8;
        case 0x36b7ecu: goto label_36b7ec;
        case 0x36b7f0u: goto label_36b7f0;
        case 0x36b7f4u: goto label_36b7f4;
        case 0x36b7f8u: goto label_36b7f8;
        case 0x36b7fcu: goto label_36b7fc;
        case 0x36b800u: goto label_36b800;
        case 0x36b804u: goto label_36b804;
        case 0x36b808u: goto label_36b808;
        case 0x36b80cu: goto label_36b80c;
        case 0x36b810u: goto label_36b810;
        case 0x36b814u: goto label_36b814;
        case 0x36b818u: goto label_36b818;
        case 0x36b81cu: goto label_36b81c;
        case 0x36b820u: goto label_36b820;
        case 0x36b824u: goto label_36b824;
        case 0x36b828u: goto label_36b828;
        case 0x36b82cu: goto label_36b82c;
        case 0x36b830u: goto label_36b830;
        case 0x36b834u: goto label_36b834;
        case 0x36b838u: goto label_36b838;
        case 0x36b83cu: goto label_36b83c;
        case 0x36b840u: goto label_36b840;
        case 0x36b844u: goto label_36b844;
        case 0x36b848u: goto label_36b848;
        case 0x36b84cu: goto label_36b84c;
        case 0x36b850u: goto label_36b850;
        case 0x36b854u: goto label_36b854;
        case 0x36b858u: goto label_36b858;
        case 0x36b85cu: goto label_36b85c;
        case 0x36b860u: goto label_36b860;
        case 0x36b864u: goto label_36b864;
        case 0x36b868u: goto label_36b868;
        case 0x36b86cu: goto label_36b86c;
        case 0x36b870u: goto label_36b870;
        case 0x36b874u: goto label_36b874;
        case 0x36b878u: goto label_36b878;
        case 0x36b87cu: goto label_36b87c;
        case 0x36b880u: goto label_36b880;
        case 0x36b884u: goto label_36b884;
        case 0x36b888u: goto label_36b888;
        case 0x36b88cu: goto label_36b88c;
        case 0x36b890u: goto label_36b890;
        case 0x36b894u: goto label_36b894;
        case 0x36b898u: goto label_36b898;
        case 0x36b89cu: goto label_36b89c;
        case 0x36b8a0u: goto label_36b8a0;
        case 0x36b8a4u: goto label_36b8a4;
        case 0x36b8a8u: goto label_36b8a8;
        case 0x36b8acu: goto label_36b8ac;
        case 0x36b8b0u: goto label_36b8b0;
        case 0x36b8b4u: goto label_36b8b4;
        case 0x36b8b8u: goto label_36b8b8;
        case 0x36b8bcu: goto label_36b8bc;
        case 0x36b8c0u: goto label_36b8c0;
        case 0x36b8c4u: goto label_36b8c4;
        case 0x36b8c8u: goto label_36b8c8;
        case 0x36b8ccu: goto label_36b8cc;
        case 0x36b8d0u: goto label_36b8d0;
        case 0x36b8d4u: goto label_36b8d4;
        case 0x36b8d8u: goto label_36b8d8;
        case 0x36b8dcu: goto label_36b8dc;
        case 0x36b8e0u: goto label_36b8e0;
        case 0x36b8e4u: goto label_36b8e4;
        case 0x36b8e8u: goto label_36b8e8;
        case 0x36b8ecu: goto label_36b8ec;
        case 0x36b8f0u: goto label_36b8f0;
        case 0x36b8f4u: goto label_36b8f4;
        case 0x36b8f8u: goto label_36b8f8;
        case 0x36b8fcu: goto label_36b8fc;
        case 0x36b900u: goto label_36b900;
        case 0x36b904u: goto label_36b904;
        case 0x36b908u: goto label_36b908;
        case 0x36b90cu: goto label_36b90c;
        case 0x36b910u: goto label_36b910;
        case 0x36b914u: goto label_36b914;
        case 0x36b918u: goto label_36b918;
        case 0x36b91cu: goto label_36b91c;
        case 0x36b920u: goto label_36b920;
        case 0x36b924u: goto label_36b924;
        case 0x36b928u: goto label_36b928;
        case 0x36b92cu: goto label_36b92c;
        case 0x36b930u: goto label_36b930;
        case 0x36b934u: goto label_36b934;
        case 0x36b938u: goto label_36b938;
        case 0x36b93cu: goto label_36b93c;
        case 0x36b940u: goto label_36b940;
        case 0x36b944u: goto label_36b944;
        case 0x36b948u: goto label_36b948;
        case 0x36b94cu: goto label_36b94c;
        case 0x36b950u: goto label_36b950;
        case 0x36b954u: goto label_36b954;
        case 0x36b958u: goto label_36b958;
        case 0x36b95cu: goto label_36b95c;
        case 0x36b960u: goto label_36b960;
        case 0x36b964u: goto label_36b964;
        case 0x36b968u: goto label_36b968;
        case 0x36b96cu: goto label_36b96c;
        case 0x36b970u: goto label_36b970;
        case 0x36b974u: goto label_36b974;
        case 0x36b978u: goto label_36b978;
        case 0x36b97cu: goto label_36b97c;
        case 0x36b980u: goto label_36b980;
        case 0x36b984u: goto label_36b984;
        case 0x36b988u: goto label_36b988;
        case 0x36b98cu: goto label_36b98c;
        case 0x36b990u: goto label_36b990;
        case 0x36b994u: goto label_36b994;
        case 0x36b998u: goto label_36b998;
        case 0x36b99cu: goto label_36b99c;
        case 0x36b9a0u: goto label_36b9a0;
        case 0x36b9a4u: goto label_36b9a4;
        default: break;
    }

    ctx->pc = 0x36b6e0u;

label_36b6e0:
    // 0x36b6e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x36b6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_36b6e4:
    // 0x36b6e4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x36b6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_36b6e8:
    // 0x36b6e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36b6e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36b6ec:
    // 0x36b6ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x36b6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_36b6f0:
    // 0x36b6f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x36b6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_36b6f4:
    // 0x36b6f4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x36b6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_36b6f8:
    // 0x36b6f8: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x36b6f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_36b6fc:
    // 0x36b6fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36b6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36b700:
    // 0x36b700: 0xc0dda98  jal         func_376A60
label_36b704:
    if (ctx->pc == 0x36B704u) {
        ctx->pc = 0x36B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B700u;
        // 0x36b704: 0x2613000c  addiu       $s3, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B708u;
        goto label_36b708;
    }
    ctx->pc = 0x36B700u;
    SET_GPR_U32(ctx, 31, 0x36B708u);
    ctx->pc = 0x36B704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B700u;
    // 0x36b704: 0x2613000c  addiu       $s3, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376A60u, 0x36B700u, 0x36B708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B708u;
label_36b708:
    // 0x36b708: 0xc1197f4  jal         func_465FD0
label_36b70c:
    if (ctx->pc == 0x36B70Cu) {
        ctx->pc = 0x36B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B708u;
        // 0x36b70c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B710u;
        goto label_36b710;
    }
    ctx->pc = 0x36B708u;
    SET_GPR_U32(ctx, 31, 0x36B710u);
    ctx->pc = 0x36B70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B708u;
    // 0x36b70c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465FD0u, 0x36B708u, 0x36B710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B710u;
label_36b710:
    // 0x36b710: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36b710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36b714:
    // 0x36b714: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36b714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36b718:
    // 0x36b718: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x36b718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_36b71c:
    // 0x36b71c: 0x2463b158  addiu       $v1, $v1, -0x4EA8
    ctx->pc = 0x36b71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947160));
label_36b720:
    // 0x36b720: 0x2442b128  addiu       $v0, $v0, -0x4ED8
    ctx->pc = 0x36b720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947112));
label_36b724:
    // 0x36b724: 0x2484b1b0  addiu       $a0, $a0, -0x4E50
    ctx->pc = 0x36b724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947248));
label_36b728:
    // 0x36b728: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x36b728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_36b72c:
    // 0x36b72c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x36b72cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_36b730:
    // 0x36b730: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x36b730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_36b734:
    // 0x36b734: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x36b734u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_36b738:
    // 0x36b738: 0x8f9120f0  lw          $s1, 0x20F0($gp)
    ctx->pc = 0x36b738u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36b73c:
    // 0x36b73c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x36b73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36b740:
    // 0x36b740: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36b740u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36b744:
    // 0x36b744: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x36b744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36b748:
    // 0x36b748: 0x40f809  jalr        $v0
label_36b74c:
    if (ctx->pc == 0x36B74Cu) {
        ctx->pc = 0x36B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B748u;
        // 0x36b74c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B750u;
        goto label_36b750;
    }
    ctx->pc = 0x36B748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B750u);
        ctx->pc = 0x36B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B748u;
        // 0x36b74c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B748u, 0x36B750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B750u;
label_36b750:
    // 0x36b750: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x36b750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_36b754:
    // 0x36b754: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36b754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b758:
    // 0x36b758: 0xc117028  jal         func_45C0A0
label_36b75c:
    if (ctx->pc == 0x36B75Cu) {
        ctx->pc = 0x36B75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B758u;
        // 0x36b75c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B760u;
        goto label_36b760;
    }
    ctx->pc = 0x36B758u;
    SET_GPR_U32(ctx, 31, 0x36B760u);
    ctx->pc = 0x36B75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B758u;
    // 0x36b75c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x36B758u, 0x36B760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B760u;
label_36b760:
    // 0x36b760: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x36b760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_36b764:
    // 0x36b764: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x36b764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36b768:
    // 0x36b768: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36b768u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b76c:
    // 0x36b76c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36b76cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b770:
    // 0x36b770: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36b770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36b774:
    // 0x36b774: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x36b774u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36b778:
    // 0x36b778: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x36b778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_36b77c:
    // 0x36b77c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36b77cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36b780:
    // 0x36b780: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36b780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36b784:
    // 0x36b784: 0x40f809  jalr        $v0
label_36b788:
    if (ctx->pc == 0x36B788u) {
        ctx->pc = 0x36B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B784u;
        // 0x36b788: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B78Cu;
        goto label_36b78c;
    }
    ctx->pc = 0x36B784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B78Cu);
        ctx->pc = 0x36B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B784u;
        // 0x36b788: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B784u, 0x36B78Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B78Cu;
label_36b78c:
    // 0x36b78c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x36b78cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b790:
    // 0x36b790: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x36b790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36b794:
    // 0x36b794: 0xc115d5a  jal         func_457568
label_36b798:
    if (ctx->pc == 0x36B798u) {
        ctx->pc = 0x36B798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B794u;
        // 0x36b798: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B79Cu;
        goto label_36b79c;
    }
    ctx->pc = 0x36B794u;
    SET_GPR_U32(ctx, 31, 0x36B79Cu);
    ctx->pc = 0x36B798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B794u;
    // 0x36b798: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36B794u, 0x36B79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B79Cu;
label_36b79c:
    // 0x36b79c: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x36b79cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_36b7a0:
    // 0x36b7a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36b7a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36b7a4:
    // 0x36b7a4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x36b7a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36b7a8:
    // 0x36b7a8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36b7a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36b7ac:
    // 0x36b7ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x36b7acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36b7b0:
    // 0x36b7b0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x36b7b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36b7b4:
    // 0x36b7b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36b7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36b7b8:
    // 0x36b7b8: 0x3e00008  jr          $ra
label_36b7bc:
    if (ctx->pc == 0x36B7BCu) {
        ctx->pc = 0x36B7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B7B8u;
        // 0x36b7bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B7C0u;
        goto label_36b7c0;
    }
    ctx->pc = 0x36B7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B7B8u;
        // 0x36b7bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36B7C0u;
label_36b7c0:
    // 0x36b7c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36b7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36b7c4:
    // 0x36b7c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36b7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36b7c8:
    // 0x36b7c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36b7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36b7cc:
    // 0x36b7cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36b7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36b7d0:
    // 0x36b7d0: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x36b7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_36b7d4:
    // 0x36b7d4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36b7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36b7d8:
    // 0x36b7d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36b7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36b7dc:
    // 0x36b7dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36b7dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36b7e0:
    // 0x36b7e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36b7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36b7e4:
    // 0x36b7e4: 0x2442b158  addiu       $v0, $v0, -0x4EA8
    ctx->pc = 0x36b7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947160));
label_36b7e8:
    // 0x36b7e8: 0x2463b128  addiu       $v1, $v1, -0x4ED8
    ctx->pc = 0x36b7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947112));
label_36b7ec:
    // 0x36b7ec: 0x24c6b1b0  addiu       $a2, $a2, -0x4E50
    ctx->pc = 0x36b7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947248));
label_36b7f0:
    // 0x36b7f0: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x36b7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
label_36b7f4:
    // 0x36b7f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x36b7f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36b7f8:
    // 0x36b7f8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36b7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_36b7fc:
    // 0x36b7fc: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x36b7fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_36b800:
    // 0x36b800: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x36b800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_36b804:
    // 0x36b804: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x36b804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36b808:
    // 0x36b808: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x36b808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_36b80c:
    // 0x36b80c: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36b80cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36b810:
    // 0x36b810: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x36b810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36b814:
    // 0x36b814: 0x40f809  jalr        $v0
label_36b818:
    if (ctx->pc == 0x36B818u) {
        ctx->pc = 0x36B818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B814u;
        // 0x36b818: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B81Cu;
        goto label_36b81c;
    }
    ctx->pc = 0x36B814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B81Cu);
        ctx->pc = 0x36B818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B814u;
        // 0x36b818: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B814u, 0x36B81Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B81Cu;
label_36b81c:
    // 0x36b81c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36b81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36b820:
    // 0x36b820: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36b820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b824:
    // 0x36b824: 0xc11703a  jal         func_45C0E8
label_36b828:
    if (ctx->pc == 0x36B828u) {
        ctx->pc = 0x36B828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B824u;
        // 0x36b828: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B82Cu;
        goto label_36b82c;
    }
    ctx->pc = 0x36B824u;
    SET_GPR_U32(ctx, 31, 0x36B82Cu);
    ctx->pc = 0x36B828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B824u;
    // 0x36b828: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x36B824u, 0x36B82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B82Cu;
label_36b82c:
    // 0x36b82c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x36b82cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36b830:
    // 0x36b830: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_36b834:
    if (ctx->pc == 0x36B834u) {
        ctx->pc = 0x36B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B830u;
        // 0x36b834: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B838u;
        goto label_36b838;
    }
    ctx->pc = 0x36B830u;
    {
        const bool branch_taken_0x36b830 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B830u;
        // 0x36b834: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b830) {
            ctx->pc = 0x36B848u;
            goto label_36b848;
        }
    }
    ctx->pc = 0x36B838u;
label_36b838:
    // 0x36b838: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36b838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36b83c:
    // 0x36b83c: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x36b83cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36b840:
    // 0x36b840: 0xc115f0c  jal         func_457C30
label_36b844:
    if (ctx->pc == 0x36B844u) {
        ctx->pc = 0x36B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B840u;
        // 0x36b844: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B848u;
        goto label_36b848;
    }
    ctx->pc = 0x36B840u;
    SET_GPR_U32(ctx, 31, 0x36B848u);
    ctx->pc = 0x36B844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B840u;
    // 0x36b844: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x36B840u, 0x36B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B848u;
label_36b848:
    // 0x36b848: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x36b848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36b84c:
    // 0x36b84c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_36b850:
    if (ctx->pc == 0x36B850u) {
        ctx->pc = 0x36B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B84Cu;
        // 0x36b850: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B854u;
        goto label_36b854;
    }
    ctx->pc = 0x36B84Cu;
    {
        const bool branch_taken_0x36b84c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B84Cu;
        // 0x36b850: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b84c) {
            ctx->pc = 0x36B860u;
            goto label_36b860;
        }
    }
    ctx->pc = 0x36B854u;
label_36b854:
    // 0x36b854: 0xc115d3c  jal         func_4574F0
label_36b858:
    if (ctx->pc == 0x36B858u) {
        ctx->pc = 0x36B85Cu;
        goto label_36b85c;
    }
    ctx->pc = 0x36B854u;
    SET_GPR_U32(ctx, 31, 0x36B85Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36B854u, 0x36B85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B85Cu;
label_36b85c:
    // 0x36b85c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x36b85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_36b860:
    // 0x36b860: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36b860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36b864:
    // 0x36b864: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x36b864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_36b868:
    // 0x36b868: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36b868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b86c:
    // 0x36b86c: 0xc1197fa  jal         func_465FE8
label_36b870:
    if (ctx->pc == 0x36B870u) {
        ctx->pc = 0x36B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B86Cu;
        // 0x36b870: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B874u;
        goto label_36b874;
    }
    ctx->pc = 0x36B86Cu;
    SET_GPR_U32(ctx, 31, 0x36B874u);
    ctx->pc = 0x36B870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B86Cu;
    // 0x36b870: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465FE8u, 0x36B86Cu, 0x36B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B874u;
label_36b874:
    // 0x36b874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36b874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36b878:
    // 0x36b878: 0xc0ddaa6  jal         func_376A98
label_36b87c:
    if (ctx->pc == 0x36B87Cu) {
        ctx->pc = 0x36B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B878u;
        // 0x36b87c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B880u;
        goto label_36b880;
    }
    ctx->pc = 0x36B878u;
    SET_GPR_U32(ctx, 31, 0x36B880u);
    ctx->pc = 0x36B87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B878u;
    // 0x36b87c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376A98u, 0x36B878u, 0x36B880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B880u;
label_36b880:
    // 0x36b880: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x36b880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_36b884:
    // 0x36b884: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_36b888:
    if (ctx->pc == 0x36B888u) {
        ctx->pc = 0x36B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B884u;
        // 0x36b888: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B88Cu;
        goto label_36b88c;
    }
    ctx->pc = 0x36B884u;
    {
        const bool branch_taken_0x36b884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36b884) {
            ctx->pc = 0x36B888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36B884u;
            // 0x36b888: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36B898u;
            goto label_36b898;
        }
    }
    ctx->pc = 0x36B88Cu;
label_36b88c:
    // 0x36b88c: 0xc115cfa  jal         func_4573E8
label_36b890:
    if (ctx->pc == 0x36B890u) {
        ctx->pc = 0x36B890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B88Cu;
        // 0x36b890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B894u;
        goto label_36b894;
    }
    ctx->pc = 0x36B88Cu;
    SET_GPR_U32(ctx, 31, 0x36B894u);
    ctx->pc = 0x36B890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B88Cu;
    // 0x36b890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36B88Cu, 0x36B894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B894u;
label_36b894:
    // 0x36b894: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36b894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36b898:
    // 0x36b898: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36b898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36b89c:
    // 0x36b89c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36b89cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36b8a0:
    // 0x36b8a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36b8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36b8a4:
    // 0x36b8a4: 0x3e00008  jr          $ra
label_36b8a8:
    if (ctx->pc == 0x36B8A8u) {
        ctx->pc = 0x36B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B8A4u;
        // 0x36b8a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B8ACu;
        goto label_36b8ac;
    }
    ctx->pc = 0x36B8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B8A4u;
        // 0x36b8a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36B8ACu;
label_36b8ac:
    // 0x36b8ac: 0x0  nop
    ctx->pc = 0x36b8acu;
    // NOP
label_36b8b0:
    // 0x36b8b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x36b8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36b8b4:
    // 0x36b8b4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36b8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36b8b8:
    // 0x36b8b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36b8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_36b8bc:
    // 0x36b8bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x36b8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36b8c0:
    // 0x36b8c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x36b8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36b8c4:
    // 0x36b8c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36b8c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36b8c8:
    // 0x36b8c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36b8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36b8cc:
    // 0x36b8cc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x36b8ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36b8d0:
    // 0x36b8d0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36b8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36b8d4:
    // 0x36b8d4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36b8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36b8d8:
    // 0x36b8d8: 0xc0d742a  jal         func_35D0A8
label_36b8dc:
    if (ctx->pc == 0x36B8DCu) {
        ctx->pc = 0x36B8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B8D8u;
        // 0x36b8dc: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B8E0u;
        goto label_36b8e0;
    }
    ctx->pc = 0x36B8D8u;
    SET_GPR_U32(ctx, 31, 0x36B8E0u);
    ctx->pc = 0x36B8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B8D8u;
    // 0x36b8dc: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D0A8u, 0x36B8D8u, 0x36B8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B8E0u;
label_36b8e0:
    // 0x36b8e0: 0xc117a02  jal         func_45E808
label_36b8e4:
    if (ctx->pc == 0x36B8E4u) {
        ctx->pc = 0x36B8E8u;
        goto label_36b8e8;
    }
    ctx->pc = 0x36B8E0u;
    SET_GPR_U32(ctx, 31, 0x36B8E8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36B8E0u, 0x36B8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B8E8u;
label_36b8e8:
    // 0x36b8e8: 0xc117170  jal         func_45C5C0
label_36b8ec:
    if (ctx->pc == 0x36B8ECu) {
        ctx->pc = 0x36B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B8E8u;
        // 0x36b8ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B8F0u;
        goto label_36b8f0;
    }
    ctx->pc = 0x36B8E8u;
    SET_GPR_U32(ctx, 31, 0x36B8F0u);
    ctx->pc = 0x36B8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B8E8u;
    // 0x36b8ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36B8E8u, 0x36B8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B8F0u;
label_36b8f0:
    // 0x36b8f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36b8f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b8f4:
    // 0x36b8f4: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x36b8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_36b8f8:
    // 0x36b8f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36b8f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b8fc:
    // 0x36b8fc: 0xc115ce6  jal         func_457398
label_36b900:
    if (ctx->pc == 0x36B900u) {
        ctx->pc = 0x36B900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B8FCu;
        // 0x36b900: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B904u;
        goto label_36b904;
    }
    ctx->pc = 0x36B8FCu;
    SET_GPR_U32(ctx, 31, 0x36B904u);
    ctx->pc = 0x36B900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B8FCu;
    // 0x36b900: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36B8FCu, 0x36B904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B904u;
label_36b904:
    // 0x36b904: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x36b904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36b908:
    // 0x36b908: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36b908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36b90c:
    // 0x36b90c: 0xc0dac96  jal         func_36B258
label_36b910:
    if (ctx->pc == 0x36B910u) {
        ctx->pc = 0x36B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B90Cu;
        // 0x36b910: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B914u;
        goto label_36b914;
    }
    ctx->pc = 0x36B90Cu;
    SET_GPR_U32(ctx, 31, 0x36B914u);
    ctx->pc = 0x36B910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B90Cu;
    // 0x36b910: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36B258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36B258u, 0x36B90Cu, 0x36B914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B914u;
label_36b914:
    // 0x36b914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36b914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36b918:
    // 0x36b918: 0xc117a4c  jal         func_45E930
label_36b91c:
    if (ctx->pc == 0x36B91Cu) {
        ctx->pc = 0x36B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B918u;
        // 0x36b91c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B920u;
        goto label_36b920;
    }
    ctx->pc = 0x36B918u;
    SET_GPR_U32(ctx, 31, 0x36B920u);
    ctx->pc = 0x36B91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B918u;
    // 0x36b91c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36B918u, 0x36B920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B920u;
label_36b920:
    // 0x36b920: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36b920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36b924:
    // 0x36b924: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x36b924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_36b928:
    // 0x36b928: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x36b928u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_36b92c:
    // 0x36b92c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36b92cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b930:
    // 0x36b930: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x36b930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36b934:
    // 0x36b934: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x36b934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b938:
    // 0x36b938: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36b938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_36b93c:
    // 0x36b93c: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x36b93cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36b940:
    // 0x36b940: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x36b940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_36b944:
    // 0x36b944: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36b944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36b948:
    // 0x36b948: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36b948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36b94c:
    // 0x36b94c: 0x40f809  jalr        $v0
label_36b950:
    if (ctx->pc == 0x36B950u) {
        ctx->pc = 0x36B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B94Cu;
        // 0x36b950: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B954u;
        goto label_36b954;
    }
    ctx->pc = 0x36B94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B954u);
        ctx->pc = 0x36B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B94Cu;
        // 0x36b950: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B94Cu, 0x36B954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B954u;
label_36b954:
    // 0x36b954: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36b954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36b958:
    // 0x36b958: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x36b958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36b95c:
    // 0x36b95c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x36b95cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36b960:
    // 0x36b960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36b960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36b964:
    // 0x36b964: 0x3e00008  jr          $ra
label_36b968:
    if (ctx->pc == 0x36B968u) {
        ctx->pc = 0x36B968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B964u;
        // 0x36b968: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B96Cu;
        goto label_36b96c;
    }
    ctx->pc = 0x36B964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B964u;
        // 0x36b968: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36B96Cu;
label_36b96c:
    // 0x36b96c: 0x0  nop
    ctx->pc = 0x36b96cu;
    // NOP
label_36b970:
    // 0x36b970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36b970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36b974:
    // 0x36b974: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x36b974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36b978:
    // 0x36b978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36b978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36b97c:
    // 0x36b97c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x36b97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_36b980:
    // 0x36b980: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36b980u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36b984:
    // 0x36b984: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x36b984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36b988:
    // 0x36b988: 0x40f809  jalr        $v0
label_36b98c:
    if (ctx->pc == 0x36B98Cu) {
        ctx->pc = 0x36B98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B988u;
        // 0x36b98c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B990u;
        goto label_36b990;
    }
    ctx->pc = 0x36B988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B990u);
        ctx->pc = 0x36B98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B988u;
        // 0x36b98c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B988u, 0x36B990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B990u;
label_36b990:
    // 0x36b990: 0xc116b84  jal         func_45AE10
label_36b994:
    if (ctx->pc == 0x36B994u) {
        ctx->pc = 0x36B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B990u;
        // 0x36b994: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B998u;
        goto label_36b998;
    }
    ctx->pc = 0x36B990u;
    SET_GPR_U32(ctx, 31, 0x36B998u);
    ctx->pc = 0x36B994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B990u;
    // 0x36b994: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x36B990u, 0x36B998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B998u;
label_36b998:
    // 0x36b998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36b998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36b99c:
    // 0x36b99c: 0x3e00008  jr          $ra
label_36b9a0:
    if (ctx->pc == 0x36B9A0u) {
        ctx->pc = 0x36B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B99Cu;
        // 0x36b9a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B9A4u;
        goto label_36b9a4;
    }
    ctx->pc = 0x36B99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B99Cu;
        // 0x36b9a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36B9A4u;
label_36b9a4:
    // 0x36b9a4: 0x0  nop
    ctx->pc = 0x36b9a4u;
    // NOP
}
