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

// Function: sub_0077DE38
// Address: 0x77de38 - 0x77df30
void sub_0077DE38_0x77de38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077DE38_0x77de38");
#endif

    switch (ctx->pc) {
        case 0x77de58u: goto label_77de58;
        case 0x77de64u: goto label_77de64;
        case 0x77de7cu: goto label_77de7c;
        case 0x77de84u: goto label_77de84;
        case 0x77deccu: goto label_77decc;
        case 0x77ded4u: goto label_77ded4;
        case 0x77dee0u: goto label_77dee0;
        case 0x77df00u: goto label_77df00;
        case 0x77df08u: goto label_77df08;
        case 0x77df14u: goto label_77df14;
        default: break;
    }

    ctx->pc = 0x77de38u;

    // 0x77de38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x77de38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x77de3c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x77de3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x77de40: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x77de40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x77de44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x77de44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77de48: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x77de48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x77de4c: 0x265001b8  addiu       $s0, $s2, 0x1B8
    ctx->pc = 0x77de4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 440));
    // 0x77de50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77de50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77de54: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x77de54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_77de58:
    // 0x77de58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77de58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77de5c: 0xc20541e  jal         func_815078
    ctx->pc = 0x77DE5Cu;
    SET_GPR_U32(ctx, 31, 0x77DE64u);
    ctx->pc = 0x77DE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DE5Cu;
    // 0x77de60: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x77DE5Cu, 0x77DE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DE64u;
label_77de64:
    // 0x77de64: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x77de64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x77de68: 0x0  nop
    ctx->pc = 0x77de68u;
    // NOP
    // 0x77de6c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x77DE6Cu;
    {
        const bool branch_taken_0x77de6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DE6Cu;
        // 0x77de70: 0x261000d4  addiu       $s0, $s0, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77de6c) {
            ctx->pc = 0x77DE58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77de58;
        }
    }
    ctx->pc = 0x77DE74u;
    // 0x77de74: 0xc205064  jal         func_814190
    ctx->pc = 0x77DE74u;
    SET_GPR_U32(ctx, 31, 0x77DE7Cu);
    ctx->pc = 0x77DE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DE74u;
    // 0x77de78: 0x26440374  addiu       $a0, $s2, 0x374 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 884));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x77DE74u, 0x77DE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DE7Cu;
label_77de7c:
    // 0x77de7c: 0xc2044aa  jal         func_8112A8
    ctx->pc = 0x77DE7Cu;
    SET_GPR_U32(ctx, 31, 0x77DE84u);
    ctx->pc = 0x77DE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DE7Cu;
    // 0x77de80: 0x26440360  addiu       $a0, $s2, 0x360 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x77DE7Cu, 0x77DE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DE84u;
label_77de84:
    // 0x77de84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x77de84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77de88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x77de88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77de8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x77de8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77de90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77de90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77de94: 0x3e00008  jr          $ra
    ctx->pc = 0x77DE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77DE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DE94u;
        // 0x77de98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77DE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77DE9Cu;
    // 0x77de9c: 0x0  nop
    ctx->pc = 0x77de9cu;
    // NOP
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
    // 0x77df2c: 0x0  nop
    ctx->pc = 0x77df2cu;
    // NOP
}
