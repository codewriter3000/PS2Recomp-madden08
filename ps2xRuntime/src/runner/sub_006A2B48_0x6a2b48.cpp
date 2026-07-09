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

// Function: sub_006A2B48
// Address: 0x6a2b48 - 0x6a2b90
void sub_006A2B48_0x6a2b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A2B48_0x6a2b48");
#endif

    switch (ctx->pc) {
        case 0x6a2b5cu: goto label_6a2b5c;
        default: break;
    }

    ctx->pc = 0x6a2b48u;

    // 0x6a2b48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a2b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a2b4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a2b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a2b50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a2b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a2b54: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6A2B54u;
    SET_GPR_U32(ctx, 31, 0x6A2B5Cu);
    ctx->pc = 0x6A2B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2B54u;
    // 0x6a2b58: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6A2B54u, 0x6A2B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2B5Cu;
label_6a2b5c:
    // 0x6a2b5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6a2b5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2b60: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6a2b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a2b64: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2B64u;
    {
        const bool branch_taken_0x6a2b64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A2B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2B64u;
        // 0x6a2b68: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2b64) {
            ctx->pc = 0x6A2B74u;
            goto label_6a2b74;
        }
    }
    ctx->pc = 0x6A2B6Cu;
    // 0x6a2b6c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2B6Cu;
    {
        const bool branch_taken_0x6a2b6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A2B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2B6Cu;
        // 0x6a2b70: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2b6c) {
            ctx->pc = 0x6A2B7Cu;
            goto label_6a2b7c;
        }
    }
    ctx->pc = 0x6A2B74u;
label_6a2b74:
    // 0x6a2b74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6a2b74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2b78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a2b78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6a2b7c:
    // 0x6a2b7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2b80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a2b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a2b84: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2B84u;
        // 0x6a2b88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2B8Cu;
    // 0x6a2b8c: 0x0  nop
    ctx->pc = 0x6a2b8cu;
    // NOP
}
