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

// Function: FUN_00399bf8
// Address: 0x399bf8 - 0x399c38
void FUN_00399bf8_0x399bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399bf8_0x399bf8");
#endif

    switch (ctx->pc) {
        case 0x399c10u: goto label_399c10;
        case 0x399c1cu: goto label_399c1c;
        case 0x399c2cu: goto label_399c2c;
        default: break;
    }

    ctx->pc = 0x399bf8u;

    // 0x399bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x399bfc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399c00: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x399C00u;
    {
        const bool branch_taken_0x399c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C00u;
        // 0x399c04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399c00) {
            ctx->pc = 0x399C24u;
            goto label_399c24;
        }
    }
    ctx->pc = 0x399C08u;
    // 0x399c08: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x399C08u;
    SET_GPR_U32(ctx, 31, 0x399C10u);
    ctx->pc = 0x399C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399C08u;
    // 0x399c0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399C08u, 0x399C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399C10u;
label_399c10:
    // 0x399c10: 0x8f833740  lw          $v1, 0x3740($gp)
    ctx->pc = 0x399c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
    // 0x399c14: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x399C14u;
    SET_GPR_U32(ctx, 31, 0x399C1Cu);
    ctx->pc = 0x399C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399C14u;
    // 0x399c18: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399C14u, 0x399C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399C1Cu;
label_399c1c:
    // 0x399c1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x399C1Cu;
    {
        const bool branch_taken_0x399c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C1Cu;
        // 0x399c20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399c1c) {
            ctx->pc = 0x399C30u;
            goto label_399c30;
        }
    }
    ctx->pc = 0x399C24u;
label_399c24:
    // 0x399c24: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399C24u;
    SET_GPR_U32(ctx, 31, 0x399C2Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399C24u, 0x399C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399C2Cu;
label_399c2c:
    // 0x399c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399c30:
    // 0x399c30: 0x3e00008  jr          $ra
    ctx->pc = 0x399C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C30u;
        // 0x399c34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399C38u;
}
