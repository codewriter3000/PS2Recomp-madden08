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

// Function: FUN_005d8cb0
// Address: 0x5d8cb0 - 0x5d8dc0
void FUN_005d8cb0_0x5d8cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d8cb0_0x5d8cb0");
#endif

    switch (ctx->pc) {
        case 0x5d8cd8u: goto label_5d8cd8;
        case 0x5d8ce8u: goto label_5d8ce8;
        case 0x5d8cf8u: goto label_5d8cf8;
        case 0x5d8d08u: goto label_5d8d08;
        case 0x5d8d10u: goto label_5d8d10;
        case 0x5d8d50u: goto label_5d8d50;
        case 0x5d8d58u: goto label_5d8d58;
        case 0x5d8d6cu: goto label_5d8d6c;
        default: break;
    }

    ctx->pc = 0x5d8cb0u;

    // 0x5d8cb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5d8cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5d8cb4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5d8cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5d8cb8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5d8cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5d8cbc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5d8cbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8cc0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5d8cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5d8cc4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5d8cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5d8cc8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5d8cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5d8ccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d8cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d8cd0: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5D8CD0u;
    SET_GPR_U32(ctx, 31, 0x5D8CD8u);
    ctx->pc = 0x5D8CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8CD0u;
    // 0x5d8cd4: 0x3412ffff  ori         $s2, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5D8CD0u, 0x5D8CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8CD8u;
label_5d8cd8:
    // 0x5d8cd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d8cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8cdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d8cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8ce0: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5D8CE0u;
    SET_GPR_U32(ctx, 31, 0x5D8CE8u);
    ctx->pc = 0x5D8CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8CE0u;
    // 0x5d8ce4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5D8CE0u, 0x5D8CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8CE8u;
label_5d8ce8:
    // 0x5d8ce8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D8CE8u;
    {
        const bool branch_taken_0x5d8ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8CE8u;
        // 0x5d8cec: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8ce8) {
            ctx->pc = 0x5D8D18u;
            goto label_5d8d18;
        }
    }
    ctx->pc = 0x5D8CF0u;
    // 0x5d8cf0: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5D8CF0u;
    SET_GPR_U32(ctx, 31, 0x5D8CF8u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5D8CF0u, 0x5D8CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8CF8u;
label_5d8cf8:
    // 0x5d8cf8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d8cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8cfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d8cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8d00: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x5D8D00u;
    SET_GPR_U32(ctx, 31, 0x5D8D08u);
    ctx->pc = 0x5D8D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8D00u;
    // 0x5d8d04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x5D8D00u, 0x5D8D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8D08u;
label_5d8d08:
    // 0x5d8d08: 0xc17659e  jal         func_5D9678
    ctx->pc = 0x5D8D08u;
    SET_GPR_U32(ctx, 31, 0x5D8D10u);
    ctx->pc = 0x5D8D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8D08u;
    // 0x5d8d0c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9678u, 0x5D8D08u, 0x5D8D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8D10u;
label_5d8d10:
    // 0x5d8d10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d8d10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8d14: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5d8d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_5d8d18:
    // 0x5d8d18: 0x12420020  beq         $s2, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5D8D18u;
    {
        const bool branch_taken_0x5d8d18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D8D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8D18u;
        // 0x5d8d1c: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8d18) {
            ctx->pc = 0x5D8D9Cu;
            goto label_5d8d9c;
        }
    }
    ctx->pc = 0x5D8D20u;
    // 0x5d8d20: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d8d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d8d24: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5d8d24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5d8d28: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5d8d28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d8d2c: 0x2484e5e0  addiu       $a0, $a0, -0x1A20
    ctx->pc = 0x5d8d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960608));
    // 0x5d8d30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5d8d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5d8d34: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d8d34u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d8d38: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5D8D38u;
    {
        const bool branch_taken_0x5d8d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8D38u;
        // 0x5d8d3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8d38) {
            ctx->pc = 0x5D8D9Cu;
            goto label_5d8d9c;
        }
    }
    ctx->pc = 0x5D8D40u;
    // 0x5d8d40: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5d8d40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8d44: 0x24130290  addiu       $s3, $zero, 0x290
    ctx->pc = 0x5d8d44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d8d48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d8d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8d4c: 0x0  nop
    ctx->pc = 0x5d8d4cu;
    // NOP
label_5d8d50:
    // 0x5d8d50: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8D50u;
    SET_GPR_U32(ctx, 31, 0x5D8D58u);
    ctx->pc = 0x5D8D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8D50u;
    // 0x5d8d54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8D50u, 0x5D8D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8D58u;
label_5d8d58:
    // 0x5d8d58: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D8D58u;
    {
        const bool branch_taken_0x5d8d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D8D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8D58u;
        // 0x5d8d5c: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8d58) {
            ctx->pc = 0x5D8D80u;
            goto label_5d8d80;
        }
    }
    ctx->pc = 0x5D8D60u;
    // 0x5d8d60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d8d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8d64: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8D64u;
    SET_GPR_U32(ctx, 31, 0x5D8D6Cu);
    ctx->pc = 0x5D8D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8D64u;
    // 0x5d8d68: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8D64u, 0x5D8D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8D6Cu;
label_5d8d6c:
    // 0x5d8d6c: 0x521026  xor         $v0, $v0, $s2
    ctx->pc = 0x5d8d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
    // 0x5d8d70: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x5d8d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5d8d74: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x5d8d74u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x5d8d78: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d8d78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d8d7c: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d8d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
label_5d8d80:
    // 0x5d8d80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5d8d80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5d8d84: 0x731018  mult        $v0, $v1, $s3
    ctx->pc = 0x5d8d84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d8d88: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x5d8d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5d8d8c: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d8d8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d8d90: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5d8d90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d8d94: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5D8D94u;
    {
        const bool branch_taken_0x5d8d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D8D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8D94u;
        // 0x5d8d98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8d94) {
            ctx->pc = 0x5D8D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d8d50;
        }
    }
    ctx->pc = 0x5D8D9Cu;
label_5d8d9c:
    // 0x5d8d9c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5d8d9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8da0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5d8da0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d8da4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5d8da4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d8da8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5d8da8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d8dac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5d8dacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d8db0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5d8db0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d8db4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d8db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d8db8: 0x3e00008  jr          $ra
    ctx->pc = 0x5D8DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D8DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8DB8u;
        // 0x5d8dbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D8DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D8DC0u;
}
