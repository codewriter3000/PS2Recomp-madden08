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

// Function: sub_0038EF98
// Address: 0x38ef98 - 0x38f1d8
void sub_0038EF98_0x38ef98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038EF98_0x38ef98");
#endif

    switch (ctx->pc) {
        case 0x38ef98u: goto label_38ef98;
        case 0x38ef9cu: goto label_38ef9c;
        case 0x38efa0u: goto label_38efa0;
        case 0x38efa4u: goto label_38efa4;
        case 0x38efa8u: goto label_38efa8;
        case 0x38efacu: goto label_38efac;
        case 0x38efb0u: goto label_38efb0;
        case 0x38efb4u: goto label_38efb4;
        case 0x38efb8u: goto label_38efb8;
        case 0x38efbcu: goto label_38efbc;
        case 0x38efc0u: goto label_38efc0;
        case 0x38efc4u: goto label_38efc4;
        case 0x38efc8u: goto label_38efc8;
        case 0x38efccu: goto label_38efcc;
        case 0x38efd0u: goto label_38efd0;
        case 0x38efd4u: goto label_38efd4;
        case 0x38efd8u: goto label_38efd8;
        case 0x38efdcu: goto label_38efdc;
        case 0x38efe0u: goto label_38efe0;
        case 0x38efe4u: goto label_38efe4;
        case 0x38efe8u: goto label_38efe8;
        case 0x38efecu: goto label_38efec;
        case 0x38eff0u: goto label_38eff0;
        case 0x38eff4u: goto label_38eff4;
        case 0x38eff8u: goto label_38eff8;
        case 0x38effcu: goto label_38effc;
        case 0x38f000u: goto label_38f000;
        case 0x38f004u: goto label_38f004;
        case 0x38f008u: goto label_38f008;
        case 0x38f00cu: goto label_38f00c;
        case 0x38f010u: goto label_38f010;
        case 0x38f014u: goto label_38f014;
        case 0x38f018u: goto label_38f018;
        case 0x38f01cu: goto label_38f01c;
        case 0x38f020u: goto label_38f020;
        case 0x38f024u: goto label_38f024;
        case 0x38f028u: goto label_38f028;
        case 0x38f02cu: goto label_38f02c;
        case 0x38f030u: goto label_38f030;
        case 0x38f034u: goto label_38f034;
        case 0x38f038u: goto label_38f038;
        case 0x38f03cu: goto label_38f03c;
        case 0x38f040u: goto label_38f040;
        case 0x38f044u: goto label_38f044;
        case 0x38f048u: goto label_38f048;
        case 0x38f04cu: goto label_38f04c;
        case 0x38f050u: goto label_38f050;
        case 0x38f054u: goto label_38f054;
        case 0x38f058u: goto label_38f058;
        case 0x38f05cu: goto label_38f05c;
        case 0x38f060u: goto label_38f060;
        case 0x38f064u: goto label_38f064;
        case 0x38f068u: goto label_38f068;
        case 0x38f06cu: goto label_38f06c;
        case 0x38f070u: goto label_38f070;
        case 0x38f074u: goto label_38f074;
        case 0x38f078u: goto label_38f078;
        case 0x38f07cu: goto label_38f07c;
        case 0x38f080u: goto label_38f080;
        case 0x38f084u: goto label_38f084;
        case 0x38f088u: goto label_38f088;
        case 0x38f08cu: goto label_38f08c;
        case 0x38f090u: goto label_38f090;
        case 0x38f094u: goto label_38f094;
        case 0x38f098u: goto label_38f098;
        case 0x38f09cu: goto label_38f09c;
        case 0x38f0a0u: goto label_38f0a0;
        case 0x38f0a4u: goto label_38f0a4;
        case 0x38f0a8u: goto label_38f0a8;
        case 0x38f0acu: goto label_38f0ac;
        case 0x38f0b0u: goto label_38f0b0;
        case 0x38f0b4u: goto label_38f0b4;
        case 0x38f0b8u: goto label_38f0b8;
        case 0x38f0bcu: goto label_38f0bc;
        case 0x38f0c0u: goto label_38f0c0;
        case 0x38f0c4u: goto label_38f0c4;
        case 0x38f0c8u: goto label_38f0c8;
        case 0x38f0ccu: goto label_38f0cc;
        case 0x38f0d0u: goto label_38f0d0;
        case 0x38f0d4u: goto label_38f0d4;
        case 0x38f0d8u: goto label_38f0d8;
        case 0x38f0dcu: goto label_38f0dc;
        case 0x38f0e0u: goto label_38f0e0;
        case 0x38f0e4u: goto label_38f0e4;
        case 0x38f0e8u: goto label_38f0e8;
        case 0x38f0ecu: goto label_38f0ec;
        case 0x38f0f0u: goto label_38f0f0;
        case 0x38f0f4u: goto label_38f0f4;
        case 0x38f0f8u: goto label_38f0f8;
        case 0x38f0fcu: goto label_38f0fc;
        case 0x38f100u: goto label_38f100;
        case 0x38f104u: goto label_38f104;
        case 0x38f108u: goto label_38f108;
        case 0x38f10cu: goto label_38f10c;
        case 0x38f110u: goto label_38f110;
        case 0x38f114u: goto label_38f114;
        case 0x38f118u: goto label_38f118;
        case 0x38f11cu: goto label_38f11c;
        case 0x38f120u: goto label_38f120;
        case 0x38f124u: goto label_38f124;
        case 0x38f128u: goto label_38f128;
        case 0x38f12cu: goto label_38f12c;
        case 0x38f130u: goto label_38f130;
        case 0x38f134u: goto label_38f134;
        case 0x38f138u: goto label_38f138;
        case 0x38f13cu: goto label_38f13c;
        case 0x38f140u: goto label_38f140;
        case 0x38f144u: goto label_38f144;
        case 0x38f148u: goto label_38f148;
        case 0x38f14cu: goto label_38f14c;
        case 0x38f150u: goto label_38f150;
        case 0x38f154u: goto label_38f154;
        case 0x38f158u: goto label_38f158;
        case 0x38f15cu: goto label_38f15c;
        case 0x38f160u: goto label_38f160;
        case 0x38f164u: goto label_38f164;
        case 0x38f168u: goto label_38f168;
        case 0x38f16cu: goto label_38f16c;
        case 0x38f170u: goto label_38f170;
        case 0x38f174u: goto label_38f174;
        case 0x38f178u: goto label_38f178;
        case 0x38f17cu: goto label_38f17c;
        case 0x38f180u: goto label_38f180;
        case 0x38f184u: goto label_38f184;
        case 0x38f188u: goto label_38f188;
        case 0x38f18cu: goto label_38f18c;
        case 0x38f190u: goto label_38f190;
        case 0x38f194u: goto label_38f194;
        case 0x38f198u: goto label_38f198;
        case 0x38f19cu: goto label_38f19c;
        case 0x38f1a0u: goto label_38f1a0;
        case 0x38f1a4u: goto label_38f1a4;
        case 0x38f1a8u: goto label_38f1a8;
        case 0x38f1acu: goto label_38f1ac;
        case 0x38f1b0u: goto label_38f1b0;
        case 0x38f1b4u: goto label_38f1b4;
        case 0x38f1b8u: goto label_38f1b8;
        case 0x38f1bcu: goto label_38f1bc;
        case 0x38f1c0u: goto label_38f1c0;
        case 0x38f1c4u: goto label_38f1c4;
        case 0x38f1c8u: goto label_38f1c8;
        case 0x38f1ccu: goto label_38f1cc;
        case 0x38f1d0u: goto label_38f1d0;
        case 0x38f1d4u: goto label_38f1d4;
        default: break;
    }

    ctx->pc = 0x38ef98u;

label_38ef98:
    // 0x38ef98: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x38ef98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
label_38ef9c:
    // 0x38ef9c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x38ef9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38efa0:
    // 0x38efa0: 0x27a701f0  addiu       $a3, $sp, 0x1F0
    ctx->pc = 0x38efa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
label_38efa4:
    // 0x38efa4: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x38efa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
label_38efa8:
    // 0x38efa8: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x38efa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
label_38efac:
    // 0x38efac: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x38efacu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38efb0:
    // 0x38efb0: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x38efb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
label_38efb4:
    // 0x38efb4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x38efb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38efb8:
    // 0x38efb8: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x38efb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
label_38efbc:
    // 0x38efbc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x38efbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38efc0:
    // 0x38efc0: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x38efc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
label_38efc4:
    // 0x38efc4: 0x24850018  addiu       $a1, $a0, 0x18
    ctx->pc = 0x38efc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
label_38efc8:
    // 0x38efc8: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x38efc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
label_38efcc:
    // 0x38efcc: 0xafa001f0  sw          $zero, 0x1F0($sp)
    ctx->pc = 0x38efccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 0));
label_38efd0:
    // 0x38efd0: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x38efd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
label_38efd4:
    // 0x38efd4: 0xc0e3bbe  jal         func_38EEF8
label_38efd8:
    if (ctx->pc == 0x38EFD8u) {
        ctx->pc = 0x38EFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EFD4u;
        // 0x38efd8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EFDCu;
        goto label_38efdc;
    }
    ctx->pc = 0x38EFD4u;
    SET_GPR_U32(ctx, 31, 0x38EFDCu);
    ctx->pc = 0x38EFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38EFD4u;
    // 0x38efd8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EEF8u, 0x38EFD4u, 0x38EFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EFDCu;
label_38efdc:
    // 0x38efdc: 0x8fa701f0  lw          $a3, 0x1F0($sp)
    ctx->pc = 0x38efdcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
label_38efe0:
    // 0x38efe0: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38efe0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_38efe4:
    // 0x38efe4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x38efe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38efe8:
    // 0x38efe8: 0x24c60f28  addiu       $a2, $a2, 0xF28
    ctx->pc = 0x38efe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3880));
label_38efec:
    // 0x38efec: 0xc1170f4  jal         func_45C3D0
label_38eff0:
    if (ctx->pc == 0x38EFF0u) {
        ctx->pc = 0x38EFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EFECu;
        // 0x38eff0: 0x24050096  addiu       $a1, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EFF4u;
        goto label_38eff4;
    }
    ctx->pc = 0x38EFECu;
    SET_GPR_U32(ctx, 31, 0x38EFF4u);
    ctx->pc = 0x38EFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38EFECu;
    // 0x38eff0: 0x24050096  addiu       $a1, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x38EFECu, 0x38EFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EFF4u;
label_38eff4:
    // 0x38eff4: 0xc115ad6  jal         func_456B58
label_38eff8:
    if (ctx->pc == 0x38EFF8u) {
        ctx->pc = 0x38EFFCu;
        goto label_38effc;
    }
    ctx->pc = 0x38EFF4u;
    SET_GPR_U32(ctx, 31, 0x38EFFCu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38EFF4u, 0x38EFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EFFCu;
label_38effc:
    // 0x38effc: 0x27b100a0  addiu       $s1, $sp, 0xA0
    ctx->pc = 0x38effcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_38f000:
    // 0x38f000: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x38f000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_38f004:
    // 0x38f004: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x38f004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38f008:
    // 0x38f008: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38f008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38f00c:
    // 0x38f00c: 0xc1eb53a  jal         func_7AD4E8
label_38f010:
    if (ctx->pc == 0x38F010u) {
        ctx->pc = 0x38F010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F00Cu;
        // 0x38f010: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F014u;
        goto label_38f014;
    }
    ctx->pc = 0x38F00Cu;
    SET_GPR_U32(ctx, 31, 0x38F014u);
    ctx->pc = 0x38F010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F00Cu;
    // 0x38f010: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x38F00Cu, 0x38F014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F014u;
label_38f014:
    // 0x38f014: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x38f014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_38f018:
    // 0x38f018: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x38f018u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_38f01c:
    // 0x38f01c: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x38f01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_38f020:
    // 0x38f020: 0x40f809  jalr        $v0
label_38f024:
    if (ctx->pc == 0x38F024u) {
        ctx->pc = 0x38F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F020u;
        // 0x38f024: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F028u;
        goto label_38f028;
    }
    ctx->pc = 0x38F020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F028u);
        ctx->pc = 0x38F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F020u;
        // 0x38f024: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F020u, 0x38F028u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F028u;
label_38f028:
    // 0x38f028: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38f028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38f02c:
    // 0x38f02c: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x38f02cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_38f030:
    // 0x38f030: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x38f030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_38f034:
    // 0x38f034: 0xa0f809  jalr        $a1
label_38f038:
    if (ctx->pc == 0x38F038u) {
        ctx->pc = 0x38F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F034u;
        // 0x38f038: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F03Cu;
        goto label_38f03c;
    }
    ctx->pc = 0x38F034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38F03Cu);
        ctx->pc = 0x38F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F034u;
        // 0x38f038: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F034u, 0x38F03Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F03Cu;
label_38f03c:
    // 0x38f03c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38f03cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38f040:
    // 0x38f040: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38f040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38f044:
    // 0x38f044: 0x84640258  lh          $a0, 0x258($v1)
    ctx->pc = 0x38f044u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 600)));
label_38f048:
    // 0x38f048: 0x8c66025c  lw          $a2, 0x25C($v1)
    ctx->pc = 0x38f048u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 604)));
label_38f04c:
    // 0x38f04c: 0xc0f809  jalr        $a2
label_38f050:
    if (ctx->pc == 0x38F050u) {
        ctx->pc = 0x38F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F04Cu;
        // 0x38f050: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F054u;
        goto label_38f054;
    }
    ctx->pc = 0x38F04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38F054u);
        ctx->pc = 0x38F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F04Cu;
        // 0x38f050: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F04Cu, 0x38F054u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F054u;
label_38f054:
    // 0x38f054: 0xc117230  jal         func_45C8C0
label_38f058:
    if (ctx->pc == 0x38F058u) {
        ctx->pc = 0x38F05Cu;
        goto label_38f05c;
    }
    ctx->pc = 0x38F054u;
    SET_GPR_U32(ctx, 31, 0x38F05Cu);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x38F054u, 0x38F05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F05Cu;
label_38f05c:
    // 0x38f05c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38f05cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38f060:
    // 0x38f060: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38f060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38f064:
    // 0x38f064: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38f064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38f068:
    // 0x38f068: 0xa0f809  jalr        $a1
label_38f06c:
    if (ctx->pc == 0x38F06Cu) {
        ctx->pc = 0x38F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F068u;
        // 0x38f06c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F070u;
        goto label_38f070;
    }
    ctx->pc = 0x38F068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38F070u);
        ctx->pc = 0x38F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F068u;
        // 0x38f06c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F068u, 0x38F070u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F070u;
label_38f070:
    // 0x38f070: 0x27b400b0  addiu       $s4, $sp, 0xB0
    ctx->pc = 0x38f070u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_38f074:
    // 0x38f074: 0x8fa701f0  lw          $a3, 0x1F0($sp)
    ctx->pc = 0x38f074u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
label_38f078:
    // 0x38f078: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38f078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38f07c:
    // 0x38f07c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38f07cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_38f080:
    // 0x38f080: 0x24c60f38  addiu       $a2, $a2, 0xF38
    ctx->pc = 0x38f080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3896));
label_38f084:
    // 0x38f084: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x38f084u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38f088:
    // 0x38f088: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x38f088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_38f08c:
    // 0x38f08c: 0x24050096  addiu       $a1, $zero, 0x96
    ctx->pc = 0x38f08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
label_38f090:
    // 0x38f090: 0xc1170f4  jal         func_45C3D0
label_38f094:
    if (ctx->pc == 0x38F094u) {
        ctx->pc = 0x38F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F090u;
        // 0x38f094: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F098u;
        goto label_38f098;
    }
    ctx->pc = 0x38F090u;
    SET_GPR_U32(ctx, 31, 0x38F098u);
    ctx->pc = 0x38F094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F090u;
    // 0x38f094: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x38F090u, 0x38F098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F098u;
label_38f098:
    // 0x38f098: 0x27b30150  addiu       $s3, $sp, 0x150
    ctx->pc = 0x38f098u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
label_38f09c:
    // 0x38f09c: 0x8fa701f0  lw          $a3, 0x1F0($sp)
    ctx->pc = 0x38f09cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
label_38f0a0:
    // 0x38f0a0: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38f0a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_38f0a4:
    // 0x38f0a4: 0x24050096  addiu       $a1, $zero, 0x96
    ctx->pc = 0x38f0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
label_38f0a8:
    // 0x38f0a8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x38f0a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38f0ac:
    // 0x38f0ac: 0x24c60f50  addiu       $a2, $a2, 0xF50
    ctx->pc = 0x38f0acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3920));
label_38f0b0:
    // 0x38f0b0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x38f0b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38f0b4:
    // 0x38f0b4: 0xc1170f4  jal         func_45C3D0
label_38f0b8:
    if (ctx->pc == 0x38F0B8u) {
        ctx->pc = 0x38F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F0B4u;
        // 0x38f0b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F0BCu;
        goto label_38f0bc;
    }
    ctx->pc = 0x38F0B4u;
    SET_GPR_U32(ctx, 31, 0x38F0BCu);
    ctx->pc = 0x38F0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F0B4u;
    // 0x38f0b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x38F0B4u, 0x38F0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F0BCu;
label_38f0bc:
    // 0x38f0bc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x38f0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_38f0c0:
    // 0x38f0c0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38f0c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38f0c4:
    // 0x38f0c4: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38f0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38f0c8:
    // 0x38f0c8: 0x40f809  jalr        $v0
label_38f0cc:
    if (ctx->pc == 0x38F0CCu) {
        ctx->pc = 0x38F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F0C8u;
        // 0x38f0cc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F0D0u;
        goto label_38f0d0;
    }
    ctx->pc = 0x38F0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F0D0u);
        ctx->pc = 0x38F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F0C8u;
        // 0x38f0cc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F0C8u, 0x38F0D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F0D0u;
label_38f0d0:
    // 0x38f0d0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38f0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38f0d4:
    // 0x38f0d4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38f0d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38f0d8:
    // 0x38f0d8: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38f0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38f0dc:
    // 0x38f0dc: 0xa0f809  jalr        $a1
label_38f0e0:
    if (ctx->pc == 0x38F0E0u) {
        ctx->pc = 0x38F0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F0DCu;
        // 0x38f0e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F0E4u;
        goto label_38f0e4;
    }
    ctx->pc = 0x38F0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38F0E4u);
        ctx->pc = 0x38F0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F0DCu;
        // 0x38f0e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F0DCu, 0x38F0E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F0E4u;
label_38f0e4:
    // 0x38f0e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38f0e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38f0e8:
    // 0x38f0e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x38f0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38f0ec:
    // 0x38f0ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38f0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38f0f0:
    // 0x38f0f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x38f0f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38f0f4:
    // 0x38f0f4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38f0f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38f0f8:
    // 0x38f0f8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38f0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38f0fc:
    // 0x38f0fc: 0x40f809  jalr        $v0
label_38f100:
    if (ctx->pc == 0x38F100u) {
        ctx->pc = 0x38F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F0FCu;
        // 0x38f100: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F104u;
        goto label_38f104;
    }
    ctx->pc = 0x38F0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F104u);
        ctx->pc = 0x38F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F0FCu;
        // 0x38f100: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F0FCu, 0x38F104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F104u;
label_38f104:
    // 0x38f104: 0x1455000b  bne         $v0, $s5, . + 4 + (0xB << 2)
label_38f108:
    if (ctx->pc == 0x38F108u) {
        ctx->pc = 0x38F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F104u;
        // 0x38f108: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F10Cu;
        goto label_38f10c;
    }
    ctx->pc = 0x38F104u;
    {
        const bool branch_taken_0x38f104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x38F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F104u;
        // 0x38f108: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f104) {
            ctx->pc = 0x38F134u;
            goto label_38f134;
        }
    }
    ctx->pc = 0x38F10Cu;
label_38f10c:
    // 0x38f10c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x38f10cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38f110:
    // 0x38f110: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x38f110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38f114:
    // 0x38f114: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38f114u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38f118:
    // 0x38f118: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38f118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38f11c:
    // 0x38f11c: 0x40f809  jalr        $v0
label_38f120:
    if (ctx->pc == 0x38F120u) {
        ctx->pc = 0x38F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F11Cu;
        // 0x38f120: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F124u;
        goto label_38f124;
    }
    ctx->pc = 0x38F11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F124u);
        ctx->pc = 0x38F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F11Cu;
        // 0x38f120: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F11Cu, 0x38F124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F124u;
label_38f124:
    // 0x38f124: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x38f124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_38f128:
    // 0x38f128: 0x2a80a  movz        $s5, $zero, $v0
    ctx->pc = 0x38f128u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_38f12c:
    // 0x38f12c: 0x10000020  b           . + 4 + (0x20 << 2)
label_38f130:
    if (ctx->pc == 0x38F130u) {
        ctx->pc = 0x38F130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F12Cu;
        // 0x38f130: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F134u;
        goto label_38f134;
    }
    ctx->pc = 0x38F12Cu;
    {
        const bool branch_taken_0x38f12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38F130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F12Cu;
        // 0x38f130: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f12c) {
            ctx->pc = 0x38F1B0u;
            goto label_38f1b0;
        }
    }
    ctx->pc = 0x38F134u;
label_38f134:
    // 0x38f134: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x38f134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_38f138:
    // 0x38f138: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x38f138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38f13c:
    // 0x38f13c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38f13cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38f140:
    // 0x38f140: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38f140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38f144:
    // 0x38f144: 0x40f809  jalr        $v0
label_38f148:
    if (ctx->pc == 0x38F148u) {
        ctx->pc = 0x38F148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F144u;
        // 0x38f148: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F14Cu;
        goto label_38f14c;
    }
    ctx->pc = 0x38F144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F14Cu);
        ctx->pc = 0x38F148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F144u;
        // 0x38f148: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F144u, 0x38F14Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F14Cu;
label_38f14c:
    // 0x38f14c: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
label_38f150:
    if (ctx->pc == 0x38F150u) {
        ctx->pc = 0x38F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F14Cu;
        // 0x38f150: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F154u;
        goto label_38f154;
    }
    ctx->pc = 0x38F14Cu;
    {
        const bool branch_taken_0x38f14c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x38F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F14Cu;
        // 0x38f150: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f14c) {
            ctx->pc = 0x38F15Cu;
            goto label_38f15c;
        }
    }
    ctx->pc = 0x38F154u;
label_38f154:
    // 0x38f154: 0x10000016  b           . + 4 + (0x16 << 2)
label_38f158:
    if (ctx->pc == 0x38F158u) {
        ctx->pc = 0x38F158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F154u;
        // 0x38f158: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F15Cu;
        goto label_38f15c;
    }
    ctx->pc = 0x38F154u;
    {
        const bool branch_taken_0x38f154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38F158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F154u;
        // 0x38f158: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f154) {
            ctx->pc = 0x38F1B0u;
            goto label_38f1b0;
        }
    }
    ctx->pc = 0x38F15Cu;
label_38f15c:
    // 0x38f15c: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x38f15cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
label_38f160:
    // 0x38f160: 0xc1eb932  jal         func_7AE4C8
label_38f164:
    if (ctx->pc == 0x38F164u) {
        ctx->pc = 0x38F164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F160u;
        // 0x38f164: 0x24a5fb70  addiu       $a1, $a1, -0x490 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F168u;
        goto label_38f168;
    }
    ctx->pc = 0x38F160u;
    SET_GPR_U32(ctx, 31, 0x38F168u);
    ctx->pc = 0x38F164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F160u;
    // 0x38f164: 0x24a5fb70  addiu       $a1, $a1, -0x490 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x38F160u, 0x38F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F168u;
label_38f168:
    // 0x38f168: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_38f16c:
    if (ctx->pc == 0x38F16Cu) {
        ctx->pc = 0x38F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F168u;
        // 0x38f16c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F170u;
        goto label_38f170;
    }
    ctx->pc = 0x38F168u;
    {
        const bool branch_taken_0x38f168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38f168) {
            ctx->pc = 0x38F16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38F168u;
            // 0x38f16c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38F1B0u;
            goto label_38f1b0;
        }
    }
    ctx->pc = 0x38F170u;
label_38f170:
    // 0x38f170: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x38f170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_38f174:
    // 0x38f174: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x38f174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_38f178:
    // 0x38f178: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x38f178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_38f17c:
    // 0x38f17c: 0x40f809  jalr        $v0
label_38f180:
    if (ctx->pc == 0x38F180u) {
        ctx->pc = 0x38F180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F17Cu;
        // 0x38f180: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F184u;
        goto label_38f184;
    }
    ctx->pc = 0x38F17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F184u);
        ctx->pc = 0x38F180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F17Cu;
        // 0x38f180: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F17Cu, 0x38F184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F184u;
label_38f184:
    // 0x38f184: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38f184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38f188:
    // 0x38f188: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38f188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38f18c:
    // 0x38f18c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x38f18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38f190:
    // 0x38f190: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38f190u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38f194:
    // 0x38f194: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x38f194u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38f198:
    // 0x38f198: 0xe0f809  jalr        $a3
label_38f19c:
    if (ctx->pc == 0x38F19Cu) {
        ctx->pc = 0x38F19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F198u;
        // 0x38f19c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F1A0u;
        goto label_38f1a0;
    }
    ctx->pc = 0x38F198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x38F1A0u);
        ctx->pc = 0x38F19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F198u;
        // 0x38f19c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F198u, 0x38F1A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F1A0u;
label_38f1a0:
    // 0x38f1a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x38f1a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38f1a4:
    // 0x38f1a4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_38f1a8:
    if (ctx->pc == 0x38F1A8u) {
        ctx->pc = 0x38F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F1A4u;
        // 0x38f1a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F1ACu;
        goto label_38f1ac;
    }
    ctx->pc = 0x38F1A4u;
    {
        const bool branch_taken_0x38f1a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x38F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F1A4u;
        // 0x38f1a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f1a4) {
            ctx->pc = 0x38F1B0u;
            goto label_38f1b0;
        }
    }
    ctx->pc = 0x38F1ACu;
label_38f1ac:
    // 0x38f1ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x38f1acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38f1b0:
    // 0x38f1b0: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x38f1b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
label_38f1b4:
    // 0x38f1b4: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x38f1b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_38f1b8:
    // 0x38f1b8: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x38f1b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_38f1bc:
    // 0x38f1bc: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x38f1bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_38f1c0:
    // 0x38f1c0: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x38f1c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_38f1c4:
    // 0x38f1c4: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x38f1c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_38f1c8:
    // 0x38f1c8: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x38f1c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
label_38f1cc:
    // 0x38f1cc: 0x3e00008  jr          $ra
label_38f1d0:
    if (ctx->pc == 0x38F1D0u) {
        ctx->pc = 0x38F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F1CCu;
        // 0x38f1d0: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F1D4u;
        goto label_38f1d4;
    }
    ctx->pc = 0x38F1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F1CCu;
        // 0x38f1d0: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F1D4u;
label_38f1d4:
    // 0x38f1d4: 0x0  nop
    ctx->pc = 0x38f1d4u;
    // NOP
}
