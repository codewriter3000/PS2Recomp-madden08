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

// Function: sub_004D0208
// Address: 0x4d0208 - 0x4d0310
void sub_004D0208_0x4d0208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D0208_0x4d0208");
#endif

    switch (ctx->pc) {
        case 0x4d024cu: goto label_4d024c;
        case 0x4d0258u: goto label_4d0258;
        case 0x4d02f0u: goto label_4d02f0;
        default: break;
    }

    ctx->pc = 0x4d0208u;

    // 0x4d0208: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4d0208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4d020c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4d020cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4d0210: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4d0210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4d0214: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x4d0214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0218: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4d0218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4d021c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4d021cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0220: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4d0220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4d0224: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4d0224u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0228: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4d0228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4d022c: 0x12200030  beqz        $s1, . + 4 + (0x30 << 2)
    ctx->pc = 0x4D022Cu;
    {
        const bool branch_taken_0x4d022c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D022Cu;
        // 0x4d0230: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d022c) {
            ctx->pc = 0x4D02F0u;
            goto label_4d02f0;
        }
    }
    ctx->pc = 0x4D0234u;
    // 0x4d0234: 0x5260002f  beql        $s3, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x4D0234u;
    {
        const bool branch_taken_0x4d0234 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d0234) {
            ctx->pc = 0x4D0238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D0234u;
            // 0x4d0238: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D02F4u;
            goto label_4d02f4;
        }
    }
    ctx->pc = 0x4D023Cu;
    // 0x4d023c: 0x5200002d  beql        $s0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x4D023Cu;
    {
        const bool branch_taken_0x4d023c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d023c) {
            ctx->pc = 0x4D0240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D023Cu;
            // 0x4d0240: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D02F4u;
            goto label_4d02f4;
        }
    }
    ctx->pc = 0x4D0244u;
    // 0x4d0244: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D0244u;
    SET_GPR_U32(ctx, 31, 0x4D024Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D0244u, 0x4D024Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D024Cu;
label_4d024c:
    // 0x4d024c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d024cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0250: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D0250u;
    SET_GPR_U32(ctx, 31, 0x4D0258u);
    ctx->pc = 0x4D0254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0250u;
    // 0x4d0254: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D0250u, 0x4D0258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0258u;
label_4d0258:
    // 0x4d0258: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d0258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d025c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x4d025cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d0260: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4d0260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d0264: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4d0264u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4d0268: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d0268u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d026c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4d026cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4d0270: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D0270u;
    {
        const bool branch_taken_0x4d0270 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0270u;
        // 0x4d0274: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0270) {
            ctx->pc = 0x4D028Cu;
            goto label_4d028c;
        }
    }
    ctx->pc = 0x4D0278u;
    // 0x4d0278: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4d0278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4d027c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D027Cu;
    {
        const bool branch_taken_0x4d027c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D027Cu;
        // 0x4d0280: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d027c) {
            ctx->pc = 0x4D0298u;
            goto label_4d0298;
        }
    }
    ctx->pc = 0x4D0284u;
    // 0x4d0284: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4D0284u;
    {
        const bool branch_taken_0x4d0284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0284u;
        // 0x4d0288: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0284) {
            ctx->pc = 0x4D0298u;
            goto label_4d0298;
        }
    }
    ctx->pc = 0x4D028Cu;
label_4d028c:
    // 0x4d028c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D028Cu;
    {
        const bool branch_taken_0x4d028c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D0290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D028Cu;
        // 0x4d0290: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d028c) {
            ctx->pc = 0x4D0298u;
            goto label_4d0298;
        }
    }
    ctx->pc = 0x4D0294u;
    // 0x4d0294: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d0294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d0298:
    // 0x4d0298: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4d0298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d029c: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x4d029cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d02a0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x4d02a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4d02a4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4D02A4u;
    {
        const bool branch_taken_0x4d02a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D02A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D02A4u;
        // 0x4d02a8: 0x46000085  abs.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d02a4) {
            ctx->pc = 0x4D02C8u;
            goto label_4d02c8;
        }
    }
    ctx->pc = 0x4D02ACu;
    // 0x4d02ac: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x4d02acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d02b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d02b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d02b4: 0x0  nop
    ctx->pc = 0x4d02b4u;
    // NOP
    // 0x4d02b8: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x4D02B8u;
    {
        const bool branch_taken_0x4d02b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d02b8) {
            ctx->pc = 0x4D02BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D02B8u;
            // 0x4d02bc: 0xe6020000  swc1        $f2, 0x0($s0) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D02E8u;
            goto label_4d02e8;
        }
    }
    ctx->pc = 0x4D02C0u;
    // 0x4d02c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4D02C0u;
    {
        const bool branch_taken_0x4d02c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D02C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D02C0u;
        // 0x4d02c4: 0x46001007  neg.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d02c0) {
            ctx->pc = 0x4D02E4u;
            goto label_4d02e4;
        }
    }
    ctx->pc = 0x4D02C8u;
label_4d02c8:
    // 0x4d02c8: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x4d02c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d02cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d02ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d02d0: 0x0  nop
    ctx->pc = 0x4d02d0u;
    // NOP
    // 0x4d02d4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x4D02D4u;
    {
        const bool branch_taken_0x4d02d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d02d4) {
            ctx->pc = 0x4D02D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D02D4u;
            // 0x4d02d8: 0x46001007  neg.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D02E4u;
            goto label_4d02e4;
        }
    }
    ctx->pc = 0x4D02DCu;
    // 0x4d02dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D02DCu;
    {
        const bool branch_taken_0x4d02dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D02E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D02DCu;
        // 0x4d02e0: 0xe6020000  swc1        $f2, 0x0($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d02dc) {
            ctx->pc = 0x4D02E8u;
            goto label_4d02e8;
        }
    }
    ctx->pc = 0x4D02E4u;
label_4d02e4:
    // 0x4d02e4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x4d02e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_4d02e8:
    // 0x4d02e8: 0xc133dcc  jal         func_4CF730
    ctx->pc = 0x4D02E8u;
    SET_GPR_U32(ctx, 31, 0x4D02F0u);
    ctx->pc = 0x4D02ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D02E8u;
    // 0x4d02ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF730u, 0x4D02E8u, 0x4D02F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D02F0u;
label_4d02f0:
    // 0x4d02f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4d02f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4d02f4:
    // 0x4d02f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4d02f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d02f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4d02f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d02fc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4d02fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d0300: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4d0300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d0304: 0x3e00008  jr          $ra
    ctx->pc = 0x4D0304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D0308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0304u;
        // 0x4d0308: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D0304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D030Cu;
    // 0x4d030c: 0x0  nop
    ctx->pc = 0x4d030cu;
    // NOP
}
