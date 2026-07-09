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

// Function: sub_005D8DC0
// Address: 0x5d8dc0 - 0x5d8ee8
void sub_005D8DC0_0x5d8dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D8DC0_0x5d8dc0");
#endif

    switch (ctx->pc) {
        case 0x5d8de8u: goto label_5d8de8;
        case 0x5d8df8u: goto label_5d8df8;
        case 0x5d8e08u: goto label_5d8e08;
        case 0x5d8e18u: goto label_5d8e18;
        case 0x5d8e20u: goto label_5d8e20;
        case 0x5d8e60u: goto label_5d8e60;
        case 0x5d8e68u: goto label_5d8e68;
        case 0x5d8e7cu: goto label_5d8e7c;
        case 0x5d8e90u: goto label_5d8e90;
        default: break;
    }

    ctx->pc = 0x5d8dc0u;

    // 0x5d8dc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5d8dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5d8dc4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5d8dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5d8dc8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5d8dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5d8dcc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5d8dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8dd0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5d8dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5d8dd4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5d8dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5d8dd8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5d8dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5d8ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d8ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d8de0: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5D8DE0u;
    SET_GPR_U32(ctx, 31, 0x5D8DE8u);
    ctx->pc = 0x5D8DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8DE0u;
    // 0x5d8de4: 0x3412ffff  ori         $s2, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5D8DE0u, 0x5D8DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8DE8u;
label_5d8de8:
    // 0x5d8de8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d8de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8dec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d8decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8df0: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5D8DF0u;
    SET_GPR_U32(ctx, 31, 0x5D8DF8u);
    ctx->pc = 0x5D8DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8DF0u;
    // 0x5d8df4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5D8DF0u, 0x5D8DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8DF8u;
label_5d8df8:
    // 0x5d8df8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D8DF8u;
    {
        const bool branch_taken_0x5d8df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8DF8u;
        // 0x5d8dfc: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8df8) {
            ctx->pc = 0x5D8E28u;
            goto label_5d8e28;
        }
    }
    ctx->pc = 0x5D8E00u;
    // 0x5d8e00: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5D8E00u;
    SET_GPR_U32(ctx, 31, 0x5D8E08u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5D8E00u, 0x5D8E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8E08u;
label_5d8e08:
    // 0x5d8e08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d8e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8e0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d8e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8e10: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5D8E10u;
    SET_GPR_U32(ctx, 31, 0x5D8E18u);
    ctx->pc = 0x5D8E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8E10u;
    // 0x5d8e14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5D8E10u, 0x5D8E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8E18u;
label_5d8e18:
    // 0x5d8e18: 0xc17659e  jal         func_5D9678
    ctx->pc = 0x5D8E18u;
    SET_GPR_U32(ctx, 31, 0x5D8E20u);
    ctx->pc = 0x5D8E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8E18u;
    // 0x5d8e1c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9678u, 0x5D8E18u, 0x5D8E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8E20u;
label_5d8e20:
    // 0x5d8e20: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d8e20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8e24: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5d8e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_5d8e28:
    // 0x5d8e28: 0x12420025  beq         $s2, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5D8E28u;
    {
        const bool branch_taken_0x5d8e28 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D8E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8E28u;
        // 0x5d8e2c: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8e28) {
            ctx->pc = 0x5D8EC0u;
            goto label_5d8ec0;
        }
    }
    ctx->pc = 0x5D8E30u;
    // 0x5d8e30: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d8e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d8e34: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5d8e34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5d8e38: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5d8e38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d8e3c: 0x2484e5e0  addiu       $a0, $a0, -0x1A20
    ctx->pc = 0x5d8e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960608));
    // 0x5d8e40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5d8e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5d8e44: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d8e44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d8e48: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5D8E48u;
    {
        const bool branch_taken_0x5d8e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8E48u;
        // 0x5d8e4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8e48) {
            ctx->pc = 0x5D8EC0u;
            goto label_5d8ec0;
        }
    }
    ctx->pc = 0x5D8E50u;
    // 0x5d8e50: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5d8e50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8e54: 0x24130290  addiu       $s3, $zero, 0x290
    ctx->pc = 0x5d8e54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d8e58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d8e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8e5c: 0x0  nop
    ctx->pc = 0x5d8e5cu;
    // NOP
label_5d8e60:
    // 0x5d8e60: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8E60u;
    SET_GPR_U32(ctx, 31, 0x5D8E68u);
    ctx->pc = 0x5D8E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8E60u;
    // 0x5d8e64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8E60u, 0x5D8E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8E68u;
label_5d8e68:
    // 0x5d8e68: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5D8E68u;
    {
        const bool branch_taken_0x5d8e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D8E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8E68u;
        // 0x5d8e6c: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8e68) {
            ctx->pc = 0x5D8EA4u;
            goto label_5d8ea4;
        }
    }
    ctx->pc = 0x5D8E70u;
    // 0x5d8e70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d8e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8e74: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8E74u;
    SET_GPR_U32(ctx, 31, 0x5D8E7Cu);
    ctx->pc = 0x5D8E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8E74u;
    // 0x5d8e78: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8E74u, 0x5D8E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8E7Cu;
label_5d8e7c:
    // 0x5d8e7c: 0x14520009  bne         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D8E7Cu;
    {
        const bool branch_taken_0x5d8e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5D8E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8E7Cu;
        // 0x5d8e80: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8e7c) {
            ctx->pc = 0x5D8EA4u;
            goto label_5d8ea4;
        }
    }
    ctx->pc = 0x5D8E84u;
    // 0x5d8e84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d8e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8e88: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8E88u;
    SET_GPR_U32(ctx, 31, 0x5D8E90u);
    ctx->pc = 0x5D8E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8E88u;
    // 0x5d8e8c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8E88u, 0x5D8E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8E90u;
label_5d8e90:
    // 0x5d8e90: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5d8e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5d8e94: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x5d8e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5d8e98: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x5d8e98u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x5d8e9c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d8e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d8ea0: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d8ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
label_5d8ea4:
    // 0x5d8ea4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5d8ea4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5d8ea8: 0x731018  mult        $v0, $v1, $s3
    ctx->pc = 0x5d8ea8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d8eac: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x5d8eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5d8eb0: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d8eb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d8eb4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5d8eb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d8eb8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x5D8EB8u;
    {
        const bool branch_taken_0x5d8eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D8EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8EB8u;
        // 0x5d8ebc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8eb8) {
            ctx->pc = 0x5D8E60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d8e60;
        }
    }
    ctx->pc = 0x5D8EC0u;
label_5d8ec0:
    // 0x5d8ec0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5d8ec0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8ec4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5d8ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d8ec8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5d8ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d8ecc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5d8eccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d8ed0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5d8ed0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d8ed4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5d8ed4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d8ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d8ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d8edc: 0x3e00008  jr          $ra
    ctx->pc = 0x5D8EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D8EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8EDCu;
        // 0x5d8ee0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D8EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D8EE4u;
    // 0x5d8ee4: 0x0  nop
    ctx->pc = 0x5d8ee4u;
    // NOP
}
