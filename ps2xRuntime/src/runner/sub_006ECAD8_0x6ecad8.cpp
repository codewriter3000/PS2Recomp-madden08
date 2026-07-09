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

// Function: sub_006ECAD8
// Address: 0x6ecad8 - 0x6ecbd8
void sub_006ECAD8_0x6ecad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ECAD8_0x6ecad8");
#endif

    switch (ctx->pc) {
        case 0x6ecb00u: goto label_6ecb00;
        case 0x6ecb18u: goto label_6ecb18;
        case 0x6ecb70u: goto label_6ecb70;
        case 0x6ecb84u: goto label_6ecb84;
        default: break;
    }

    ctx->pc = 0x6ecad8u;

    // 0x6ecad8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ecad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ecadc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ecadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ecae0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ecae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ecae4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6ecae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecae8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6ecae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6ecaec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6ecaecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecaf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ecaf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ecaf4: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6ecaf4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
    // 0x6ecaf8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6ecaf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6ecafc: 0x0  nop
    ctx->pc = 0x6ecafcu;
    // NOP
label_6ecb00:
    // 0x6ecb00: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ecb00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ecb04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ecb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecb08: 0x2645f260  addiu       $a1, $s2, -0xDA0
    ctx->pc = 0x6ecb08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963808));
    // 0x6ecb0c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6ecb0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecb10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ECB10u;
    SET_GPR_U32(ctx, 31, 0x6ECB18u);
    ctx->pc = 0x6ECB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ECB10u;
    // 0x6ecb14: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ECB10u, 0x6ECB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ECB18u;
label_6ecb18:
    // 0x6ecb18: 0x5040fff9  beql        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6ECB18u;
    {
        const bool branch_taken_0x6ecb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ecb18) {
            ctx->pc = 0x6ECB1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ECB18u;
            // 0x6ecb1c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ECB00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ecb00;
        }
    }
    ctx->pc = 0x6ECB20u;
    // 0x6ecb20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6ecb20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ecb24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ecb24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ecb28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ecb28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ecb2c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6ecb2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ecb30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ecb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ecb34: 0x3e00008  jr          $ra
    ctx->pc = 0x6ECB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ECB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECB34u;
        // 0x6ecb38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ECB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ECB3Cu;
    // 0x6ecb3c: 0x0  nop
    ctx->pc = 0x6ecb3cu;
    // NOP
    // 0x6ecb40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ecb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ecb44: 0x8f82c6b8  lw          $v0, -0x3948($gp)
    ctx->pc = 0x6ecb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952632)));
    // 0x6ecb48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6ecb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6ecb4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6ecb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6ecb50: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x6ecb50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x6ecb54: 0x2411002c  addiu       $s1, $zero, 0x2C
    ctx->pc = 0x6ecb54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6ecb58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ecb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ecb5c: 0x90b00000  lbu         $s0, 0x0($a1)
    ctx->pc = 0x6ecb5cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6ecb60: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x6ecb60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6ecb64: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x6ecb64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6ecb68: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6ECB68u;
    SET_GPR_U32(ctx, 31, 0x6ECB70u);
    ctx->pc = 0x6ECB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ECB68u;
    // 0x6ecb6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6ECB68u, 0x6ECB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ECB70u;
label_6ecb70:
    // 0x6ecb70: 0x2118018  mult        $s0, $s0, $s1
    ctx->pc = 0x6ecb70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x6ecb74: 0x8f84c6b8  lw          $a0, -0x3948($gp)
    ctx->pc = 0x6ecb74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952632)));
    // 0x6ecb78: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x6ecb78u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x6ecb7c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6ECB7Cu;
    SET_GPR_U32(ctx, 31, 0x6ECB84u);
    ctx->pc = 0x6ECB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ECB7Cu;
    // 0x6ecb80: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6ECB7Cu, 0x6ECB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ECB84u;
label_6ecb84:
    // 0x6ecb84: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6ecb84u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ecb88: 0x0  nop
    ctx->pc = 0x6ecb88u;
    // NOP
    // 0x6ecb8c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x6ECB8Cu;
    {
        const bool branch_taken_0x6ecb8c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6ECB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECB8Cu;
        // 0x6ecb90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecb8c) {
            ctx->pc = 0x6ECBA8u;
            goto label_6ecba8;
        }
    }
    ctx->pc = 0x6ECB94u;
    // 0x6ecb94: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x6ecb94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ecb98: 0x0  nop
    ctx->pc = 0x6ecb98u;
    // NOP
    // 0x6ecb9c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x6ECB9Cu;
    {
        const bool branch_taken_0x6ecb9c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6ECBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECB9Cu;
        // 0x6ecba0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ecb9c) {
            ctx->pc = 0x6ECBA8u;
            goto label_6ecba8;
        }
    }
    ctx->pc = 0x6ECBA4u;
    // 0x6ecba4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6ecba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6ecba8:
    // 0x6ecba8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6ecba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ecbac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6ecbacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ecbb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ecbb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ecbb4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x6ecbb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6ecbb8: 0x3e00008  jr          $ra
    ctx->pc = 0x6ECBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ECBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECBB8u;
        // 0x6ecbbc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ECBB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ECBC0u;
    // 0x6ecbc0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x6ecbc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6ecbc4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x6ecbc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6ecbc8: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x6ecbc8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6ecbcc: 0x3e00008  jr          $ra
    ctx->pc = 0x6ECBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ECBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECBCCu;
        // 0x6ecbd0: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ECBCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ECBD4u;
    // 0x6ecbd4: 0x0  nop
    ctx->pc = 0x6ecbd4u;
    // NOP
}
