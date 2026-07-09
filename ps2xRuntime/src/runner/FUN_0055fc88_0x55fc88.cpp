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

// Function: FUN_0055fc88
// Address: 0x55fc88 - 0x55fcbc
void FUN_0055fc88_0x55fc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055fc88_0x55fc88");
#endif

    switch (ctx->pc) {
        case 0x55fc9cu: goto label_55fc9c;
        case 0x55fcb0u: goto label_55fcb0;
        default: break;
    }

    ctx->pc = 0x55fc88u;

    // 0x55fc88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55fc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55fc8c: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55FC8Cu;
    {
        const bool branch_taken_0x55fc8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FC8Cu;
        // 0x55fc90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fc8c) {
            ctx->pc = 0x55FCA4u;
            goto label_55fca4;
        }
    }
    ctx->pc = 0x55FC94u;
    // 0x55fc94: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x55FC94u;
    SET_GPR_U32(ctx, 31, 0x55FC9Cu);
    ctx->pc = 0x55FC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FC94u;
    // 0x55fc98: 0x24060164  addiu       $a2, $zero, 0x164 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x55FC94u, 0x55FC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FC9Cu;
label_55fc9c:
    // 0x55fc9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x55FC9Cu;
    {
        const bool branch_taken_0x55fc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FC9Cu;
        // 0x55fca0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fc9c) {
            ctx->pc = 0x55FCB4u;
            goto label_55fcb4;
        }
    }
    ctx->pc = 0x55FCA4u;
label_55fca4:
    // 0x55fca4: 0x24050164  addiu       $a1, $zero, 0x164
    ctx->pc = 0x55fca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
    // 0x55fca8: 0xc206886  jal         func_81A218
    ctx->pc = 0x55FCA8u;
    SET_GPR_U32(ctx, 31, 0x55FCB0u);
    ctx->pc = 0x55FCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FCA8u;
    // 0x55fcac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x55FCA8u, 0x55FCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FCB0u;
label_55fcb0:
    // 0x55fcb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55fcb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55fcb4:
    // 0x55fcb4: 0x3e00008  jr          $ra
    ctx->pc = 0x55FCB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55FCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FCB4u;
        // 0x55fcb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55FCB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55FCBCu;
}
