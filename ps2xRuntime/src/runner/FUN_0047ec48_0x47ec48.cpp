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

// Function: FUN_0047ec48
// Address: 0x47ec48 - 0x47ecc0
void FUN_0047ec48_0x47ec48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047ec48_0x47ec48");
#endif

    switch (ctx->pc) {
        case 0x47ec70u: goto label_47ec70;
        case 0x47ec88u: goto label_47ec88;
        default: break;
    }

    ctx->pc = 0x47ec48u;

    // 0x47ec48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x47ec48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x47ec4c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x47ec4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ec50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x47ec50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x47ec54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x47ec54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ec58: 0x8f908360  lw          $s0, -0x7CA0($gp)
    ctx->pc = 0x47ec58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47ec5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47ec5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x47ec60: 0x8e041c54  lw          $a0, 0x1C54($s0)
    ctx->pc = 0x47ec60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x47ec64: 0x248700d0  addiu       $a3, $a0, 0xD0
    ctx->pc = 0x47ec64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 208));
    // 0x47ec68: 0xc11f4c2  jal         func_47D308
    ctx->pc = 0x47EC68u;
    SET_GPR_U32(ctx, 31, 0x47EC70u);
    ctx->pc = 0x47EC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EC68u;
    // 0x47ec6c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D308u, 0x47EC68u, 0x47EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EC70u;
label_47ec70:
    // 0x47ec70: 0x8e021c54  lw          $v0, 0x1C54($s0)
    ctx->pc = 0x47ec70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x47ec74: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x47ec74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47ec78: 0xe4400030  swc1        $f0, 0x30($v0)
    ctx->pc = 0x47ec78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x47ec7c: 0x8e041c54  lw          $a0, 0x1C54($s0)
    ctx->pc = 0x47ec7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x47ec80: 0xc11f140  jal         func_47C500
    ctx->pc = 0x47EC80u;
    SET_GPR_U32(ctx, 31, 0x47EC88u);
    ctx->pc = 0x47EC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EC80u;
    // 0x47ec84: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C500u, 0x47EC80u, 0x47EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EC88u;
label_47ec88:
    // 0x47ec88: 0x8e031c54  lw          $v1, 0x1C54($s0)
    ctx->pc = 0x47ec88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x47ec8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47ec8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47ec90: 0x8c6200d0  lw          $v0, 0xD0($v1)
    ctx->pc = 0x47ec90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x47ec94: 0xac620034  sw          $v0, 0x34($v1)
    ctx->pc = 0x47ec94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
    // 0x47ec98: 0x8e041c54  lw          $a0, 0x1C54($s0)
    ctx->pc = 0x47ec98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x47ec9c: 0x8c8200d4  lw          $v0, 0xD4($a0)
    ctx->pc = 0x47ec9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
    // 0x47eca0: 0xac820038  sw          $v0, 0x38($a0)
    ctx->pc = 0x47eca0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
    // 0x47eca4: 0x8e031c54  lw          $v1, 0x1C54($s0)
    ctx->pc = 0x47eca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    // 0x47eca8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x47eca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47ecac: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x47ecacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
    // 0x47ecb0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x47ecb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x47ecb4: 0xac620094  sw          $v0, 0x94($v1)
    ctx->pc = 0x47ecb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 148), GPR_U32(ctx, 2));
    // 0x47ecb8: 0x3e00008  jr          $ra
    ctx->pc = 0x47ECB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47ECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ECB8u;
        // 0x47ecbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47ECB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47ECC0u;
}
