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

// Function: FUN_00435a10
// Address: 0x435a10 - 0x435a38
void FUN_00435a10_0x435a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00435a10_0x435a10");
#endif

    ctx->pc = 0x435a10u;

    // 0x435a10: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x435a10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x435a14: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x435a14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x435a18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x435a18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x435a1c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x435a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x435a20: 0x244286a0  addiu       $v0, $v0, -0x7960
    ctx->pc = 0x435a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936224));
    // 0x435a24: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x435a24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x435a28: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x435a28u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x435a2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x435a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x435a30: 0x3e00008  jr          $ra
    ctx->pc = 0x435A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435A30u;
        // 0x435a34: 0xe44c0078  swc1        $f12, 0x78($v0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 120), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435A38u;
}
