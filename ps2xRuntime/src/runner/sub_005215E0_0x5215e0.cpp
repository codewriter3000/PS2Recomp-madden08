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

// Function: sub_005215E0
// Address: 0x5215e0 - 0x521930
void sub_005215E0_0x5215e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005215E0_0x5215e0");
#endif

    switch (ctx->pc) {
        case 0x521628u: goto label_521628;
        case 0x521640u: goto label_521640;
        case 0x521650u: goto label_521650;
        case 0x521658u: goto label_521658;
        case 0x521668u: goto label_521668;
        case 0x5216a8u: goto label_5216a8;
        case 0x5216ccu: goto label_5216cc;
        case 0x5216dcu: goto label_5216dc;
        case 0x5216f4u: goto label_5216f4;
        case 0x521704u: goto label_521704;
        case 0x521714u: goto label_521714;
        case 0x521728u: goto label_521728;
        case 0x521740u: goto label_521740;
        case 0x521750u: goto label_521750;
        case 0x521774u: goto label_521774;
        case 0x521788u: goto label_521788;
        case 0x52179cu: goto label_52179c;
        case 0x5217c8u: goto label_5217c8;
        case 0x5217d8u: goto label_5217d8;
        case 0x5217e0u: goto label_5217e0;
        case 0x5217f0u: goto label_5217f0;
        case 0x521804u: goto label_521804;
        case 0x521810u: goto label_521810;
        case 0x521860u: goto label_521860;
        case 0x52186cu: goto label_52186c;
        case 0x52187cu: goto label_52187c;
        case 0x5218acu: goto label_5218ac;
        case 0x5218d4u: goto label_5218d4;
        case 0x5218fcu: goto label_5218fc;
        case 0x52190cu: goto label_52190c;
        default: break;
    }

    ctx->pc = 0x5215e0u;

    // 0x5215e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5215e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5215e4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5215e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5215e8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5215e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5215ec: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5215ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5215f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5215f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5215f4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5215f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5215f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5215f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5215fc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5215fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x521600: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x521600u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521604: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x521604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x521608: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x521608u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52160c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x52160cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x521610: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x521610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x521614: 0x8e4300a4  lw          $v1, 0xA4($s2)
    ctx->pc = 0x521614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
    // 0x521618: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x521618u;
    {
        const bool branch_taken_0x521618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x52161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521618u;
        // 0x52161c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521618) {
            ctx->pc = 0x521630u;
            goto label_521630;
        }
    }
    ctx->pc = 0x521620u;
    // 0x521620: 0xc1783b8  jal         func_5E0EE0
    ctx->pc = 0x521620u;
    SET_GPR_U32(ctx, 31, 0x521628u);
    ctx->pc = 0x5E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EE0u, 0x521620u, 0x521628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521628u;
label_521628:
    // 0x521628: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x521628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x52162c: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x52162cu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_521630:
    // 0x521630: 0x16600078  bnez        $s3, . + 4 + (0x78 << 2)
    ctx->pc = 0x521630u;
    {
        const bool branch_taken_0x521630 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x521634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521630u;
        // 0x521634: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521630) {
            ctx->pc = 0x521814u;
            goto label_521814;
        }
    }
    ctx->pc = 0x521638u;
    // 0x521638: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x521638u;
    SET_GPR_U32(ctx, 31, 0x521640u);
    ctx->pc = 0x52163Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521638u;
    // 0x52163c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x521638u, 0x521640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521640u;
label_521640:
    // 0x521640: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x521640u;
    {
        const bool branch_taken_0x521640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x521644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521640u;
        // 0x521644: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521640) {
            ctx->pc = 0x521650u;
            goto label_521650;
        }
    }
    ctx->pc = 0x521648u;
    // 0x521648: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x521648u;
    SET_GPR_U32(ctx, 31, 0x521650u);
    ctx->pc = 0x52164Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521648u;
    // 0x52164c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x521648u, 0x521650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521650u;
label_521650:
    // 0x521650: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x521650u;
    SET_GPR_U32(ctx, 31, 0x521658u);
    ctx->pc = 0x521654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521650u;
    // 0x521654: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x521650u, 0x521658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521658u;
label_521658:
    // 0x521658: 0x16020047  bne         $s0, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x521658u;
    {
        const bool branch_taken_0x521658 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x52165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521658u;
        // 0x52165c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521658) {
            ctx->pc = 0x521778u;
            goto label_521778;
        }
    }
    ctx->pc = 0x521660u;
    // 0x521660: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x521660u;
    SET_GPR_U32(ctx, 31, 0x521668u);
    ctx->pc = 0x521664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521660u;
    // 0x521664: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x521660u, 0x521668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521668u;
label_521668:
    // 0x521668: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x521668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x52166c: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x52166cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x521670: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x521670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x521674: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x521674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x521678: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x521678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x52167c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x52167cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x521680: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x521680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x521684: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x521684u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x521688: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x521688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52168c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x52168cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x521690: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x521690u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x521694: 0x0  nop
    ctx->pc = 0x521694u;
    // NOP
    // 0x521698: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x521698u;
    {
        const bool branch_taken_0x521698 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x521698) {
            ctx->pc = 0x5216ACu;
            goto label_5216ac;
        }
    }
    ctx->pc = 0x5216A0u;
    // 0x5216a0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5216A0u;
    SET_GPR_U32(ctx, 31, 0x5216A8u);
    ctx->pc = 0x5216A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5216A0u;
    // 0x5216a4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5216A0u, 0x5216A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5216A8u;
label_5216a8:
    // 0x5216a8: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x5216a8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5216ac:
    // 0x5216ac: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5216ACu;
    {
        const bool branch_taken_0x5216ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5216B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5216ACu;
        // 0x5216b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5216ac) {
            ctx->pc = 0x5216C4u;
            goto label_5216c4;
        }
    }
    ctx->pc = 0x5216B4u;
    // 0x5216b4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5216b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5216b8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5216b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5216bc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5216BCu;
    {
        const bool branch_taken_0x5216bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5216C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5216BCu;
        // 0x5216c0: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5216bc) {
            ctx->pc = 0x521738u;
            goto label_521738;
        }
    }
    ctx->pc = 0x5216C4u;
label_5216c4:
    // 0x5216c4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5216C4u;
    SET_GPR_U32(ctx, 31, 0x5216CCu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5216C4u, 0x5216CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5216CCu;
label_5216cc:
    // 0x5216cc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5216CCu;
    {
        const bool branch_taken_0x5216cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5216cc) {
            ctx->pc = 0x5216ECu;
            goto label_5216ec;
        }
    }
    ctx->pc = 0x5216D4u;
    // 0x5216d4: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x5216D4u;
    SET_GPR_U32(ctx, 31, 0x5216DCu);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x5216D4u, 0x5216DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5216DCu;
label_5216dc:
    // 0x5216dc: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x5216dcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x5216e0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5216e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5216e4: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5216E4u;
    {
        const bool branch_taken_0x5216e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5216e4) {
            ctx->pc = 0x521748u;
            goto label_521748;
        }
    }
    ctx->pc = 0x5216ECu;
label_5216ec:
    // 0x5216ec: 0xc147460  jal         func_51D180
    ctx->pc = 0x5216ECu;
    SET_GPR_U32(ctx, 31, 0x5216F4u);
    ctx->pc = 0x5216F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5216ECu;
    // 0x5216f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5216ECu, 0x5216F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5216F4u;
label_5216f4:
    // 0x5216f4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5216F4u;
    {
        const bool branch_taken_0x5216f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5216f4) {
            ctx->pc = 0x521748u;
            goto label_521748;
        }
    }
    ctx->pc = 0x5216FCu;
    // 0x5216fc: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5216FCu;
    SET_GPR_U32(ctx, 31, 0x521704u);
    ctx->pc = 0x521700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5216FCu;
    // 0x521700: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5216FCu, 0x521704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521704u;
label_521704:
    // 0x521704: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x521704u;
    {
        const bool branch_taken_0x521704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x521704) {
            ctx->pc = 0x521748u;
            goto label_521748;
        }
    }
    ctx->pc = 0x52170Cu;
    // 0x52170c: 0xc147690  jal         func_51DA40
    ctx->pc = 0x52170Cu;
    SET_GPR_U32(ctx, 31, 0x521714u);
    ctx->pc = 0x521710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52170Cu;
    // 0x521710: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x52170Cu, 0x521714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521714u;
label_521714:
    // 0x521714: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x521714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x521718: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x521718u;
    {
        const bool branch_taken_0x521718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x521718) {
            ctx->pc = 0x521748u;
            goto label_521748;
        }
    }
    ctx->pc = 0x521720u;
    // 0x521720: 0xc1783b8  jal         func_5E0EE0
    ctx->pc = 0x521720u;
    SET_GPR_U32(ctx, 31, 0x521728u);
    ctx->pc = 0x5E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EE0u, 0x521720u, 0x521728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521728u;
label_521728:
    // 0x521728: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x521728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52172c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x52172cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x521730: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x521730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521734: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x521734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_521738:
    // 0x521738: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x521738u;
    SET_GPR_U32(ctx, 31, 0x521740u);
    ctx->pc = 0x52173Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521738u;
    // 0x52173c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x521738u, 0x521740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521740u;
label_521740:
    // 0x521740: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x521740u;
    {
        const bool branch_taken_0x521740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521740u;
        // 0x521744: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521740) {
            ctx->pc = 0x521778u;
            goto label_521778;
        }
    }
    ctx->pc = 0x521748u;
label_521748:
    // 0x521748: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x521748u;
    SET_GPR_U32(ctx, 31, 0x521750u);
    ctx->pc = 0x52174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521748u;
    // 0x52174c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x521748u, 0x521750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521750u;
label_521750:
    // 0x521750: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x521750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x521754: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x521754u;
    {
        const bool branch_taken_0x521754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x521758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521754u;
        // 0x521758: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521754) {
            ctx->pc = 0x521778u;
            goto label_521778;
        }
    }
    ctx->pc = 0x52175Cu;
    // 0x52175c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52175cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x521760: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x521760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x521764: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x521764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521768: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x521768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x52176c: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x52176Cu;
    SET_GPR_U32(ctx, 31, 0x521774u);
    ctx->pc = 0x521770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52176Cu;
    // 0x521770: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x52176Cu, 0x521774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521774u;
label_521774:
    // 0x521774: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x521774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_521778:
    // 0x521778: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x521778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52177c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x52177cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521780: 0xc148226  jal         func_520898
    ctx->pc = 0x521780u;
    SET_GPR_U32(ctx, 31, 0x521788u);
    ctx->pc = 0x521784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521780u;
    // 0x521784: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520898u, 0x521780u, 0x521788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521788u;
label_521788:
    // 0x521788: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x521788u;
    {
        const bool branch_taken_0x521788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521788u;
        // 0x52178c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521788) {
            ctx->pc = 0x5217D8u;
            goto label_5217d8;
        }
    }
    ctx->pc = 0x521790u;
    // 0x521790: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x521790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521794: 0xc1749b0  jal         func_5D26C0
    ctx->pc = 0x521794u;
    SET_GPR_U32(ctx, 31, 0x52179Cu);
    ctx->pc = 0x521798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521794u;
    // 0x521798: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D26C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D26C0u, 0x521794u, 0x52179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52179Cu;
label_52179c:
    // 0x52179c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x52179cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5217a0: 0x1660000d  bnez        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x5217A0u;
    {
        const bool branch_taken_0x5217a0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x5217A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5217A0u;
        // 0x5217a4: 0x260a82d  daddu       $s5, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5217a0) {
            ctx->pc = 0x5217D8u;
            goto label_5217d8;
        }
    }
    ctx->pc = 0x5217A8u;
    // 0x5217a8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5217a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5217ac: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x5217acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x5217b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5217b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5217b4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5217b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5217b8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5217b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5217bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5217bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5217c0: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5217C0u;
    SET_GPR_U32(ctx, 31, 0x5217C8u);
    ctx->pc = 0x5217C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5217C0u;
    // 0x5217c4: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5217C0u, 0x5217C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5217C8u;
label_5217c8:
    // 0x5217c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5217c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5217cc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5217ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5217d0: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x5217D0u;
    SET_GPR_U32(ctx, 31, 0x5217D8u);
    ctx->pc = 0x5217D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5217D0u;
    // 0x5217d4: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x5217D0u, 0x5217D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5217D8u;
label_5217d8:
    // 0x5217d8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5217D8u;
    SET_GPR_U32(ctx, 31, 0x5217E0u);
    ctx->pc = 0x5217DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5217D8u;
    // 0x5217dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5217D8u, 0x5217E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5217E0u;
label_5217e0:
    // 0x5217e0: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5217E0u;
    {
        const bool branch_taken_0x5217e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x5217e0) {
            ctx->pc = 0x5217F0u;
            goto label_5217f0;
        }
    }
    ctx->pc = 0x5217E8u;
    // 0x5217e8: 0xc14af8e  jal         func_52BE38
    ctx->pc = 0x5217E8u;
    SET_GPR_U32(ctx, 31, 0x5217F0u);
    ctx->pc = 0x52BE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BE38u, 0x5217E8u, 0x5217F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5217F0u;
label_5217f0:
    // 0x5217f0: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x5217F0u;
    {
        const bool branch_taken_0x5217f0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x5217F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5217F0u;
        // 0x5217f4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5217f0) {
            ctx->pc = 0x521808u;
            goto label_521808;
        }
    }
    ctx->pc = 0x5217F8u;
    // 0x5217f8: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x5217f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x5217fc: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5217FCu;
    SET_GPR_U32(ctx, 31, 0x521804u);
    ctx->pc = 0x521800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5217FCu;
    // 0x521800: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5217FCu, 0x521804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521804u;
label_521804:
    // 0x521804: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x521804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_521808:
    // 0x521808: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x521808u;
    SET_GPR_U32(ctx, 31, 0x521810u);
    ctx->pc = 0x52180Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521808u;
    // 0x52180c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x521808u, 0x521810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521810u;
label_521810:
    // 0x521810: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x521810u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_521814:
    // 0x521814: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x521814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x521818: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x521818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52181c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x52181cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x521820: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x521820u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x521824: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x521824u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x521828: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x521828u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52182c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x52182cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x521830: 0x3e00008  jr          $ra
    ctx->pc = 0x521830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521830u;
        // 0x521834: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521838u;
    // 0x521838: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x521838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x52183c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x52183cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x521840: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x521840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x521844: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x521844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521848: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x521848u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52184c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x52184cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x521850: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x521850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x521854: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x521854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x521858: 0xc147552  jal         func_51D548
    ctx->pc = 0x521858u;
    SET_GPR_U32(ctx, 31, 0x521860u);
    ctx->pc = 0x52185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521858u;
    // 0x52185c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x521858u, 0x521860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521860u;
label_521860:
    // 0x521860: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x521860u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521864: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x521864u;
    SET_GPR_U32(ctx, 31, 0x52186Cu);
    ctx->pc = 0x521868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521864u;
    // 0x521868: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x521864u, 0x52186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52186Cu;
label_52186c:
    // 0x52186c: 0x1602001b  bne         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x52186Cu;
    {
        const bool branch_taken_0x52186c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x521870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52186Cu;
        // 0x521870: 0xc7a10008  lwc1        $f1, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52186c) {
            ctx->pc = 0x5218DCu;
            goto label_5218dc;
        }
    }
    ctx->pc = 0x521874u;
    // 0x521874: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x521874u;
    SET_GPR_U32(ctx, 31, 0x52187Cu);
    ctx->pc = 0x521878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521874u;
    // 0x521878: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x521874u, 0x52187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52187Cu;
label_52187c:
    // 0x52187c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x52187Cu;
    {
        const bool branch_taken_0x52187c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x521880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52187Cu;
        // 0x521880: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52187c) {
            ctx->pc = 0x5218A4u;
            goto label_5218a4;
        }
    }
    ctx->pc = 0x521884u;
    // 0x521884: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x521884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x521888: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x521888u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52188c: 0x0  nop
    ctx->pc = 0x52188cu;
    // NOP
    // 0x521890: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x521890u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x521894: 0x0  nop
    ctx->pc = 0x521894u;
    // NOP
    // 0x521898: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x521898u;
    {
        const bool branch_taken_0x521898 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x521898) {
            ctx->pc = 0x52189Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x521898u;
            // 0x52189c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5218A4u;
            goto label_5218a4;
        }
    }
    ctx->pc = 0x5218A0u;
    // 0x5218a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5218a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5218a4:
    // 0x5218a4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5218A4u;
    SET_GPR_U32(ctx, 31, 0x5218ACu);
    ctx->pc = 0x5218A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5218A4u;
    // 0x5218a8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5218A4u, 0x5218ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5218ACu;
label_5218ac:
    // 0x5218ac: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5218acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5218b0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5218b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5218b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5218b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5218b8: 0x0  nop
    ctx->pc = 0x5218b8u;
    // NOP
    // 0x5218bc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5218bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5218c0: 0x0  nop
    ctx->pc = 0x5218c0u;
    // NOP
    // 0x5218c4: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5218C4u;
    {
        const bool branch_taken_0x5218c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5218C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5218C4u;
        // 0x5218c8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5218c4) {
            ctx->pc = 0x521910u;
            goto label_521910;
        }
    }
    ctx->pc = 0x5218CCu;
    // 0x5218cc: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5218CCu;
    SET_GPR_U32(ctx, 31, 0x5218D4u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5218CCu, 0x5218D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5218D4u;
label_5218d4:
    // 0x5218d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5218D4u;
    {
        const bool branch_taken_0x5218d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5218D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5218D4u;
        // 0x5218d8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5218d4) {
            ctx->pc = 0x521910u;
            goto label_521910;
        }
    }
    ctx->pc = 0x5218DCu;
label_5218dc:
    // 0x5218dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5218dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5218e0: 0x0  nop
    ctx->pc = 0x5218e0u;
    // NOP
    // 0x5218e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5218e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5218e8: 0x0  nop
    ctx->pc = 0x5218e8u;
    // NOP
    // 0x5218ec: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5218ECu;
    {
        const bool branch_taken_0x5218ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5218F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5218ECu;
        // 0x5218f0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5218ec) {
            ctx->pc = 0x521910u;
            goto label_521910;
        }
    }
    ctx->pc = 0x5218F4u;
    // 0x5218f4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5218F4u;
    SET_GPR_U32(ctx, 31, 0x5218FCu);
    ctx->pc = 0x5218F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5218F4u;
    // 0x5218f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5218F4u, 0x5218FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5218FCu;
label_5218fc:
    // 0x5218fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5218FCu;
    {
        const bool branch_taken_0x5218fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x521900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5218FCu;
        // 0x521900: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5218fc) {
            ctx->pc = 0x521910u;
            goto label_521910;
        }
    }
    ctx->pc = 0x521904u;
    // 0x521904: 0xc174efa  jal         func_5D3BE8
    ctx->pc = 0x521904u;
    SET_GPR_U32(ctx, 31, 0x52190Cu);
    ctx->pc = 0x521908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521904u;
    // 0x521908: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3BE8u, 0x521904u, 0x52190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52190Cu;
label_52190c:
    // 0x52190c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x52190cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_521910:
    // 0x521910: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x521910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x521914: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x521914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x521918: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x521918u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52191c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x52191cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x521920: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x521920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x521924: 0x3e00008  jr          $ra
    ctx->pc = 0x521924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521924u;
        // 0x521928: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52192Cu;
    // 0x52192c: 0x0  nop
    ctx->pc = 0x52192cu;
    // NOP
}
