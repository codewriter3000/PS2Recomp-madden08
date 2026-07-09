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

// Function: sub_00591E08
// Address: 0x591e08 - 0x591e98
void sub_00591E08_0x591e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00591E08_0x591e08");
#endif

    ctx->pc = 0x591e08u;

    // 0x591e08: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x591e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591e0c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x591e0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x591e10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x591e10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x591e14: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    ctx->pc = 0x591e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x591e18: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x591e18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x591e1c: 0x0  nop
    ctx->pc = 0x591e1cu;
    // NOP
    // 0x591e20: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x591E20u;
    {
        const bool branch_taken_0x591e20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x591e20) {
            ctx->pc = 0x591E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591E20u;
            // 0x591e24: 0x8ca40028  lw          $a0, 0x28($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591E44u;
            goto label_591e44;
        }
    }
    ctx->pc = 0x591E28u;
    // 0x591e28: 0x3c013f61  lui         $at, 0x3F61
    ctx->pc = 0x591e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16225 << 16));
    // 0x591e2c: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x591e2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x591e30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x591e30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x591e34: 0x0  nop
    ctx->pc = 0x591e34u;
    // NOP
    // 0x591e38: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x591e38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x591e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x591E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591E3Cu;
        // 0x591e40: 0xe4a0001c  swc1        $f0, 0x1C($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591E44u;
label_591e44:
    // 0x591e44: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x591e44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x591e48: 0x3463feff  ori         $v1, $v1, 0xFEFF
    ctx->pc = 0x591e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65279);
    // 0x591e4c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x591e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x591e50: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x591e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x591e54: 0x3442fff7  ori         $v0, $v0, 0xFFF7
    ctx->pc = 0x591e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65527);
    // 0x591e58: 0x623024  and         $a2, $v1, $v0
    ctx->pc = 0x591e58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x591e5c: 0xe4a0001c  swc1        $f0, 0x1C($a1)
    ctx->pc = 0x591e5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x591e60: 0x30840080  andi        $a0, $a0, 0x80
    ctx->pc = 0x591e60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x591e64: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x591E64u;
    {
        const bool branch_taken_0x591e64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x591E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591E64u;
        // 0x591e68: 0xaca60028  sw          $a2, 0x28($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591e64) {
            ctx->pc = 0x591E8Cu;
            goto label_591e8c;
        }
    }
    ctx->pc = 0x591E6Cu;
    // 0x591e6c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x591e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x591e70: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x591e70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x591e74: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x591e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x591e78: 0x3463ff7f  ori         $v1, $v1, 0xFF7F
    ctx->pc = 0x591e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65407);
    // 0x591e7c: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x591e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x591e80: 0xaca000c4  sw          $zero, 0xC4($a1)
    ctx->pc = 0x591e80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 196), GPR_U32(ctx, 0));
    // 0x591e84: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x591e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x591e88: 0xaca20028  sw          $v0, 0x28($a1)
    ctx->pc = 0x591e88u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 2));
label_591e8c:
    // 0x591e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x591E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591E94u;
    // 0x591e94: 0x0  nop
    ctx->pc = 0x591e94u;
    // NOP
}
