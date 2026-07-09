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

// Function: FUN_0032ea50
// Address: 0x32ea50 - 0x32eaa0
void FUN_0032ea50_0x32ea50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032ea50_0x32ea50");
#endif

    switch (ctx->pc) {
        case 0x32ea78u: goto label_32ea78;
        case 0x32ea8cu: goto label_32ea8c;
        default: break;
    }

    ctx->pc = 0x32ea50u;

    // 0x32ea50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32ea50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32ea54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32ea54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32ea58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32ea58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32ea5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32ea5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ea60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ea60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32ea64: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x32ea64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32ea68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32EA68u;
    {
        const bool branch_taken_0x32ea68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EA68u;
        // 0x32ea6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ea68) {
            ctx->pc = 0x32EA78u;
            goto label_32ea78;
        }
    }
    ctx->pc = 0x32EA70u;
    // 0x32ea70: 0xc0cbc62  jal         func_32F188
    ctx->pc = 0x32EA70u;
    SET_GPR_U32(ctx, 31, 0x32EA78u);
    ctx->pc = 0x32F188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F188u, 0x32EA70u, 0x32EA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EA78u;
label_32ea78:
    // 0x32ea78: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x32ea78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x32ea7c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32EA7Cu;
    {
        const bool branch_taken_0x32ea7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ea7c) {
            ctx->pc = 0x32EA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EA7Cu;
            // 0x32ea80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EA90u;
            goto label_32ea90;
        }
    }
    ctx->pc = 0x32EA84u;
    // 0x32ea84: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x32EA84u;
    SET_GPR_U32(ctx, 31, 0x32EA8Cu);
    ctx->pc = 0x32EA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EA84u;
    // 0x32ea88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x32EA84u, 0x32EA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EA8Cu;
label_32ea8c:
    // 0x32ea8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32ea8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32ea90:
    // 0x32ea90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32ea90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32ea94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ea94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32ea98: 0x3e00008  jr          $ra
    ctx->pc = 0x32EA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EA98u;
        // 0x32ea9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32EA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32EAA0u;
}
