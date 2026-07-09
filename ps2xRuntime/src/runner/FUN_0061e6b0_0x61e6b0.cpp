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

// Function: FUN_0061e6b0
// Address: 0x61e6b0 - 0x61e730
void FUN_0061e6b0_0x61e6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061e6b0_0x61e6b0");
#endif

    switch (ctx->pc) {
        case 0x61e6ccu: goto label_61e6cc;
        case 0x61e708u: goto label_61e708;
        default: break;
    }

    ctx->pc = 0x61e6b0u;

    // 0x61e6b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61e6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61e6b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61e6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61e6b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61e6b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e6bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61e6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61e6c0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x61e6c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x61e6c4: 0xc1871bc  jal         func_61C6F0
    ctx->pc = 0x61E6C4u;
    SET_GPR_U32(ctx, 31, 0x61E6CCu);
    ctx->pc = 0x61E6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E6C4u;
    // 0x61e6c8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61C6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C6F0u, 0x61E6C4u, 0x61E6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E6CCu;
label_61e6cc:
    // 0x61e6cc: 0x86020bac  lh          $v0, 0xBAC($s0)
    ctx->pc = 0x61e6ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2988)));
    // 0x61e6d0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x61e6d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x61e6d4: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x61e6d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x61e6d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61e6d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61e6dc: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x61e6dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61e6e0: 0x0  nop
    ctx->pc = 0x61e6e0u;
    // NOP
    // 0x61e6e4: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x61e6e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x61e6e8: 0xc7839c94  lwc1        $f3, -0x636C($gp)
    ctx->pc = 0x61e6e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941844)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x61e6ec: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61e6ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61e6f0: 0xc7819c98  lwc1        $f1, -0x6368($gp)
    ctx->pc = 0x61e6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941848)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61e6f4: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x61e6f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x61e6f8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x61e6f8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x61e6fc: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x61e6fcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x61e700: 0xc1a07d6  jal         func_681F58
    ctx->pc = 0x61E700u;
    SET_GPR_U32(ctx, 31, 0x61E708u);
    ctx->pc = 0x61E704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E700u;
    // 0x61e704: 0x4603a500  add.s       $f20, $f20, $f3 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[3]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681F58u, 0x61E700u, 0x61E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E708u;
label_61e708:
    // 0x61e708: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61e708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61e70c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61e70cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61e710: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61e710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61e714: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x61e714u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x61e718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61e718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61e71c: 0x0  nop
    ctx->pc = 0x61e71cu;
    // NOP
    // 0x61e720: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x61e720u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[0] = ctx->f[20] / ctx->f[0];
    // 0x61e724: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x61e724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61e728: 0x3e00008  jr          $ra
    ctx->pc = 0x61E728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E728u;
        // 0x61e72c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61E728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61E730u;
}
