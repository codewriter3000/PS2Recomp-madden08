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

// Function: FUN_0037ce18
// Address: 0x37ce18 - 0x37ce80
void FUN_0037ce18_0x37ce18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037ce18_0x37ce18");
#endif

    switch (ctx->pc) {
        case 0x37ce4cu: goto label_37ce4c;
        case 0x37ce58u: goto label_37ce58;
        case 0x37ce6cu: goto label_37ce6c;
        default: break;
    }

    ctx->pc = 0x37ce18u;

    // 0x37ce18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37ce18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37ce1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37ce1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37ce20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37ce20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37ce24: 0x2442d268  addiu       $v0, $v0, -0x2D98
    ctx->pc = 0x37ce24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955624));
    // 0x37ce28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37ce28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37ce2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37ce2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ce30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ce30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37ce34: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x37ce34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x37ce38: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x37ce38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x37ce3c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37CE3Cu;
    {
        const bool branch_taken_0x37ce3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x37CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CE3Cu;
        // 0x37ce40: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ce3c) {
            ctx->pc = 0x37CE4Cu;
            goto label_37ce4c;
        }
    }
    ctx->pc = 0x37CE44u;
    // 0x37ce44: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x37CE44u;
    SET_GPR_U32(ctx, 31, 0x37CE4Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x37CE44u, 0x37CE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CE4Cu;
label_37ce4c:
    // 0x37ce4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37ce4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ce50: 0xc0ddf32  jal         func_377CC8
    ctx->pc = 0x37CE50u;
    SET_GPR_U32(ctx, 31, 0x37CE58u);
    ctx->pc = 0x37CE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37CE50u;
    // 0x37ce54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377CC8u, 0x37CE50u, 0x37CE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CE58u;
label_37ce58:
    // 0x37ce58: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x37ce58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x37ce5c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37CE5Cu;
    {
        const bool branch_taken_0x37ce5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37ce5c) {
            ctx->pc = 0x37CE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37CE5Cu;
            // 0x37ce60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37CE70u;
            goto label_37ce70;
        }
    }
    ctx->pc = 0x37CE64u;
    // 0x37ce64: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37CE64u;
    SET_GPR_U32(ctx, 31, 0x37CE6Cu);
    ctx->pc = 0x37CE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37CE64u;
    // 0x37ce68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37CE64u, 0x37CE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CE6Cu;
label_37ce6c:
    // 0x37ce6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37ce6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37ce70:
    // 0x37ce70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37ce70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37ce74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ce74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37ce78: 0x3e00008  jr          $ra
    ctx->pc = 0x37CE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CE78u;
        // 0x37ce7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37CE80u;
}
