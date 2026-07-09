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

// Function: sub_0058FFA0
// Address: 0x58ffa0 - 0x590000
void sub_0058FFA0_0x58ffa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058FFA0_0x58ffa0");
#endif

    switch (ctx->pc) {
        case 0x58ffc4u: goto label_58ffc4;
        case 0x58ffe4u: goto label_58ffe4;
        default: break;
    }

    ctx->pc = 0x58ffa0u;

    // 0x58ffa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x58ffa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x58ffa4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58ffa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58ffa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58ffa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58ffac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x58ffacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ffb0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x58ffb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x58ffb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58ffb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ffb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58ffb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58ffbc: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58FFBCu;
    SET_GPR_U32(ctx, 31, 0x58FFC4u);
    ctx->pc = 0x58FFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FFBCu;
    // 0x58ffc0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58FFBCu, 0x58FFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FFC4u;
label_58ffc4:
    // 0x58ffc4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x58FFC4u;
    {
        const bool branch_taken_0x58ffc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58ffc4) {
            ctx->pc = 0x58FFC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58FFC4u;
            // 0x58ffc8: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_NEG_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x58FFCCu;
            goto label_58ffcc;
        }
    }
    ctx->pc = 0x58FFCCu;
label_58ffcc:
    // 0x58ffcc: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x58ffccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58ffd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58ffd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ffd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x58ffd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ffd8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x58ffd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x58ffdc: 0xc163b46  jal         func_58ED18
    ctx->pc = 0x58FFDCu;
    SET_GPR_U32(ctx, 31, 0x58FFE4u);
    ctx->pc = 0x58FFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FFDCu;
    // 0x58ffe0: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x58ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58ED18u, 0x58FFDCu, 0x58FFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FFE4u;
label_58ffe4:
    // 0x58ffe4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58ffe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58ffe8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58ffe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58ffec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58ffecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58fff0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x58fff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58fff4: 0x3e00008  jr          $ra
    ctx->pc = 0x58FFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FFF4u;
        // 0x58fff8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58FFF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58FFFCu;
    // 0x58fffc: 0x0  nop
    ctx->pc = 0x58fffcu;
    // NOP
}
