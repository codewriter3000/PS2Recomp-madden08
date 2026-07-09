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

// Function: FUN_00683dd8
// Address: 0x683dd8 - 0x684050
void FUN_00683dd8_0x683dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00683dd8_0x683dd8");
#endif

    switch (ctx->pc) {
        case 0x683e1cu: goto label_683e1c;
        case 0x683e30u: goto label_683e30;
        case 0x683eb0u: goto label_683eb0;
        case 0x683ebcu: goto label_683ebc;
        case 0x683ed4u: goto label_683ed4;
        case 0x683ef8u: goto label_683ef8;
        case 0x683f10u: goto label_683f10;
        case 0x683f20u: goto label_683f20;
        case 0x683fa0u: goto label_683fa0;
        case 0x683fccu: goto label_683fcc;
        case 0x683fe4u: goto label_683fe4;
        case 0x684008u: goto label_684008;
        case 0x68401cu: goto label_68401c;
        default: break;
    }

    ctx->pc = 0x683dd8u;

    // 0x683dd8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x683dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x683ddc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x683ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x683de0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x683de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x683de4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x683de4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683de8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x683de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x683dec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x683decu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683df0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x683df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x683df4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x683df4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683df8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x683df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x683dfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x683dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683e00: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x683e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x683e04: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x683e04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683e08: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x683e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x683e0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x683e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683e10: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x683e10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x683e14: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x683E14u;
    SET_GPR_U32(ctx, 31, 0x683E1Cu);
    ctx->pc = 0x683E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683E14u;
    // 0x683e18: 0x2415000f  addiu       $s5, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x683E14u, 0x683E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683E1Cu;
label_683e1c:
    // 0x683e1c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x683e1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x683e20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x683e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683e24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x683e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683e28: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x683E28u;
    SET_GPR_U32(ctx, 31, 0x683E30u);
    ctx->pc = 0x683E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683E28u;
    // 0x683e2c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x683E28u, 0x683E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683E30u;
label_683e30:
    // 0x683e30: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x683e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x683e34: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x683e34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x683e38: 0x2463b018  addiu       $v1, $v1, -0x4FE8
    ctx->pc = 0x683e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946840));
    // 0x683e3c: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x683e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x683e40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x683e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x683e44: 0x2484ae50  addiu       $a0, $a0, -0x51B0
    ctx->pc = 0x683e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946384));
    // 0x683e48: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x683e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x683e4c: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x683e4cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x683e50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x683e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x683e54: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x683e54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x683e58: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x683e58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x683e5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x683e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x683e60: 0x10a2003c  beq         $a1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x683E60u;
    {
        const bool branch_taken_0x683e60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x683E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683E60u;
        // 0x683e64: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683e60) {
            ctx->pc = 0x683F54u;
            goto label_683f54;
        }
    }
    ctx->pc = 0x683E68u;
    // 0x683e68: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x683e68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x683e6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x683E6Cu;
    {
        const bool branch_taken_0x683e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x683E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683E6Cu;
        // 0x683e70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683e6c) {
            ctx->pc = 0x683E84u;
            goto label_683e84;
        }
    }
    ctx->pc = 0x683E74u;
    // 0x683e74: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x683E74u;
    {
        const bool branch_taken_0x683e74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x683E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683E74u;
        // 0x683e78: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683e74) {
            ctx->pc = 0x683E94u;
            goto label_683e94;
        }
    }
    ctx->pc = 0x683E7Cu;
    // 0x683e7c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x683E7Cu;
    {
        const bool branch_taken_0x683e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683E7Cu;
        // 0x683e80: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683e7c) {
            ctx->pc = 0x684030u;
            goto label_684030;
        }
    }
    ctx->pc = 0x683E84u;
label_683e84:
    // 0x683e84: 0x10a20067  beq         $a1, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x683E84u;
    {
        const bool branch_taken_0x683e84 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x683E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683E84u;
        // 0x683e88: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683e84) {
            ctx->pc = 0x684024u;
            goto label_684024;
        }
    }
    ctx->pc = 0x683E8Cu;
    // 0x683e8c: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x683E8Cu;
    {
        const bool branch_taken_0x683e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683E8Cu;
        // 0x683e90: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683e8c) {
            ctx->pc = 0x684030u;
            goto label_684030;
        }
    }
    ctx->pc = 0x683E94u;
label_683e94:
    // 0x683e94: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x683e94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x683e98: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x683e98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x683e9c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x683e9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683ea0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x683ea0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683ea4: 0x24a59f90  addiu       $a1, $a1, -0x6070
    ctx->pc = 0x683ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942608));
    // 0x683ea8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x683EA8u;
    SET_GPR_U32(ctx, 31, 0x683EB0u);
    ctx->pc = 0x683EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683EA8u;
    // 0x683eac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x683EA8u, 0x683EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683EB0u;
label_683eb0:
    // 0x683eb0: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x683eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x683eb4: 0xc1a0e2c  jal         func_6838B0
    ctx->pc = 0x683EB4u;
    SET_GPR_U32(ctx, 31, 0x683EBCu);
    ctx->pc = 0x683EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683EB4u;
    // 0x683eb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6838B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6838B0u, 0x683EB4u, 0x683EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683EBCu;
label_683ebc:
    // 0x683ebc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x683ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683ec0: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x683ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x683ec4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x683ec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683ec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x683ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683ecc: 0xc1a1046  jal         func_684118
    ctx->pc = 0x683ECCu;
    SET_GPR_U32(ctx, 31, 0x683ED4u);
    ctx->pc = 0x683ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683ECCu;
    // 0x683ed0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684118u, 0x683ECCu, 0x683ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683ED4u;
label_683ed4:
    // 0x683ed4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x683ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x683ed8: 0x16020013  bne         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x683ED8u;
    {
        const bool branch_taken_0x683ed8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x683EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683ED8u;
        // 0x683edc: 0x2602ffd0  addiu       $v0, $s0, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683ed8) {
            ctx->pc = 0x683F28u;
            goto label_683f28;
        }
    }
    ctx->pc = 0x683EE0u;
    // 0x683ee0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x683ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x683ee4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x683ee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683ee8: 0x24a59fc0  addiu       $a1, $a1, -0x6040
    ctx->pc = 0x683ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942656));
    // 0x683eec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x683eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683ef0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x683EF0u;
    SET_GPR_U32(ctx, 31, 0x683EF8u);
    ctx->pc = 0x683EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683EF0u;
    // 0x683ef4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x683EF0u, 0x683EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683EF8u;
label_683ef8:
    // 0x683ef8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x683ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x683efc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x683efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683f00: 0x24a59f10  addiu       $a1, $a1, -0x60F0
    ctx->pc = 0x683f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942480));
    // 0x683f04: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x683f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x683f08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x683F08u;
    SET_GPR_U32(ctx, 31, 0x683F10u);
    ctx->pc = 0x683F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683F08u;
    // 0x683f0c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x683F08u, 0x683F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683F10u;
label_683f10:
    // 0x683f10: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x683f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x683f14: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x683f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683f18: 0xc1a0f28  jal         func_683CA0
    ctx->pc = 0x683F18u;
    SET_GPR_U32(ctx, 31, 0x683F20u);
    ctx->pc = 0x683F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683F18u;
    // 0x683f1c: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683CA0u, 0x683F18u, 0x683F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683F20u;
label_683f20:
    // 0x683f20: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x683F20u;
    {
        const bool branch_taken_0x683f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683F20u;
        // 0x683f24: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683f20) {
            ctx->pc = 0x68402Cu;
            goto label_68402c;
        }
    }
    ctx->pc = 0x683F28u;
label_683f28:
    // 0x683f28: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x683f28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x683f2c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x683F2Cu;
    {
        const bool branch_taken_0x683f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x683F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683F2Cu;
        // 0x683f30: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683f2c) {
            ctx->pc = 0x683F48u;
            goto label_683f48;
        }
    }
    ctx->pc = 0x683F34u;
    // 0x683f34: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x683f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x683f38: 0x1602003c  bne         $s0, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x683F38u;
    {
        const bool branch_taken_0x683f38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x683F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683F38u;
        // 0x683f3c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683f38) {
            ctx->pc = 0x68402Cu;
            goto label_68402c;
        }
    }
    ctx->pc = 0x683F40u;
    // 0x683f40: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x683f40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x683f44: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x683f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
label_683f48:
    // 0x683f48: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x683f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x683f4c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x683F4Cu;
    {
        const bool branch_taken_0x683f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683F4Cu;
        // 0x683f50: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683f4c) {
            ctx->pc = 0x684028u;
            goto label_684028;
        }
    }
    ctx->pc = 0x683F54u;
label_683f54:
    // 0x683f54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x683f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x683f58: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x683F58u;
    {
        const bool branch_taken_0x683f58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x683F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683F58u;
        // 0x683f5c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x683f58) {
            ctx->pc = 0x683FB4u;
            goto label_683fb4;
        }
    }
    ctx->pc = 0x683F60u;
    // 0x683f60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x683F60u;
    {
        const bool branch_taken_0x683f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x683f60) {
            ctx->pc = 0x683F78u;
            goto label_683f78;
        }
    }
    ctx->pc = 0x683F68u;
    // 0x683f68: 0x12050007  beq         $s0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x683F68u;
    {
        const bool branch_taken_0x683f68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        ctx->pc = 0x683F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683F68u;
        // 0x683f6c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683f68) {
            ctx->pc = 0x683F88u;
            goto label_683f88;
        }
    }
    ctx->pc = 0x683F70u;
    // 0x683f70: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x683F70u;
    {
        const bool branch_taken_0x683f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683F70u;
        // 0x683f74: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683f70) {
            ctx->pc = 0x684030u;
            goto label_684030;
        }
    }
    ctx->pc = 0x683F78u;
label_683f78:
    // 0x683f78: 0x1215001c  beq         $s0, $s5, . + 4 + (0x1C << 2)
    ctx->pc = 0x683F78u;
    {
        const bool branch_taken_0x683f78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x683F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683F78u;
        // 0x683f7c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683f78) {
            ctx->pc = 0x683FECu;
            goto label_683fec;
        }
    }
    ctx->pc = 0x683F80u;
    // 0x683f80: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x683F80u;
    {
        const bool branch_taken_0x683f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683F80u;
        // 0x683f84: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683f80) {
            ctx->pc = 0x684030u;
            goto label_684030;
        }
    }
    ctx->pc = 0x683F88u;
label_683f88:
    // 0x683f88: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x683f88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x683f8c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x683f8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683f90: 0x24a59ff8  addiu       $a1, $a1, -0x6008
    ctx->pc = 0x683f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942712));
    // 0x683f94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x683f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683f98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x683F98u;
    SET_GPR_U32(ctx, 31, 0x683FA0u);
    ctx->pc = 0x683F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683F98u;
    // 0x683f9c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x683F98u, 0x683FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683FA0u;
label_683fa0:
    // 0x683fa0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x683fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683fa4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x683fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683fa8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x683fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683fac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x683FACu;
    {
        const bool branch_taken_0x683fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683FACu;
        // 0x683fb0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683fac) {
            ctx->pc = 0x683FDCu;
            goto label_683fdc;
        }
    }
    ctx->pc = 0x683FB4u;
label_683fb4:
    // 0x683fb4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x683fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x683fb8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x683fb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683fbc: 0x24a59ff8  addiu       $a1, $a1, -0x6008
    ctx->pc = 0x683fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942712));
    // 0x683fc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x683fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683fc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x683FC4u;
    SET_GPR_U32(ctx, 31, 0x683FCCu);
    ctx->pc = 0x683FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683FC4u;
    // 0x683fc8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x683FC4u, 0x683FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683FCCu;
label_683fcc:
    // 0x683fcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x683fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683fd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x683fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683fd4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x683fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683fd8: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x683fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_683fdc:
    // 0x683fdc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x683FDCu;
    SET_GPR_U32(ctx, 31, 0x683FE4u);
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x683FDCu, 0x683FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683FE4u;
label_683fe4:
    // 0x683fe4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x683FE4u;
    {
        const bool branch_taken_0x683fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x683FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683FE4u;
        // 0x683fe8: 0xafb00030  sw          $s0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683fe4) {
            ctx->pc = 0x684028u;
            goto label_684028;
        }
    }
    ctx->pc = 0x683FECu;
label_683fec:
    // 0x683fec: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x683fecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x683ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x683ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683ff4: 0x24a5a028  addiu       $a1, $a1, -0x5FD8
    ctx->pc = 0x683ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942760));
    // 0x683ff8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x683ff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683ffc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x683ffcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684000: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x684000u;
    SET_GPR_U32(ctx, 31, 0x684008u);
    ctx->pc = 0x684004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684000u;
    // 0x684004: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x684000u, 0x684008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684008u;
label_684008:
    // 0x684008: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68400c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x68400cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684010: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x684010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684014: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x684014u;
    SET_GPR_U32(ctx, 31, 0x68401Cu);
    ctx->pc = 0x684018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684014u;
    // 0x684018: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x684014u, 0x68401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68401Cu;
label_68401c:
    // 0x68401c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68401Cu;
    {
        const bool branch_taken_0x68401c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68401Cu;
        // 0x684020: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68401c) {
            ctx->pc = 0x68402Cu;
            goto label_68402c;
        }
    }
    ctx->pc = 0x684024u;
label_684024:
    // 0x684024: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x684024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_684028:
    // 0x684028: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x684028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_68402c:
    // 0x68402c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x68402cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_684030:
    // 0x684030: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x684030u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x684034: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x684034u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x684038: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x684038u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x68403c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x68403cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x684040: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x684040u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x684044: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x684044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x684048: 0x3e00008  jr          $ra
    ctx->pc = 0x684048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684048u;
        // 0x68404c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x684048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x684050u;
}
