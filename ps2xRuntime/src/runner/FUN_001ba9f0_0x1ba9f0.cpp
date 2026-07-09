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

// Function: FUN_001ba9f0
// Address: 0x1ba9f0 - 0x1baa38
void FUN_001ba9f0_0x1ba9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ba9f0_0x1ba9f0");
#endif

    switch (ctx->pc) {
        case 0x1baa08u: goto label_1baa08;
        case 0x1baa10u: goto label_1baa10;
        case 0x1baa18u: goto label_1baa18;
        case 0x1baa20u: goto label_1baa20;
        case 0x1baa28u: goto label_1baa28;
        default: break;
    }

    ctx->pc = 0x1ba9f0u;

    // 0x1ba9f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ba9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ba9f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ba9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ba9f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ba9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ba9fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ba9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baa00: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1BAA00u;
    SET_GPR_U32(ctx, 31, 0x1BAA08u);
    ctx->pc = 0x1BAA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA00u;
    // 0x1baa04: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BAA00u, 0x1BAA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA08u;
label_1baa08:
    // 0x1baa08: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1BAA08u;
    SET_GPR_U32(ctx, 31, 0x1BAA10u);
    ctx->pc = 0x1BAA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA08u;
    // 0x1baa0c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BAA08u, 0x1BAA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA10u;
label_1baa10:
    // 0x1baa10: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1BAA10u;
    SET_GPR_U32(ctx, 31, 0x1BAA18u);
    ctx->pc = 0x1BAA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA10u;
    // 0x1baa14: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BAA10u, 0x1BAA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA18u;
label_1baa18:
    // 0x1baa18: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1BAA18u;
    SET_GPR_U32(ctx, 31, 0x1BAA20u);
    ctx->pc = 0x1BAA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA18u;
    // 0x1baa1c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BAA18u, 0x1BAA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA20u;
label_1baa20:
    // 0x1baa20: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1BAA20u;
    SET_GPR_U32(ctx, 31, 0x1BAA28u);
    ctx->pc = 0x1BAA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAA20u;
    // 0x1baa24: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BAA20u, 0x1BAA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAA28u;
label_1baa28:
    // 0x1baa28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1baa28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1baa2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1baa2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1baa30: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAA30u;
        // 0x1baa34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAA38u;
}
