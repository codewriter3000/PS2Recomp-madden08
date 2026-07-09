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

// Function: sub_0052DC30
// Address: 0x52dc30 - 0x52dca0
void sub_0052DC30_0x52dc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052DC30_0x52dc30");
#endif

    switch (ctx->pc) {
        case 0x52dc44u: goto label_52dc44;
        case 0x52dc6cu: goto label_52dc6c;
        case 0x52dc7cu: goto label_52dc7c;
        case 0x52dc8cu: goto label_52dc8c;
        default: break;
    }

    ctx->pc = 0x52dc30u;

    // 0x52dc30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x52dc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x52dc34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52dc34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x52dc38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52dc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52dc3c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x52DC3Cu;
    SET_GPR_U32(ctx, 31, 0x52DC44u);
    ctx->pc = 0x52DC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DC3Cu;
    // 0x52dc40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x52DC3Cu, 0x52DC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DC44u;
label_52dc44:
    // 0x52dc44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x52dc44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dc48: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x52dc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x52dc4c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52DC4Cu;
    {
        const bool branch_taken_0x52dc4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52DC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DC4Cu;
        // 0x52dc50: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52dc4c) {
            ctx->pc = 0x52DC64u;
            goto label_52dc64;
        }
    }
    ctx->pc = 0x52DC54u;
    // 0x52dc54: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52DC54u;
    {
        const bool branch_taken_0x52dc54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x52dc54) {
            ctx->pc = 0x52DC74u;
            goto label_52dc74;
        }
    }
    ctx->pc = 0x52DC5Cu;
    // 0x52dc5c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x52DC5Cu;
    {
        const bool branch_taken_0x52dc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52dc5c) {
            ctx->pc = 0x52DC84u;
            goto label_52dc84;
        }
    }
    ctx->pc = 0x52DC64u;
label_52dc64:
    // 0x52dc64: 0xc14b542  jal         func_52D508
    ctx->pc = 0x52DC64u;
    SET_GPR_U32(ctx, 31, 0x52DC6Cu);
    ctx->pc = 0x52DC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DC64u;
    // 0x52dc68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52D508u, 0x52DC64u, 0x52DC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DC6Cu;
label_52dc6c:
    // 0x52dc6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x52DC6Cu;
    {
        const bool branch_taken_0x52dc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DC6Cu;
        // 0x52dc70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52dc6c) {
            ctx->pc = 0x52DC90u;
            goto label_52dc90;
        }
    }
    ctx->pc = 0x52DC74u;
label_52dc74:
    // 0x52dc74: 0xc14b5b8  jal         func_52D6E0
    ctx->pc = 0x52DC74u;
    SET_GPR_U32(ctx, 31, 0x52DC7Cu);
    ctx->pc = 0x52DC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DC74u;
    // 0x52dc78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52D6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52D6E0u, 0x52DC74u, 0x52DC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DC7Cu;
label_52dc7c:
    // 0x52dc7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x52DC7Cu;
    {
        const bool branch_taken_0x52dc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DC7Cu;
        // 0x52dc80: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52dc7c) {
            ctx->pc = 0x52DC90u;
            goto label_52dc90;
        }
    }
    ctx->pc = 0x52DC84u;
label_52dc84:
    // 0x52dc84: 0xc14b3f4  jal         func_52CFD0
    ctx->pc = 0x52DC84u;
    SET_GPR_U32(ctx, 31, 0x52DC8Cu);
    ctx->pc = 0x52DC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DC84u;
    // 0x52dc88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52CFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52CFD0u, 0x52DC84u, 0x52DC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DC8Cu;
label_52dc8c:
    // 0x52dc8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x52dc8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_52dc90:
    // 0x52dc90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52dc90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52dc94: 0x3e00008  jr          $ra
    ctx->pc = 0x52DC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52DC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DC94u;
        // 0x52dc98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52DC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52DC9Cu;
    // 0x52dc9c: 0x0  nop
    ctx->pc = 0x52dc9cu;
    // NOP
}
