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

// Function: FUN_0057f9f8
// Address: 0x57f9f8 - 0x57fad0
void FUN_0057f9f8_0x57f9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057f9f8_0x57f9f8");
#endif

    switch (ctx->pc) {
        case 0x57fa0cu: goto label_57fa0c;
        case 0x57fa20u: goto label_57fa20;
        case 0x57fa68u: goto label_57fa68;
        case 0x57fa7cu: goto label_57fa7c;
        case 0x57fa8cu: goto label_57fa8c;
        case 0x57faa0u: goto label_57faa0;
        case 0x57fac0u: goto label_57fac0;
        default: break;
    }

    ctx->pc = 0x57f9f8u;

    // 0x57f9f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57f9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57f9fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57f9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57fa00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57fa00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57fa04: 0xc15709a  jal         func_55C268
    ctx->pc = 0x57FA04u;
    SET_GPR_U32(ctx, 31, 0x57FA0Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x57FA04u, 0x57FA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FA0Cu;
label_57fa0c:
    // 0x57fa0c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x57fa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57fa10: 0x14430024  bne         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x57FA10u;
    {
        const bool branch_taken_0x57fa10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x57FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FA10u;
        // 0x57fa14: 0x8f8293b0  lw          $v0, -0x6C50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fa10) {
            ctx->pc = 0x57FAA4u;
            goto label_57faa4;
        }
    }
    ctx->pc = 0x57FA18u;
    // 0x57fa18: 0xc147480  jal         func_51D200
    ctx->pc = 0x57FA18u;
    SET_GPR_U32(ctx, 31, 0x57FA20u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x57FA18u, 0x57FA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FA20u;
label_57fa20:
    // 0x57fa20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x57fa20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fa24: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x57FA24u;
    {
        const bool branch_taken_0x57fa24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FA24u;
        // 0x57fa28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fa24) {
            ctx->pc = 0x57FAA0u;
            goto label_57faa0;
        }
    }
    ctx->pc = 0x57FA2Cu;
    // 0x57fa2c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x57fa2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x57fa30: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x57FA30u;
    {
        const bool branch_taken_0x57fa30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x57FA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FA30u;
        // 0x57fa34: 0x8f8293b0  lw          $v0, -0x6C50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fa30) {
            ctx->pc = 0x57FAA4u;
            goto label_57faa4;
        }
    }
    ctx->pc = 0x57FA38u;
    // 0x57fa38: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x57fa38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x57fa3c: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x57fa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x57fa40: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x57fa40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x57fa44: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x57FA44u;
    {
        const bool branch_taken_0x57fa44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FA44u;
        // 0x57fa48: 0x8f8293b0  lw          $v0, -0x6C50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fa44) {
            ctx->pc = 0x57FAA4u;
            goto label_57faa4;
        }
    }
    ctx->pc = 0x57FA4Cu;
    // 0x57fa4c: 0x90830b35  lbu         $v1, 0xB35($a0)
    ctx->pc = 0x57fa4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2869)));
    // 0x57fa50: 0x24040213  addiu       $a0, $zero, 0x213
    ctx->pc = 0x57fa50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 531));
    // 0x57fa54: 0x24700208  addiu       $s0, $v1, 0x208
    ctx->pc = 0x57fa54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 520));
    // 0x57fa58: 0x2e020214  sltiu       $v0, $s0, 0x214
    ctx->pc = 0x57fa58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)532) ? 1 : 0);
    // 0x57fa5c: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x57fa5cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x57fa60: 0xc15fe52  jal         func_57F948
    ctx->pc = 0x57FA60u;
    SET_GPR_U32(ctx, 31, 0x57FA68u);
    ctx->pc = 0x57FA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FA60u;
    // 0x57fa64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F948u, 0x57FA60u, 0x57FA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FA68u;
label_57fa68:
    // 0x57fa68: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x57fa68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x57fa6c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x57FA6Cu;
    {
        const bool branch_taken_0x57fa6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FA6Cu;
        // 0x57fa70: 0x8f8293b0  lw          $v0, -0x6C50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fa6c) {
            ctx->pc = 0x57FAA4u;
            goto label_57faa4;
        }
    }
    ctx->pc = 0x57FA74u;
    // 0x57fa74: 0xc15fe0e  jal         func_57F838
    ctx->pc = 0x57FA74u;
    SET_GPR_U32(ctx, 31, 0x57FA7Cu);
    ctx->pc = 0x57FA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FA74u;
    // 0x57fa78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F838u, 0x57FA74u, 0x57FA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FA7Cu;
label_57fa7c:
    // 0x57fa7c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57FA7Cu;
    {
        const bool branch_taken_0x57fa7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FA7Cu;
        // 0x57fa80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fa7c) {
            ctx->pc = 0x57FA94u;
            goto label_57fa94;
        }
    }
    ctx->pc = 0x57FA84u;
    // 0x57fa84: 0xc15fe26  jal         func_57F898
    ctx->pc = 0x57FA84u;
    SET_GPR_U32(ctx, 31, 0x57FA8Cu);
    ctx->pc = 0x57FA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FA84u;
    // 0x57fa88: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F898u, 0x57FA84u, 0x57FA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FA8Cu;
label_57fa8c:
    // 0x57fa8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57FA8Cu;
    {
        const bool branch_taken_0x57fa8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FA8Cu;
        // 0x57fa90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fa8c) {
            ctx->pc = 0x57FAA0u;
            goto label_57faa0;
        }
    }
    ctx->pc = 0x57FA94u;
label_57fa94:
    // 0x57fa94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x57fa94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fa98: 0xc15fd9a  jal         func_57F668
    ctx->pc = 0x57FA98u;
    SET_GPR_U32(ctx, 31, 0x57FAA0u);
    ctx->pc = 0x57FA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FA98u;
    // 0x57fa9c: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F668u, 0x57FA98u, 0x57FAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FAA0u;
label_57faa0:
    // 0x57faa0: 0x8f8293b0  lw          $v0, -0x6C50($gp)
    ctx->pc = 0x57faa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
label_57faa4:
    // 0x57faa4: 0x24450004  addiu       $a1, $v0, 0x4
    ctx->pc = 0x57faa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x57faa8: 0x90a30015  lbu         $v1, 0x15($a1)
    ctx->pc = 0x57faa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 21)));
    // 0x57faac: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x57FAACu;
    {
        const bool branch_taken_0x57faac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x57FAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FAACu;
        // 0x57fab0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57faac) {
            ctx->pc = 0x57FAC4u;
            goto label_57fac4;
        }
    }
    ctx->pc = 0x57FAB4u;
    // 0x57fab4: 0x24040208  addiu       $a0, $zero, 0x208
    ctx->pc = 0x57fab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 520));
    // 0x57fab8: 0xc15fd9a  jal         func_57F668
    ctx->pc = 0x57FAB8u;
    SET_GPR_U32(ctx, 31, 0x57FAC0u);
    ctx->pc = 0x57FABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FAB8u;
    // 0x57fabc: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F668u, 0x57FAB8u, 0x57FAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FAC0u;
label_57fac0:
    // 0x57fac0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57fac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_57fac4:
    // 0x57fac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57fac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57fac8: 0x3e00008  jr          $ra
    ctx->pc = 0x57FAC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FAC8u;
        // 0x57facc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57FAC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57FAD0u;
}
