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

// Function: FUN_00634be0
// Address: 0x634be0 - 0x634c28
void FUN_00634be0_0x634be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00634be0_0x634be0");
#endif

    switch (ctx->pc) {
        case 0x634bf0u: goto label_634bf0;
        case 0x634c14u: goto label_634c14;
        default: break;
    }

    ctx->pc = 0x634be0u;

    // 0x634be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x634be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x634be4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x634be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x634be8: 0xc18d35c  jal         func_634D70
    ctx->pc = 0x634BE8u;
    SET_GPR_U32(ctx, 31, 0x634BF0u);
    ctx->pc = 0x634BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634BE8u;
    // 0x634bec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634D70u, 0x634BE8u, 0x634BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634BF0u;
label_634bf0:
    // 0x634bf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x634bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634bf4: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x634BF4u;
    {
        const bool branch_taken_0x634bf4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x634BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634BF4u;
        // 0x634bf8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634bf4) {
            ctx->pc = 0x634C1Cu;
            goto label_634c1c;
        }
    }
    ctx->pc = 0x634BFCu;
    // 0x634bfc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x634bfcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x634c00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x634c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x634c04: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x634C04u;
    {
        const bool branch_taken_0x634c04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x634C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634C04u;
        // 0x634c08: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634c04) {
            ctx->pc = 0x634C20u;
            goto label_634c20;
        }
    }
    ctx->pc = 0x634C0Cu;
    // 0x634c0c: 0xc18cec4  jal         func_633B10
    ctx->pc = 0x634C0Cu;
    SET_GPR_U32(ctx, 31, 0x634C14u);
    ctx->pc = 0x633B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633B10u, 0x634C0Cu, 0x634C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634C14u;
label_634c14:
    // 0x634c14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x634c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634c18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x634c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_634c1c:
    // 0x634c1c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x634c1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_634c20:
    // 0x634c20: 0x3e00008  jr          $ra
    ctx->pc = 0x634C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x634C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634C20u;
        // 0x634c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x634C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x634C28u;
}
