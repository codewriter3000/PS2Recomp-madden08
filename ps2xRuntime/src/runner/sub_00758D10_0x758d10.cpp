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

// Function: sub_00758D10
// Address: 0x758d10 - 0x758e30
void sub_00758D10_0x758d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00758D10_0x758d10");
#endif

    switch (ctx->pc) {
        case 0x758d88u: goto label_758d88;
        case 0x758d94u: goto label_758d94;
        case 0x758dc8u: goto label_758dc8;
        case 0x758de8u: goto label_758de8;
        case 0x758df4u: goto label_758df4;
        case 0x758e08u: goto label_758e08;
        default: break;
    }

    ctx->pc = 0x758d10u;

    // 0x758d10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x758d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x758d14: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x758d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x758d18: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x758d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x758d1c: 0x24427a00  addiu       $v0, $v0, 0x7A00
    ctx->pc = 0x758d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31232));
    // 0x758d20: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x758d20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758d24: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x758d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x758d28: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x758d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x758d2c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x758d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x758d30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x758d30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758d34: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x758d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x758d38: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x758d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x758d3c: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x758d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x758d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x758d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x758d44: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x758d44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758d48: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x758d48u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x758d4c: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x758d4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x758d50: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x758d50u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x758d54: 0x24c6a8e0  addiu       $a2, $a2, -0x5720
    ctx->pc = 0x758d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944992));
    // 0x758d58: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x758d58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758d5c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x758d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x758d60: 0xa620000c  sh          $zero, 0xC($s1)
    ctx->pc = 0x758d60u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x758d64: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x758d64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x758d68: 0xa630000e  sh          $s0, 0xE($s1)
    ctx->pc = 0x758d68u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 16));
    // 0x758d6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x758d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758d70: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x758d70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x758d74: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x758d74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758d78: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x758d78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x758d7c: 0xae280008  sw          $t0, 0x8($s1)
    ctx->pc = 0x758d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 8));
    // 0x758d80: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x758D80u;
    SET_GPR_U32(ctx, 31, 0x758D88u);
    ctx->pc = 0x758D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758D80u;
    // 0x758d84: 0xae280004  sw          $t0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x758D80u, 0x758D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758D88u;
label_758d88:
    // 0x758d88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x758d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758d8c: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x758D8Cu;
    SET_GPR_U32(ctx, 31, 0x758D94u);
    ctx->pc = 0x758D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758D8Cu;
    // 0x758d90: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x758D8Cu, 0x758D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758D94u;
label_758d94:
    // 0x758d94: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x758D94u;
    {
        const bool branch_taken_0x758d94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x758D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758D94u;
        // 0x758d98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758d94) {
            ctx->pc = 0x758DB4u;
            goto label_758db4;
        }
    }
    ctx->pc = 0x758D9Cu;
    // 0x758d9c: 0x5602000c  bnel        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x758D9Cu;
    {
        const bool branch_taken_0x758d9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x758d9c) {
            ctx->pc = 0x758DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758D9Cu;
            // 0x758da0: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x758DD0u;
            goto label_758dd0;
        }
    }
    ctx->pc = 0x758DA4u;
    // 0x758da4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x758da4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x758da8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x758da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x758dac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x758DACu;
    {
        const bool branch_taken_0x758dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x758DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758DACu;
        // 0x758db0: 0x2610a770  addiu       $s0, $s0, -0x5890 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758dac) {
            ctx->pc = 0x758DC0u;
            goto label_758dc0;
        }
    }
    ctx->pc = 0x758DB4u;
label_758db4:
    // 0x758db4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x758db4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x758db8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x758db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x758dbc: 0x2610a710  addiu       $s0, $s0, -0x58F0
    ctx->pc = 0x758dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944528));
label_758dc0:
    // 0x758dc0: 0xc1fdc10  jal         func_7F7040
    ctx->pc = 0x758DC0u;
    SET_GPR_U32(ctx, 31, 0x758DC8u);
    ctx->pc = 0x758DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758DC0u;
    // 0x758dc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7040u, 0x758DC0u, 0x758DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758DC8u;
label_758dc8:
    // 0x758dc8: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x758dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
    // 0x758dcc: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x758dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_758dd0:
    // 0x758dd0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x758DD0u;
    {
        const bool branch_taken_0x758dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x758DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758DD0u;
        // 0x758dd4: 0x2686a8e0  addiu       $a2, $s4, -0x5720 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294944992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758dd0) {
            ctx->pc = 0x758E0Cu;
            goto label_758e0c;
        }
    }
    ctx->pc = 0x758DD8u;
    // 0x758dd8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x758dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758ddc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x758ddcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758de0: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x758DE0u;
    SET_GPR_U32(ctx, 31, 0x758DE8u);
    ctx->pc = 0x758DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758DE0u;
    // 0x758de4: 0x3264ffff  andi        $a0, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x758DE0u, 0x758DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758DE8u;
label_758de8:
    // 0x758de8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x758de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758dec: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x758DECu;
    SET_GPR_U32(ctx, 31, 0x758DF4u);
    ctx->pc = 0x758DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758DECu;
    // 0x758df0: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x758DECu, 0x758DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758DF4u;
label_758df4:
    // 0x758df4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x758df4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x758df8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x758df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x758dfc: 0x2610a7d0  addiu       $s0, $s0, -0x5830
    ctx->pc = 0x758dfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944720));
    // 0x758e00: 0xc1fdc10  jal         func_7F7040
    ctx->pc = 0x758E00u;
    SET_GPR_U32(ctx, 31, 0x758E08u);
    ctx->pc = 0x758E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758E00u;
    // 0x758e04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7040u, 0x758E00u, 0x758E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758E08u;
label_758e08:
    // 0x758e08: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x758e08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
label_758e0c:
    // 0x758e0c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x758e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x758e10: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x758e10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x758e14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x758e14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x758e18: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x758e18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x758e1c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x758e1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x758e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x758e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x758e24: 0x3e00008  jr          $ra
    ctx->pc = 0x758E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x758E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758E24u;
        // 0x758e28: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x758E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x758E2Cu;
    // 0x758e2c: 0x0  nop
    ctx->pc = 0x758e2cu;
    // NOP
}
