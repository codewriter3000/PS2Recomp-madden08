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

// Function: sub_0051EA70
// Address: 0x51ea70 - 0x51eaf8
void sub_0051EA70_0x51ea70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051EA70_0x51ea70");
#endif

    switch (ctx->pc) {
        case 0x51eac4u: goto label_51eac4;
        default: break;
    }

    ctx->pc = 0x51ea70u;

    // 0x51ea70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51ea70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51ea74: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x51ea74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x51ea78: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x51ea78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x51ea7c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51ea7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51ea80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51ea80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51ea84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x51ea84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51ea88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51ea88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ea8c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x51ea8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x51ea90: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x51ea90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51ea94: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x51ea94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51ea98: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x51ea98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x51ea9c: 0xc6020010  lwc1        $f2, 0x10($s0)
    ctx->pc = 0x51ea9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51eaa0: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x51eaa0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51eaa4: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x51eaa4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51eaa8: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x51eaa8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x51eaac: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x51eaacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x51eab0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x51EAB0u;
    {
        const bool branch_taken_0x51eab0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EAB0u;
        // 0x51eab4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51eab0) {
            ctx->pc = 0x51EAC4u;
            goto label_51eac4;
        }
    }
    ctx->pc = 0x51EAB8u;
    // 0x51eab8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51eab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51eabc: 0xc147a6c  jal         func_51E9B0
    ctx->pc = 0x51EABCu;
    SET_GPR_U32(ctx, 31, 0x51EAC4u);
    ctx->pc = 0x51EAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51EABCu;
    // 0x51eac0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E9B0u, 0x51EABCu, 0x51EAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51EAC4u;
label_51eac4:
    // 0x51eac4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x51eac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51eac8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x51eac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51eacc: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x51eaccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51ead0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x51ead0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51ead4: 0xe6000094  swc1        $f0, 0x94($s0)
    ctx->pc = 0x51ead4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
    // 0x51ead8: 0xae0200a0  sw          $v0, 0xA0($s0)
    ctx->pc = 0x51ead8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
    // 0x51eadc: 0xe6010098  swc1        $f1, 0x98($s0)
    ctx->pc = 0x51eadcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 152), bits); }
    // 0x51eae0: 0xe602009c  swc1        $f2, 0x9C($s0)
    ctx->pc = 0x51eae0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 156), bits); }
    // 0x51eae4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51eae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51eae8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x51eae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51eaec: 0x3e00008  jr          $ra
    ctx->pc = 0x51EAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51EAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EAECu;
        // 0x51eaf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51EAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51EAF4u;
    // 0x51eaf4: 0x0  nop
    ctx->pc = 0x51eaf4u;
    // NOP
}
