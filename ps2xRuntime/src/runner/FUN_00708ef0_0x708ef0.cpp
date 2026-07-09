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

// Function: FUN_00708ef0
// Address: 0x708ef0 - 0x708f38
void FUN_00708ef0_0x708ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00708ef0_0x708ef0");
#endif

    switch (ctx->pc) {
        case 0x708f2cu: goto label_708f2c;
        default: break;
    }

    ctx->pc = 0x708ef0u;

    // 0x708ef0: 0x2408001c  addiu       $t0, $zero, 0x1C
    ctx->pc = 0x708ef0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708ef4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x708ef4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x708ef8: 0x884818  mult        $t1, $a0, $t0
    ctx->pc = 0x708ef8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x708efc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x708efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x708f00: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x708f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x708f04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x708f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x708f08: 0xa24018  mult        $t0, $a1, $v0
    ctx->pc = 0x708f08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x708f0c: 0x2463e400  addiu       $v1, $v1, -0x1C00
    ctx->pc = 0x708f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960128));
    // 0x708f10: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x708f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708f14: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x708f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x708f18: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x708f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708f1c: 0x8c650018  lw          $a1, 0x18($v1)
    ctx->pc = 0x708f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x708f20: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x708f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x708f24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x708F24u;
    SET_GPR_U32(ctx, 31, 0x708F2Cu);
    ctx->pc = 0x708F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708F24u;
    // 0x708f28: 0x24a50021  addiu       $a1, $a1, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x708F24u, 0x708F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708F2Cu;
label_708f2c:
    // 0x708f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x708f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x708f30: 0x3e00008  jr          $ra
    ctx->pc = 0x708F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x708F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708F30u;
        // 0x708f34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708F38u;
}
