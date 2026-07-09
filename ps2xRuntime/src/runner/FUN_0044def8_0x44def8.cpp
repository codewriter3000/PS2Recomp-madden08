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

// Function: FUN_0044def8
// Address: 0x44def8 - 0x44df58
void FUN_0044def8_0x44def8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044def8_0x44def8");
#endif

    switch (ctx->pc) {
        case 0x44df30u: goto label_44df30;
        case 0x44df44u: goto label_44df44;
        default: break;
    }

    ctx->pc = 0x44def8u;

    // 0x44def8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44def8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44defc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44defcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44df00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44df00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44df04: 0x2442fa60  addiu       $v0, $v0, -0x5A0
    ctx->pc = 0x44df04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965856));
    // 0x44df08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44df08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44df0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44df0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44df10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44df10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44df14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x44df14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44df18: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x44df18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x44df1c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x44df1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x44df20: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x44DF20u;
    {
        const bool branch_taken_0x44df20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DF20u;
        // 0x44df24: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x44df20) {
            ctx->pc = 0x44DF34u;
            goto label_44df34;
        }
    }
    ctx->pc = 0x44DF28u;
    // 0x44df28: 0xc113828  jal         func_44E0A0
    ctx->pc = 0x44DF28u;
    SET_GPR_U32(ctx, 31, 0x44DF30u);
    ctx->pc = 0x44DF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DF28u;
    // 0x44df2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E0A0u, 0x44DF28u, 0x44DF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DF30u;
label_44df30:
    // 0x44df30: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x44df30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_44df34:
    // 0x44df34: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x44DF34u;
    {
        const bool branch_taken_0x44df34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x44df34) {
            ctx->pc = 0x44DF38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44DF34u;
            // 0x44df38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44DF48u;
            goto label_44df48;
        }
    }
    ctx->pc = 0x44DF3Cu;
    // 0x44df3c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44DF3Cu;
    SET_GPR_U32(ctx, 31, 0x44DF44u);
    ctx->pc = 0x44DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DF3Cu;
    // 0x44df40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DF3Cu, 0x44DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DF44u;
label_44df44:
    // 0x44df44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44df44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44df48:
    // 0x44df48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44df48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44df4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44df4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44df50: 0x3e00008  jr          $ra
    ctx->pc = 0x44DF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DF50u;
        // 0x44df54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DF58u;
}
