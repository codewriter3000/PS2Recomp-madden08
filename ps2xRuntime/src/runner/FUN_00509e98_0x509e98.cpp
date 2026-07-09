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

// Function: FUN_00509e98
// Address: 0x509e98 - 0x509f34
void FUN_00509e98_0x509e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00509e98_0x509e98");
#endif

    switch (ctx->pc) {
        case 0x509eb8u: goto label_509eb8;
        case 0x509ee8u: goto label_509ee8;
        default: break;
    }

    ctx->pc = 0x509e98u;

    // 0x509e98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x509e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x509e9c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x509e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x509ea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x509ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509ea4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x509ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x509ea8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x509ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x509eac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x509eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x509eb0: 0xc1398d2  jal         func_4E6348
    ctx->pc = 0x509EB0u;
    SET_GPR_U32(ctx, 31, 0x509EB8u);
    ctx->pc = 0x509EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509EB0u;
    // 0x509eb4: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6348u, 0x509EB0u, 0x509EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509EB8u;
label_509eb8:
    // 0x509eb8: 0x261201b0  addiu       $s2, $s0, 0x1B0
    ctx->pc = 0x509eb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x509ebc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x509ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x509ec0: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x509ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x509ec4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x509ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x509ec8: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x509ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x509ecc: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x509eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x509ed0: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x509ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x509ed4: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x509ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x509ed8: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x509ed8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x509edc: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x509edcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x509ee0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x509EE0u;
    SET_GPR_U32(ctx, 31, 0x509EE8u);
    ctx->pc = 0x509EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509EE0u;
    // 0x509ee4: 0xa2200014  sb          $zero, 0x14($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x509EE0u, 0x509EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509EE8u;
label_509ee8:
    // 0x509ee8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x509ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x509eec: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x509eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x509ef0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x509ef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x509ef4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x509ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x509ef8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x509ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x509efc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x509efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x509f00: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x509f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x509f04: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x509f04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x509f08: 0x0  nop
    ctx->pc = 0x509f08u;
    // NOP
    // 0x509f0c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x509F0Cu;
    {
        const bool branch_taken_0x509f0c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x509F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509F0Cu;
        // 0x509f10: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509f0c) {
            ctx->pc = 0x509F18u;
            goto label_509f18;
        }
    }
    ctx->pc = 0x509F14u;
    // 0x509f14: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x509f14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_509f18:
    // 0x509f18: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x509f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x509f1c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x509f1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509f20: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x509f20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x509f24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x509f24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x509f28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x509f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x509f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x509F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x509F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509F2Cu;
        // 0x509f30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x509F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x509F34u;
}
