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

// Function: sub_004E6108
// Address: 0x4e6108 - 0x4e61e8
void sub_004E6108_0x4e6108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E6108_0x4e6108");
#endif

    switch (ctx->pc) {
        case 0x4e61b8u: goto label_4e61b8;
        case 0x4e61c4u: goto label_4e61c4;
        default: break;
    }

    ctx->pc = 0x4e6108u;

    // 0x4e6108: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4e6108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4e610c: 0x3c0141c9  lui         $at, 0x41C9
    ctx->pc = 0x4e610cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16841 << 16));
    // 0x4e6110: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4e6110u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4e6114: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e6114u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e6118: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4e6118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4e611c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e611cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6120: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4e6120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4e6124: 0x3c0141cd  lui         $at, 0x41CD
    ctx->pc = 0x4e6124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16845 << 16));
    // 0x4e6128: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4e6128u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4e612c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4e612cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4e6130: 0xc48001b0  lwc1        $f0, 0x1B0($a0)
    ctx->pc = 0x4e6130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6134: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4e6134u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4e6138: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e6138u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e613c: 0x0  nop
    ctx->pc = 0x4e613cu;
    // NOP
    // 0x4e6140: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E6140u;
    {
        const bool branch_taken_0x4e6140 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E6144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6140u;
        // 0x4e6144: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6140) {
            ctx->pc = 0x4E614Cu;
            goto label_4e614c;
        }
    }
    ctx->pc = 0x4E6148u;
    // 0x4e6148: 0x46000906  mov.s       $f4, $f1
    ctx->pc = 0x4e6148u;
    ctx->f[4] = FPU_MOV_S(ctx->f[1]);
label_4e614c:
    // 0x4e614c: 0x460020c7  neg.s       $f3, $f4
    ctx->pc = 0x4e614cu;
    ctx->f[3] = FPU_NEG_S(ctx->f[4]);
    // 0x4e6150: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4e6150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6154: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4e6154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e6158: 0x3c01426c  lui         $at, 0x426C
    ctx->pc = 0x4e6158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17004 << 16));
    // 0x4e615c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e615cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e6160: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4e6160u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e6164: 0x46020869  min.s       $f1, $f1, $f2
    ctx->pc = 0x4e6164u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[2]);
    // 0x4e6168: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4E6168u;
    {
        const bool branch_taken_0x4e6168 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6168u;
        // 0x4e616c: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6168) {
            ctx->pc = 0x4E6178u;
            goto label_4e6178;
        }
    }
    ctx->pc = 0x4E6170u;
    // 0x4e6170: 0xe6030000  swc1        $f3, 0x0($s0)
    ctx->pc = 0x4e6170u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4e6174: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e6174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e6178:
    // 0x4e6178: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4e6178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e617c: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x4e617cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e6180: 0x0  nop
    ctx->pc = 0x4e6180u;
    // NOP
    // 0x4e6184: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4E6184u;
    {
        const bool branch_taken_0x4e6184 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e6184) {
            ctx->pc = 0x4E6194u;
            goto label_4e6194;
        }
    }
    ctx->pc = 0x4E618Cu;
    // 0x4e618c: 0xe6040000  swc1        $f4, 0x0($s0)
    ctx->pc = 0x4e618cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4e6190: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e6190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e6194:
    // 0x4e6194: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4E6194u;
    {
        const bool branch_taken_0x4e6194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6194u;
        // 0x4e6198: 0x248601b0  addiu       $a2, $a0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6194) {
            ctx->pc = 0x4E61D4u;
            goto label_4e61d4;
        }
    }
    ctx->pc = 0x4E619Cu;
    // 0x4e619c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4e619cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e61a0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4e61a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e61a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e61a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e61a8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4e61a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4e61ac: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4e61acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e61b0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E61B0u;
    SET_GPR_U32(ctx, 31, 0x4E61B8u);
    ctx->pc = 0x4E61B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E61B0u;
    // 0x4e61b4: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E61B0u, 0x4E61B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E61B8u;
label_4e61b8:
    // 0x4e61b8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4e61b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e61bc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E61BCu;
    SET_GPR_U32(ctx, 31, 0x4E61C4u);
    ctx->pc = 0x4E61C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E61BCu;
    // 0x4e61c0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E61BCu, 0x4E61C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E61C4u;
label_4e61c4:
    // 0x4e61c4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4e61c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4e61c8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e61c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e61cc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e61ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e61d0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x4e61d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_4e61d4:
    // 0x4e61d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4e61d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e61d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4e61d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e61dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E61DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E61E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E61DCu;
        // 0x4e61e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E61DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E61E4u;
    // 0x4e61e4: 0x0  nop
    ctx->pc = 0x4e61e4u;
    // NOP
}
