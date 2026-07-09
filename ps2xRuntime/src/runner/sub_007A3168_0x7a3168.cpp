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

// Function: sub_007A3168
// Address: 0x7a3168 - 0x7a31a8
void sub_007A3168_0x7a3168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A3168_0x7a3168");
#endif

    ctx->pc = 0x7a3168u;

    // 0x7a3168: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x7a3168u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a316c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a316cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a3170: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x7a3170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x7a3174: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A3174u;
    {
        const bool branch_taken_0x7a3174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A3178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3174u;
        // 0x7a3178: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3174) {
            ctx->pc = 0x7A3184u;
            goto label_7a3184;
        }
    }
    ctx->pc = 0x7A317Cu;
    // 0x7a317c: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A317Cu;
    {
        const bool branch_taken_0x7a317c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7a317c) {
            ctx->pc = 0x7A3194u;
            goto label_7a3194;
        }
    }
    ctx->pc = 0x7A3184u;
label_7a3184:
    // 0x7a3184: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A3184u;
    {
        const bool branch_taken_0x7a3184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7a3184) {
            ctx->pc = 0x7A319Cu;
            goto label_7a319c;
        }
    }
    ctx->pc = 0x7A318Cu;
    // 0x7a318c: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A318Cu;
    {
        const bool branch_taken_0x7a318c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x7a318c) {
            ctx->pc = 0x7A319Cu;
            goto label_7a319c;
        }
    }
    ctx->pc = 0x7A3194u;
label_7a3194:
    // 0x7a3194: 0x3e00008  jr          $ra
    ctx->pc = 0x7A3194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A3198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3194u;
        // 0x7a3198: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A3194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A319Cu;
label_7a319c:
    // 0x7a319c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A319Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A31A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A319Cu;
        // 0x7a31a0: 0x2c620001  sltiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A319Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A31A4u;
    // 0x7a31a4: 0x0  nop
    ctx->pc = 0x7a31a4u;
    // NOP
}
