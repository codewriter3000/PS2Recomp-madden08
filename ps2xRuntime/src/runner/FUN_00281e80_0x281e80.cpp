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

// Function: FUN_00281e80
// Address: 0x281e80 - 0x281ec8
void FUN_00281e80_0x281e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00281e80_0x281e80");
#endif

    switch (ctx->pc) {
        case 0x281e90u: goto label_281e90;
        default: break;
    }

    ctx->pc = 0x281e80u;

    // 0x281e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x281e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x281e84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x281e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x281e88: 0xc1b8e22  jal         func_6E3888
    ctx->pc = 0x281E88u;
    SET_GPR_U32(ctx, 31, 0x281E90u);
    ctx->pc = 0x6E3888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3888u, 0x281E88u, 0x281E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281E90u;
label_281e90:
    // 0x281e90: 0x8f85f450  lw          $a1, -0xBB0($gp)
    ctx->pc = 0x281e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964304)));
    // 0x281e94: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x281e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x281e98: 0x8f83f454  lw          $v1, -0xBAC($gp)
    ctx->pc = 0x281e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964308)));
    // 0x281e9c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x281E9Cu;
    {
        const bool branch_taken_0x281e9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x281e9c) {
            ctx->pc = 0x281EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x281E9Cu;
            // 0x281ea0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x281EA4u;
            goto label_281ea4;
        }
    }
    ctx->pc = 0x281EA4u;
label_281ea4:
    // 0x281ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x281ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281ea8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x281ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x281eac: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x281eacu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x281eb0: 0x1812  mflo        $v1
    ctx->pc = 0x281eb0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x281eb4: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x281eb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x281eb8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x281eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x281ebc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x281ebcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x281EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281EC0u;
        // 0x281ec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281EC8u;
}
