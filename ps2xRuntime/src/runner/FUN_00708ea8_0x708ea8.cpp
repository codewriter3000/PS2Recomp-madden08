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

// Function: FUN_00708ea8
// Address: 0x708ea8 - 0x708ef0
void FUN_00708ea8_0x708ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00708ea8_0x708ea8");
#endif

    switch (ctx->pc) {
        case 0x708ee4u: goto label_708ee4;
        default: break;
    }

    ctx->pc = 0x708ea8u;

    // 0x708ea8: 0x2408001c  addiu       $t0, $zero, 0x1C
    ctx->pc = 0x708ea8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708eac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x708eacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x708eb0: 0x884818  mult        $t1, $a0, $t0
    ctx->pc = 0x708eb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x708eb4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x708eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x708eb8: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x708eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x708ebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x708ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x708ec0: 0xa24018  mult        $t0, $a1, $v0
    ctx->pc = 0x708ec0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x708ec4: 0x2463e400  addiu       $v1, $v1, -0x1C00
    ctx->pc = 0x708ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960128));
    // 0x708ec8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x708ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708ecc: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x708eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x708ed0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x708ed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708ed4: 0x8c650018  lw          $a1, 0x18($v1)
    ctx->pc = 0x708ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x708ed8: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x708ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x708edc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x708EDCu;
    SET_GPR_U32(ctx, 31, 0x708EE4u);
    ctx->pc = 0x708EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708EDCu;
    // 0x708ee0: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x708EDCu, 0x708EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708EE4u;
label_708ee4:
    // 0x708ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x708ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x708ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x708EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x708EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708EE8u;
        // 0x708eec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708EF0u;
}
