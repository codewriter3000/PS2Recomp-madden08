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

// Function: FUN_0044fe90
// Address: 0x44fe90 - 0x44fed8
void FUN_0044fe90_0x44fe90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044fe90_0x44fe90");
#endif

    switch (ctx->pc) {
        case 0x44fe90u: goto label_44fe90;
        case 0x44fe94u: goto label_44fe94;
        case 0x44fe98u: goto label_44fe98;
        case 0x44fe9cu: goto label_44fe9c;
        case 0x44fea0u: goto label_44fea0;
        case 0x44fea4u: goto label_44fea4;
        case 0x44fea8u: goto label_44fea8;
        case 0x44feacu: goto label_44feac;
        case 0x44feb0u: goto label_44feb0;
        case 0x44feb4u: goto label_44feb4;
        case 0x44feb8u: goto label_44feb8;
        case 0x44febcu: goto label_44febc;
        case 0x44fec0u: goto label_44fec0;
        case 0x44fec4u: goto label_44fec4;
        case 0x44fec8u: goto label_44fec8;
        case 0x44feccu: goto label_44fecc;
        case 0x44fed0u: goto label_44fed0;
        case 0x44fed4u: goto label_44fed4;
        default: break;
    }

    ctx->pc = 0x44fe90u;

label_44fe90:
    // 0x44fe90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44fe90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44fe94:
    // 0x44fe94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44fe94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44fe98:
    // 0x44fe98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44fe98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44fe9c:
    // 0x44fe9c: 0xc1bae0c  jal         func_6EB830
label_44fea0:
    if (ctx->pc == 0x44FEA0u) {
        ctx->pc = 0x44FEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FE9Cu;
        // 0x44fea0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FEA4u;
        goto label_44fea4;
    }
    ctx->pc = 0x44FE9Cu;
    SET_GPR_U32(ctx, 31, 0x44FEA4u);
    ctx->pc = 0x44FEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FE9Cu;
    // 0x44fea0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x44FE9Cu, 0x44FEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FEA4u;
label_44fea4:
    // 0x44fea4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_44fea8:
    if (ctx->pc == 0x44FEA8u) {
        ctx->pc = 0x44FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEA4u;
        // 0x44fea8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FEACu;
        goto label_44feac;
    }
    ctx->pc = 0x44FEA4u;
    {
        const bool branch_taken_0x44fea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x44fea4) {
            ctx->pc = 0x44FEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44FEA4u;
            // 0x44fea8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44FEC8u;
            goto label_44fec8;
        }
    }
    ctx->pc = 0x44FEACu;
label_44feac:
    // 0x44feac: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x44feacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_44feb0:
    // 0x44feb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44feb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44feb4:
    // 0x44feb4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44feb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44feb8:
    // 0x44feb8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44feb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44febc:
    // 0x44febc: 0x40f809  jalr        $v0
label_44fec0:
    if (ctx->pc == 0x44FEC0u) {
        ctx->pc = 0x44FEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEBCu;
        // 0x44fec0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FEC4u;
        goto label_44fec4;
    }
    ctx->pc = 0x44FEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44FEC4u);
        ctx->pc = 0x44FEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEBCu;
        // 0x44fec0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FEBCu, 0x44FEC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44FEC4u;
label_44fec4:
    // 0x44fec4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44fec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44fec8:
    // 0x44fec8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44fec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44fecc:
    // 0x44fecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44feccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44fed0:
    // 0x44fed0: 0x3e00008  jr          $ra
label_44fed4:
    if (ctx->pc == 0x44FED4u) {
        ctx->pc = 0x44FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FED0u;
        // 0x44fed4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FED8u;
        goto label_fallthrough_0x44fed0;
    }
    ctx->pc = 0x44FED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FED0u;
        // 0x44fed4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44fed0:
    ctx->pc = 0x44FED8u;
}
