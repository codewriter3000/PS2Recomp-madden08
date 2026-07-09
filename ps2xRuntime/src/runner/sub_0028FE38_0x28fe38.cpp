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

// Function: sub_0028FE38
// Address: 0x28fe38 - 0x28feb8
void sub_0028FE38_0x28fe38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028FE38_0x28fe38");
#endif

    switch (ctx->pc) {
        case 0x28fe50u: goto label_28fe50;
        case 0x28fe9cu: goto label_28fe9c;
        default: break;
    }

    ctx->pc = 0x28fe38u;

    // 0x28fe38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28fe38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28fe3c: 0x8f84f8c8  lw          $a0, -0x738($gp)
    ctx->pc = 0x28fe3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
    // 0x28fe40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28fe40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28fe44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28fe44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28fe48: 0xc1b8b24  jal         func_6E2C90
    ctx->pc = 0x28FE48u;
    SET_GPR_U32(ctx, 31, 0x28FE50u);
    ctx->pc = 0x28FE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FE48u;
    // 0x28fe4c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2C90u, 0x28FE48u, 0x28FE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FE50u;
label_28fe50:
    // 0x28fe50: 0x8f84f8b4  lw          $a0, -0x74C($gp)
    ctx->pc = 0x28fe50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965428)));
    // 0x28fe54: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x28fe54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x28fe58: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x28fe58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x28fe5c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28FE5Cu;
    {
        const bool branch_taken_0x28fe5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FE5Cu;
        // 0x28fe60: 0x38830002  xori        $v1, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fe5c) {
            ctx->pc = 0x28FE78u;
            goto label_28fe78;
        }
    }
    ctx->pc = 0x28FE64u;
    // 0x28fe64: 0x8f83f8b0  lw          $v1, -0x750($gp)
    ctx->pc = 0x28fe64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965424)));
    // 0x28fe68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28fe68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28fe6c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28FE6Cu;
    {
        const bool branch_taken_0x28fe6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FE6Cu;
        // 0x28fe70: 0x2482fffd  addiu       $v0, $a0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fe6c) {
            ctx->pc = 0x28FE88u;
            goto label_28fe88;
        }
    }
    ctx->pc = 0x28FE74u;
    // 0x28fe74: 0x38830002  xori        $v1, $a0, 0x2
    ctx->pc = 0x28fe74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
label_28fe78:
    // 0x28fe78: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x28fe78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28fe7c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x28fe7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28fe80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x28FE80u;
    {
        const bool branch_taken_0x28fe80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FE80u;
        // 0x28fe84: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fe80) {
            ctx->pc = 0x28FEA0u;
            goto label_28fea0;
        }
    }
    ctx->pc = 0x28FE88u;
label_28fe88:
    // 0x28fe88: 0x2c420053  sltiu       $v0, $v0, 0x53
    ctx->pc = 0x28fe88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)83) ? 1 : 0);
    // 0x28fe8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28FE8Cu;
    {
        const bool branch_taken_0x28fe8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FE8Cu;
        // 0x28fe90: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fe8c) {
            ctx->pc = 0x28FEA4u;
            goto label_28fea4;
        }
    }
    ctx->pc = 0x28FE94u;
    // 0x28fe94: 0xc0a3fae  jal         func_28FEB8
    ctx->pc = 0x28FE94u;
    SET_GPR_U32(ctx, 31, 0x28FE9Cu);
    ctx->pc = 0x28FEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28FEB8u, 0x28FE94u, 0x28FE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FE9Cu;
label_28fe9c:
    // 0x28fe9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28fe9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_28fea0:
    // 0x28fea0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28fea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_28fea4:
    // 0x28fea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28fea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28fea8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28fea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28feac: 0x3e00008  jr          $ra
    ctx->pc = 0x28FEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28FEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FEACu;
        // 0x28feb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28FEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28FEB4u;
    // 0x28feb4: 0x0  nop
    ctx->pc = 0x28feb4u;
    // NOP
}
