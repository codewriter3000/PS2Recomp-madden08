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

// Function: FUN_006ecb40
// Address: 0x6ecb40 - 0x6ecbc0
void FUN_006ecb40_0x6ecb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ecb40_0x6ecb40");
#endif

    switch (ctx->pc) {
        case 0x6ecb70u: goto label_6ecb70;
        case 0x6ecb84u: goto label_6ecb84;
        default: break;
    }

    ctx->pc = 0x6ecb40u;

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
}
