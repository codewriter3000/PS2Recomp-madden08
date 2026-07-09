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

// Function: sub_0043DE80
// Address: 0x43de80 - 0x43df78
void sub_0043DE80_0x43de80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043DE80_0x43de80");
#endif

    switch (ctx->pc) {
        case 0x43df00u: goto label_43df00;
        case 0x43df10u: goto label_43df10;
        case 0x43df20u: goto label_43df20;
        case 0x43df3cu: goto label_43df3c;
        case 0x43df54u: goto label_43df54;
        default: break;
    }

    ctx->pc = 0x43de80u;

    // 0x43de80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43de80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43de84: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43de84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43de88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x43de88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x43de8c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43de8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43de90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43de90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43de94: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x43de94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43de98: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x43DE98u;
    {
        const bool branch_taken_0x43de98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43DE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DE98u;
        // 0x43de9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43de98) {
            ctx->pc = 0x43DEECu;
            goto label_43deec;
        }
    }
    ctx->pc = 0x43DEA0u;
    // 0x43dea0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43dea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43dea4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43DEA4u;
    {
        const bool branch_taken_0x43dea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43dea4) {
            ctx->pc = 0x43DEC4u;
            goto label_43dec4;
        }
    }
    ctx->pc = 0x43DEACu;
    // 0x43deac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43deacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43deb0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43deb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43deb4: 0x10820029  beq         $a0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x43DEB4u;
    {
        const bool branch_taken_0x43deb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43DEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DEB4u;
        // 0x43deb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43deb4) {
            ctx->pc = 0x43DF5Cu;
            goto label_43df5c;
        }
    }
    ctx->pc = 0x43DEBCu;
    // 0x43debc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x43DEBCu;
    {
        const bool branch_taken_0x43debc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DEBCu;
        // 0x43dec0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43debc) {
            ctx->pc = 0x43DF64u;
            goto label_43df64;
        }
    }
    ctx->pc = 0x43DEC4u;
label_43dec4:
    // 0x43dec4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43dec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43dec8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43dec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43decc: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x43DECCu;
    {
        const bool branch_taken_0x43decc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x43decc) {
            ctx->pc = 0x43DF18u;
            goto label_43df18;
        }
    }
    ctx->pc = 0x43DED4u;
    // 0x43ded4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43ded4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43ded8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x43ded8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x43dedc: 0x14820020  bne         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x43DEDCu;
    {
        const bool branch_taken_0x43dedc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x43DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DEDCu;
        // 0x43dee0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dedc) {
            ctx->pc = 0x43DF60u;
            goto label_43df60;
        }
    }
    ctx->pc = 0x43DEE4u;
    // 0x43dee4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x43DEE4u;
    {
        const bool branch_taken_0x43dee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DEE4u;
        // 0x43dee8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43dee4) {
            ctx->pc = 0x43DF60u;
            goto label_43df60;
        }
    }
    ctx->pc = 0x43DEECu;
label_43deec:
    // 0x43deec: 0x93820db6  lbu         $v0, 0xDB6($gp)
    ctx->pc = 0x43deecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 3510)));
    // 0x43def0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x43DEF0u;
    {
        const bool branch_taken_0x43def0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x43def0) {
            ctx->pc = 0x43DF08u;
            goto label_43df08;
        }
    }
    ctx->pc = 0x43DEF8u;
    // 0x43def8: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x43DEF8u;
    SET_GPR_U32(ctx, 31, 0x43DF00u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x43DEF8u, 0x43DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DF00u;
label_43df00:
    // 0x43df00: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x43DF00u;
    {
        const bool branch_taken_0x43df00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DF00u;
        // 0x43df04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43df00) {
            ctx->pc = 0x43DF60u;
            goto label_43df60;
        }
    }
    ctx->pc = 0x43DF08u;
label_43df08:
    // 0x43df08: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43DF08u;
    SET_GPR_U32(ctx, 31, 0x43DF10u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43DF08u, 0x43DF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DF10u;
label_43df10:
    // 0x43df10: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x43DF10u;
    {
        const bool branch_taken_0x43df10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DF10u;
        // 0x43df14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43df10) {
            ctx->pc = 0x43DF60u;
            goto label_43df60;
        }
    }
    ctx->pc = 0x43DF18u;
label_43df18:
    // 0x43df18: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x43DF18u;
    SET_GPR_U32(ctx, 31, 0x43DF20u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x43DF18u, 0x43DF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DF20u;
label_43df20:
    // 0x43df20: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x43df20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x43df24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43df24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43df28: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x43df28u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x43df2c: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x43df2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x43df30: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x43df30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x43df34: 0xc10f716  jal         func_43DC58
    ctx->pc = 0x43DF34u;
    SET_GPR_U32(ctx, 31, 0x43DF3Cu);
    ctx->pc = 0x43DF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DF34u;
    // 0x43df38: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DC58u, 0x43DF34u, 0x43DF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DF3Cu;
label_43df3c:
    // 0x43df3c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x43df3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x43df40: 0x2e040001  sltiu       $a0, $s0, 0x1
    ctx->pc = 0x43df40u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x43df44: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x43df44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43df48: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x43df48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43df4c: 0xc10f716  jal         func_43DC58
    ctx->pc = 0x43DF4Cu;
    SET_GPR_U32(ctx, 31, 0x43DF54u);
    ctx->pc = 0x43DF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43DF4Cu;
    // 0x43df50: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DC58u, 0x43DF4Cu, 0x43DF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43DF54u;
label_43df54:
    // 0x43df54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43DF54u;
    {
        const bool branch_taken_0x43df54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43DF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DF54u;
        // 0x43df58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43df54) {
            ctx->pc = 0x43DF60u;
            goto label_43df60;
        }
    }
    ctx->pc = 0x43DF5Cu;
label_43df5c:
    // 0x43df5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43df5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43df60:
    // 0x43df60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43df60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_43df64:
    // 0x43df64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x43df64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43df68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43df68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43df6c: 0x3e00008  jr          $ra
    ctx->pc = 0x43DF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43DF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DF6Cu;
        // 0x43df70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43DF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43DF74u;
    // 0x43df74: 0x0  nop
    ctx->pc = 0x43df74u;
    // NOP
}
