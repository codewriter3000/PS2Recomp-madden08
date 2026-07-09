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

// Function: sub_0046CC50
// Address: 0x46cc50 - 0x46ccb8
void sub_0046CC50_0x46cc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046CC50_0x46cc50");
#endif

    ctx->pc = 0x46cc50u;

    // 0x46cc50: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x46cc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x46cc54: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46cc54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x46cc58: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x46cc58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x46cc5c: 0x24423590  addiu       $v0, $v0, 0x3590
    ctx->pc = 0x46cc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13712));
    // 0x46cc60: 0x24450018  addiu       $a1, $v0, 0x18
    ctx->pc = 0x46cc60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x46cc64: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x46cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x46cc68: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x46cc68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x46cc6c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x46cc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x46cc70: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x46cc70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46cc74: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x46cc74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x46cc78: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x46cc78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46cc7c: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x46cc7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x46cc80: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x46cc80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46cc84: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x46cc84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x46cc88: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x46cc88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46cc8c: 0xe481000c  swc1        $f1, 0xC($a0)
    ctx->pc = 0x46cc8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x46cc90: 0xc46000d0  lwc1        $f0, 0xD0($v1)
    ctx->pc = 0x46cc90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46cc94: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x46cc94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x46cc98: 0xc46100d4  lwc1        $f1, 0xD4($v1)
    ctx->pc = 0x46cc98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46cc9c: 0xe4810014  swc1        $f1, 0x14($a0)
    ctx->pc = 0x46cc9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x46cca0: 0xc46000ec  lwc1        $f0, 0xEC($v1)
    ctx->pc = 0x46cca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46cca4: 0xe4800018  swc1        $f0, 0x18($a0)
    ctx->pc = 0x46cca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x46cca8: 0xc46100f0  lwc1        $f1, 0xF0($v1)
    ctx->pc = 0x46cca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x46ccac: 0x3e00008  jr          $ra
    ctx->pc = 0x46CCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CCACu;
        // 0x46ccb0: 0xe481001c  swc1        $f1, 0x1C($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46CCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46CCB4u;
    // 0x46ccb4: 0x0  nop
    ctx->pc = 0x46ccb4u;
    // NOP
}
