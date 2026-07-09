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

// Function: FUN_00741700
// Address: 0x741700 - 0x74173c
void FUN_00741700_0x741700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741700_0x741700");
#endif

    switch (ctx->pc) {
        case 0x741728u: goto label_741728;
        default: break;
    }

    ctx->pc = 0x741700u;

    // 0x741700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x741700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x741704: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x741704u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x741708: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x741708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x74170c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74170cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741710: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x741710u;
    {
        const bool branch_taken_0x741710 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x741714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741710u;
        // 0x741714: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741710) {
            ctx->pc = 0x741720u;
            goto label_741720;
        }
    }
    ctx->pc = 0x741718u;
    // 0x741718: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x741718u;
    {
        const bool branch_taken_0x741718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741718u;
        // 0x74171c: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741718) {
            ctx->pc = 0x741728u;
            goto label_741728;
        }
    }
    ctx->pc = 0x741720u;
label_741720:
    // 0x741720: 0xc11b024  jal         func_46C090
    ctx->pc = 0x741720u;
    SET_GPR_U32(ctx, 31, 0x741728u);
    ctx->pc = 0x46C090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C090u, 0x741720u, 0x741728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741728u;
label_741728:
    // 0x741728: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x741728u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74172c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74172cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741730: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x741730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741734: 0x3e00008  jr          $ra
    ctx->pc = 0x741734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741734u;
        // 0x741738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74173Cu;
}
