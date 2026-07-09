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

// Function: FUN_00255cb0
// Address: 0x255cb0 - 0x255e30
void FUN_00255cb0_0x255cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00255cb0_0x255cb0");
#endif

    switch (ctx->pc) {
        case 0x255d10u: goto label_255d10;
        case 0x255d34u: goto label_255d34;
        case 0x255db4u: goto label_255db4;
        case 0x255dd8u: goto label_255dd8;
        case 0x255df4u: goto label_255df4;
        case 0x255e0cu: goto label_255e0c;
        default: break;
    }

    ctx->pc = 0x255cb0u;

    // 0x255cb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x255cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x255cb4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x255cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x255cb8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x255cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x255cbc: 0x244271e8  addiu       $v0, $v0, 0x71E8
    ctx->pc = 0x255cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29160));
    // 0x255cc0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x255cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x255cc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x255cc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255cc8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x255cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x255ccc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x255cccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255cd0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x255cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x255cd4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x255cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x255cd8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x255cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x255cdc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x255cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x255ce0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x255ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x255ce4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x255ce4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255ce8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x255ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x255cec: 0x2410007f  addiu       $s0, $zero, 0x7F
    ctx->pc = 0x255cecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x255cf0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x255cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255cf4: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x255cf4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x255cf8: 0x24a543e8  addiu       $a1, $a1, 0x43E8
    ctx->pc = 0x255cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17384));
    // 0x255cfc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x255cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x255d00: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x255d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x255d04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255d08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x255D08u;
    SET_GPR_U32(ctx, 31, 0x255D10u);
    ctx->pc = 0x255D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255D08u;
    // 0x255d0c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x255D08u, 0x255D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255D10u;
label_255d10:
    // 0x255d10: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x255d10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x255d14: 0x11100032  beq         $t0, $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x255D14u;
    {
        const bool branch_taken_0x255d14 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 16));
        ctx->pc = 0x255D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D14u;
        // 0x255d18: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255d14) {
            ctx->pc = 0x255DE0u;
            goto label_255de0;
        }
    }
    ctx->pc = 0x255D1Cu;
    // 0x255d1c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x255d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255d20: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x255d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255d24: 0x24a544b0  addiu       $a1, $a1, 0x44B0
    ctx->pc = 0x255d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17584));
    // 0x255d28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255d2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x255D2Cu;
    SET_GPR_U32(ctx, 31, 0x255D34u);
    ctx->pc = 0x255D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255D2Cu;
    // 0x255d30: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x255D2Cu, 0x255D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255D34u;
label_255d34:
    // 0x255d34: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x255d34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255d38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x255d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x255d3c: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x255D3Cu;
    {
        const bool branch_taken_0x255d3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x255D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D3Cu;
        // 0x255d40: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255d3c) {
            ctx->pc = 0x255D78u;
            goto label_255d78;
        }
    }
    ctx->pc = 0x255D44u;
    // 0x255d44: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x255D44u;
    {
        const bool branch_taken_0x255d44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x255D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D44u;
        // 0x255d48: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255d44) {
            ctx->pc = 0x255D5Cu;
            goto label_255d5c;
        }
    }
    ctx->pc = 0x255D4Cu;
    // 0x255d4c: 0x1222001b  beq         $s1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x255D4Cu;
    {
        const bool branch_taken_0x255d4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x255D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D4Cu;
        // 0x255d50: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255d4c) {
            ctx->pc = 0x255DBCu;
            goto label_255dbc;
        }
    }
    ctx->pc = 0x255D54u;
    // 0x255d54: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x255D54u;
    {
        const bool branch_taken_0x255d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x255d54) {
            ctx->pc = 0x255DF4u;
            goto label_255df4;
        }
    }
    ctx->pc = 0x255D5Cu;
label_255d5c:
    // 0x255d5c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x255d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x255d60: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x255d60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x255d64: 0x24634f60  addiu       $v1, $v1, 0x4F60
    ctx->pc = 0x255d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20320));
    // 0x255d68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x255d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255d6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x255d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x255d70: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x255D70u;
    {
        const bool branch_taken_0x255d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D70u;
        // 0x255d74: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255d70) {
            ctx->pc = 0x255DCCu;
            goto label_255dcc;
        }
    }
    ctx->pc = 0x255D78u;
label_255d78:
    // 0x255d78: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x255D78u;
    {
        const bool branch_taken_0x255d78 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x255D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D78u;
        // 0x255d7c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255d78) {
            ctx->pc = 0x255D8Cu;
            goto label_255d8c;
        }
    }
    ctx->pc = 0x255D80u;
    // 0x255d80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x255d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255d84: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x255D84u;
    {
        const bool branch_taken_0x255d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D84u;
        // 0x255d88: 0x24a54378  addiu       $a1, $a1, 0x4378 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255d84) {
            ctx->pc = 0x255DACu;
            goto label_255dac;
        }
    }
    ctx->pc = 0x255D8Cu;
label_255d8c:
    // 0x255d8c: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x255D8Cu;
    {
        const bool branch_taken_0x255d8c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x255d8c) {
            ctx->pc = 0x255D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x255D8Cu;
            // 0x255d90: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x255DA4u;
            goto label_255da4;
        }
    }
    ctx->pc = 0x255D94u;
    // 0x255d94: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x255d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255d98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x255d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255d9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x255D9Cu;
    {
        const bool branch_taken_0x255d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255D9Cu;
        // 0x255da0: 0x24a54388  addiu       $a1, $a1, 0x4388 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255d9c) {
            ctx->pc = 0x255DACu;
            goto label_255dac;
        }
    }
    ctx->pc = 0x255DA4u;
label_255da4:
    // 0x255da4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x255da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255da8: 0x24a5be98  addiu       $a1, $a1, -0x4168
    ctx->pc = 0x255da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950552));
label_255dac:
    // 0x255dac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x255DACu;
    SET_GPR_U32(ctx, 31, 0x255DB4u);
    ctx->pc = 0x255DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255DACu;
    // 0x255db0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x255DACu, 0x255DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255DB4u;
label_255db4:
    // 0x255db4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x255DB4u;
    {
        const bool branch_taken_0x255db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x255db4) {
            ctx->pc = 0x255DF4u;
            goto label_255df4;
        }
    }
    ctx->pc = 0x255DBCu;
label_255dbc:
    // 0x255dbc: 0x2783e730  addiu       $v1, $gp, -0x18D0
    ctx->pc = 0x255dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294960944));
    // 0x255dc0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x255dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255dc4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x255dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x255dc8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x255dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_255dcc:
    // 0x255dcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x255dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x255dd0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x255DD0u;
    SET_GPR_U32(ctx, 31, 0x255DD8u);
    ctx->pc = 0x255DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255DD0u;
    // 0x255dd4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x255DD0u, 0x255DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255DD8u;
label_255dd8:
    // 0x255dd8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x255DD8u;
    {
        const bool branch_taken_0x255dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x255dd8) {
            ctx->pc = 0x255DF4u;
            goto label_255df4;
        }
    }
    ctx->pc = 0x255DE0u;
label_255de0:
    // 0x255de0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x255de0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x255de4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x255de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255de8: 0x24a5bea8  addiu       $a1, $a1, -0x4158
    ctx->pc = 0x255de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950568));
    // 0x255dec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x255DECu;
    SET_GPR_U32(ctx, 31, 0x255DF4u);
    ctx->pc = 0x255DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255DECu;
    // 0x255df0: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x255DECu, 0x255DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255DF4u;
label_255df4:
    // 0x255df4: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x255DF4u;
    {
        const bool branch_taken_0x255df4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x255DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255DF4u;
        // 0x255df8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255df4) {
            ctx->pc = 0x255E10u;
            goto label_255e10;
        }
    }
    ctx->pc = 0x255DFCu;
    // 0x255dfc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x255dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255e00: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x255e00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255e04: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x255E04u;
    SET_GPR_U32(ctx, 31, 0x255E0Cu);
    ctx->pc = 0x255E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255E04u;
    // 0x255e08: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x255E04u, 0x255E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255E0Cu;
label_255e0c:
    // 0x255e0c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x255e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_255e10:
    // 0x255e10: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x255e10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x255e14: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x255e14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x255e18: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x255e18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x255e1c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x255e1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x255e20: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x255e20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x255e24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x255e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x255e28: 0x3e00008  jr          $ra
    ctx->pc = 0x255E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E28u;
        // 0x255e2c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255E30u;
}
