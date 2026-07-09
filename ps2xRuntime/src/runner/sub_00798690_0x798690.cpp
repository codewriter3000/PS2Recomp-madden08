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

// Function: sub_00798690
// Address: 0x798690 - 0x7986d0
void sub_00798690_0x798690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00798690_0x798690");
#endif

    ctx->pc = 0x798690u;

    // 0x798690: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x798690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x798694: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x798694u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x798698: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x798698u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x79869c: 0x24c60850  addiu       $a2, $a2, 0x850
    ctx->pc = 0x79869cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2128));
    // 0x7986a0: 0x8cc201e4  lw          $v0, 0x1E4($a2)
    ctx->pc = 0x7986a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 484)));
    // 0x7986a4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7986a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7986a8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7986a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7986ac: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7986acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7986b0: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x7986b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x7986b4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x7986b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7986b8: 0xe4ac0000  swc1        $f12, 0x0($a1)
    ctx->pc = 0x7986b8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x7986bc: 0x8cc201e4  lw          $v0, 0x1E4($a2)
    ctx->pc = 0x7986bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 484)));
    // 0x7986c0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7986c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7986c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7986C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7986C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7986C4u;
        // 0x7986c8: 0xa0870001  sb          $a3, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7986C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7986CCu;
    // 0x7986cc: 0x0  nop
    ctx->pc = 0x7986ccu;
    // NOP
}
