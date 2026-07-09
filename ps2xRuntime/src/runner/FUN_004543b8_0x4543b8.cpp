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

// Function: FUN_004543b8
// Address: 0x4543b8 - 0x454400
void FUN_004543b8_0x4543b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004543b8_0x4543b8");
#endif

    switch (ctx->pc) {
        case 0x4543ccu: goto label_4543cc;
        case 0x4543d8u: goto label_4543d8;
        default: break;
    }

    ctx->pc = 0x4543b8u;

    // 0x4543b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4543b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4543bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4543bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4543c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4543c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4543c4: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x4543C4u;
    SET_GPR_U32(ctx, 31, 0x4543CCu);
    ctx->pc = 0x4543C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4543C4u;
    // 0x4543c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x4543C4u, 0x4543CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4543CCu;
label_4543cc:
    // 0x4543cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4543ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4543d0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x4543D0u;
    SET_GPR_U32(ctx, 31, 0x4543D8u);
    ctx->pc = 0x4543D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4543D0u;
    // 0x4543d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x4543D0u, 0x4543D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4543D8u;
label_4543d8:
    // 0x4543d8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4543d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4543dc: 0x8c84eba8  lw          $a0, -0x1458($a0)
    ctx->pc = 0x4543dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x4543e0: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x4543e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4543e4: 0x101023  negu        $v0, $s0
    ctx->pc = 0x4543e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x4543e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4543e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4543ec: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x4543ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x4543f0: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x4543f0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x4543f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4543f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4543f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4543F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4543FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4543F8u;
        // 0x4543fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4543F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454400u;
}
