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

// Function: sub_006955B8
// Address: 0x6955b8 - 0x6955f8
void sub_006955B8_0x6955b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006955B8_0x6955b8");
#endif

    ctx->pc = 0x6955b8u;

    // 0x6955b8: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6955b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6955bc: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x6955bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6955c0: 0x24a53120  addiu       $a1, $a1, 0x3120
    ctx->pc = 0x6955c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12576));
    // 0x6955c4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6955c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6955c8: 0x90a60004  lbu         $a2, 0x4($a1)
    ctx->pc = 0x6955c8u;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x933124u));
    // 0x6955cc: 0x240301c2  addiu       $v1, $zero, 0x1C2
    ctx->pc = 0x6955ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x6955d0: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x6955d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x933125u));
    // 0x6955d4: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x6955d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6955d8: 0xc73018  mult        $a2, $a2, $a3
    ctx->pc = 0x6955d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x6955dc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x6955dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x6955e0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x6955e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6955e4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6955e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6955e8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x6955e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6955ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6955ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6955F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6955ECu;
        // 0x6955f0: 0x94a2000e  lhu         $v0, 0xE($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6955ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6955F4u;
    // 0x6955f4: 0x0  nop
    ctx->pc = 0x6955f4u;
    // NOP
}
