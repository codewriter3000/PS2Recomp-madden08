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

// Function: FUN_003495c0
// Address: 0x3495c0 - 0x349608
void FUN_003495c0_0x3495c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003495c0_0x3495c0");
#endif

    switch (ctx->pc) {
        case 0x3495dcu: goto label_3495dc;
        case 0x3495f0u: goto label_3495f0;
        default: break;
    }

    ctx->pc = 0x3495c0u;

    // 0x3495c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3495c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3495c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3495c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3495c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3495c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3495cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3495ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3495d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3495d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3495d4: 0xc0dbb70  jal         func_36EDC0
    ctx->pc = 0x3495D4u;
    SET_GPR_U32(ctx, 31, 0x3495DCu);
    ctx->pc = 0x3495D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3495D4u;
    // 0x3495d8: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36EDC0u, 0x3495D4u, 0x3495DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3495DCu;
label_3495dc:
    // 0x3495dc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3495dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3495e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3495e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3495e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3495e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3495e8: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x3495E8u;
    SET_GPR_U32(ctx, 31, 0x3495F0u);
    ctx->pc = 0x3495ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3495E8u;
    // 0x3495ec: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3495E8u, 0x3495F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3495F0u;
label_3495f0:
    // 0x3495f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3495f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3495f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3495f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3495f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3495f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3495fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3495fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x349600: 0x3e00008  jr          $ra
    ctx->pc = 0x349600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349600u;
        // 0x349604: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x349608u;
}
