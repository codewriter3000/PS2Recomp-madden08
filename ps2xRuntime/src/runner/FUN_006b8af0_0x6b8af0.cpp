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

// Function: FUN_006b8af0
// Address: 0x6b8af0 - 0x6b8b68
void FUN_006b8af0_0x6b8af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b8af0_0x6b8af0");
#endif

    switch (ctx->pc) {
        case 0x6b8b14u: goto label_6b8b14;
        case 0x6b8b1cu: goto label_6b8b1c;
        case 0x6b8b3cu: goto label_6b8b3c;
        default: break;
    }

    ctx->pc = 0x6b8af0u;

    // 0x6b8af0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b8af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b8af4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6b8af4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8af8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b8af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b8afc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6b8afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8b00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b8b00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8b04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b8b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b8b08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6b8b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8b0c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6B8B0Cu;
    SET_GPR_U32(ctx, 31, 0x6B8B14u);
    ctx->pc = 0x6B8B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8B0Cu;
    // 0x6b8b10: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6B8B0Cu, 0x6B8B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8B14u;
label_6b8b14:
    // 0x6b8b14: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6B8B14u;
    SET_GPR_U32(ctx, 31, 0x6B8B1Cu);
    ctx->pc = 0x6B8B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8B14u;
    // 0x6b8b18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6B8B14u, 0x6B8B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8B1Cu;
label_6b8b1c:
    // 0x6b8b1c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x6b8b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x6b8b20: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6b8b20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6b8b24: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6b8b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b8b28: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x6b8b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6b8b2c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6b8b2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6b8b30: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x6b8b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x6b8b34: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6B8B34u;
    SET_GPR_U32(ctx, 31, 0x6B8B3Cu);
    ctx->pc = 0x6B8B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8B34u;
    // 0x6b8b38: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6B8B34u, 0x6B8B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8B3Cu;
label_6b8b3c:
    // 0x6b8b3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6b8b3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b8b40: 0x0  nop
    ctx->pc = 0x6b8b40u;
    // NOP
    // 0x6b8b44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b8b44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b8b48: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x6b8b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x6b8b4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6b8b4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b8b50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b8b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b8b54: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6b8b54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6b8b58: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x6b8b58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x6b8b5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b8b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b8b60: 0x3e00008  jr          $ra
    ctx->pc = 0x6B8B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B8B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8B60u;
        // 0x6b8b64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B8B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B8B68u;
}
