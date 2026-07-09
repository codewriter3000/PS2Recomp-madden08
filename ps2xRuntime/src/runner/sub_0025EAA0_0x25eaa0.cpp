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

// Function: sub_0025EAA0
// Address: 0x25eaa0 - 0x25eb70
void sub_0025EAA0_0x25eaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025EAA0_0x25eaa0");
#endif

    switch (ctx->pc) {
        case 0x25eae0u: goto label_25eae0;
        case 0x25eaf4u: goto label_25eaf4;
        case 0x25eb28u: goto label_25eb28;
        default: break;
    }

    ctx->pc = 0x25eaa0u;

    // 0x25eaa0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x25eaa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x25eaa4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x25eaa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eaa8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x25eaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x25eaac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x25eaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x25eab0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25eab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eab4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x25eab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x25eab8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25eab8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eabc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25eabcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eac0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x25eac0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x25eac4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x25eac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x25eac8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25eac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25eacc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x25eaccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x25ead0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x25ead0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x25ead4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25ead4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ead8: 0xc073b90  jal         func_1CEE40
    ctx->pc = 0x25EAD8u;
    SET_GPR_U32(ctx, 31, 0x25EAE0u);
    ctx->pc = 0x25EADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EAD8u;
    // 0x25eadc: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE40u, 0x25EAD8u, 0x25EAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EAE0u;
label_25eae0:
    // 0x25eae0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x25eae0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25eae4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25eae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eae8: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x25eae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x25eaec: 0xc070e5c  jal         func_1C3970
    ctx->pc = 0x25EAECu;
    SET_GPR_U32(ctx, 31, 0x25EAF4u);
    ctx->pc = 0x25EAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EAECu;
    // 0x25eaf0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3970u, 0x25EAECu, 0x25EAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EAF4u;
label_25eaf4:
    // 0x25eaf4: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x25eaf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25eaf8: 0x27a20018  addiu       $v0, $sp, 0x18
    ctx->pc = 0x25eaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x25eafc: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x25eafcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x25eb00: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25eb00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb04: 0x8f84eb3c  lw          $a0, -0x14C4($gp)
    ctx->pc = 0x25eb04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961980)));
    // 0x25eb08: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x25eb08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x25eb0c: 0x8f85eb40  lw          $a1, -0x14C0($gp)
    ctx->pc = 0x25eb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961984)));
    // 0x25eb10: 0x2484021  addu        $t0, $s2, $t0
    ctx->pc = 0x25eb10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
    // 0x25eb14: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25eb14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25eb18: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x25eb18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb1c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x25eb1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb20: 0xc07cdfe  jal         func_1F37F8
    ctx->pc = 0x25EB20u;
    SET_GPR_U32(ctx, 31, 0x25EB28u);
    ctx->pc = 0x25EB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EB20u;
    // 0x25eb24: 0x240b0064  addiu       $t3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F37F8u, 0x25EB20u, 0x25EB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EB28u;
label_25eb28:
    // 0x25eb28: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25EB28u;
    {
        const bool branch_taken_0x25eb28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25EB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EB28u;
        // 0x25eb2c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eb28) {
            ctx->pc = 0x25EB50u;
            goto label_25eb50;
        }
    }
    ctx->pc = 0x25EB30u;
    // 0x25eb30: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x25eb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25eb34: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x25eb34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x25eb38: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x25EB38u;
    {
        const bool branch_taken_0x25eb38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EB38u;
        // 0x25eb3c: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eb38) {
            ctx->pc = 0x25EB44u;
            goto label_25eb44;
        }
    }
    ctx->pc = 0x25EB40u;
    // 0x25eb40: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x25eb40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_25eb44:
    // 0x25eb44: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x25eb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25eb48: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x25eb48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x25eb4c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x25eb4cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_25eb50:
    // 0x25eb50: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x25eb50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25eb54: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x25eb54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25eb58: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x25eb58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25eb5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25eb5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25eb60: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x25eb60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25eb64: 0x3e00008  jr          $ra
    ctx->pc = 0x25EB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EB64u;
        // 0x25eb68: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EB6Cu;
    // 0x25eb6c: 0x0  nop
    ctx->pc = 0x25eb6cu;
    // NOP
}
