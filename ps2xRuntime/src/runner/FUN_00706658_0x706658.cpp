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

// Function: FUN_00706658
// Address: 0x706658 - 0x706690
void FUN_00706658_0x706658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00706658_0x706658");
#endif

    switch (ctx->pc) {
        case 0x70666cu: goto label_70666c;
        case 0x706674u: goto label_706674;
        case 0x70667cu: goto label_70667c;
        default: break;
    }

    ctx->pc = 0x706658u;

    // 0x706658: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x706658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70665c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70665cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x706660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x706660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x706664: 0xc1c18f6  jal         func_7063D8
    ctx->pc = 0x706664u;
    SET_GPR_U32(ctx, 31, 0x70666Cu);
    ctx->pc = 0x7063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7063D8u, 0x706664u, 0x70666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70666Cu;
label_70666c:
    // 0x70666c: 0xc19b7c4  jal         func_66DF10
    ctx->pc = 0x70666Cu;
    SET_GPR_U32(ctx, 31, 0x706674u);
    ctx->pc = 0x66DF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DF10u, 0x70666Cu, 0x706674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x706674u;
label_706674:
    // 0x706674: 0xc19b74e  jal         func_66DD38
    ctx->pc = 0x706674u;
    SET_GPR_U32(ctx, 31, 0x70667Cu);
    ctx->pc = 0x706678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x706674u;
    // 0x706678: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DD38u, 0x706674u, 0x70667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70667Cu;
label_70667c:
    // 0x70667c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x70667cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x706680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x706680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x706684: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x706684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x706688: 0x3e00008  jr          $ra
    ctx->pc = 0x706688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x706688u;
        // 0x70668c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x706688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x706690u;
}
