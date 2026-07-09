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

// Function: FUN_0046dd40
// Address: 0x46dd40 - 0x46dee0
void FUN_0046dd40_0x46dd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046dd40_0x46dd40");
#endif

    switch (ctx->pc) {
        case 0x46dd58u: goto label_46dd58;
        case 0x46dd68u: goto label_46dd68;
        case 0x46dd70u: goto label_46dd70;
        case 0x46dd78u: goto label_46dd78;
        case 0x46dd84u: goto label_46dd84;
        case 0x46dd8cu: goto label_46dd8c;
        case 0x46dd98u: goto label_46dd98;
        case 0x46dda0u: goto label_46dda0;
        case 0x46ddb0u: goto label_46ddb0;
        case 0x46ddc8u: goto label_46ddc8;
        case 0x46ddd4u: goto label_46ddd4;
        case 0x46dddcu: goto label_46dddc;
        case 0x46dde4u: goto label_46dde4;
        case 0x46ddf4u: goto label_46ddf4;
        case 0x46ddfcu: goto label_46ddfc;
        case 0x46de0cu: goto label_46de0c;
        case 0x46de14u: goto label_46de14;
        case 0x46de18u: goto label_46de18;
        case 0x46de28u: goto label_46de28;
        case 0x46de30u: goto label_46de30;
        case 0x46de40u: goto label_46de40;
        case 0x46de58u: goto label_46de58;
        case 0x46de60u: goto label_46de60;
        case 0x46de68u: goto label_46de68;
        case 0x46de74u: goto label_46de74;
        case 0x46de84u: goto label_46de84;
        case 0x46de90u: goto label_46de90;
        case 0x46dea4u: goto label_46dea4;
        case 0x46deacu: goto label_46deac;
        case 0x46deb4u: goto label_46deb4;
        case 0x46debcu: goto label_46debc;
        case 0x46ded0u: goto label_46ded0;
        default: break;
    }

    ctx->pc = 0x46dd40u;

    // 0x46dd40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46dd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46dd44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46dd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46dd48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46dd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46dd4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46dd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46dd50: 0xc1d3afe  jal         func_74EBF8
    ctx->pc = 0x46DD50u;
    SET_GPR_U32(ctx, 31, 0x46DD58u);
    ctx->pc = 0x46DD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DD50u;
    // 0x46dd54: 0xa38281d2  sb          $v0, -0x7E2E($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934994), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74EBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EBF8u, 0x46DD50u, 0x46DD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DD58u;
label_46dd58:
    // 0x46dd58: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x46DD58u;
    {
        const bool branch_taken_0x46dd58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x46dd58) {
            ctx->pc = 0x46DEACu;
            goto label_46deac;
        }
    }
    ctx->pc = 0x46DD60u;
    // 0x46dd60: 0xc120878  jal         func_4821E0
    ctx->pc = 0x46DD60u;
    SET_GPR_U32(ctx, 31, 0x46DD68u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x46DD60u, 0x46DD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DD68u;
label_46dd68:
    // 0x46dd68: 0xc1eecd6  jal         func_7BB358
    ctx->pc = 0x46DD68u;
    SET_GPR_U32(ctx, 31, 0x46DD70u);
    ctx->pc = 0x46DD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DD68u;
    // 0x46dd6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB358u, 0x46DD68u, 0x46DD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DD70u;
label_46dd70:
    // 0x46dd70: 0xc120878  jal         func_4821E0
    ctx->pc = 0x46DD70u;
    SET_GPR_U32(ctx, 31, 0x46DD78u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x46DD70u, 0x46DD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DD78u;
label_46dd78:
    // 0x46dd78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46dd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dd7c: 0xc1eede6  jal         func_7BB798
    ctx->pc = 0x46DD7Cu;
    SET_GPR_U32(ctx, 31, 0x46DD84u);
    ctx->pc = 0x46DD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DD7Cu;
    // 0x46dd80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB798u, 0x46DD7Cu, 0x46DD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DD84u;
label_46dd84:
    // 0x46dd84: 0xc120878  jal         func_4821E0
    ctx->pc = 0x46DD84u;
    SET_GPR_U32(ctx, 31, 0x46DD8Cu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x46DD84u, 0x46DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DD8Cu;
label_46dd8c:
    // 0x46dd8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46dd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dd90: 0xc1eede8  jal         func_7BB7A0
    ctx->pc = 0x46DD90u;
    SET_GPR_U32(ctx, 31, 0x46DD98u);
    ctx->pc = 0x46DD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DD90u;
    // 0x46dd94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB7A0u, 0x46DD90u, 0x46DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DD98u;
label_46dd98:
    // 0x46dd98: 0xc120878  jal         func_4821E0
    ctx->pc = 0x46DD98u;
    SET_GPR_U32(ctx, 31, 0x46DDA0u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x46DD98u, 0x46DDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DDA0u;
label_46dda0:
    // 0x46dda0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46dda0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dda4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46dda4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dda8: 0xc1eed22  jal         func_7BB488
    ctx->pc = 0x46DDA8u;
    SET_GPR_U32(ctx, 31, 0x46DDB0u);
    ctx->pc = 0x46DDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DDA8u;
    // 0x46ddac: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB488u, 0x46DDA8u, 0x46DDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DDB0u;
label_46ddb0:
    // 0x46ddb0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x46ddb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x46ddb4: 0x8c635920  lw          $v1, 0x5920($v1)
    ctx->pc = 0x46ddb4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x905920u));
    // 0x46ddb8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x46DDB8u;
    {
        const bool branch_taken_0x46ddb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46DDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DDB8u;
        // 0x46ddbc: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ddb8) {
            ctx->pc = 0x46DDD4u;
            goto label_46ddd4;
        }
    }
    ctx->pc = 0x46DDC0u;
    // 0x46ddc0: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x46DDC0u;
    SET_GPR_U32(ctx, 31, 0x46DDC8u);
    ctx->pc = 0x46DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DDC0u;
    // 0x46ddc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x46DDC0u, 0x46DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DDC8u;
label_46ddc8:
    // 0x46ddc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46ddc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ddcc: 0xc11b0d2  jal         func_46C348
    ctx->pc = 0x46DDCCu;
    SET_GPR_U32(ctx, 31, 0x46DDD4u);
    ctx->pc = 0x46DDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DDCCu;
    // 0x46ddd0: 0xaf8281b0  sw          $v0, -0x7E50($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934960), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C348u, 0x46DDCCu, 0x46DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DDD4u;
label_46ddd4:
    // 0x46ddd4: 0xc11af3a  jal         func_46BCE8
    ctx->pc = 0x46DDD4u;
    SET_GPR_U32(ctx, 31, 0x46DDDCu);
    ctx->pc = 0x46DDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DDD4u;
    // 0x46ddd8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCE8u, 0x46DDD4u, 0x46DDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DDDCu;
label_46dddc:
    // 0x46dddc: 0xc120878  jal         func_4821E0
    ctx->pc = 0x46DDDCu;
    SET_GPR_U32(ctx, 31, 0x46DDE4u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x46DDDCu, 0x46DDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DDE4u;
label_46dde4:
    // 0x46dde4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46dde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dde8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x46dde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46ddec: 0xc1eed22  jal         func_7BB488
    ctx->pc = 0x46DDECu;
    SET_GPR_U32(ctx, 31, 0x46DDF4u);
    ctx->pc = 0x46DDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DDECu;
    // 0x46ddf0: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB488u, 0x46DDECu, 0x46DDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DDF4u;
label_46ddf4:
    // 0x46ddf4: 0xc120878  jal         func_4821E0
    ctx->pc = 0x46DDF4u;
    SET_GPR_U32(ctx, 31, 0x46DDFCu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x46DDF4u, 0x46DDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DDFCu;
label_46ddfc:
    // 0x46ddfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46ddfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46de00: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x46de00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x46de04: 0xc1eed22  jal         func_7BB488
    ctx->pc = 0x46DE04u;
    SET_GPR_U32(ctx, 31, 0x46DE0Cu);
    ctx->pc = 0x46DE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DE04u;
    // 0x46de08: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB488u, 0x46DE04u, 0x46DE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DE0Cu;
label_46de0c:
    // 0x46de0c: 0xc1d3d1c  jal         func_74F470
    ctx->pc = 0x46DE0Cu;
    SET_GPR_U32(ctx, 31, 0x46DE14u);
    ctx->pc = 0x74F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F470u, 0x46DE0Cu, 0x46DE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DE14u;
label_46de14:
    // 0x46de14: 0x938281d2  lbu         $v0, -0x7E2E($gp)
    ctx->pc = 0x46de14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934994)));
label_46de18:
    // 0x46de18: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x46DE18u;
    {
        const bool branch_taken_0x46de18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DE18u;
        // 0x46de1c: 0x8f8481b0  lw          $a0, -0x7E50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46de18) {
            ctx->pc = 0x46DE48u;
            goto label_46de48;
        }
    }
    ctx->pc = 0x46DE20u;
    // 0x46de20: 0xc11b73e  jal         func_46DCF8
    ctx->pc = 0x46DE20u;
    SET_GPR_U32(ctx, 31, 0x46DE28u);
    ctx->pc = 0x46DCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DCF8u, 0x46DE20u, 0x46DE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DE28u;
label_46de28:
    // 0x46de28: 0xc1f84ae  jal         func_7E12B8
    ctx->pc = 0x46DE28u;
    SET_GPR_U32(ctx, 31, 0x46DE30u);
    ctx->pc = 0x7E12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E12B8u, 0x46DE28u, 0x46DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DE30u;
label_46de30:
    // 0x46de30: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x46DE30u;
    {
        const bool branch_taken_0x46de30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DE30u;
        // 0x46de34: 0x938281d2  lbu         $v0, -0x7E2E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934994)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46de30) {
            ctx->pc = 0x46DE18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46de18;
        }
    }
    ctx->pc = 0x46DE38u;
    // 0x46de38: 0xc207d74  jal         func_81F5D0
    ctx->pc = 0x46DE38u;
    SET_GPR_U32(ctx, 31, 0x46DE40u);
    ctx->pc = 0x81F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5D0u, 0x46DE38u, 0x46DE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DE40u;
label_46de40:
    // 0x46de40: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x46DE40u;
    {
        const bool branch_taken_0x46de40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DE40u;
        // 0x46de44: 0x938281d2  lbu         $v0, -0x7E2E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934994)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46de40) {
            ctx->pc = 0x46DE18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46de18;
        }
    }
    ctx->pc = 0x46DE48u;
label_46de48:
    // 0x46de48: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46DE48u;
    {
        const bool branch_taken_0x46de48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DE48u;
        // 0x46de4c: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46de48) {
            ctx->pc = 0x46DE60u;
            goto label_46de60;
        }
    }
    ctx->pc = 0x46DE50u;
    // 0x46de50: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x46DE50u;
    SET_GPR_U32(ctx, 31, 0x46DE58u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x46DE50u, 0x46DE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DE58u;
label_46de58:
    // 0x46de58: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x46de58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x46de5c: 0xac205920  sw          $zero, 0x5920($at)
    ctx->pc = 0x46de5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x905920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x905920u, _value); } while (0);
label_46de60:
    // 0x46de60: 0xc120878  jal         func_4821E0
    ctx->pc = 0x46DE60u;
    SET_GPR_U32(ctx, 31, 0x46DE68u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x46DE60u, 0x46DE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DE68u;
label_46de68:
    // 0x46de68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46de68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46de6c: 0xc1eed72  jal         func_7BB5C8
    ctx->pc = 0x46DE6Cu;
    SET_GPR_U32(ctx, 31, 0x46DE74u);
    ctx->pc = 0x46DE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DE6Cu;
    // 0x46de70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x46DE6Cu, 0x46DE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DE74u;
label_46de74:
    // 0x46de74: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x46DE74u;
    {
        const bool branch_taken_0x46de74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46de74) {
            ctx->pc = 0x46DE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46DE74u;
            // 0x46de78: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46DE94u;
            goto label_46de94;
        }
    }
    ctx->pc = 0x46DE7Cu;
    // 0x46de7c: 0xc120878  jal         func_4821E0
    ctx->pc = 0x46DE7Cu;
    SET_GPR_U32(ctx, 31, 0x46DE84u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x46DE7Cu, 0x46DE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DE84u;
label_46de84:
    // 0x46de84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46de84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46de88: 0xc1eed4e  jal         func_7BB538
    ctx->pc = 0x46DE88u;
    SET_GPR_U32(ctx, 31, 0x46DE90u);
    ctx->pc = 0x46DE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DE88u;
    // 0x46de8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB538u, 0x46DE88u, 0x46DE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DE90u;
label_46de90:
    // 0x46de90: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x46de90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_46de94:
    // 0x46de94: 0x601fff2  bgez        $s0, . + 4 + (-0xE << 2)
    ctx->pc = 0x46DE94u;
    {
        const bool branch_taken_0x46de94 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x46de94) {
            ctx->pc = 0x46DE60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46de60;
        }
    }
    ctx->pc = 0x46DE9Cu;
    // 0x46de9c: 0xc120878  jal         func_4821E0
    ctx->pc = 0x46DE9Cu;
    SET_GPR_U32(ctx, 31, 0x46DEA4u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x46DE9Cu, 0x46DEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DEA4u;
label_46dea4:
    // 0x46dea4: 0xc1eed02  jal         func_7BB408
    ctx->pc = 0x46DEA4u;
    SET_GPR_U32(ctx, 31, 0x46DEACu);
    ctx->pc = 0x46DEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DEA4u;
    // 0x46dea8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB408u, 0x46DEA4u, 0x46DEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DEACu;
label_46deac:
    // 0x46deac: 0xc1f294e  jal         func_7CA538
    ctx->pc = 0x46DEACu;
    SET_GPR_U32(ctx, 31, 0x46DEB4u);
    ctx->pc = 0x7CA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA538u, 0x46DEACu, 0x46DEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DEB4u;
label_46deb4:
    // 0x46deb4: 0xc1d3b54  jal         func_74ED50
    ctx->pc = 0x46DEB4u;
    SET_GPR_U32(ctx, 31, 0x46DEBCu);
    ctx->pc = 0x74ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74ED50u, 0x46DEB4u, 0x46DEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DEBCu;
label_46debc:
    // 0x46debc: 0x938281d3  lbu         $v0, -0x7E2D($gp)
    ctx->pc = 0x46debcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934995)));
    // 0x46dec0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x46DEC0u;
    {
        const bool branch_taken_0x46dec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DEC0u;
        // 0x46dec4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46dec0) {
            ctx->pc = 0x46DED4u;
            goto label_46ded4;
        }
    }
    ctx->pc = 0x46DEC8u;
    // 0x46dec8: 0xc1d1bbc  jal         func_746EF0
    ctx->pc = 0x46DEC8u;
    SET_GPR_U32(ctx, 31, 0x46DED0u);
    ctx->pc = 0x746EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746EF0u, 0x46DEC8u, 0x46DED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DED0u;
label_46ded0:
    // 0x46ded0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46ded0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46ded4:
    // 0x46ded4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46ded4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46ded8: 0x3e00008  jr          $ra
    ctx->pc = 0x46DED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DED8u;
        // 0x46dedc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46DED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46DEE0u;
}
