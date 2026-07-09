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

// Function: FUN_006bbdb0
// Address: 0x6bbdb0 - 0x6bbe00
void FUN_006bbdb0_0x6bbdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bbdb0_0x6bbdb0");
#endif

    switch (ctx->pc) {
        case 0x6bbdccu: goto label_6bbdcc;
        case 0x6bbde4u: goto label_6bbde4;
        case 0x6bbdecu: goto label_6bbdec;
        default: break;
    }

    ctx->pc = 0x6bbdb0u;

    // 0x6bbdb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6bbdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6bbdb4: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bbdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbdb8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6bbdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6bbdbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bbdbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bbdc0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6bbdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6bbdc4: 0xc1bcc78  jal         func_6F31E0
    ctx->pc = 0x6BBDC4u;
    SET_GPR_U32(ctx, 31, 0x6BBDCCu);
    ctx->pc = 0x6BBDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBDC4u;
    // 0x6bbdc8: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F31E0u, 0x6BBDC4u, 0x6BBDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBDCCu;
label_6bbdcc:
    // 0x6bbdcc: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6bbdccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbdd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6bbdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bbdd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6bbdd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbdd8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6bbdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bbddc: 0xc1af0ce  jal         func_6BC338
    ctx->pc = 0x6BBDDCu;
    SET_GPR_U32(ctx, 31, 0x6BBDE4u);
    ctx->pc = 0x6BBDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBDDCu;
    // 0x6bbde0: 0xaca30010  sw          $v1, 0x10($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC338u, 0x6BBDDCu, 0x6BBDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBDE4u;
label_6bbde4:
    // 0x6bbde4: 0xc1ae46e  jal         func_6B91B8
    ctx->pc = 0x6BBDE4u;
    SET_GPR_U32(ctx, 31, 0x6BBDECu);
    ctx->pc = 0x6B91B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B91B8u, 0x6BBDE4u, 0x6BBDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBDECu;
label_6bbdec:
    // 0x6bbdec: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6bbdecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6bbdf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bbdf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bbdf4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6bbdf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bbdf8: 0x3e00008  jr          $ra
    ctx->pc = 0x6BBDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BBDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBDF8u;
        // 0x6bbdfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BBDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BBE00u;
}
