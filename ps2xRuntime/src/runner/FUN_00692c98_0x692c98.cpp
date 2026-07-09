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

// Function: FUN_00692c98
// Address: 0x692c98 - 0x692ce0
void FUN_00692c98_0x692c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00692c98_0x692c98");
#endif

    switch (ctx->pc) {
        case 0x692ca8u: goto label_692ca8;
        default: break;
    }

    ctx->pc = 0x692c98u;

    // 0x692c98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x692c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x692c9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x692c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x692ca0: 0xc184ce6  jal         func_613398
    ctx->pc = 0x692CA0u;
    SET_GPR_U32(ctx, 31, 0x692CA8u);
    ctx->pc = 0x613398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613398u, 0x692CA0u, 0x692CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692CA8u;
label_692ca8:
    // 0x692ca8: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x692ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x692cac: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x692cacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x692cb0: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x692cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x692cb4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x692cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x692cb8: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x692cb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x692cbc: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x692cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x692cc0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x692cc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x692cc4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x692cc4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x692cc8: 0x0  nop
    ctx->pc = 0x692cc8u;
    // NOP
    // 0x692ccc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x692cccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x692cd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x692cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x692cd4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x692cd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x692cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x692CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692CD8u;
        // 0x692cdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x692CE0u;
}
