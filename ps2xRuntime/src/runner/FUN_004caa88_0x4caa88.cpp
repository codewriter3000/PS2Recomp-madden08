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

// Function: FUN_004caa88
// Address: 0x4caa88 - 0x4cab68
void FUN_004caa88_0x4caa88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004caa88_0x4caa88");
#endif

    switch (ctx->pc) {
        case 0x4caab0u: goto label_4caab0;
        case 0x4caac4u: goto label_4caac4;
        case 0x4caad0u: goto label_4caad0;
        case 0x4cab08u: goto label_4cab08;
        default: break;
    }

    ctx->pc = 0x4caa88u;

    // 0x4caa88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4caa88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4caa8c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4caa8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4caa90: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4caa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4caa94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4caa94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4caa98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4caa98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4caa9c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4caa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4caaa0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4caaa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4caaa4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4caaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4caaa8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4CAAA8u;
    SET_GPR_U32(ctx, 31, 0x4CAAB0u);
    ctx->pc = 0x4CAAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAAA8u;
    // 0x4caaac: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4CAAA8u, 0x4CAAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAAB0u;
label_4caab0:
    // 0x4caab0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4caab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4caab4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4caab4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4caab8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4caab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4caabc: 0xc168916  jal         func_5A2458
    ctx->pc = 0x4CAABCu;
    SET_GPR_U32(ctx, 31, 0x4CAAC4u);
    ctx->pc = 0x4CAAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAABCu;
    // 0x4caac0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x4CAABCu, 0x4CAAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAAC4u;
label_4caac4:
    // 0x4caac4: 0x26100150  addiu       $s0, $s0, 0x150
    ctx->pc = 0x4caac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4caac8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CAAC8u;
    SET_GPR_U32(ctx, 31, 0x4CAAD0u);
    ctx->pc = 0x4CAACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAAC8u;
    // 0x4caacc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CAAC8u, 0x4CAAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAAD0u;
label_4caad0:
    // 0x4caad0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4caad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4caad4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4caad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4caad8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4caad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4caadc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4caadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4caae0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4caae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4caae4: 0x82220002  lb          $v0, 0x2($s1)
    ctx->pc = 0x4caae4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4caae8: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x4caae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4caaec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4caaecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4caaf0: 0x0  nop
    ctx->pc = 0x4caaf0u;
    // NOP
    // 0x4caaf4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4caaf4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4caaf8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4caaf8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4caafc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4caafcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4cab00: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CAB00u;
    SET_GPR_U32(ctx, 31, 0x4CAB08u);
    ctx->pc = 0x4CAB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAB00u;
    // 0x4cab04: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CAB00u, 0x4CAB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAB08u;
label_4cab08:
    // 0x4cab08: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cab08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cab0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4cab0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cab10: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cab10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cab14: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cab14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4cab18: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4cab18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4cab1c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4cab1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4cab20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4cab20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cab24: 0x82220003  lb          $v0, 0x3($s1)
    ctx->pc = 0x4cab24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x4cab28: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4cab28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cab2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4cab2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cab30: 0x0  nop
    ctx->pc = 0x4cab30u;
    // NOP
    // 0x4cab34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4cab34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4cab38: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x4cab38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4cab3c: 0xa2040010  sb          $a0, 0x10($s0)
    ctx->pc = 0x4cab3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x4cab40: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x4cab40u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x4cab44: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4cab44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4cab48: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4cab48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cab4c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4cab4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4cab50: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4cab50u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4cab54: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x4cab54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x4cab58: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4cab58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cab5c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4cab5cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4cab60: 0x3e00008  jr          $ra
    ctx->pc = 0x4CAB60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CAB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CAB60u;
        // 0x4cab64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CAB60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CAB68u;
}
