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

// Function: sub_00686D28
// Address: 0x686d28 - 0x686e18
void sub_00686D28_0x686d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00686D28_0x686d28");
#endif

    switch (ctx->pc) {
        case 0x686d40u: goto label_686d40;
        case 0x686d48u: goto label_686d48;
        case 0x686d50u: goto label_686d50;
        case 0x686d6cu: goto label_686d6c;
        case 0x686d84u: goto label_686d84;
        case 0x686d90u: goto label_686d90;
        case 0x686dbcu: goto label_686dbc;
        case 0x686dd4u: goto label_686dd4;
        case 0x686de0u: goto label_686de0;
        default: break;
    }

    ctx->pc = 0x686d28u;

    // 0x686d28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x686d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x686d2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x686d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x686d30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x686d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x686d34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x686d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x686d38: 0xc1a28a8  jal         func_68A2A0
    ctx->pc = 0x686D38u;
    SET_GPR_U32(ctx, 31, 0x686D40u);
    ctx->pc = 0x68A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A2A0u, 0x686D38u, 0x686D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686D40u;
label_686d40:
    // 0x686d40: 0xc1a1b18  jal         func_686C60
    ctx->pc = 0x686D40u;
    SET_GPR_U32(ctx, 31, 0x686D48u);
    ctx->pc = 0x686C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686C60u, 0x686D40u, 0x686D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686D48u;
label_686d48:
    // 0x686d48: 0xc1a1954  jal         func_686550
    ctx->pc = 0x686D48u;
    SET_GPR_U32(ctx, 31, 0x686D50u);
    ctx->pc = 0x686550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686550u, 0x686D48u, 0x686D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686D50u;
label_686d50:
    // 0x686d50: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x686d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x686d54: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x686d54u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x686d58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x686d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x686d5c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x686d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x686d60: 0x2c710001  sltiu       $s1, $v1, 0x1
    ctx->pc = 0x686d60u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x686d64: 0xc1a1822  jal         func_686088
    ctx->pc = 0x686D64u;
    SET_GPR_U32(ctx, 31, 0x686D6Cu);
    ctx->pc = 0x686D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686D64u;
    // 0x686d68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686088u, 0x686D64u, 0x686D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686D6Cu;
label_686d6c:
    // 0x686d6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x686d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686d70: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x686d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x686d74: 0x5082000f  beql        $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x686D74u;
    {
        const bool branch_taken_0x686d74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x686d74) {
            ctx->pc = 0x686D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x686D74u;
            // 0x686d78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x686DB4u;
            goto label_686db4;
        }
    }
    ctx->pc = 0x686D7Cu;
    // 0x686d7c: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x686D7Cu;
    SET_GPR_U32(ctx, 31, 0x686D84u);
    ctx->pc = 0x686D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686D7Cu;
    // 0x686d80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x686D7Cu, 0x686D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686D84u;
label_686d84:
    // 0x686d84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x686d84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686d88: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x686D88u;
    SET_GPR_U32(ctx, 31, 0x686D90u);
    ctx->pc = 0x686D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686D88u;
    // 0x686d8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x686D88u, 0x686D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686D90u;
label_686d90:
    // 0x686d90: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x686d90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x686d94: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x686D94u;
    {
        const bool branch_taken_0x686d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x686D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686D94u;
        // 0x686d98: 0x2403007c  addiu       $v1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686d94) {
            ctx->pc = 0x686DB0u;
            goto label_686db0;
        }
    }
    ctx->pc = 0x686D9Cu;
    // 0x686d9c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x686d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x686da0: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x686da0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x686da4: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x686da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x686da8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x686da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x686dac: 0xac50001c  sw          $s0, 0x1C($v0)
    ctx->pc = 0x686dacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
label_686db0:
    // 0x686db0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x686db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_686db4:
    // 0x686db4: 0xc1a1822  jal         func_686088
    ctx->pc = 0x686DB4u;
    SET_GPR_U32(ctx, 31, 0x686DBCu);
    ctx->pc = 0x686DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686DB4u;
    // 0x686db8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686088u, 0x686DB4u, 0x686DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686DBCu;
label_686dbc:
    // 0x686dbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x686dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686dc0: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x686dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x686dc4: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x686DC4u;
    {
        const bool branch_taken_0x686dc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x686DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686DC4u;
        // 0x686dc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686dc4) {
            ctx->pc = 0x686E04u;
            goto label_686e04;
        }
    }
    ctx->pc = 0x686DCCu;
    // 0x686dcc: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x686DCCu;
    SET_GPR_U32(ctx, 31, 0x686DD4u);
    ctx->pc = 0x686DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686DCCu;
    // 0x686dd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x686DCCu, 0x686DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686DD4u;
label_686dd4:
    // 0x686dd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x686dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686dd8: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x686DD8u;
    SET_GPR_U32(ctx, 31, 0x686DE0u);
    ctx->pc = 0x686DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686DD8u;
    // 0x686ddc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x686DD8u, 0x686DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686DE0u;
label_686de0:
    // 0x686de0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x686de0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x686de4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x686DE4u;
    {
        const bool branch_taken_0x686de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x686DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686DE4u;
        // 0x686de8: 0x2403007c  addiu       $v1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686de4) {
            ctx->pc = 0x686E00u;
            goto label_686e00;
        }
    }
    ctx->pc = 0x686DECu;
    // 0x686dec: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x686decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x686df0: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x686df0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x686df4: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x686df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x686df8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x686df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x686dfc: 0xac500020  sw          $s0, 0x20($v0)
    ctx->pc = 0x686dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 16));
label_686e00:
    // 0x686e00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x686e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_686e04:
    // 0x686e04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x686e04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x686e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x686e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x686e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x686E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686E0Cu;
        // 0x686e10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686E14u;
    // 0x686e14: 0x0  nop
    ctx->pc = 0x686e14u;
    // NOP
}
