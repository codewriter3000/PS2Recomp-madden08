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

// Function: sub_0057FE20
// Address: 0x57fe20 - 0x57fe80
void sub_0057FE20_0x57fe20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057FE20_0x57fe20");
#endif

    switch (ctx->pc) {
        case 0x57fe44u: goto label_57fe44;
        case 0x57fe58u: goto label_57fe58;
        case 0x57fe6cu: goto label_57fe6c;
        default: break;
    }

    ctx->pc = 0x57fe20u;

    // 0x57fe20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57fe20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57fe24: 0x24840208  addiu       $a0, $a0, 0x208
    ctx->pc = 0x57fe24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 520));
    // 0x57fe28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57fe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57fe2c: 0x2c820214  sltiu       $v0, $a0, 0x214
    ctx->pc = 0x57fe2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)532) ? 1 : 0);
    // 0x57fe30: 0x24100213  addiu       $s0, $zero, 0x213
    ctx->pc = 0x57fe30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 531));
    // 0x57fe34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57fe34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57fe38: 0x82800b  movn        $s0, $a0, $v0
    ctx->pc = 0x57fe38u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x57fe3c: 0xc15fe52  jal         func_57F948
    ctx->pc = 0x57FE3Cu;
    SET_GPR_U32(ctx, 31, 0x57FE44u);
    ctx->pc = 0x57FE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FE3Cu;
    // 0x57fe40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F948u, 0x57FE3Cu, 0x57FE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FE44u;
label_57fe44:
    // 0x57fe44: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x57fe44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x57fe48: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x57FE48u;
    {
        const bool branch_taken_0x57fe48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57fe48) {
            ctx->pc = 0x57FE4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57FE48u;
            // 0x57fe4c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57FE70u;
            goto label_57fe70;
        }
    }
    ctx->pc = 0x57FE50u;
    // 0x57fe50: 0xc15fe0e  jal         func_57F838
    ctx->pc = 0x57FE50u;
    SET_GPR_U32(ctx, 31, 0x57FE58u);
    ctx->pc = 0x57FE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FE50u;
    // 0x57fe54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F838u, 0x57FE50u, 0x57FE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FE58u;
label_57fe58:
    // 0x57fe58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57FE58u;
    {
        const bool branch_taken_0x57fe58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FE58u;
        // 0x57fe5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fe58) {
            ctx->pc = 0x57FE6Cu;
            goto label_57fe6c;
        }
    }
    ctx->pc = 0x57FE60u;
    // 0x57fe60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x57fe60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fe64: 0xc15fd9a  jal         func_57F668
    ctx->pc = 0x57FE64u;
    SET_GPR_U32(ctx, 31, 0x57FE6Cu);
    ctx->pc = 0x57FE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FE64u;
    // 0x57fe68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F668u, 0x57FE64u, 0x57FE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FE6Cu;
label_57fe6c:
    // 0x57fe6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57fe6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_57fe70:
    // 0x57fe70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57fe70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57fe74: 0x3e00008  jr          $ra
    ctx->pc = 0x57FE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FE74u;
        // 0x57fe78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57FE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57FE7Cu;
    // 0x57fe7c: 0x0  nop
    ctx->pc = 0x57fe7cu;
    // NOP
}
