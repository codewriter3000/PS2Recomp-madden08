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

// Function: sub_006D1B48
// Address: 0x6d1b48 - 0x6d1ba8
void sub_006D1B48_0x6d1b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D1B48_0x6d1b48");
#endif

    switch (ctx->pc) {
        case 0x6d1b5cu: goto label_6d1b5c;
        case 0x6d1b64u: goto label_6d1b64;
        case 0x6d1b74u: goto label_6d1b74;
        case 0x6d1b7cu: goto label_6d1b7c;
        case 0x6d1b8cu: goto label_6d1b8c;
        case 0x6d1b94u: goto label_6d1b94;
        default: break;
    }

    ctx->pc = 0x6d1b48u;

    // 0x6d1b48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d1b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d1b4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6d1b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6d1b50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d1b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d1b54: 0xc1b46ae  jal         func_6D1AB8
    ctx->pc = 0x6D1B54u;
    SET_GPR_U32(ctx, 31, 0x6D1B5Cu);
    ctx->pc = 0x6D1B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1B54u;
    // 0x6d1b58: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1AB8u, 0x6D1B54u, 0x6D1B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1B5Cu;
label_6d1b5c:
    // 0x6d1b5c: 0xc1b4662  jal         func_6D1988
    ctx->pc = 0x6D1B5Cu;
    SET_GPR_U32(ctx, 31, 0x6D1B64u);
    ctx->pc = 0x6D1B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1B5Cu;
    // 0x6d1b60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1988u, 0x6D1B5Cu, 0x6D1B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1B64u;
label_6d1b64:
    // 0x6d1b64: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D1B64u;
    {
        const bool branch_taken_0x6d1b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x6D1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1B64u;
        // 0x6d1b68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1b64) {
            ctx->pc = 0x6D1B74u;
            goto label_6d1b74;
        }
    }
    ctx->pc = 0x6D1B6Cu;
    // 0x6d1b6c: 0xc1b469e  jal         func_6D1A78
    ctx->pc = 0x6D1B6Cu;
    SET_GPR_U32(ctx, 31, 0x6D1B74u);
    ctx->pc = 0x6D1B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1B6Cu;
    // 0x6d1b70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1A78u, 0x6D1B6Cu, 0x6D1B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1B74u;
label_6d1b74:
    // 0x6d1b74: 0xc1b4662  jal         func_6D1988
    ctx->pc = 0x6D1B74u;
    SET_GPR_U32(ctx, 31, 0x6D1B7Cu);
    ctx->pc = 0x6D1B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1B74u;
    // 0x6d1b78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1988u, 0x6D1B74u, 0x6D1B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1B7Cu;
label_6d1b7c:
    // 0x6d1b7c: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D1B7Cu;
    {
        const bool branch_taken_0x6d1b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x6D1B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1B7Cu;
        // 0x6d1b80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1b7c) {
            ctx->pc = 0x6D1B8Cu;
            goto label_6d1b8c;
        }
    }
    ctx->pc = 0x6D1B84u;
    // 0x6d1b84: 0xc1b469e  jal         func_6D1A78
    ctx->pc = 0x6D1B84u;
    SET_GPR_U32(ctx, 31, 0x6D1B8Cu);
    ctx->pc = 0x6D1B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1B84u;
    // 0x6d1b88: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1A78u, 0x6D1B84u, 0x6D1B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1B8Cu;
label_6d1b8c:
    // 0x6d1b8c: 0xc1b4680  jal         func_6D1A00
    ctx->pc = 0x6D1B8Cu;
    SET_GPR_U32(ctx, 31, 0x6D1B94u);
    ctx->pc = 0x6D1A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1A00u, 0x6D1B8Cu, 0x6D1B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1B94u;
label_6d1b94:
    // 0x6d1b94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6d1b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d1b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d1b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d1b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D1B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D1BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1B9Cu;
        // 0x6d1ba0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D1B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D1BA4u;
    // 0x6d1ba4: 0x0  nop
    ctx->pc = 0x6d1ba4u;
    // NOP
}
