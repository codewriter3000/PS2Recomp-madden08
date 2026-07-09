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

// Function: FUN_003b30c0
// Address: 0x3b30c0 - 0x3b3114
void FUN_003b30c0_0x3b30c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b30c0_0x3b30c0");
#endif

    switch (ctx->pc) {
        case 0x3b30ecu: goto label_3b30ec;
        case 0x3b3100u: goto label_3b3100;
        default: break;
    }

    ctx->pc = 0x3b30c0u;

    // 0x3b30c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b30c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b30c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b30c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b30c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b30c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b30cc: 0x244215d0  addiu       $v0, $v0, 0x15D0
    ctx->pc = 0x3b30ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5584));
    // 0x3b30d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b30d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b30d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b30d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b30d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b30d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b30dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b30dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b30e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3b30e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3b30e4: 0xc0ddc34  jal         func_3770D0
    ctx->pc = 0x3B30E4u;
    SET_GPR_U32(ctx, 31, 0x3B30ECu);
    ctx->pc = 0x3B30E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B30E4u;
    // 0x3b30e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3770D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3770D0u, 0x3B30E4u, 0x3B30ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B30ECu;
label_3b30ec:
    // 0x3b30ec: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b30ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3b30f0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B30F0u;
    {
        const bool branch_taken_0x3b30f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B30F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B30F0u;
        // 0x3b30f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b30f0) {
            ctx->pc = 0x3B3104u;
            goto label_3b3104;
        }
    }
    ctx->pc = 0x3B30F8u;
    // 0x3b30f8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3B30F8u;
    SET_GPR_U32(ctx, 31, 0x3B3100u);
    ctx->pc = 0x3B30FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B30F8u;
    // 0x3b30fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B30F8u, 0x3B3100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3100u;
label_3b3100:
    // 0x3b3100: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b3100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3104:
    // 0x3b3104: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b3104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b3108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b310c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B310Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B310Cu;
        // 0x3b3110: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B310Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3114u;
}
