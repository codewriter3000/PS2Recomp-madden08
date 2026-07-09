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

// Function: sub_00819230
// Address: 0x819230 - 0x8192c8
void sub_00819230_0x819230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00819230_0x819230");
#endif

    switch (ctx->pc) {
        case 0x819258u: goto label_819258;
        default: break;
    }

    ctx->pc = 0x819230u;

    // 0x819230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x819230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x819234: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x819234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x819238: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x819238u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x81923c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81923cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819240: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x819240u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x819244: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x819244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819248: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x819248u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x81924c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x81924cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x819250: 0xc1f0e2e  jal         func_7C38B8
    ctx->pc = 0x819250u;
    SET_GPR_U32(ctx, 31, 0x819258u);
    ctx->pc = 0x819254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819250u;
    // 0x819254: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x819250u, 0x819258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819258u;
label_819258:
    // 0x819258: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x819258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x81925c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x81925cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x819260: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x819260u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x819264: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x819264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x819268: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x819268u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x81926c: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x81926cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x819270: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x819270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x819274: 0xe602003c  swc1        $f2, 0x3C($s0)
    ctx->pc = 0x819274u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x819278: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x819278u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x81927c: 0xe6010024  swc1        $f1, 0x24($s0)
    ctx->pc = 0x81927cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x819280: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x819280u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x819284: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x819284u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x819288: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x819288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x81928c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x81928cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x819290: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x819290u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x819294: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x819294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x819298: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x819298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x81929c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x81929cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x8192a0: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x8192a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x8192a4: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x8192a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x8192a8: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x8192a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x8192ac: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x8192acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x8192b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x8192b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8192b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8192b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8192b8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x8192b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x8192bc: 0x3e00008  jr          $ra
    ctx->pc = 0x8192BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8192C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8192BCu;
        // 0x8192c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8192BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8192C4u;
    // 0x8192c4: 0x0  nop
    ctx->pc = 0x8192c4u;
    // NOP
}
