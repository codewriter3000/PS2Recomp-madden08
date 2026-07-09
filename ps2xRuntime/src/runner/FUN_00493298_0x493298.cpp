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

// Function: FUN_00493298
// Address: 0x493298 - 0x493320
void FUN_00493298_0x493298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00493298_0x493298");
#endif

    switch (ctx->pc) {
        case 0x4932e8u: goto label_4932e8;
        case 0x4932f4u: goto label_4932f4;
        default: break;
    }

    ctx->pc = 0x493298u;

    // 0x493298: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x493298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x49329c: 0x8f848a3c  lw          $a0, -0x75C4($gp)
    ctx->pc = 0x49329cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937148)));
    // 0x4932a0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x4932a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4932a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4932a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4932a8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4932a8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4932ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4932acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4932b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4932b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4932b4: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4932B4u;
    {
        const bool branch_taken_0x4932b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4932B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4932B4u;
        // 0x4932b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4932b4) {
            ctx->pc = 0x493304u;
            goto label_493304;
        }
    }
    ctx->pc = 0x4932BCu;
    // 0x4932bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4932bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4932c0: 0x0  nop
    ctx->pc = 0x4932c0u;
    // NOP
    // 0x4932c4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4932c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4932c8: 0x0  nop
    ctx->pc = 0x4932c8u;
    // NOP
    // 0x4932cc: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4932CCu;
    {
        const bool branch_taken_0x4932cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4932D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4932CCu;
        // 0x4932d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4932cc) {
            ctx->pc = 0x493308u;
            goto label_493308;
        }
    }
    ctx->pc = 0x4932D4u;
    // 0x4932d4: 0x8c920144  lw          $s2, 0x144($a0)
    ctx->pc = 0x4932d4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 324)));
    // 0x4932d8: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x4932D8u;
    {
        const bool branch_taken_0x4932d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4932DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4932D8u;
        // 0x4932dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4932d8) {
            ctx->pc = 0x493308u;
            goto label_493308;
        }
    }
    ctx->pc = 0x4932E0u;
    // 0x4932e0: 0x24900148  addiu       $s0, $a0, 0x148
    ctx->pc = 0x4932e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 328));
    // 0x4932e4: 0x0  nop
    ctx->pc = 0x4932e4u;
    // NOP
label_4932e8:
    // 0x4932e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4932e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4932ec: 0xc12378a  jal         func_48DE28
    ctx->pc = 0x4932ECu;
    SET_GPR_U32(ctx, 31, 0x4932F4u);
    ctx->pc = 0x4932F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4932ECu;
    // 0x4932f0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48DE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DE28u, 0x4932ECu, 0x4932F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4932F4u;
label_4932f4:
    // 0x4932f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4932f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4932f8: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x4932f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x4932fc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4932FCu;
    {
        const bool branch_taken_0x4932fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x493300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4932FCu;
        // 0x493300: 0x26100220  addiu       $s0, $s0, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4932fc) {
            ctx->pc = 0x4932E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4932e8;
        }
    }
    ctx->pc = 0x493304u;
label_493304:
    // 0x493304: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x493304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_493308:
    // 0x493308: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x493308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49330c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x49330cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x493310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x493310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x493314: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x493314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x493318: 0x3e00008  jr          $ra
    ctx->pc = 0x493318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493318u;
        // 0x49331c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x493318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x493320u;
}
