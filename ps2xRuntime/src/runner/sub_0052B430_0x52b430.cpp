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

// Function: sub_0052B430
// Address: 0x52b430 - 0x52b520
void sub_0052B430_0x52b430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052B430_0x52b430");
#endif

    switch (ctx->pc) {
        case 0x52b480u: goto label_52b480;
        case 0x52b49cu: goto label_52b49c;
        case 0x52b4dcu: goto label_52b4dc;
        case 0x52b4f8u: goto label_52b4f8;
        default: break;
    }

    ctx->pc = 0x52b430u;

    // 0x52b430: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x52b430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x52b434: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x52b434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x52b438: 0x3c130086  lui         $s3, 0x86
    ctx->pc = 0x52b438u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)134 << 16));
    // 0x52b43c: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x52b43cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x52b440: 0xc660be90  lwc1        $f0, -0x4170($s3)
    ctx->pc = 0x52b440u;
    { uint32_t bits = FAST_READ32(0x85BE90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b444: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x52b444u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x52b448: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x52b448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x52b44c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x52b44cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52b450: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x52b450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x52b454: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x52b454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x52b458: 0x2672be90  addiu       $s2, $s3, -0x4170
    ctx->pc = 0x52b458u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 4294950544));
    // 0x52b45c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x52b45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x52b460: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x52b460u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b464: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x52b464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x52b468: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x52B468u;
    {
        const bool branch_taken_0x52b468 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B468u;
        // 0x52b46c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b468) {
            ctx->pc = 0x52B4E4u;
            goto label_52b4e4;
        }
    }
    ctx->pc = 0x52B470u;
    // 0x52b470: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x52b470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x52b474: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x52b474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b478: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x52B478u;
    SET_GPR_U32(ctx, 31, 0x52B480u);
    ctx->pc = 0x52B47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B478u;
    // 0x52b47c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x52B478u, 0x52B480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B480u;
label_52b480:
    // 0x52b480: 0x26420008  addiu       $v0, $s2, 0x8
    ctx->pc = 0x52b480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x52b484: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x52b484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52b488: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x52b488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x52b48c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52b48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b490: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x52b490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b494: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x52B494u;
    SET_GPR_U32(ctx, 31, 0x52B49Cu);
    ctx->pc = 0x52B498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B494u;
    // 0x52b498: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x52B494u, 0x52B49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B49Cu;
label_52b49c:
    // 0x52b49c: 0xc661be90  lwc1        $f1, -0x4170($s3)
    ctx->pc = 0x52b49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4294950544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52b4a0: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x52b4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b4a4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x52b4a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52b4a8: 0x46010301  sub.s       $f12, $f0, $f1
    ctx->pc = 0x52b4a8u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x52b4ac: 0x46026032  c.eq.s      $f12, $f2
    ctx->pc = 0x52b4acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52b4b0: 0x0  nop
    ctx->pc = 0x52b4b0u;
    // NOP
    // 0x52b4b4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x52B4B4u;
    {
        const bool branch_taken_0x52b4b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52B4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B4B4u;
        // 0x52b4b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b4b4) {
            ctx->pc = 0x52B4C4u;
            goto label_52b4c4;
        }
    }
    ctx->pc = 0x52B4BCu;
    // 0x52b4bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x52B4BCu;
    {
        const bool branch_taken_0x52b4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B4BCu;
        // 0x52b4c0: 0x46001306  mov.s       $f12, $f2 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b4bc) {
            ctx->pc = 0x52B4D0u;
            goto label_52b4d0;
        }
    }
    ctx->pc = 0x52B4C4u;
label_52b4c4:
    // 0x52b4c4: 0x4601a001  sub.s       $f0, $f20, $f1
    ctx->pc = 0x52b4c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x52b4c8: 0x0  nop
    ctx->pc = 0x52b4c8u;
    // NOP
    // 0x52b4cc: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x52b4ccu;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
label_52b4d0:
    // 0x52b4d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x52b4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b4d4: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52B4D4u;
    SET_GPR_U32(ctx, 31, 0x52B4DCu);
    ctx->pc = 0x52B4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B4D4u;
    // 0x52b4d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52B4D4u, 0x52B4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B4DCu;
label_52b4dc:
    // 0x52b4dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x52B4DCu;
    {
        const bool branch_taken_0x52b4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B4DCu;
        // 0x52b4e0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b4dc) {
            ctx->pc = 0x52B4FCu;
            goto label_52b4fc;
        }
    }
    ctx->pc = 0x52B4E4u;
label_52b4e4:
    // 0x52b4e4: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x52b4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x52b4e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52b4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b4ec: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x52b4ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b4f0: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x52B4F0u;
    SET_GPR_U32(ctx, 31, 0x52B4F8u);
    ctx->pc = 0x52B4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B4F0u;
    // 0x52b4f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x52B4F0u, 0x52B4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B4F8u;
label_52b4f8:
    // 0x52b4f8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x52b4f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_52b4fc:
    // 0x52b4fc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x52b4fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52b500: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x52b500u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52b504: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x52b504u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52b508: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x52b508u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52b50c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x52b50cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52b510: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x52b510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52b514: 0x3e00008  jr          $ra
    ctx->pc = 0x52B514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B514u;
        // 0x52b518: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52B514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52B51Cu;
    // 0x52b51c: 0x0  nop
    ctx->pc = 0x52b51cu;
    // NOP
}
