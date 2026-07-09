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

// Function: FUN_00816108
// Address: 0x816108 - 0x816158
void FUN_00816108_0x816108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00816108_0x816108");
#endif

    switch (ctx->pc) {
        case 0x81612cu: goto label_81612c;
        default: break;
    }

    ctx->pc = 0x816108u;

    // 0x816108: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x816108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x81610c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x81610cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x816110: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x816110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x816114: 0x24a5f820  addiu       $a1, $a1, -0x7E0
    ctx->pc = 0x816114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965280));
    // 0x816118: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x816118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x81611c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81611cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816120: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x816120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x816124: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x816124u;
    SET_GPR_U32(ctx, 31, 0x81612Cu);
    ctx->pc = 0x816128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x816124u;
    // 0x816128: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x816124u, 0x81612Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81612Cu;
label_81612c:
    // 0x81612c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x81612Cu;
    {
        const bool branch_taken_0x81612c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x816130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81612Cu;
        // 0x816130: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81612c) {
            ctx->pc = 0x816144u;
            goto label_816144;
        }
    }
    ctx->pc = 0x816134u;
    // 0x816134: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x816134u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x816138: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x816138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x81613c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x81613cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x816140: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x816140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_816144:
    // 0x816144: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x816144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x816148: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x816148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81614c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81614cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x816150: 0x3e00008  jr          $ra
    ctx->pc = 0x816150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x816154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816150u;
        // 0x816154: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x816150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816158u;
}
