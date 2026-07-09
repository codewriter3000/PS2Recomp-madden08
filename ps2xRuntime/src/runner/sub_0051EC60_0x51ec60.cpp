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

// Function: sub_0051EC60
// Address: 0x51ec60 - 0x51ecc8
void sub_0051EC60_0x51ec60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051EC60_0x51ec60");
#endif

    switch (ctx->pc) {
        case 0x51ec80u: goto label_51ec80;
        default: break;
    }

    ctx->pc = 0x51ec60u;

    // 0x51ec60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x51ec60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51ec64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51ec64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x51ec68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x51ec68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x51ec6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51ec6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ec70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51ec70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51ec74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x51ec74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ec78: 0xc147a10  jal         func_51E840
    ctx->pc = 0x51EC78u;
    SET_GPR_U32(ctx, 31, 0x51EC80u);
    ctx->pc = 0x51EC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EC78u;
    // 0x51ec7c: 0x8e0500a0  lw          $a1, 0xA0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E840u, 0x51EC78u, 0x51EC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EC80u;
label_51ec80:
    // 0x51ec80: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51ec80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51ec84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51ec84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51ec88: 0x3c01c392  lui         $at, 0xC392
    ctx->pc = 0x51ec88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50066 << 16));
    // 0x51ec8c: 0x3421bd37  ori         $at, $at, 0xBD37
    ctx->pc = 0x51ec8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)48439);
    // 0x51ec90: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51ec90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51ec94: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x51ec94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x51ec98: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x51ec98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x51ec9c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x51ec9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x51eca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51eca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51eca4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x51eca4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x51eca8: 0xc601005c  lwc1        $f1, 0x5C($s0)
    ctx->pc = 0x51eca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51ecac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51ecacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51ecb0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x51ecb0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x51ecb4: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x51ecb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x51ecb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51ecb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51ecbc: 0x3e00008  jr          $ra
    ctx->pc = 0x51ECBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51ECBCu;
        // 0x51ecc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51ECBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51ECC4u;
    // 0x51ecc4: 0x0  nop
    ctx->pc = 0x51ecc4u;
    // NOP
}
