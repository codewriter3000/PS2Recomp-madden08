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

// Function: FUN_003ccab0
// Address: 0x3ccab0 - 0x3ccb10
void FUN_003ccab0_0x3ccab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ccab0_0x3ccab0");
#endif

    switch (ctx->pc) {
        case 0x3ccad4u: goto label_3ccad4;
        case 0x3ccaf0u: goto label_3ccaf0;
        case 0x3ccafcu: goto label_3ccafc;
        default: break;
    }

    ctx->pc = 0x3ccab0u;

    // 0x3ccab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ccab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ccab4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ccab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ccab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ccab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ccabc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ccabcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ccac0: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3ccac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3ccac4: 0x50a00006  beql        $a1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3CCAC4u;
    {
        const bool branch_taken_0x3ccac4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ccac4) {
            ctx->pc = 0x3CCAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CCAC4u;
            // 0x3ccac8: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CCAE0u;
            goto label_3ccae0;
        }
    }
    ctx->pc = 0x3CCACCu;
    // 0x3ccacc: 0xc0f96f8  jal         func_3E5BE0
    ctx->pc = 0x3CCACCu;
    SET_GPR_U32(ctx, 31, 0x3CCAD4u);
    ctx->pc = 0x3CCAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCACCu;
    // 0x3ccad0: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5BE0u, 0x3CCACCu, 0x3CCAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCAD4u;
label_3ccad4:
    // 0x3ccad4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3ccad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x3ccad8: 0xae000128  sw          $zero, 0x128($s0)
    ctx->pc = 0x3ccad8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 0));
    // 0x3ccadc: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3ccadcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ccae0:
    // 0x3ccae0: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3CCAE0u;
    {
        const bool branch_taken_0x3ccae0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ccae0) {
            ctx->pc = 0x3CCAE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CCAE0u;
            // 0x3ccae4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CCB04u;
            goto label_3ccb04;
        }
    }
    ctx->pc = 0x3CCAE8u;
    // 0x3ccae8: 0xc0f9698  jal         func_3E5A60
    ctx->pc = 0x3CCAE8u;
    SET_GPR_U32(ctx, 31, 0x3CCAF0u);
    ctx->pc = 0x3CCAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCAE8u;
    // 0x3ccaec: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5A60u, 0x3CCAE8u, 0x3CCAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCAF0u;
label_3ccaf0:
    // 0x3ccaf0: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3ccaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x3ccaf4: 0xc0f328e  jal         func_3CCA38
    ctx->pc = 0x3CCAF4u;
    SET_GPR_U32(ctx, 31, 0x3CCAFCu);
    ctx->pc = 0x3CCAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCAF4u;
    // 0x3ccaf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCA38u, 0x3CCAF4u, 0x3CCAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCAFCu;
label_3ccafc:
    // 0x3ccafc: 0xae020128  sw          $v0, 0x128($s0)
    ctx->pc = 0x3ccafcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
    // 0x3ccb00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ccb00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ccb04:
    // 0x3ccb04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ccb04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ccb08: 0x3e00008  jr          $ra
    ctx->pc = 0x3CCB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CCB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCB08u;
        // 0x3ccb0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CCB10u;
}
