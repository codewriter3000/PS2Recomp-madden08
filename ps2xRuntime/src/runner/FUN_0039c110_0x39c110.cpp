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

// Function: FUN_0039c110
// Address: 0x39c110 - 0x39c150
void FUN_0039c110_0x39c110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c110_0x39c110");
#endif

    switch (ctx->pc) {
        case 0x39c12cu: goto label_39c12c;
        case 0x39c134u: goto label_39c134;
        case 0x39c144u: goto label_39c144;
        default: break;
    }

    ctx->pc = 0x39c110u;

    // 0x39c110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39c114: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39c118: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39C118u;
    {
        const bool branch_taken_0x39c118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C118u;
        // 0x39c11c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c118) {
            ctx->pc = 0x39C13Cu;
            goto label_39c13c;
        }
    }
    ctx->pc = 0x39C120u;
    // 0x39c120: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39c120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    // 0x39c124: 0xc0e19f0  jal         func_3867C0
    ctx->pc = 0x39C124u;
    SET_GPR_U32(ctx, 31, 0x39C12Cu);
    ctx->pc = 0x39C128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C124u;
    // 0x39c128: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3867C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3867C0u, 0x39C124u, 0x39C12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C12Cu;
label_39c12c:
    // 0x39c12c: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x39C12Cu;
    SET_GPR_U32(ctx, 31, 0x39C134u);
    ctx->pc = 0x39C130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C12Cu;
    // 0x39c130: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39C12Cu, 0x39C134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C134u;
label_39c134:
    // 0x39c134: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39C134u;
    {
        const bool branch_taken_0x39c134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C134u;
        // 0x39c138: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c134) {
            ctx->pc = 0x39C148u;
            goto label_39c148;
        }
    }
    ctx->pc = 0x39C13Cu;
label_39c13c:
    // 0x39c13c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C13Cu;
    SET_GPR_U32(ctx, 31, 0x39C144u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C13Cu, 0x39C144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C144u;
label_39c144:
    // 0x39c144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c148:
    // 0x39c148: 0x3e00008  jr          $ra
    ctx->pc = 0x39C148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C148u;
        // 0x39c14c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C150u;
}
