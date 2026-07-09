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

// Function: FUN_007d2fb8
// Address: 0x7d2fb8 - 0x7d3058
void FUN_007d2fb8_0x7d2fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d2fb8_0x7d2fb8");
#endif

    ctx->pc = 0x7d2fb8u;

    // 0x7d2fb8: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x7d2fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d2fbc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7d2fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d2fc0: 0xc4a40008  lwc1        $f4, 0x8($a1)
    ctx->pc = 0x7d2fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7d2fc4: 0x460210c0  add.s       $f3, $f2, $f2
    ctx->pc = 0x7d2fc4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x7d2fc8: 0x46000040  add.s       $f1, $f0, $f0
    ctx->pc = 0x7d2fc8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7d2fcc: 0xc4a6000c  lwc1        $f6, 0xC($a1)
    ctx->pc = 0x7d2fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7d2fd0: 0x460421c0  add.s       $f7, $f4, $f4
    ctx->pc = 0x7d2fd0u;
    ctx->f[7] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
    // 0x7d2fd4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7d2fd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7d2fd8: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x7d2fd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x7d2fdc: 0x46021942  mul.s       $f5, $f3, $f2
    ctx->pc = 0x7d2fdcu;
    ctx->f[5] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x7d2fe0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x7d2fe0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7d2fe4: 0x46043a42  mul.s       $f9, $f7, $f4
    ctx->pc = 0x7d2fe4u;
    ctx->f[9] = FPU_MUL_S(ctx->f[7], ctx->f[4]);
    // 0x7d2fe8: 0x46060b02  mul.s       $f12, $f1, $f6
    ctx->pc = 0x7d2fe8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x7d2fec: 0x460639c2  mul.s       $f7, $f7, $f6
    ctx->pc = 0x7d2fecu;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x7d2ff0: 0x46050200  add.s       $f8, $f0, $f5
    ctx->pc = 0x7d2ff0u;
    ctx->f[8] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x7d2ff4: 0x46061982  mul.s       $f6, $f3, $f6
    ctx->pc = 0x7d2ff4u;
    ctx->f[6] = FPU_MUL_S(ctx->f[3], ctx->f[6]);
    // 0x7d2ff8: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x7d2ff8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7d2ffc: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x7d2ffcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x7d3000: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x7d3000u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x7d3004: 0x46092940  add.s       $f5, $f5, $f9
    ctx->pc = 0x7d3004u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[9]);
    // 0x7d3008: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x7d3008u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x7d300c: 0x46071101  sub.s       $f4, $f2, $f7
    ctx->pc = 0x7d300cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[7]);
    // 0x7d3010: 0x46060a40  add.s       $f9, $f1, $f6
    ctx->pc = 0x7d3010u;
    ctx->f[9] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x7d3014: 0x460c1ac1  sub.s       $f11, $f3, $f12
    ctx->pc = 0x7d3014u;
    ctx->f[11] = FPU_SUB_S(ctx->f[3], ctx->f[12]);
    // 0x7d3018: 0x46085201  sub.s       $f8, $f10, $f8
    ctx->pc = 0x7d3018u;
    ctx->f[8] = FPU_SUB_S(ctx->f[10], ctx->f[8]);
    // 0x7d301c: 0xe4840010  swc1        $f4, 0x10($a0)
    ctx->pc = 0x7d301cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x7d3020: 0x46055141  sub.s       $f5, $f10, $f5
    ctx->pc = 0x7d3020u;
    ctx->f[5] = FPU_SUB_S(ctx->f[10], ctx->f[5]);
    // 0x7d3024: 0xe4890020  swc1        $f9, 0x20($a0)
    ctx->pc = 0x7d3024u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x7d3028: 0x46005281  sub.s       $f10, $f10, $f0
    ctx->pc = 0x7d3028u;
    ctx->f[10] = FPU_SUB_S(ctx->f[10], ctx->f[0]);
    // 0x7d302c: 0xe48b0024  swc1        $f11, 0x24($a0)
    ctx->pc = 0x7d302cu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x7d3030: 0x46071080  add.s       $f2, $f2, $f7
    ctx->pc = 0x7d3030u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[7]);
    // 0x7d3034: 0xe4880028  swc1        $f8, 0x28($a0)
    ctx->pc = 0x7d3034u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x7d3038: 0x46060841  sub.s       $f1, $f1, $f6
    ctx->pc = 0x7d3038u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[6]);
    // 0x7d303c: 0xe4850000  swc1        $f5, 0x0($a0)
    ctx->pc = 0x7d303cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7d3040: 0x460c18c0  add.s       $f3, $f3, $f12
    ctx->pc = 0x7d3040u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[12]);
    // 0x7d3044: 0xe48a0014  swc1        $f10, 0x14($a0)
    ctx->pc = 0x7d3044u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x7d3048: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x7d3048u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7d304c: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x7d304cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7d3050: 0x3e00008  jr          $ra
    ctx->pc = 0x7D3050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D3054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3050u;
        // 0x7d3054: 0xe4830018  swc1        $f3, 0x18($a0) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D3050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D3058u;
}
