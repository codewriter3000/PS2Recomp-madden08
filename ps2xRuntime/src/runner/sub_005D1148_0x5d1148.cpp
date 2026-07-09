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

// Function: sub_005D1148
// Address: 0x5d1148 - 0x5d1190
void sub_005D1148_0x5d1148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D1148_0x5d1148");
#endif

    ctx->pc = 0x5d1148u;

    // 0x5d1148: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5d1148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5d114c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d114cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d1150: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1154: 0x3c014055  lui         $at, 0x4055
    ctx->pc = 0x5d1154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16469 << 16));
    // 0x5d1158: 0x34215555  ori         $at, $at, 0x5555
    ctx->pc = 0x5d1158u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21845);
    // 0x5d115c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d115cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d1160: 0x46006329  min.s       $f12, $f12, $f0
    ctx->pc = 0x5d1160u;
    ctx->f[12] = std::min(ctx->f[12], ctx->f[0]);
    // 0x5d1164: 0x3c013b83  lui         $at, 0x3B83
    ctx->pc = 0x5d1164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15235 << 16));
    // 0x5d1168: 0x3421126e  ori         $at, $at, 0x126E
    ctx->pc = 0x5d1168u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4718);
    // 0x5d116c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d116cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d1170: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x5d1170u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x5d1174: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x5d1174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
    // 0x5d1178: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x5d1178u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x5d117c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d117cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1180: 0x46026302  mul.s       $f12, $f12, $f2
    ctx->pc = 0x5d1180u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x5d1184: 0x3e00008  jr          $ra
    ctx->pc = 0x5D1184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D1188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1184u;
        // 0x5d1188: 0x46006000  add.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D1184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D118Cu;
    // 0x5d118c: 0x0  nop
    ctx->pc = 0x5d118cu;
    // NOP
}
