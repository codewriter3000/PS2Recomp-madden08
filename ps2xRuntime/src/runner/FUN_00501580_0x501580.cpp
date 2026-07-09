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

// Function: FUN_00501580
// Address: 0x501580 - 0x5016e8
void FUN_00501580_0x501580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00501580_0x501580");
#endif

    switch (ctx->pc) {
        case 0x5015e4u: goto label_5015e4;
        case 0x501604u: goto label_501604;
        case 0x50160cu: goto label_50160c;
        case 0x501630u: goto label_501630;
        case 0x501650u: goto label_501650;
        case 0x50165cu: goto label_50165c;
        case 0x50166cu: goto label_50166c;
        case 0x50168cu: goto label_50168c;
        case 0x5016a8u: goto label_5016a8;
        case 0x5016bcu: goto label_5016bc;
        default: break;
    }

    ctx->pc = 0x501580u;

    // 0x501580: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x501580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x501584: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x501584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x501588: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x501588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x50158c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x50158cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x501590: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x501590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501594: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x501594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x501598: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x501598u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50159c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x50159cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x5015a0: 0x249401b0  addiu       $s4, $a0, 0x1B0
    ctx->pc = 0x5015a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x5015a4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5015a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5015a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5015a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5015ac: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5015acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5015b0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5015b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5015b4: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x5015b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5015b8: 0x92230020  lbu         $v1, 0x20($s1)
    ctx->pc = 0x5015b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5015bc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5015bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5015c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x5015c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x5015c4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x5015c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5015c8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x5015c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5015cc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x5015ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5015d0: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x5015d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5015d4: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x5015d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5015d8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5015d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5015dc: 0xc18bccc  jal         func_62F330
    ctx->pc = 0x5015DCu;
    SET_GPR_U32(ctx, 31, 0x5015E4u);
    ctx->pc = 0x5015E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5015DCu;
    // 0x5015e0: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F330u, 0x5015DCu, 0x5015E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5015E4u;
label_5015e4:
    // 0x5015e4: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5015E4u;
    {
        const bool branch_taken_0x5015e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5015E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5015E4u;
        // 0x5015e8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5015e4) {
            ctx->pc = 0x5016C8u;
            goto label_5016c8;
        }
    }
    ctx->pc = 0x5015ECu;
    // 0x5015ec: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x5015ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5015f0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5015f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5015f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5015f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5015f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5015f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5015fc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5015FCu;
    SET_GPR_U32(ctx, 31, 0x501604u);
    ctx->pc = 0x501600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5015FCu;
    // 0x501600: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5015FCu, 0x501604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501604u;
label_501604:
    // 0x501604: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x501604u;
    SET_GPR_U32(ctx, 31, 0x50160Cu);
    ctx->pc = 0x501608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501604u;
    // 0x501608: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x501604u, 0x50160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50160Cu;
label_50160c:
    // 0x50160c: 0x3c0140c8  lui         $at, 0x40C8
    ctx->pc = 0x50160cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16584 << 16));
    // 0x501610: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x501610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x501614: 0x0  nop
    ctx->pc = 0x501614u;
    // NOP
    // 0x501618: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x501618u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50161c: 0x0  nop
    ctx->pc = 0x50161cu;
    // NOP
    // 0x501620: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x501620u;
    {
        const bool branch_taken_0x501620 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x501624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501620u;
        // 0x501624: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x501620) {
            ctx->pc = 0x5016C4u;
            goto label_5016c4;
        }
    }
    ctx->pc = 0x501628u;
    // 0x501628: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x501628u;
    SET_GPR_U32(ctx, 31, 0x501630u);
    ctx->pc = 0x50162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501628u;
    // 0x50162c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x501628u, 0x501630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501630u;
label_501630:
    // 0x501630: 0x92250020  lbu         $a1, 0x20($s1)
    ctx->pc = 0x501630u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x501634: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x501634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501638: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x501638u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50163c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x50163cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501640: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x501640u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x501644: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x501644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x501648: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x501648u;
    SET_GPR_U32(ctx, 31, 0x501650u);
    ctx->pc = 0x50164Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501648u;
    // 0x50164c: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x501648u, 0x501650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501650u;
label_501650:
    // 0x501650: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x501650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x501654: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x501654u;
    SET_GPR_U32(ctx, 31, 0x50165Cu);
    ctx->pc = 0x501658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501654u;
    // 0x501658: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x501654u, 0x50165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50165Cu;
label_50165c:
    // 0x50165c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50165cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501660: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x501660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501664: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x501664u;
    SET_GPR_U32(ctx, 31, 0x50166Cu);
    ctx->pc = 0x501668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501664u;
    // 0x501668: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x501664u, 0x50166Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50166Cu;
label_50166c:
    // 0x50166c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x50166cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x501670: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x501670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x501674: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x501674u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x501678: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x501678u;
    {
        const bool branch_taken_0x501678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501678u;
        // 0x50167c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501678) {
            ctx->pc = 0x5016C8u;
            goto label_5016c8;
        }
    }
    ctx->pc = 0x501680u;
    // 0x501680: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x501680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501684: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x501684u;
    SET_GPR_U32(ctx, 31, 0x50168Cu);
    ctx->pc = 0x501688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501684u;
    // 0x501688: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x501684u, 0x50168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50168Cu;
label_50168c:
    // 0x50168c: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x50168cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x501690: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x501690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x501694: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x501694u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x501698: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x501698u;
    {
        const bool branch_taken_0x501698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501698u;
        // 0x50169c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501698) {
            ctx->pc = 0x5016B4u;
            goto label_5016b4;
        }
    }
    ctx->pc = 0x5016A0u;
    // 0x5016a0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5016A0u;
    SET_GPR_U32(ctx, 31, 0x5016A8u);
    ctx->pc = 0x5016A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5016A0u;
    // 0x5016a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5016A0u, 0x5016A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5016A8u;
label_5016a8:
    // 0x5016a8: 0x3c03ffe0  lui         $v1, 0xFFE0
    ctx->pc = 0x5016a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65504 << 16));
    // 0x5016ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5016ACu;
    {
        const bool branch_taken_0x5016ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5016B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5016ACu;
        // 0x5016b0: 0x439821  addu        $s3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5016ac) {
            ctx->pc = 0x5016C4u;
            goto label_5016c4;
        }
    }
    ctx->pc = 0x5016B4u;
label_5016b4:
    // 0x5016b4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5016B4u;
    SET_GPR_U32(ctx, 31, 0x5016BCu);
    ctx->pc = 0x5016B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5016B4u;
    // 0x5016b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5016B4u, 0x5016BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5016BCu;
label_5016bc:
    // 0x5016bc: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x5016bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x5016c0: 0x629823  subu        $s3, $v1, $v0
    ctx->pc = 0x5016c0u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5016c4:
    // 0x5016c4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5016c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5016c8:
    // 0x5016c8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5016c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5016cc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5016ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5016d0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5016d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5016d4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5016d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5016d8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5016d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5016dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5016dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5016e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5016E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5016E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5016E0u;
        // 0x5016e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5016E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5016E8u;
}
