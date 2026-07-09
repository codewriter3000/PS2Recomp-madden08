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

// Function: FUN_001a7c58
// Address: 0x1a7c58 - 0x1a7de8
void FUN_001a7c58_0x1a7c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a7c58_0x1a7c58");
#endif

    switch (ctx->pc) {
        case 0x1a7c7cu: goto label_1a7c7c;
        case 0x1a7c94u: goto label_1a7c94;
        case 0x1a7cc0u: goto label_1a7cc0;
        case 0x1a7ce4u: goto label_1a7ce4;
        case 0x1a7d14u: goto label_1a7d14;
        case 0x1a7d40u: goto label_1a7d40;
        case 0x1a7d64u: goto label_1a7d64;
        case 0x1a7d8cu: goto label_1a7d8c;
        case 0x1a7dacu: goto label_1a7dac;
        case 0x1a7dccu: goto label_1a7dcc;
        default: break;
    }

    ctx->pc = 0x1a7c58u;

    // 0x1a7c58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a7c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a7c5c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1a7c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1a7c60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1a7c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1a7c64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a7c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7c68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1a7c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1a7c6c: 0x24a561b0  addiu       $a1, $a1, 0x61B0
    ctx->pc = 0x1a7c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25008));
    // 0x1a7c70: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a7c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a7c74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7C74u;
    SET_GPR_U32(ctx, 31, 0x1A7C7Cu);
    ctx->pc = 0x1A7C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7C74u;
    // 0x1a7c78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7C74u, 0x1A7C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C7Cu;
label_1a7c7c:
    // 0x1a7c7c: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x1a7c7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1a7c80: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1a7c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a7c84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7c88: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x1a7c88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1a7c8c: 0xc199b18  jal         func_666C60
    ctx->pc = 0x1A7C8Cu;
    SET_GPR_U32(ctx, 31, 0x1A7C94u);
    ctx->pc = 0x1A7C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7C8Cu;
    // 0x1a7c90: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x666C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666C60u, 0x1A7C8Cu, 0x1A7C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C94u;
label_1a7c94:
    // 0x1a7c94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a7c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a7c98: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x1a7c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x1a7c9c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A7C9Cu;
    {
        const bool branch_taken_0x1a7c9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7C9Cu;
        // 0x1a7ca0: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7c9c) {
            ctx->pc = 0x1A7CC4u;
            goto label_1a7cc4;
        }
    }
    ctx->pc = 0x1A7CA4u;
    // 0x1a7ca4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a7ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a7ca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7cac: 0x24a5b2c8  addiu       $a1, $a1, -0x4D38
    ctx->pc = 0x1a7cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947528));
    // 0x1a7cb0: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x1a7cb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1a7cb4: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1a7cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a7cb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7CB8u;
    SET_GPR_U32(ctx, 31, 0x1A7CC0u);
    ctx->pc = 0x1A7CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7CB8u;
    // 0x1a7cbc: 0x240803f2  addiu       $t0, $zero, 0x3F2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7CB8u, 0x1A7CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7CC0u;
label_1a7cc0:
    // 0x1a7cc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7cc4:
    // 0x1a7cc4: 0x16000042  bnez        $s0, . + 4 + (0x42 << 2)
    ctx->pc = 0x1A7CC4u;
    {
        const bool branch_taken_0x1a7cc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7CC4u;
        // 0x1a7cc8: 0xafb10014  sw          $s1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7cc4) {
            ctx->pc = 0x1A7DD0u;
            goto label_1a7dd0;
        }
    }
    ctx->pc = 0x1A7CCCu;
    // 0x1a7ccc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a7cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a7cd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7cd4: 0x24a5b310  addiu       $a1, $a1, -0x4CF0
    ctx->pc = 0x1a7cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947600));
    // 0x1a7cd8: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1a7cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1a7cdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7CDCu;
    SET_GPR_U32(ctx, 31, 0x1A7CE4u);
    ctx->pc = 0x1A7CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7CDCu;
    // 0x1a7ce0: 0x240703f3  addiu       $a3, $zero, 0x3F3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7CDCu, 0x1A7CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7CE4u;
label_1a7ce4:
    // 0x1a7ce4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ce8: 0x1600003a  bnez        $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1A7CE8u;
    {
        const bool branch_taken_0x1a7ce8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7CE8u;
        // 0x1a7cec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ce8) {
            ctx->pc = 0x1A7DD4u;
            goto label_1a7dd4;
        }
    }
    ctx->pc = 0x1A7CF0u;
    // 0x1a7cf0: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1a7cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1a7cf4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1a7cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a7cf8: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1A7CF8u;
    {
        const bool branch_taken_0x1a7cf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A7CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7CF8u;
        // 0x1a7cfc: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7cf8) {
            ctx->pc = 0x1A7DD0u;
            goto label_1a7dd0;
        }
    }
    ctx->pc = 0x1A7D00u;
    // 0x1a7d00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d04: 0x24a5b348  addiu       $a1, $a1, -0x4CB8
    ctx->pc = 0x1a7d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947656));
    // 0x1a7d08: 0x240603f4  addiu       $a2, $zero, 0x3F4
    ctx->pc = 0x1a7d08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1012));
    // 0x1a7d0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7D0Cu;
    SET_GPR_U32(ctx, 31, 0x1A7D14u);
    ctx->pc = 0x1A7D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D0Cu;
    // 0x1a7d10: 0x240703f2  addiu       $a3, $zero, 0x3F2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7D0Cu, 0x1A7D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D14u;
label_1a7d14:
    // 0x1a7d14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d18: 0x1600002e  bnez        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1A7D18u;
    {
        const bool branch_taken_0x1a7d18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D18u;
        // 0x1a7d1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7d18) {
            ctx->pc = 0x1A7DD4u;
            goto label_1a7dd4;
        }
    }
    ctx->pc = 0x1A7D20u;
    // 0x1a7d20: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1a7d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1a7d24: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x1a7d24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a7d28: 0x2451b380  addiu       $s1, $v0, -0x4C80
    ctx->pc = 0x1a7d28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947712));
    // 0x1a7d2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a7d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d34: 0x240603f2  addiu       $a2, $zero, 0x3F2
    ctx->pc = 0x1a7d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    // 0x1a7d38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7D38u;
    SET_GPR_U32(ctx, 31, 0x1A7D40u);
    ctx->pc = 0x1A7D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D38u;
    // 0x1a7d3c: 0x240803f3  addiu       $t0, $zero, 0x3F3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7D38u, 0x1A7D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D40u;
label_1a7d40:
    // 0x1a7d40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7d40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d44: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1A7D44u;
    {
        const bool branch_taken_0x1a7d44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D44u;
        // 0x1a7d48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7d44) {
            ctx->pc = 0x1A7DD4u;
            goto label_1a7dd4;
        }
    }
    ctx->pc = 0x1A7D4Cu;
    // 0x1a7d4c: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1a7d4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1a7d50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a7d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d58: 0x240603f3  addiu       $a2, $zero, 0x3F3
    ctx->pc = 0x1a7d58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    // 0x1a7d5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7D5Cu;
    SET_GPR_U32(ctx, 31, 0x1A7D64u);
    ctx->pc = 0x1A7D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D5Cu;
    // 0x1a7d60: 0x240803f4  addiu       $t0, $zero, 0x3F4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1012));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7D5Cu, 0x1A7D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D64u;
label_1a7d64:
    // 0x1a7d64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d68: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A7D68u;
    {
        const bool branch_taken_0x1a7d68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D68u;
        // 0x1a7d6c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7d68) {
            ctx->pc = 0x1A7DD4u;
            goto label_1a7dd4;
        }
    }
    ctx->pc = 0x1A7D70u;
    // 0x1a7d70: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1a7d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1a7d74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d78: 0x2451b3c0  addiu       $s1, $v0, -0x4C40
    ctx->pc = 0x1a7d78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947776));
    // 0x1a7d7c: 0x240603f4  addiu       $a2, $zero, 0x3F4
    ctx->pc = 0x1a7d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1012));
    // 0x1a7d80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a7d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7D84u;
    SET_GPR_U32(ctx, 31, 0x1A7D8Cu);
    ctx->pc = 0x1A7D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7D84u;
    // 0x1a7d88: 0x240703f2  addiu       $a3, $zero, 0x3F2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7D84u, 0x1A7D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7D8Cu;
label_1a7d8c:
    // 0x1a7d8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7d8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d90: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A7D90u;
    {
        const bool branch_taken_0x1a7d90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7D90u;
        // 0x1a7d94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7d90) {
            ctx->pc = 0x1A7DD4u;
            goto label_1a7dd4;
        }
    }
    ctx->pc = 0x1A7D98u;
    // 0x1a7d98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7d9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a7d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7da0: 0x240603f2  addiu       $a2, $zero, 0x3F2
    ctx->pc = 0x1a7da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    // 0x1a7da4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7DA4u;
    SET_GPR_U32(ctx, 31, 0x1A7DACu);
    ctx->pc = 0x1A7DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7DA4u;
    // 0x1a7da8: 0x240703f3  addiu       $a3, $zero, 0x3F3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7DA4u, 0x1A7DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7DACu;
label_1a7dac:
    // 0x1a7dac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7db0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A7DB0u;
    {
        const bool branch_taken_0x1a7db0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DB0u;
        // 0x1a7db4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7db0) {
            ctx->pc = 0x1A7DD4u;
            goto label_1a7dd4;
        }
    }
    ctx->pc = 0x1A7DB8u;
    // 0x1a7db8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a7db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7dbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7dc0: 0x240603f3  addiu       $a2, $zero, 0x3F3
    ctx->pc = 0x1a7dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    // 0x1a7dc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7DC4u;
    SET_GPR_U32(ctx, 31, 0x1A7DCCu);
    ctx->pc = 0x1A7DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7DC4u;
    // 0x1a7dc8: 0x240703f4  addiu       $a3, $zero, 0x3F4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1012));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7DC4u, 0x1A7DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7DCCu;
label_1a7dcc:
    // 0x1a7dcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7dccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7dd0:
    // 0x1a7dd0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a7dd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a7dd4:
    // 0x1a7dd4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1a7dd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a7dd8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1a7dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a7ddc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a7ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7de0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7DE0u;
        // 0x1a7de4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7DE8u;
}
