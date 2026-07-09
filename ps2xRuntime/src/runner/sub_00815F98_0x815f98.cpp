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

// Function: sub_00815F98
// Address: 0x815f98 - 0x816000
void sub_00815F98_0x815f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00815F98_0x815f98");
#endif

    ctx->pc = 0x815f98u;

    // 0x815f98: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x815f98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x815f9c: 0x248200c0  addiu       $v0, $a0, 0xC0
    ctx->pc = 0x815f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x815fa0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x815fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x815fa4: 0x248300c4  addiu       $v1, $a0, 0xC4
    ctx->pc = 0x815fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 196));
    // 0x815fa8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x815fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x815fac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x815facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x815fb0: 0x248600c8  addiu       $a2, $a0, 0xC8
    ctx->pc = 0x815fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 200));
    // 0x815fb4: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x815fb4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x815fb8: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x815fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x815fbc: 0x248400cc  addiu       $a0, $a0, 0xCC
    ctx->pc = 0x815fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 204));
    // 0x815fc0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x815fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x815fc4: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x815fc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x815fc8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x815fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x815fcc: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x815fccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x815fd0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x815fd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x815fd4: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x815fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x815fd8: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x815fd8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x815fdc: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x815fdcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x815fe0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x815fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x815fe4: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x815fe4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x815fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x815FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815FE8u;
        // 0x815fec: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815FF0u;
    // 0x815ff0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x815ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x815ff4: 0x0  nop
    ctx->pc = 0x815ff4u;
    // NOP
    // 0x815ff8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x815ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x815ffc: 0x0  nop
    ctx->pc = 0x815ffcu;
    // NOP
}
