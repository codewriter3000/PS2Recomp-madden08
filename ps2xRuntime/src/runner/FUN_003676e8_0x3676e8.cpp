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

// Function: FUN_003676e8
// Address: 0x3676e8 - 0x367724
void FUN_003676e8_0x3676e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003676e8_0x3676e8");
#endif

    switch (ctx->pc) {
        case 0x3676fcu: goto label_3676fc;
        case 0x36770cu: goto label_36770c;
        default: break;
    }

    ctx->pc = 0x3676e8u;

    // 0x3676e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3676e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3676ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3676ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3676f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3676f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3676f4: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x3676F4u;
    SET_GPR_U32(ctx, 31, 0x3676FCu);
    ctx->pc = 0x3676F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3676F4u;
    // 0x3676f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x3676F4u, 0x3676FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3676FCu;
label_3676fc:
    // 0x3676fc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3676FCu;
    {
        const bool branch_taken_0x3676fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3676fc) {
            ctx->pc = 0x367700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3676FCu;
            // 0x367700: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367714u;
            goto label_367714;
        }
    }
    ctx->pc = 0x367704u;
    // 0x367704: 0xc0fa5b8  jal         func_3E96E0
    ctx->pc = 0x367704u;
    SET_GPR_U32(ctx, 31, 0x36770Cu);
    ctx->pc = 0x367708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367704u;
    // 0x367708: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E96E0u, 0x367704u, 0x36770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36770Cu;
label_36770c:
    // 0x36770c: 0x2802a  slt         $s0, $zero, $v0
    ctx->pc = 0x36770cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x367710: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x367710u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367714:
    // 0x367714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x367718: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x367718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36771c: 0x3e00008  jr          $ra
    ctx->pc = 0x36771Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36771Cu;
        // 0x367720: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36771Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367724u;
}
