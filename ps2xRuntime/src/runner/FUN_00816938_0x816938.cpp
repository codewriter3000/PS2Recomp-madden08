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

// Function: FUN_00816938
// Address: 0x816938 - 0x816980
void FUN_00816938_0x816938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00816938_0x816938");
#endif

    ctx->pc = 0x816938u;

    // 0x816938: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x816938u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81693c: 0x8d28001c  lw          $t0, 0x1C($t1)
    ctx->pc = 0x81693cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x816940: 0x1100000b  beqz        $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x816940u;
    {
        const bool branch_taken_0x816940 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x816944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816940u;
        // 0x816944: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816940) {
            ctx->pc = 0x816970u;
            goto label_816970;
        }
    }
    ctx->pc = 0x816948u;
    // 0x816948: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x816948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x81694c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x81694cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x816950: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x816950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x816954: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x816954u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x816958: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x816958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x81695c: 0x94430012  lhu         $v1, 0x12($v0)
    ctx->pc = 0x81695cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x816960: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x816960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x816964: 0x671826  xor         $v1, $v1, $a3
    ctx->pc = 0x816964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 7));
    // 0x816968: 0x862024  and         $a0, $a0, $a2
    ctx->pc = 0x816968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x81696c: 0x3200b  movn        $a0, $zero, $v1
    ctx->pc = 0x81696cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_816970:
    // 0x816970: 0x8d220024  lw          $v0, 0x24($t1)
    ctx->pc = 0x816970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
    // 0x816974: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x816974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x816978: 0x3e00008  jr          $ra
    ctx->pc = 0x816978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816978u;
        // 0x81697c: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x816978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816980u;
}
