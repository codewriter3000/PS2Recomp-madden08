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

// Function: FUN_0049b5f0
// Address: 0x49b5f0 - 0x49b670
void FUN_0049b5f0_0x49b5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049b5f0_0x49b5f0");
#endif

    switch (ctx->pc) {
        case 0x49b638u: goto label_49b638;
        case 0x49b648u: goto label_49b648;
        case 0x49b658u: goto label_49b658;
        default: break;
    }

    ctx->pc = 0x49b5f0u;

    // 0x49b5f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x49b5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x49b5f4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x49b5f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b5f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x49b5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x49b5fc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x49b5fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b600: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x49b600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x49b604: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49b604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b608: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x49b608u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x49b60c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x49b60cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b610: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49b610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49b614: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x49b614u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x49b618: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x49B618u;
    {
        const bool branch_taken_0x49b618 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B618u;
        // 0x49b61c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b618) {
            ctx->pc = 0x49B62Cu;
            goto label_49b62c;
        }
    }
    ctx->pc = 0x49B620u;
    // 0x49b620: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x49b620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49b624: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x49b624u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x49b628: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x49b628u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
label_49b62c:
    // 0x49b62c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x49b62cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b630: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x49B630u;
    SET_GPR_U32(ctx, 31, 0x49B638u);
    ctx->pc = 0x49B634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B630u;
    // 0x49b634: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x49B630u, 0x49B638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B638u;
label_49b638:
    // 0x49b638: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x49b638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b63c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49b63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b640: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x49B640u;
    SET_GPR_U32(ctx, 31, 0x49B648u);
    ctx->pc = 0x49B644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B640u;
    // 0x49b644: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x49B640u, 0x49B648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B648u;
label_49b648:
    // 0x49b648: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49b648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b64c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x49b64cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x49b650: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x49B650u;
    SET_GPR_U32(ctx, 31, 0x49B658u);
    ctx->pc = 0x49B654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B650u;
    // 0x49b654: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x49B650u, 0x49B658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B658u;
label_49b658:
    // 0x49b658: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x49b658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49b65c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x49b65cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49b660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49b660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49b664: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x49b664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49b668: 0x3e00008  jr          $ra
    ctx->pc = 0x49B668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B668u;
        // 0x49b66c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49B668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49B670u;
}
