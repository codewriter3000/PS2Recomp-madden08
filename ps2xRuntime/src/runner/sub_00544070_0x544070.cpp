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

// Function: sub_00544070
// Address: 0x544070 - 0x5442b0
void sub_00544070_0x544070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00544070_0x544070");
#endif

    switch (ctx->pc) {
        case 0x544094u: goto label_544094;
        case 0x5440a0u: goto label_5440a0;
        case 0x5440bcu: goto label_5440bc;
        case 0x5440c8u: goto label_5440c8;
        case 0x544120u: goto label_544120;
        case 0x54414cu: goto label_54414c;
        case 0x54416cu: goto label_54416c;
        case 0x5441f8u: goto label_5441f8;
        case 0x544230u: goto label_544230;
        case 0x544240u: goto label_544240;
        case 0x544250u: goto label_544250;
        case 0x544274u: goto label_544274;
        default: break;
    }

    ctx->pc = 0x544070u;

    // 0x544070: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x544070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x544074: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x544074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x544078: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x544078u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x54407c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x54407cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544080: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x544080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x544084: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x544084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x544088: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x544088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x54408c: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x54408Cu;
    SET_GPR_U32(ctx, 31, 0x544094u);
    ctx->pc = 0x544090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54408Cu;
    // 0x544090: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x54408Cu, 0x544094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544094u;
label_544094:
    // 0x544094: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x544094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544098: 0xc150f84  jal         func_543E10
    ctx->pc = 0x544098u;
    SET_GPR_U32(ctx, 31, 0x5440A0u);
    ctx->pc = 0x54409Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544098u;
    // 0x54409c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543E10u, 0x544098u, 0x5440A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5440A0u;
label_5440a0:
    // 0x5440a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5440a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5440a4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5440a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5440a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5440a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5440ac: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x5440acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5440b0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5440b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5440b4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5440B4u;
    SET_GPR_U32(ctx, 31, 0x5440BCu);
    ctx->pc = 0x5440B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5440B4u;
    // 0x5440b8: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5440B4u, 0x5440BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5440BCu;
label_5440bc:
    // 0x5440bc: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5440bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5440c0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5440C0u;
    SET_GPR_U32(ctx, 31, 0x5440C8u);
    ctx->pc = 0x5440C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5440C0u;
    // 0x5440c4: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5440C0u, 0x5440C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5440C8u;
label_5440c8:
    // 0x5440c8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x5440c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5440cc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x5440ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5440d0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5440d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5440d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5440d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5440d8: 0x8ca5a50c  lw          $a1, -0x5AF4($a1)
    ctx->pc = 0x5440d8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5440dc: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x5440dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5440e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5440e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5440e4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5440E4u;
    {
        const bool branch_taken_0x5440e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5440E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5440E4u;
        // 0x5440e8: 0x8c830ec0  lw          $v1, 0xEC0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5440e4) {
            ctx->pc = 0x5440F4u;
            goto label_5440f4;
        }
    }
    ctx->pc = 0x5440ECu;
    // 0x5440ec: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x5440ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x5440f0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5440f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5440f4:
    // 0x5440f4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5440F4u;
    {
        const bool branch_taken_0x5440f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5440F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5440F4u;
        // 0x5440f8: 0x8e2501d0  lw          $a1, 0x1D0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5440f4) {
            ctx->pc = 0x544118u;
            goto label_544118;
        }
    }
    ctx->pc = 0x5440FCu;
    // 0x5440fc: 0x30620021  andi        $v0, $v1, 0x21
    ctx->pc = 0x5440fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)33);
    // 0x544100: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x544100u;
    {
        const bool branch_taken_0x544100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x544100) {
            ctx->pc = 0x544118u;
            goto label_544118;
        }
    }
    ctx->pc = 0x544108u;
    // 0x544108: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x544108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x54410c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54410cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x544110: 0x0  nop
    ctx->pc = 0x544110u;
    // NOP
    // 0x544114: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x544114u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_544118:
    // 0x544118: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x544118u;
    SET_GPR_U32(ctx, 31, 0x544120u);
    ctx->pc = 0x54411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544118u;
    // 0x54411c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x544118u, 0x544120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544120u;
label_544120:
    // 0x544120: 0x3c03006a  lui         $v1, 0x6A
    ctx->pc = 0x544120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)106 << 16));
    // 0x544124: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x544124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x544128: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x544128u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x54412c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x54412Cu;
    {
        const bool branch_taken_0x54412c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x544130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54412Cu;
        // 0x544130: 0x8e2501c8  lw          $a1, 0x1C8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54412c) {
            ctx->pc = 0x544144u;
            goto label_544144;
        }
    }
    ctx->pc = 0x544134u;
    // 0x544134: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x544134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x544138: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x544138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54413c: 0x0  nop
    ctx->pc = 0x54413cu;
    // NOP
    // 0x544140: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x544140u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_544144:
    // 0x544144: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x544144u;
    SET_GPR_U32(ctx, 31, 0x54414Cu);
    ctx->pc = 0x544148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544144u;
    // 0x544148: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x544144u, 0x54414Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54414Cu;
label_54414c:
    // 0x54414c: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x54414cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x544150: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x544150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x544154: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x544154u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x544158: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x544158u;
    {
        const bool branch_taken_0x544158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544158u;
        // 0x54415c: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544158) {
            ctx->pc = 0x5441E8u;
            goto label_5441e8;
        }
    }
    ctx->pc = 0x544160u;
    // 0x544160: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x544160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544164: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x544164u;
    SET_GPR_U32(ctx, 31, 0x54416Cu);
    ctx->pc = 0x544168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544164u;
    // 0x544168: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x544164u, 0x54416Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54416Cu;
label_54416c:
    // 0x54416c: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x54416cu;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
    // 0x544170: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x544170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x544174: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x544174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x544178: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x544178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x54417c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x54417cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x544180: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x544180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x544184: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x544184u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x544188: 0x0  nop
    ctx->pc = 0x544188u;
    // NOP
    // 0x54418c: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x54418Cu;
    {
        const bool branch_taken_0x54418c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x544190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54418Cu;
        // 0x544190: 0x4601a502  mul.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54418c) {
            ctx->pc = 0x544228u;
            goto label_544228;
        }
    }
    ctx->pc = 0x544194u;
    // 0x544194: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x544194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x544198: 0x3c0200a0  lui         $v0, 0xA0
    ctx->pc = 0x544198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)160 << 16));
    // 0x54419c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x54419cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5441a0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5441A0u;
    {
        const bool branch_taken_0x5441a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5441A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5441A0u;
        // 0x5441a4: 0x3c0200df  lui         $v0, 0xDF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)223 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5441a0) {
            ctx->pc = 0x544228u;
            goto label_544228;
        }
    }
    ctx->pc = 0x5441A8u;
    // 0x5441a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5441a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5441ac: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x5441acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5441b0: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5441B0u;
    {
        const bool branch_taken_0x5441b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5441b0) {
            ctx->pc = 0x544228u;
            goto label_544228;
        }
    }
    ctx->pc = 0x5441B8u;
    // 0x5441b8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5441b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5441bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5441bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5441c0: 0x0  nop
    ctx->pc = 0x5441c0u;
    // NOP
    // 0x5441c4: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x5441c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5441c8: 0x0  nop
    ctx->pc = 0x5441c8u;
    // NOP
    // 0x5441cc: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x5441CCu;
    {
        const bool branch_taken_0x5441cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5441cc) {
            ctx->pc = 0x544228u;
            goto label_544228;
        }
    }
    ctx->pc = 0x5441D4u;
    // 0x5441d4: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x5441d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x5441d8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5441d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5441dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5441dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5441e0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5441E0u;
    {
        const bool branch_taken_0x5441e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5441E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5441E0u;
        // 0x5441e4: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5441e0) {
            ctx->pc = 0x544228u;
            goto label_544228;
        }
    }
    ctx->pc = 0x5441E8u;
label_5441e8:
    // 0x5441e8: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x5441E8u;
    {
        const bool branch_taken_0x5441e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5441ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5441E8u;
        // 0x5441ec: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5441e8) {
            ctx->pc = 0x544228u;
            goto label_544228;
        }
    }
    ctx->pc = 0x5441F0u;
    // 0x5441f0: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5441F0u;
    SET_GPR_U32(ctx, 31, 0x5441F8u);
    ctx->pc = 0x5441F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5441F0u;
    // 0x5441f4: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5441F0u, 0x5441F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5441F8u;
label_5441f8:
    // 0x5441f8: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x5441f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x5441fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5441fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x544200: 0x0  nop
    ctx->pc = 0x544200u;
    // NOP
    // 0x544204: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x544204u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x544208: 0x0  nop
    ctx->pc = 0x544208u;
    // NOP
    // 0x54420c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x54420Cu;
    {
        const bool branch_taken_0x54420c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x54420c) {
            ctx->pc = 0x544228u;
            goto label_544228;
        }
    }
    ctx->pc = 0x544214u;
    // 0x544214: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x544214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x544218: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x544218u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x54421c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54421cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x544220: 0x0  nop
    ctx->pc = 0x544220u;
    // NOP
    // 0x544224: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x544224u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_544228:
    // 0x544228: 0xc1841b4  jal         func_6106D0
    ctx->pc = 0x544228u;
    SET_GPR_U32(ctx, 31, 0x544230u);
    ctx->pc = 0x54422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544228u;
    // 0x54422c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6106D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6106D0u, 0x544228u, 0x544230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544230u;
label_544230:
    // 0x544230: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x544230u;
    {
        const bool branch_taken_0x544230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x544230) {
            ctx->pc = 0x544248u;
            goto label_544248;
        }
    }
    ctx->pc = 0x544238u;
    // 0x544238: 0xc1841bc  jal         func_6106F0
    ctx->pc = 0x544238u;
    SET_GPR_U32(ctx, 31, 0x544240u);
    ctx->pc = 0x54423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544238u;
    // 0x54423c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6106F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6106F0u, 0x544238u, 0x544240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544240u;
label_544240:
    // 0x544240: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x544240u;
    {
        const bool branch_taken_0x544240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x544240) {
            ctx->pc = 0x544258u;
            goto label_544258;
        }
    }
    ctx->pc = 0x544248u;
label_544248:
    // 0x544248: 0xc181888  jal         func_606220
    ctx->pc = 0x544248u;
    SET_GPR_U32(ctx, 31, 0x544250u);
    ctx->pc = 0x54424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544248u;
    // 0x54424c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x544248u, 0x544250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544250u;
label_544250:
    // 0x544250: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x544250u;
    {
        const bool branch_taken_0x544250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x544250) {
            ctx->pc = 0x54426Cu;
            goto label_54426c;
        }
    }
    ctx->pc = 0x544258u;
label_544258:
    // 0x544258: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x544258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x54425c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x54425cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x544260: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x544260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x544264: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x544264u;
    {
        const bool branch_taken_0x544264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x544268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544264u;
        // 0x544268: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544264) {
            ctx->pc = 0x54428Cu;
            goto label_54428c;
        }
    }
    ctx->pc = 0x54426Cu;
label_54426c:
    // 0x54426c: 0xc150f46  jal         func_543D18
    ctx->pc = 0x54426Cu;
    SET_GPR_U32(ctx, 31, 0x544274u);
    ctx->pc = 0x544270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54426Cu;
    // 0x544270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543D18u, 0x54426Cu, 0x544274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544274u;
label_544274:
    // 0x544274: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x544274u;
    {
        const bool branch_taken_0x544274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544274u;
        // 0x544278: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544274) {
            ctx->pc = 0x544290u;
            goto label_544290;
        }
    }
    ctx->pc = 0x54427Cu;
    // 0x54427c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x54427cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x544280: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x544280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x544284: 0x0  nop
    ctx->pc = 0x544284u;
    // NOP
    // 0x544288: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x544288u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_54428c:
    // 0x54428c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x54428cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_544290:
    // 0x544290: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x544290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x544294: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x544294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x544298: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x544298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54429c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x54429cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5442a0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5442a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5442a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5442A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5442A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5442A4u;
        // 0x5442a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5442A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5442ACu;
    // 0x5442ac: 0x0  nop
    ctx->pc = 0x5442acu;
    // NOP
}
