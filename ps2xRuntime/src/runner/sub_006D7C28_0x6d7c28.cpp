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

// Function: sub_006D7C28
// Address: 0x6d7c28 - 0x6d7db0
void sub_006D7C28_0x6d7c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D7C28_0x6d7c28");
#endif

    switch (ctx->pc) {
        case 0x6d7c70u: goto label_6d7c70;
        case 0x6d7c7cu: goto label_6d7c7c;
        case 0x6d7c84u: goto label_6d7c84;
        case 0x6d7ca4u: goto label_6d7ca4;
        case 0x6d7cc4u: goto label_6d7cc4;
        case 0x6d7ce0u: goto label_6d7ce0;
        case 0x6d7d24u: goto label_6d7d24;
        case 0x6d7d2cu: goto label_6d7d2c;
        case 0x6d7d4cu: goto label_6d7d4c;
        case 0x6d7d5cu: goto label_6d7d5c;
        case 0x6d7d64u: goto label_6d7d64;
        case 0x6d7d84u: goto label_6d7d84;
        default: break;
    }

    ctx->pc = 0x6d7c28u;

    // 0x6d7c28: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6d7c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6d7c2c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6d7c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6d7c30: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6d7c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6d7c34: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6d7c34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7c38: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6d7c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6d7c3c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6d7c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7c40: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6d7c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6d7c44: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x6d7c44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7c48: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6d7c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6d7c4c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x6d7c4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7c50: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6d7c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6d7c54: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6d7c54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7c58: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6d7c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6d7c5c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x6d7c5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7c60: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x6d7c60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7c64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d7c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d7c68: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D7C68u;
    SET_GPR_U32(ctx, 31, 0x6D7C70u);
    ctx->pc = 0x6D7C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7C68u;
    // 0x6d7c6c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D7C68u, 0x6D7C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7C70u;
label_6d7c70:
    // 0x6d7c70: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d7c70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d7c74: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D7C74u;
    SET_GPR_U32(ctx, 31, 0x6D7C7Cu);
    ctx->pc = 0x6D7C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7C74u;
    // 0x6d7c78: 0x2610ac68  addiu       $s0, $s0, -0x5398 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D7C74u, 0x6D7C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7C7Cu;
label_6d7c7c:
    // 0x6d7c7c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D7C7Cu;
    SET_GPR_U32(ctx, 31, 0x6D7C84u);
    ctx->pc = 0x6D7C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7C7Cu;
    // 0x6d7c80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D7C7Cu, 0x6D7C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7C84u;
label_6d7c84:
    // 0x6d7c84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d7c84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7c88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d7c88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7c8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7c90: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6d7c90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7c94: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x6d7c94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7c98: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x6d7c98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7c9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7C9Cu;
    SET_GPR_U32(ctx, 31, 0x6D7CA4u);
    ctx->pc = 0x6D7CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7C9Cu;
    // 0x6d7ca0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7C9Cu, 0x6D7CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7CA4u;
label_6d7ca4:
    // 0x6d7ca4: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x6D7CA4u;
    {
        const bool branch_taken_0x6d7ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D7CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7CA4u;
        // 0x6d7ca8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7ca4) {
            ctx->pc = 0x6D7D88u;
            goto label_6d7d88;
        }
    }
    ctx->pc = 0x6D7CACu;
    // 0x6d7cac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6d7cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7cb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d7cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7cb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d7cb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7cb8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d7cb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7cbc: 0xc1b5e70  jal         func_6D79C0
    ctx->pc = 0x6D7CBCu;
    SET_GPR_U32(ctx, 31, 0x6D7CC4u);
    ctx->pc = 0x6D7CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7CBCu;
    // 0x6d7cc0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D79C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D79C0u, 0x6D7CBCu, 0x6D7CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7CC4u;
label_6d7cc4:
    // 0x6d7cc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d7cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7cc8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6d7cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7ccc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d7cccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7cd0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6d7cd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7cd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d7cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7cd8: 0xc1b5e70  jal         func_6D79C0
    ctx->pc = 0x6D7CD8u;
    SET_GPR_U32(ctx, 31, 0x6D7CE0u);
    ctx->pc = 0x6D7CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7CD8u;
    // 0x6d7cdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D79C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D79C0u, 0x6D7CD8u, 0x6D7CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7CE0u;
label_6d7ce0:
    // 0x6d7ce0: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D7CE0u;
    {
        const bool branch_taken_0x6d7ce0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d7ce0) {
            ctx->pc = 0x6D7CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D7CE0u;
            // 0x6d7ce4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D7CF8u;
            goto label_6d7cf8;
        }
    }
    ctx->pc = 0x6D7CE8u;
    // 0x6d7ce8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6D7CE8u;
    {
        const bool branch_taken_0x6d7ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7CE8u;
        // 0x6d7cec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7ce8) {
            ctx->pc = 0x6D7D18u;
            goto label_6d7d18;
        }
    }
    ctx->pc = 0x6D7CF0u;
    // 0x6d7cf0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6D7CF0u;
    {
        const bool branch_taken_0x6d7cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d7cf0) {
            ctx->pc = 0x6D7D08u;
            goto label_6d7d08;
        }
    }
    ctx->pc = 0x6D7CF8u;
label_6d7cf8:
    // 0x6d7cf8: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D7CF8u;
    {
        const bool branch_taken_0x6d7cf8 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x6D7CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7CF8u;
        // 0x6d7cfc: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7cf8) {
            ctx->pc = 0x6D7D14u;
            goto label_6d7d14;
        }
    }
    ctx->pc = 0x6D7D00u;
    // 0x6d7d00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D7D00u;
    {
        const bool branch_taken_0x6d7d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7D00u;
        // 0x6d7d04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d7d00) {
            ctx->pc = 0x6D7D14u;
            goto label_6d7d14;
        }
    }
    ctx->pc = 0x6D7D08u;
label_6d7d08:
    // 0x6d7d08: 0x5c400002  bgtzl       $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6D7D08u;
    {
        const bool branch_taken_0x6d7d08 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x6d7d08) {
            ctx->pc = 0x6D7D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D7D08u;
            // 0x6d7d0c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D7D14u;
            goto label_6d7d14;
        }
    }
    ctx->pc = 0x6D7D10u;
    // 0x6d7d10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6d7d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_6d7d14:
    // 0x6d7d14: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6d7d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_6d7d18:
    // 0x6d7d18: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d7d18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d7d1c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D7D1Cu;
    SET_GPR_U32(ctx, 31, 0x6D7D24u);
    ctx->pc = 0x6D7D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7D1Cu;
    // 0x6d7d20: 0x2610acb0  addiu       $s0, $s0, -0x5350 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D7D1Cu, 0x6D7D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7D24u;
label_6d7d24:
    // 0x6d7d24: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D7D24u;
    SET_GPR_U32(ctx, 31, 0x6D7D2Cu);
    ctx->pc = 0x6D7D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7D24u;
    // 0x6d7d28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D7D24u, 0x6D7D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7D2Cu;
label_6d7d2c:
    // 0x6d7d2c: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x6d7d2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d7d30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d7d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7d34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d7d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7d38: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6d7d38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7d3c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x6d7d3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7d40: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6d7d40u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7d44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7D44u;
    SET_GPR_U32(ctx, 31, 0x6D7D4Cu);
    ctx->pc = 0x6D7D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7D44u;
    // 0x6d7d48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7D44u, 0x6D7D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7D4Cu;
label_6d7d4c:
    // 0x6d7d4c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6d7d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d7d50: 0x31823  negu        $v1, $v1
    ctx->pc = 0x6d7d50u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x6d7d54: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D7D54u;
    SET_GPR_U32(ctx, 31, 0x6D7D5Cu);
    ctx->pc = 0x6D7D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7D54u;
    // 0x6d7d58: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D7D54u, 0x6D7D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7D5Cu;
label_6d7d5c:
    // 0x6d7d5c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D7D5Cu;
    SET_GPR_U32(ctx, 31, 0x6D7D64u);
    ctx->pc = 0x6D7D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7D5Cu;
    // 0x6d7d60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D7D5Cu, 0x6D7D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7D64u;
label_6d7d64:
    // 0x6d7d64: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x6d7d64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d7d68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d7d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7d6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d7d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7d70: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6d7d70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7d74: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x6d7d74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7d78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7d7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7D7Cu;
    SET_GPR_U32(ctx, 31, 0x6D7D84u);
    ctx->pc = 0x6D7D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7D7Cu;
    // 0x6d7d80: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7D7Cu, 0x6D7D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7D84u;
label_6d7d84:
    // 0x6d7d84: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6d7d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_6d7d88:
    // 0x6d7d88: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6d7d88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d7d8c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6d7d8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d7d90: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6d7d90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d7d94: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6d7d94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d7d98: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6d7d98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d7d9c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6d7d9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d7da0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d7da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d7da4: 0x3e00008  jr          $ra
    ctx->pc = 0x6D7DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D7DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7DA4u;
        // 0x6d7da8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D7DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D7DACu;
    // 0x6d7dac: 0x0  nop
    ctx->pc = 0x6d7dacu;
    // NOP
}
