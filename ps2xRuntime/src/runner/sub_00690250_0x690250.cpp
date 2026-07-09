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

// Function: sub_00690250
// Address: 0x690250 - 0x6902d0
void sub_00690250_0x690250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00690250_0x690250");
#endif

    switch (ctx->pc) {
        case 0x69026cu: goto label_69026c;
        case 0x690278u: goto label_690278;
        case 0x6902b8u: goto label_6902b8;
        default: break;
    }

    ctx->pc = 0x690250u;

    // 0x690250: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x690250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x690254: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x690254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x690258: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x690258u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x69025c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69025cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x690260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x690264: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x690264u;
    SET_GPR_U32(ctx, 31, 0x69026Cu);
    ctx->pc = 0x690268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690264u;
    // 0x690268: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x690264u, 0x69026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69026Cu;
label_69026c:
    // 0x69026c: 0x4600a305  abs.s       $f12, $f20
    ctx->pc = 0x69026cu;
    ctx->f[12] = FPU_ABS_S(ctx->f[20]);
    // 0x690270: 0xc178460  jal         func_5E1180
    ctx->pc = 0x690270u;
    SET_GPR_U32(ctx, 31, 0x690278u);
    ctx->pc = 0x690274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690270u;
    // 0x690274: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x690270u, 0x690278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690278u;
label_690278:
    // 0x690278: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x690278u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x69027c: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x69027cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x690280: 0x623823  subu        $a3, $v1, $v0
    ctx->pc = 0x690280u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x690284: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x690284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x690288: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x690288u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x69028c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69028cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x690290: 0x2445d640  addiu       $a1, $v0, -0x29C0
    ctx->pc = 0x690290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956608));
    // 0x690294: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x690294u;
    {
        const bool branch_taken_0x690294 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x690298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690294u;
        // 0x690298: 0x87380a  movz        $a3, $a0, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690294) {
            ctx->pc = 0x6902A8u;
            goto label_6902a8;
        }
    }
    ctx->pc = 0x69029Cu;
    // 0x69029c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69029cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6902a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6902A0u;
    {
        const bool branch_taken_0x6902a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6902A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6902A0u;
        // 0x6902a4: 0x24468760  addiu       $a2, $v0, -0x78A0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6902a0) {
            ctx->pc = 0x6902B0u;
            goto label_6902b0;
        }
    }
    ctx->pc = 0x6902A8u;
label_6902a8:
    // 0x6902a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6902a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6902ac: 0x24468768  addiu       $a2, $v0, -0x7898
    ctx->pc = 0x6902acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936424));
label_6902b0:
    // 0x6902b0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6902B0u;
    SET_GPR_U32(ctx, 31, 0x6902B8u);
    ctx->pc = 0x6902B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6902B0u;
    // 0x6902b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6902B0u, 0x6902B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6902B8u;
label_6902b8:
    // 0x6902b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6902b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6902bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6902bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6902c0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x6902c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6902c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6902C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6902C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6902C4u;
        // 0x6902c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6902C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6902CCu;
    // 0x6902cc: 0x0  nop
    ctx->pc = 0x6902ccu;
    // NOP
}
