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

// Function: FUN_005270b0
// Address: 0x5270b0 - 0x5272e0
void FUN_005270b0_0x5270b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005270b0_0x5270b0");
#endif

    switch (ctx->pc) {
        case 0x5270e8u: goto label_5270e8;
        case 0x527108u: goto label_527108;
        case 0x527128u: goto label_527128;
        case 0x527134u: goto label_527134;
        case 0x527144u: goto label_527144;
        case 0x527154u: goto label_527154;
        case 0x527170u: goto label_527170;
        case 0x527214u: goto label_527214;
        case 0x527288u: goto label_527288;
        default: break;
    }

    ctx->pc = 0x5270b0u;

    // 0x5270b0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x5270b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x5270b4: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x5270b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x5270b8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5270b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5270bc: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5270bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5270c0: 0x2470b378  addiu       $s0, $v1, -0x4C88
    ctx->pc = 0x5270c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947704));
    // 0x5270c4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5270c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5270c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5270c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5270cc: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5270ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5270d0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x5270d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x5270d4: 0x86020082  lh          $v0, 0x82($s0)
    ctx->pc = 0x5270d4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x91B3FAu));
    // 0x5270d8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5270D8u;
    {
        const bool branch_taken_0x5270d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5270DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5270D8u;
        // 0x5270dc: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5270d8) {
            ctx->pc = 0x5270FCu;
            goto label_5270fc;
        }
    }
    ctx->pc = 0x5270E0u;
    // 0x5270e0: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x5270E0u;
    SET_GPR_U32(ctx, 31, 0x5270E8u);
    ctx->pc = 0x5270E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5270E0u;
    // 0x5270e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x5270E0u, 0x5270E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5270E8u;
label_5270e8:
    // 0x5270e8: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x5270e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x5270ec: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x5270ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x5270f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5270f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5270f4: 0x0  nop
    ctx->pc = 0x5270f4u;
    // NOP
    // 0x5270f8: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x5270f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
label_5270fc:
    // 0x5270fc: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x5270fcu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x527100: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x527100u;
    SET_GPR_U32(ctx, 31, 0x527108u);
    ctx->pc = 0x527104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527100u;
    // 0x527104: 0x3c120080  lui         $s2, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x527100u, 0x527108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527108u;
label_527108:
    // 0x527108: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x527108u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x52710c: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x52710cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x527110: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x527110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x527114: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x527114u;
    {
        const bool branch_taken_0x527114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x527118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527114u;
        // 0x527118: 0x10900b  movn        $s2, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527114) {
            ctx->pc = 0x5271DCu;
            goto label_5271dc;
        }
    }
    ctx->pc = 0x52711Cu;
    // 0x52711c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x52711cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527120: 0xc12e6a8  jal         func_4B9AA0
    ctx->pc = 0x527120u;
    SET_GPR_U32(ctx, 31, 0x527128u);
    ctx->pc = 0x527124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527120u;
    // 0x527124: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9AA0u, 0x527120u, 0x527128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527128u;
label_527128:
    // 0x527128: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x527128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52712c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x52712Cu;
    SET_GPR_U32(ctx, 31, 0x527134u);
    ctx->pc = 0x527130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52712Cu;
    // 0x527130: 0xc7ac001c  lwc1        $f12, 0x1C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x52712Cu, 0x527134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527134u;
label_527134:
    // 0x527134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x527134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527138: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x527138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52713c: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x52713Cu;
    SET_GPR_U32(ctx, 31, 0x527144u);
    ctx->pc = 0x527140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52713Cu;
    // 0x527140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x52713Cu, 0x527144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527144u;
label_527144:
    // 0x527144: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x527144u;
    {
        const bool branch_taken_0x527144 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x527148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527144u;
        // 0x527148: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527144) {
            ctx->pc = 0x527158u;
            goto label_527158;
        }
    }
    ctx->pc = 0x52714Cu;
    // 0x52714c: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x52714Cu;
    SET_GPR_U32(ctx, 31, 0x527154u);
    ctx->pc = 0x527150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52714Cu;
    // 0x527150: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x52714Cu, 0x527154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527154u;
label_527154:
    // 0x527154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x527154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_527158:
    // 0x527158: 0x3405ff4c  ori         $a1, $zero, 0xFF4C
    ctx->pc = 0x527158u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65356);
    // 0x52715c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x52715cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x527160: 0x34a5cccd  ori         $a1, $a1, 0xCCCD
    ctx->pc = 0x527160u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x527164: 0x52fb8  dsll        $a1, $a1, 30
    ctx->pc = 0x527164u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 30);
    // 0x527168: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x527168u;
    SET_GPR_U32(ctx, 31, 0x527170u);
    ctx->pc = 0x52716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527168u;
    // 0x52716c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x527168u, 0x527170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527170u;
label_527170:
    // 0x527170: 0x1840001a  blez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x527170u;
    {
        const bool branch_taken_0x527170 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x527174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527170u;
        // 0x527174: 0xc7a2001c  lwc1        $f2, 0x1C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x527170) {
            ctx->pc = 0x5271DCu;
            goto label_5271dc;
        }
    }
    ctx->pc = 0x527178u;
    // 0x527178: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x527178u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52717c: 0x0  nop
    ctx->pc = 0x52717cu;
    // NOP
    // 0x527180: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x527180u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x527184: 0x0  nop
    ctx->pc = 0x527184u;
    // NOP
    // 0x527188: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x527188u;
    {
        const bool branch_taken_0x527188 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x527188) {
            ctx->pc = 0x5271B0u;
            goto label_5271b0;
        }
    }
    ctx->pc = 0x527190u;
    // 0x527190: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x527190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x527194: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x527194u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x527198: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x527198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52719c: 0x3c014a8e  lui         $at, 0x4A8E
    ctx->pc = 0x52719cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19086 << 16));
    // 0x5271a0: 0x342138e4  ori         $at, $at, 0x38E4
    ctx->pc = 0x5271a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14564);
    // 0x5271a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5271a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5271a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5271A8u;
    {
        const bool branch_taken_0x5271a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5271ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5271A8u;
        // 0x5271ac: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5271a8) {
            ctx->pc = 0x5271CCu;
            goto label_5271cc;
        }
    }
    ctx->pc = 0x5271B0u;
label_5271b0:
    // 0x5271b0: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5271b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5271b4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5271b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5271b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5271b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5271bc: 0x3c014a8e  lui         $at, 0x4A8E
    ctx->pc = 0x5271bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19086 << 16));
    // 0x5271c0: 0x342138e4  ori         $at, $at, 0x38E4
    ctx->pc = 0x5271c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14564);
    // 0x5271c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5271c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5271c8: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x5271c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_5271cc:
    // 0x5271cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5271ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5271d0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5271d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5271d4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5271d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5271d8: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x5271d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_5271dc:
    // 0x5271dc: 0x2664b378  addiu       $a0, $s3, -0x4C88
    ctx->pc = 0x5271dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294947704));
    // 0x5271e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5271e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5271e4: 0x9082008e  lbu         $v0, 0x8E($a0)
    ctx->pc = 0x5271e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 142)));
    // 0x5271e8: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5271E8u;
    {
        const bool branch_taken_0x5271e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5271e8) {
            ctx->pc = 0x5271ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5271E8u;
            // 0x5271ec: 0x8c860044  lw          $a2, 0x44($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5271FCu;
            goto label_5271fc;
        }
    }
    ctx->pc = 0x5271F0u;
    // 0x5271f0: 0xac920044  sw          $s2, 0x44($a0)
    ctx->pc = 0x5271f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 18));
    // 0x5271f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5271F4u;
    {
        const bool branch_taken_0x5271f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5271F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5271F4u;
        // 0x5271f8: 0xa080008e  sb          $zero, 0x8E($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 142), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5271f4) {
            ctx->pc = 0x527214u;
            goto label_527214;
        }
    }
    ctx->pc = 0x5271FCu;
label_5271fc:
    // 0x5271fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5271fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527200: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x527200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x527204: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x527204u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x527208: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x527208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x52720c: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x52720Cu;
    SET_GPR_U32(ctx, 31, 0x527214u);
    ctx->pc = 0x527210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52720Cu;
    // 0x527210: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x52720Cu, 0x527214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527214u;
label_527214:
    // 0x527214: 0x2666b378  addiu       $a2, $s3, -0x4C88
    ctx->pc = 0x527214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4294947704));
    // 0x527218: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x527218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52721c: 0x84c20082  lh          $v0, 0x82($a2)
    ctx->pc = 0x52721cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 130)));
    // 0x527220: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x527220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x527224: 0x24632bd8  addiu       $v1, $v1, 0x2BD8
    ctx->pc = 0x527224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11224));
    // 0x527228: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x527228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x52722c: 0x8ca56a44  lw          $a1, 0x6A44($a1)
    ctx->pc = 0x52722cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x906A44u));
    // 0x527230: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x527230u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x527234: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x527234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x527238: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x527238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x52723c: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x52723cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x527240: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x527240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x527244: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x527244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x527248: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x527248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52724c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x52724Cu;
    {
        const bool branch_taken_0x52724c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x527250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52724Cu;
        // 0x527250: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52724c) {
            ctx->pc = 0x527270u;
            goto label_527270;
        }
    }
    ctx->pc = 0x527254u;
    // 0x527254: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x527254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x527258: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x527258u;
    {
        const bool branch_taken_0x527258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x527258) {
            ctx->pc = 0x52725Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x527258u;
            // 0x52725c: 0x2662b378  addiu       $v0, $s3, -0x4C88 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294947704));
            ctx->in_delay_slot = false;
            ctx->pc = 0x527274u;
            goto label_527274;
        }
    }
    ctx->pc = 0x527260u;
    // 0x527260: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x527260u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x527264: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x527264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x527268: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x527268u;
    {
        const bool branch_taken_0x527268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x527268) {
            ctx->pc = 0x52726Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x527268u;
            // 0x52726c: 0xacc00044  sw          $zero, 0x44($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 68), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x527290u;
            goto label_527290;
        }
    }
    ctx->pc = 0x527270u;
label_527270:
    // 0x527270: 0x2662b378  addiu       $v0, $s3, -0x4C88
    ctx->pc = 0x527270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294947704));
label_527274:
    // 0x527274: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x527274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527278: 0x8c460044  lw          $a2, 0x44($v0)
    ctx->pc = 0x527278u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x52727c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52727cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527280: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x527280u;
    SET_GPR_U32(ctx, 31, 0x527288u);
    ctx->pc = 0x527284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527280u;
    // 0x527284: 0x63023  negu        $a2, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x527280u, 0x527288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527288u;
label_527288:
    // 0x527288: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x527288u;
    {
        const bool branch_taken_0x527288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527288u;
        // 0x52728c: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x527288) {
            ctx->pc = 0x527294u;
            goto label_527294;
        }
    }
    ctx->pc = 0x527290u;
label_527290:
    // 0x527290: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x527290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_527294:
    // 0x527294: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x527294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x527298: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x527298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x52729c: 0x2462b39c  addiu       $v0, $v1, -0x4C64
    ctx->pc = 0x52729cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947740));
    // 0x5272a0: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x5272a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5272a4: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x5272a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x5272a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5272a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5272ac: 0xe461b39c  swc1        $f1, -0x4C64($v1)
    ctx->pc = 0x5272acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B39Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B39Cu, _value); } while (0); }
    // 0x5272b0: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x5272b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3A8u, _value); } while (0); }
    // 0x5272b4: 0xe4430004  swc1        $f3, 0x4($v0)
    ctx->pc = 0x5272b4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3A0u, _value); } while (0); }
    // 0x5272b8: 0xe4420008  swc1        $f2, 0x8($v0)
    ctx->pc = 0x5272b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3A4u, _value); } while (0); }
    // 0x5272bc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5272bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5272c0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5272c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5272c4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5272c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5272c8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5272c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5272cc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x5272ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5272d0: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x5272d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3ACu, _value); } while (0); }
    // 0x5272d4: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x5272d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3B0u, _value); } while (0); }
    // 0x5272d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5272D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5272DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5272D8u;
        // 0x5272dc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5272D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5272E0u;
}
