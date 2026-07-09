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

// Function: FUN_00437f80
// Address: 0x437f80 - 0x438038
void FUN_00437f80_0x437f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00437f80_0x437f80");
#endif

    switch (ctx->pc) {
        case 0x437f90u: goto label_437f90;
        case 0x437fa8u: goto label_437fa8;
        case 0x437fd0u: goto label_437fd0;
        case 0x437fe4u: goto label_437fe4;
        case 0x437ffcu: goto label_437ffc;
        case 0x438024u: goto label_438024;
        default: break;
    }

    ctx->pc = 0x437f80u;

    // 0x437f80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x437f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x437f84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x437f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x437f88: 0xc18ea74  jal         func_63A9D0
    ctx->pc = 0x437F88u;
    SET_GPR_U32(ctx, 31, 0x437F90u);
    ctx->pc = 0x437F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437F88u;
    // 0x437f8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A9D0u, 0x437F88u, 0x437F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437F90u;
label_437f90:
    // 0x437f90: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x437f90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437f94: 0x24020089  addiu       $v0, $zero, 0x89
    ctx->pc = 0x437f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x437f98: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x437F98u;
    {
        const bool branch_taken_0x437f98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x437f98) {
            ctx->pc = 0x437FACu;
            goto label_437fac;
        }
    }
    ctx->pc = 0x437FA0u;
    // 0x437fa0: 0xc18ea4a  jal         func_63A928
    ctx->pc = 0x437FA0u;
    SET_GPR_U32(ctx, 31, 0x437FA8u);
    ctx->pc = 0x437FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437FA0u;
    // 0x437fa4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A928u, 0x437FA0u, 0x437FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437FA8u;
label_437fa8:
    // 0x437fa8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x437fa8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_437fac:
    // 0x437fac: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x437FACu;
    {
        const bool branch_taken_0x437fac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x437FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437FACu;
        // 0x437fb0: 0x24020089  addiu       $v0, $zero, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437fac) {
            ctx->pc = 0x437FECu;
            goto label_437fec;
        }
    }
    ctx->pc = 0x437FB4u;
    // 0x437fb4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x437fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x437fb8: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x437fb8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x437fbc: 0x240503fa  addiu       $a1, $zero, 0x3FA
    ctx->pc = 0x437fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x437fc0: 0x240603fa  addiu       $a2, $zero, 0x3FA
    ctx->pc = 0x437fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x437fc4: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x437fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x437fc8: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x437FC8u;
    SET_GPR_U32(ctx, 31, 0x437FD0u);
    ctx->pc = 0x437FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437FC8u;
    // 0x437fcc: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x437FC8u, 0x437FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437FD0u;
label_437fd0:
    // 0x437fd0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x437fd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437fd4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x437FD4u;
    {
        const bool branch_taken_0x437fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x437FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437FD4u;
        // 0x437fd8: 0x24020089  addiu       $v0, $zero, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437fd4) {
            ctx->pc = 0x437FECu;
            goto label_437fec;
        }
    }
    ctx->pc = 0x437FDCu;
    // 0x437fdc: 0xc18ea74  jal         func_63A9D0
    ctx->pc = 0x437FDCu;
    SET_GPR_U32(ctx, 31, 0x437FE4u);
    ctx->pc = 0x437FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437FDCu;
    // 0x437fe0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A9D0u, 0x437FDCu, 0x437FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437FE4u;
label_437fe4:
    // 0x437fe4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x437fe4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437fe8: 0x24020089  addiu       $v0, $zero, 0x89
    ctx->pc = 0x437fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
label_437fec:
    // 0x437fec: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x437FECu;
    {
        const bool branch_taken_0x437fec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x437fec) {
            ctx->pc = 0x438000u;
            goto label_438000;
        }
    }
    ctx->pc = 0x437FF4u;
    // 0x437ff4: 0xc18ea4a  jal         func_63A928
    ctx->pc = 0x437FF4u;
    SET_GPR_U32(ctx, 31, 0x437FFCu);
    ctx->pc = 0x437FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437FF4u;
    // 0x437ff8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A928u, 0x437FF4u, 0x437FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437FFCu;
label_437ffc:
    // 0x437ffc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x437ffcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_438000:
    // 0x438000: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x438000u;
    {
        const bool branch_taken_0x438000 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x438004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438000u;
        // 0x438004: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438000) {
            ctx->pc = 0x43802Cu;
            goto label_43802c;
        }
    }
    ctx->pc = 0x438008u;
    // 0x438008: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x438008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43800c: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x43800cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x438010: 0x240503fb  addiu       $a1, $zero, 0x3FB
    ctx->pc = 0x438010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x438014: 0x240603fb  addiu       $a2, $zero, 0x3FB
    ctx->pc = 0x438014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x438018: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x438018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x43801c: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x43801Cu;
    SET_GPR_U32(ctx, 31, 0x438024u);
    ctx->pc = 0x438020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43801Cu;
    // 0x438020: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x43801Cu, 0x438024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438024u;
label_438024:
    // 0x438024: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438024u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438028: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x438028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_43802c:
    // 0x43802c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x43802cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438030: 0x3e00008  jr          $ra
    ctx->pc = 0x438030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x438034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438030u;
        // 0x438034: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x438030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x438038u;
}
