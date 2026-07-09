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

// Function: FUN_0062fb08
// Address: 0x62fb08 - 0x62fb60
void FUN_0062fb08_0x62fb08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062fb08_0x62fb08");
#endif

    switch (ctx->pc) {
        case 0x62fb30u: goto label_62fb30;
        case 0x62fb38u: goto label_62fb38;
        case 0x62fb4cu: goto label_62fb4c;
        default: break;
    }

    ctx->pc = 0x62fb08u;

    // 0x62fb08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x62fb08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x62fb0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x62fb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x62fb10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x62fb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x62fb14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x62fb14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62fb18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62fb18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62fb1c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x62fb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x62fb20: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62FB20u;
    {
        const bool branch_taken_0x62fb20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x62FB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FB20u;
        // 0x62fb24: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62fb20) {
            ctx->pc = 0x62FB30u;
            goto label_62fb30;
        }
    }
    ctx->pc = 0x62FB28u;
    // 0x62fb28: 0xc16507c  jal         func_5941F0
    ctx->pc = 0x62FB28u;
    SET_GPR_U32(ctx, 31, 0x62FB30u);
    ctx->pc = 0x5941F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5941F0u, 0x62FB28u, 0x62FB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FB30u;
label_62fb30:
    // 0x62fb30: 0xc16504e  jal         func_594138
    ctx->pc = 0x62FB30u;
    SET_GPR_U32(ctx, 31, 0x62FB38u);
    ctx->pc = 0x594138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594138u, 0x62FB30u, 0x62FB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FB38u;
label_62fb38:
    // 0x62fb38: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x62fb38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x62fb3c: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x62FB3Cu;
    {
        const bool branch_taken_0x62fb3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x62fb3c) {
            ctx->pc = 0x62FB40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62FB3Cu;
            // 0x62fb40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62FB50u;
            goto label_62fb50;
        }
    }
    ctx->pc = 0x62FB44u;
    // 0x62fb44: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x62FB44u;
    SET_GPR_U32(ctx, 31, 0x62FB4Cu);
    ctx->pc = 0x62FB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FB44u;
    // 0x62fb48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x62FB44u, 0x62FB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FB4Cu;
label_62fb4c:
    // 0x62fb4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x62fb4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_62fb50:
    // 0x62fb50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x62fb50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62fb54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62fb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62fb58: 0x3e00008  jr          $ra
    ctx->pc = 0x62FB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FB58u;
        // 0x62fb5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62FB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62FB60u;
}
