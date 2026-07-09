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

// Function: sub_0046B5C8
// Address: 0x46b5c8 - 0x46b610
void sub_0046B5C8_0x46b5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046B5C8_0x46b5c8");
#endif

    ctx->pc = 0x46b5c8u;

    // 0x46b5c8: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x46b5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x46b5cc: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x46b5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x46b5d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x46b5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x46b5d4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x46b5d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x46b5d8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x46b5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x46b5dc: 0x3c013380  lui         $at, 0x3380
    ctx->pc = 0x46b5dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13184 << 16));
    // 0x46b5e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x46b5e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x46b5e4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x46b5e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x46b5e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x46b5e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x46b5ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x46b5ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46b5f0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x46b5f0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46b5f4: 0x0  nop
    ctx->pc = 0x46b5f4u;
    // NOP
    // 0x46b5f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x46b5f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x46b5fc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x46b5fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x46b600: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x46b600u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x46b604: 0x3e00008  jr          $ra
    ctx->pc = 0x46B604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B604u;
        // 0x46b608: 0x46020001  sub.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B60Cu;
    // 0x46b60c: 0x0  nop
    ctx->pc = 0x46b60cu;
    // NOP
}
