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

// Function: sub_005A9428
// Address: 0x5a9428 - 0x5a9470
void sub_005A9428_0x5a9428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A9428_0x5a9428");
#endif

    ctx->pc = 0x5a9428u;

    // 0x5a9428: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x5a9428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5a942c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5a942cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a9430: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x5a9430u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5a9434: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a9434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a9438: 0x24020168  addiu       $v0, $zero, 0x168
    ctx->pc = 0x5a9438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5a943c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x5a943cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x5a9440: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5a9440u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a9444: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x5a9444u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x5a9448: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x5a9448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5a944c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5a944cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5a9450: 0xc33018  mult        $a2, $a2, $v1
    ctx->pc = 0x5a9450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x5a9454: 0x2442d34c  addiu       $v0, $v0, -0x2CB4
    ctx->pc = 0x5a9454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955852));
    // 0x5a9458: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x5a9458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5a945c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5a945cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5a9460: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x5a9460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x5a9464: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9464u;
        // 0x5a9468: 0x8cc2002c  lw          $v0, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A946Cu;
    // 0x5a946c: 0x0  nop
    ctx->pc = 0x5a946cu;
    // NOP
}
