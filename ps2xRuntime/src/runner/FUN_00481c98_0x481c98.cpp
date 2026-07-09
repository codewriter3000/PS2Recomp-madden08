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

// Function: FUN_00481c98
// Address: 0x481c98 - 0x481ce8
void FUN_00481c98_0x481c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00481c98_0x481c98");
#endif

    switch (ctx->pc) {
        case 0x481cb0u: goto label_481cb0;
        default: break;
    }

    ctx->pc = 0x481c98u;

    // 0x481c98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x481c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x481c9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x481c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x481ca0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x481ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x481ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x481ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x481ca8: 0xc1206d0  jal         func_481B40
    ctx->pc = 0x481CA8u;
    SET_GPR_U32(ctx, 31, 0x481CB0u);
    ctx->pc = 0x481CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481CA8u;
    // 0x481cac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B40u, 0x481CA8u, 0x481CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481CB0u;
label_481cb0:
    // 0x481cb0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x481cb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481cb4: 0x2c62001e  sltiu       $v0, $v1, 0x1E
    ctx->pc = 0x481cb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x481cb8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x481CB8u;
    {
        const bool branch_taken_0x481cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481CB8u;
        // 0x481cbc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481cb8) {
            ctx->pc = 0x481CD0u;
            goto label_481cd0;
        }
    }
    ctx->pc = 0x481CC0u;
    // 0x481cc0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x481cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x481cc4: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x481cc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x481cc8: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x481cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x481ccc: 0x8c511d00  lw          $s1, 0x1D00($v0)
    ctx->pc = 0x481cccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7424)));
label_481cd0:
    // 0x481cd0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x481cd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481cd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x481cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x481cd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x481cd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x481cdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x481cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x481ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x481CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x481CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481CE0u;
        // 0x481ce4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481CE8u;
}
