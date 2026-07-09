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

// Function: FUN_0077dea0
// Address: 0x77dea0 - 0x77df2c
void FUN_0077dea0_0x77dea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077dea0_0x77dea0");
#endif

    switch (ctx->pc) {
        case 0x77deccu: goto label_77decc;
        case 0x77ded4u: goto label_77ded4;
        case 0x77dee0u: goto label_77dee0;
        case 0x77df00u: goto label_77df00;
        case 0x77df08u: goto label_77df08;
        case 0x77df14u: goto label_77df14;
        default: break;
    }

    ctx->pc = 0x77dea0u;

    // 0x77dea0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x77dea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x77dea4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x77dea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x77dea8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x77dea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x77deac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x77deacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77deb0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x77deb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x77deb4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x77deb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x77deb8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x77deb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x77debc: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x77DEBCu;
    {
        const bool branch_taken_0x77debc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77debc) {
            ctx->pc = 0x77DEC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77DEBCu;
            // 0x77dec0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77DF18u;
            goto label_77df18;
        }
    }
    ctx->pc = 0x77DEC4u;
    // 0x77dec4: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x77DEC4u;
    SET_GPR_U32(ctx, 31, 0x77DECCu);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x77DEC4u, 0x77DECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DECCu;
label_77decc:
    // 0x77decc: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x77DECCu;
    SET_GPR_U32(ctx, 31, 0x77DED4u);
    ctx->pc = 0x77DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DECCu;
    // 0x77ded0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x77DECCu, 0x77DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DED4u;
label_77ded4:
    // 0x77ded4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77ded4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ded8: 0xc1df686  jal         func_77DA18
    ctx->pc = 0x77DED8u;
    SET_GPR_U32(ctx, 31, 0x77DEE0u);
    ctx->pc = 0x77DEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DED8u;
    // 0x77dedc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77DA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77DA18u, 0x77DED8u, 0x77DEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DEE0u;
label_77dee0:
    // 0x77dee0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x77dee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dee4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x77dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x77dee8: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x77dee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x77deec: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x77DEECu;
    {
        const bool branch_taken_0x77deec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77deec) {
            ctx->pc = 0x77DEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77DEECu;
            // 0x77def0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77DF18u;
            goto label_77df18;
        }
    }
    ctx->pc = 0x77DEF4u;
    // 0x77def4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x77def4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77def8: 0xc1df6a0  jal         func_77DA80
    ctx->pc = 0x77DEF8u;
    SET_GPR_U32(ctx, 31, 0x77DF00u);
    ctx->pc = 0x77DEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DEF8u;
    // 0x77defc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77DA80u, 0x77DEF8u, 0x77DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DF00u;
label_77df00:
    // 0x77df00: 0xc1df6c0  jal         func_77DB00
    ctx->pc = 0x77DF00u;
    SET_GPR_U32(ctx, 31, 0x77DF08u);
    ctx->pc = 0x77DF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DF00u;
    // 0x77df04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77DB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77DB00u, 0x77DF00u, 0x77DF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DF08u;
label_77df08:
    // 0x77df08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77df08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77df0c: 0xc1df6ea  jal         func_77DBA8
    ctx->pc = 0x77DF0Cu;
    SET_GPR_U32(ctx, 31, 0x77DF14u);
    ctx->pc = 0x77DF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DF0Cu;
    // 0x77df10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77DBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77DBA8u, 0x77DF0Cu, 0x77DF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DF14u;
label_77df14:
    // 0x77df14: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x77df14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_77df18:
    // 0x77df18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x77df18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77df1c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x77df1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77df20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x77df20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77df24: 0x3e00008  jr          $ra
    ctx->pc = 0x77DF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77DF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DF24u;
        // 0x77df28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77DF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77DF2Cu;
}
