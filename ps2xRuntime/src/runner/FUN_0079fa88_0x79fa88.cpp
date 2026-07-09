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

// Function: FUN_0079fa88
// Address: 0x79fa88 - 0x79fb00
void FUN_0079fa88_0x79fa88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079fa88_0x79fa88");
#endif

    switch (ctx->pc) {
        case 0x79fab0u: goto label_79fab0;
        default: break;
    }

    ctx->pc = 0x79fa88u;

    // 0x79fa88: 0x3c013f18  lui         $at, 0x3F18
    ctx->pc = 0x79fa88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16152 << 16));
    // 0x79fa8c: 0x3421ee49  ori         $at, $at, 0xEE49
    ctx->pc = 0x79fa8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61001);
    // 0x79fa90: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x79fa90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x79fa94: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x79fa94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x79fa98: 0x3c01bdea  lui         $at, 0xBDEA
    ctx->pc = 0x79fa98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48618 << 16));
    // 0x79fa9c: 0x3421aefb  ori         $at, $at, 0xAEFB
    ctx->pc = 0x79fa9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)44795);
    // 0x79faa0: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x79faa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x79faa4: 0x3c013c93  lui         $at, 0x3C93
    ctx->pc = 0x79faa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15507 << 16));
    // 0x79faa8: 0x3421b945  ori         $at, $at, 0xB945
    ctx->pc = 0x79faa8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47429);
    // 0x79faac: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x79faacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_79fab0:
    // 0x79fab0: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x79fab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x79fab4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x79fab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x79fab8: 0xc480fffc  lwc1        $f0, -0x4($a0)
    ctx->pc = 0x79fab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79fabc: 0xc483fff4  lwc1        $f3, -0xC($a0)
    ctx->pc = 0x79fabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294967284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x79fac0: 0xc484000c  lwc1        $f4, 0xC($a0)
    ctx->pc = 0x79fac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x79fac4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x79fac4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x79fac8: 0xc481ffec  lwc1        $f1, -0x14($a0)
    ctx->pc = 0x79fac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4294967276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x79facc: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x79faccu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x79fad0: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x79fad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x79fad4: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x79fad4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x79fad8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x79fad8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x79fadc: 0x460618c2  mul.s       $f3, $f3, $f6
    ctx->pc = 0x79fadcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[6]);
    // 0x79fae0: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x79fae0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x79fae4: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x79fae4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x79fae8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x79fae8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x79faec: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x79faecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x79faf0: 0x441ffef  bgez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x79FAF0u;
    {
        const bool branch_taken_0x79faf0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x79FAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FAF0u;
        // 0x79faf4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79faf0) {
            ctx->pc = 0x79FAB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79fab0;
        }
    }
    ctx->pc = 0x79FAF8u;
    // 0x79faf8: 0x3e00008  jr          $ra
    ctx->pc = 0x79FAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79FAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79FB00u;
}
