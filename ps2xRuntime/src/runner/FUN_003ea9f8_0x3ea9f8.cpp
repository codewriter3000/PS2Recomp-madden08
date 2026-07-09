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

// Function: FUN_003ea9f8
// Address: 0x3ea9f8 - 0x3eaa50
void FUN_003ea9f8_0x3ea9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ea9f8_0x3ea9f8");
#endif

    switch (ctx->pc) {
        case 0x3eaa0cu: goto label_3eaa0c;
        case 0x3eaa3cu: goto label_3eaa3c;
        default: break;
    }

    ctx->pc = 0x3ea9f8u;

    // 0x3ea9f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ea9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ea9fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ea9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3eaa00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3eaa00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3eaa04: 0xc0fa49a  jal         func_3E9268
    ctx->pc = 0x3EAA04u;
    SET_GPR_U32(ctx, 31, 0x3EAA0Cu);
    ctx->pc = 0x3EAA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAA04u;
    // 0x3eaa08: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x3EAA04u, 0x3EAA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAA0Cu;
label_3eaa0c:
    // 0x3eaa0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3eaa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3eaa10: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3EAA10u;
    {
        const bool branch_taken_0x3eaa10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EAA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAA10u;
        // 0x3eaa14: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eaa10) {
            ctx->pc = 0x3EAA40u;
            goto label_3eaa40;
        }
    }
    ctx->pc = 0x3EAA18u;
    // 0x3eaa18: 0x8e0200c0  lw          $v0, 0xC0($s0)
    ctx->pc = 0x3eaa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x3eaa1c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3EAA1Cu;
    {
        const bool branch_taken_0x3eaa1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EAA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAA1Cu;
        // 0x3eaa20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eaa1c) {
            ctx->pc = 0x3EAA40u;
            goto label_3eaa40;
        }
    }
    ctx->pc = 0x3EAA24u;
    // 0x3eaa24: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x3eaa24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3eaa28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3eaa28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eaa2c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3eaa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3eaa30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3eaa30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eaa34: 0xc101864  jal         func_406190
    ctx->pc = 0x3EAA34u;
    SET_GPR_U32(ctx, 31, 0x3EAA3Cu);
    ctx->pc = 0x3EAA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAA34u;
    // 0x3eaa38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406190u, 0x3EAA34u, 0x3EAA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAA3Cu;
label_3eaa3c:
    // 0x3eaa3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3eaa3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eaa40:
    // 0x3eaa40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3eaa40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3eaa44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3eaa44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3eaa48: 0x3e00008  jr          $ra
    ctx->pc = 0x3EAA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EAA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAA48u;
        // 0x3eaa4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EAA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EAA50u;
}
