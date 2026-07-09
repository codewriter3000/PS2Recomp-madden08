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

// Function: FUN_00529728
// Address: 0x529728 - 0x52977c
void FUN_00529728_0x529728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00529728_0x529728");
#endif

    switch (ctx->pc) {
        case 0x529760u: goto label_529760;
        case 0x529770u: goto label_529770;
        default: break;
    }

    ctx->pc = 0x529728u;

    // 0x529728: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x529728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52972c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x52972cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529730: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x529730u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x529734: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x529734u;
    {
        const bool branch_taken_0x529734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x529738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529734u;
        // 0x529738: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529734) {
            ctx->pc = 0x529770u;
            goto label_529770;
        }
    }
    ctx->pc = 0x52973Cu;
    // 0x52973c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x52973cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x529740: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x529740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x529744: 0x24422650  addiu       $v0, $v0, 0x2650
    ctx->pc = 0x529744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9808));
    // 0x529748: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x529748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52974c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52974cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x529750: 0x800008  jr          $a0
    ctx->pc = 0x529750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x529758u: goto label_529758;
            case 0x529768u: goto label_529768;
            case 0x529770u: goto label_529770;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529750u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x529758u;
label_529758:
    // 0x529758: 0xc149eac  jal         func_527AB0
    ctx->pc = 0x529758u;
    SET_GPR_U32(ctx, 31, 0x529760u);
    ctx->pc = 0x52975Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529758u;
    // 0x52975c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x527AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527AB0u, 0x529758u, 0x529760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529760u;
label_529760:
    // 0x529760: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x529760u;
    {
        const bool branch_taken_0x529760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x529764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529760u;
        // 0x529764: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529760) {
            ctx->pc = 0x529774u;
            goto label_529774;
        }
    }
    ctx->pc = 0x529768u;
label_529768:
    // 0x529768: 0xc149e78  jal         func_5279E0
    ctx->pc = 0x529768u;
    SET_GPR_U32(ctx, 31, 0x529770u);
    ctx->pc = 0x52976Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529768u;
    // 0x52976c: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5279E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5279E0u, 0x529768u, 0x529770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529770u;
label_529770:
    // 0x529770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x529770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_529774:
    // 0x529774: 0x3e00008  jr          $ra
    ctx->pc = 0x529774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529774u;
        // 0x529778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52977Cu;
}
