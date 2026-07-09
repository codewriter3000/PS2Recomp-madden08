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

// Function: sub_0018BF18
// Address: 0x18bf18 - 0x18bf58
void sub_0018BF18_0x18bf18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BF18_0x18bf18");
#endif

    switch (ctx->pc) {
        case 0x18bf34u: goto label_18bf34;
        case 0x18bf44u: goto label_18bf44;
        default: break;
    }

    ctx->pc = 0x18bf18u;

    // 0x18bf18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18bf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18bf1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18bf1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bf20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18bf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18bf24: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x18bf24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18bf28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18bf28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18bf2c: 0xc062fa0  jal         func_18BE80
    ctx->pc = 0x18BF2Cu;
    SET_GPR_U32(ctx, 31, 0x18BF34u);
    ctx->pc = 0x18BF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BF2Cu;
    // 0x18bf30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BE80u, 0x18BF2Cu, 0x18BF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BF34u;
label_18bf34:
    // 0x18bf34: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18BF34u;
    {
        const bool branch_taken_0x18bf34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF34u;
        // 0x18bf38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bf34) {
            ctx->pc = 0x18BF44u;
            goto label_18bf44;
        }
    }
    ctx->pc = 0x18BF3Cu;
    // 0x18bf3c: 0xc062fa0  jal         func_18BE80
    ctx->pc = 0x18BF3Cu;
    SET_GPR_U32(ctx, 31, 0x18BF44u);
    ctx->pc = 0x18BF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BF3Cu;
    // 0x18bf40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BE80u, 0x18BF3Cu, 0x18BF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BF44u;
label_18bf44:
    // 0x18bf44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18bf44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18bf48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18bf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x18BF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF4Cu;
        // 0x18bf50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BF54u;
    // 0x18bf54: 0x0  nop
    ctx->pc = 0x18bf54u;
    // NOP
}
