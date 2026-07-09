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

// Function: FUN_001e67f0
// Address: 0x1e67f0 - 0x1e6848
void FUN_001e67f0_0x1e67f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e67f0_0x1e67f0");
#endif

    switch (ctx->pc) {
        case 0x1e6824u: goto label_1e6824;
        default: break;
    }

    ctx->pc = 0x1e67f0u;

    // 0x1e67f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e67f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e67f4: 0x9383d850  lbu         $v1, -0x27B0($gp)
    ctx->pc = 0x1e67f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957136)));
    // 0x1e67f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e67f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e67fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e67fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6800: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e6800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e6804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e6808: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E6808u;
    {
        const bool branch_taken_0x1e6808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6808u;
        // 0x1e680c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6808) {
            ctx->pc = 0x1E6830u;
            goto label_1e6830;
        }
    }
    ctx->pc = 0x1E6810u;
    // 0x1e6810: 0x3c06001e  lui         $a2, 0x1E
    ctx->pc = 0x1e6810u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30 << 16));
    // 0x1e6814: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x1e6814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x1e6818: 0x24c66660  addiu       $a2, $a2, 0x6660
    ctx->pc = 0x1e6818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26208));
    // 0x1e681c: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1E681Cu;
    SET_GPR_U32(ctx, 31, 0x1E6824u);
    ctx->pc = 0x1E6820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E681Cu;
    // 0x1e6820: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1E681Cu, 0x1E6824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6824u;
label_1e6824:
    // 0x1e6824: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e6824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6828: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E6828u;
    {
        const bool branch_taken_0x1e6828 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6828) {
            ctx->pc = 0x1E682Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6828u;
            // 0x1e682c: 0xa380d850  sb          $zero, -0x27B0($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294957136), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6830u;
            goto label_1e6830;
        }
    }
    ctx->pc = 0x1E6830u;
label_1e6830:
    // 0x1e6830: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e6830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6838: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x1e6838u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x1e683c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e683cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6840: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6840u;
        // 0x1e6844: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6848u;
}
