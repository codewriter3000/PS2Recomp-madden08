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

// Function: sub_007D6C28
// Address: 0x7d6c28 - 0x7d7058
void sub_007D6C28_0x7d6c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D6C28_0x7d6c28");
#endif

    switch (ctx->pc) {
        case 0x7d6c5cu: goto label_7d6c5c;
        case 0x7d6ca8u: goto label_7d6ca8;
        case 0x7d6d1cu: goto label_7d6d1c;
        case 0x7d6d24u: goto label_7d6d24;
        case 0x7d6d3cu: goto label_7d6d3c;
        case 0x7d6d54u: goto label_7d6d54;
        case 0x7d6d6cu: goto label_7d6d6c;
        case 0x7d6d84u: goto label_7d6d84;
        case 0x7d6d90u: goto label_7d6d90;
        case 0x7d6dc4u: goto label_7d6dc4;
        case 0x7d6dccu: goto label_7d6dcc;
        case 0x7d6de4u: goto label_7d6de4;
        case 0x7d6dfcu: goto label_7d6dfc;
        case 0x7d6e10u: goto label_7d6e10;
        case 0x7d6e28u: goto label_7d6e28;
        case 0x7d6e40u: goto label_7d6e40;
        case 0x7d6e4cu: goto label_7d6e4c;
        case 0x7d6e60u: goto label_7d6e60;
        case 0x7d6e84u: goto label_7d6e84;
        case 0x7d6e94u: goto label_7d6e94;
        case 0x7d6eb8u: goto label_7d6eb8;
        case 0x7d6ec0u: goto label_7d6ec0;
        case 0x7d6ed8u: goto label_7d6ed8;
        case 0x7d6f08u: goto label_7d6f08;
        case 0x7d6f24u: goto label_7d6f24;
        case 0x7d6f40u: goto label_7d6f40;
        case 0x7d6f54u: goto label_7d6f54;
        case 0x7d6f68u: goto label_7d6f68;
        case 0x7d6f7cu: goto label_7d6f7c;
        case 0x7d6f90u: goto label_7d6f90;
        case 0x7d6fa4u: goto label_7d6fa4;
        case 0x7d6fb8u: goto label_7d6fb8;
        case 0x7d6fccu: goto label_7d6fcc;
        case 0x7d6fe4u: goto label_7d6fe4;
        case 0x7d6ffcu: goto label_7d6ffc;
        case 0x7d7004u: goto label_7d7004;
        case 0x7d7014u: goto label_7d7014;
        case 0x7d7028u: goto label_7d7028;
        case 0x7d7030u: goto label_7d7030;
        default: break;
    }

    ctx->pc = 0x7d6c28u;

    // 0x7d6c28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7d6c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7d6c2c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7d6c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7d6c30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d6c30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6c34: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7d6c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7d6c38: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d6c38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7d6c3c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7d6c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7d6c40: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7d6c40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6c44: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7d6c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7d6c48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7d6c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7d6c4c: 0x24849710  addiu       $a0, $a0, -0x68F0
    ctx->pc = 0x7d6c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    // 0x7d6c50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d6c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d6c54: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D6C54u;
    SET_GPR_U32(ctx, 31, 0x7D6C5Cu);
    ctx->pc = 0x7D6C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6C54u;
    // 0x7d6c58: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D6C54u, 0x7D6C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6C5Cu;
label_7d6c5c:
    // 0x7d6c5c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7d6c5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d6c60: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d6c60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d6c64: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6C64u;
    {
        const bool branch_taken_0x7d6c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D6C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6C64u;
        // 0x7d6c68: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6c64) {
            ctx->pc = 0x7D6C78u;
            goto label_7d6c78;
        }
    }
    ctx->pc = 0x7D6C6Cu;
    // 0x7d6c6c: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d6c6cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
    // 0x7d6c70: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x7D6C70u;
    {
        const bool branch_taken_0x7d6c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6C70u;
        // 0x7d6c74: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6c70) {
            ctx->pc = 0x7D7020u;
            goto label_7d7020;
        }
    }
    ctx->pc = 0x7D6C78u;
label_7d6c78:
    // 0x7d6c78: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x7d6c78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7d6c7c: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6C7Cu;
    {
        const bool branch_taken_0x7d6c7c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D6C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6C7Cu;
        // 0x7d6c80: 0x3c08007d  lui         $t0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)125 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6c7c) {
            ctx->pc = 0x7D6C90u;
            goto label_7d6c90;
        }
    }
    ctx->pc = 0x7D6C84u;
    // 0x7d6c84: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d6c84u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
    // 0x7d6c88: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x7D6C88u;
    {
        const bool branch_taken_0x7d6c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6C88u;
        // 0x7d6c8c: 0x36520006  ori         $s2, $s2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6c88) {
            ctx->pc = 0x7D7020u;
            goto label_7d7020;
        }
    }
    ctx->pc = 0x7D6C90u;
label_7d6c90:
    // 0x7d6c90: 0x8f8459d4  lw          $a0, 0x59D4($gp)
    ctx->pc = 0x7d6c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
    // 0x7d6c94: 0x250841f8  addiu       $t0, $t0, 0x41F8
    ctx->pc = 0x7d6c94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16888));
    // 0x7d6c98: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d6c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7d6c9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d6c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6ca0: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x7D6CA0u;
    SET_GPR_U32(ctx, 31, 0x7D6CA8u);
    ctx->pc = 0x7D6CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6CA0u;
    // 0x7d6ca4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x7D6CA0u, 0x7D6CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6CA8u;
label_7d6ca8:
    // 0x7d6ca8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d6ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d6cac: 0x504000db  beql        $v0, $zero, . + 4 + (0xDB << 2)
    ctx->pc = 0x7D6CACu;
    {
        const bool branch_taken_0x7d6cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6cac) {
            ctx->pc = 0x7D6CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6CACu;
            // 0x7d6cb0: 0x3c12000f  lui         $s2, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D701Cu;
            goto label_7d701c;
        }
    }
    ctx->pc = 0x7D6CB4u;
    // 0x7d6cb4: 0x545100d9  bnel        $v0, $s1, . + 4 + (0xD9 << 2)
    ctx->pc = 0x7D6CB4u;
    {
        const bool branch_taken_0x7d6cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x7d6cb4) {
            ctx->pc = 0x7D6CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6CB4u;
            // 0x7d6cb8: 0x3c12000f  lui         $s2, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D701Cu;
            goto label_7d701c;
        }
    }
    ctx->pc = 0x7D6CBCu;
    // 0x7d6cbc: 0x8e22009c  lw          $v0, 0x9C($s1)
    ctx->pc = 0x7d6cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
    // 0x7d6cc0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7D6CC0u;
    {
        const bool branch_taken_0x7d6cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6CC0u;
        // 0x7d6cc4: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6cc0) {
            ctx->pc = 0x7D6CE8u;
            goto label_7d6ce8;
        }
    }
    ctx->pc = 0x7D6CC8u;
    // 0x7d6cc8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D6CC8u;
    {
        const bool branch_taken_0x7d6cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6CC8u;
        // 0x7d6ccc: 0xae22009c  sw          $v0, 0x9C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6cc8) {
            ctx->pc = 0x7D6CE8u;
            goto label_7d6ce8;
        }
    }
    ctx->pc = 0x7D6CD0u;
    // 0x7d6cd0: 0x8e230098  lw          $v1, 0x98($s1)
    ctx->pc = 0x7d6cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x7d6cd4: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x7d6cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7d6cd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D6CD8u;
    {
        const bool branch_taken_0x7d6cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6CD8u;
        // 0x7d6cdc: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6cd8) {
            ctx->pc = 0x7D6CE8u;
            goto label_7d6ce8;
        }
    }
    ctx->pc = 0x7D6CE0u;
    // 0x7d6ce0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7d6ce0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6ce4: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x7d6ce4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d6ce8:
    // 0x7d6ce8: 0x96230064  lhu         $v1, 0x64($s1)
    ctx->pc = 0x7d6ce8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x7d6cec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7d6cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7d6cf0: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7D6CF0u;
    {
        const bool branch_taken_0x7d6cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7D6CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6CF0u;
        // 0x7d6cf4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6cf0) {
            ctx->pc = 0x7D6D98u;
            goto label_7d6d98;
        }
    }
    ctx->pc = 0x7D6CF8u;
    // 0x7d6cf8: 0x8e220098  lw          $v0, 0x98($s1)
    ctx->pc = 0x7d6cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x7d6cfc: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x7d6cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x7d6d00: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7D6D00u;
    {
        const bool branch_taken_0x7d6d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6d00) {
            ctx->pc = 0x7D6D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6D00u;
            // 0x7d6d04: 0x8e220074  lw          $v0, 0x74($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6D2Cu;
            goto label_7d6d2c;
        }
    }
    ctx->pc = 0x7D6D08u;
    // 0x7d6d08: 0x92220021  lbu         $v0, 0x21($s1)
    ctx->pc = 0x7d6d08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x7d6d0c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D6D0Cu;
    {
        const bool branch_taken_0x7d6d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d6d0c) {
            ctx->pc = 0x7D6D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6D0Cu;
            // 0x7d6d10: 0x8e220074  lw          $v0, 0x74($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6D2Cu;
            goto label_7d6d2c;
        }
    }
    ctx->pc = 0x7D6D14u;
    // 0x7d6d14: 0xc1f58ce  jal         func_7D6338
    ctx->pc = 0x7D6D14u;
    SET_GPR_U32(ctx, 31, 0x7D6D1Cu);
    ctx->pc = 0x7D6D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6D14u;
    // 0x7d6d18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6338u, 0x7D6D14u, 0x7D6D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6D1Cu;
label_7d6d1c:
    // 0x7d6d1c: 0xc1f61dc  jal         func_7D8770
    ctx->pc = 0x7D6D1Cu;
    SET_GPR_U32(ctx, 31, 0x7D6D24u);
    ctx->pc = 0x7D6D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6D1Cu;
    // 0x7d6d20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8770u, 0x7D6D1Cu, 0x7D6D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6D24u;
label_7d6d24:
    // 0x7d6d24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d6d24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6d28: 0x8e220074  lw          $v0, 0x74($s1)
    ctx->pc = 0x7d6d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_7d6d2c:
    // 0x7d6d2c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6D2Cu;
    {
        const bool branch_taken_0x7d6d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d6d2c) {
            ctx->pc = 0x7D6D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6D2Cu;
            // 0x7d6d30: 0x8e240084  lw          $a0, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6D44u;
            goto label_7d6d44;
        }
    }
    ctx->pc = 0x7D6D34u;
    // 0x7d6d34: 0xc1f61dc  jal         func_7D8770
    ctx->pc = 0x7D6D34u;
    SET_GPR_U32(ctx, 31, 0x7D6D3Cu);
    ctx->pc = 0x7D6D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6D34u;
    // 0x7d6d38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8770u, 0x7D6D34u, 0x7D6D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6D3Cu;
label_7d6d3c:
    // 0x7d6d3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d6d3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6d40: 0x8e240084  lw          $a0, 0x84($s1)
    ctx->pc = 0x7d6d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d6d44:
    // 0x7d6d44: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6D44u;
    {
        const bool branch_taken_0x7d6d44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6d44) {
            ctx->pc = 0x7D6D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6D44u;
            // 0x7d6d48: 0x8e240080  lw          $a0, 0x80($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6D5Cu;
            goto label_7d6d5c;
        }
    }
    ctx->pc = 0x7D6D4Cu;
    // 0x7d6d4c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6D4Cu;
    SET_GPR_U32(ctx, 31, 0x7D6D54u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6D4Cu, 0x7D6D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6D54u;
label_7d6d54:
    // 0x7d6d54: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x7d6d54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
    // 0x7d6d58: 0x8e240080  lw          $a0, 0x80($s1)
    ctx->pc = 0x7d6d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_7d6d5c:
    // 0x7d6d5c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6D5Cu;
    {
        const bool branch_taken_0x7d6d5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6d5c) {
            ctx->pc = 0x7D6D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6D5Cu;
            // 0x7d6d60: 0x8e240074  lw          $a0, 0x74($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6D74u;
            goto label_7d6d74;
        }
    }
    ctx->pc = 0x7D6D64u;
    // 0x7d6d64: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6D64u;
    SET_GPR_U32(ctx, 31, 0x7D6D6Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6D64u, 0x7D6D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6D6Cu;
label_7d6d6c:
    // 0x7d6d6c: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x7d6d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x7d6d70: 0x8e240074  lw          $a0, 0x74($s1)
    ctx->pc = 0x7d6d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_7d6d74:
    // 0x7d6d74: 0x50800036  beql        $a0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x7D6D74u;
    {
        const bool branch_taken_0x7d6d74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6d74) {
            ctx->pc = 0x7D6D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6D74u;
            // 0x7d6d78: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6E50u;
            goto label_7d6e50;
        }
    }
    ctx->pc = 0x7D6D7Cu;
    // 0x7d6d7c: 0xc1f64c8  jal         func_7D9320
    ctx->pc = 0x7D6D7Cu;
    SET_GPR_U32(ctx, 31, 0x7D6D84u);
    ctx->pc = 0x7D6D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6D7Cu;
    // 0x7d6d80: 0x8e250078  lw          $a1, 0x78($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9320u, 0x7D6D7Cu, 0x7D6D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6D84u;
label_7d6d84:
    // 0x7d6d84: 0x8e240074  lw          $a0, 0x74($s1)
    ctx->pc = 0x7d6d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x7d6d88: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7D6D88u;
    SET_GPR_U32(ctx, 31, 0x7D6D90u);
    ctx->pc = 0x7D6D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6D88u;
    // 0x7d6d8c: 0x8e250078  lw          $a1, 0x78($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7D6D88u, 0x7D6D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6D90u;
label_7d6d90:
    // 0x7d6d90: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x7D6D90u;
    {
        const bool branch_taken_0x7d6d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6D90u;
        // 0x7d6d94: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6d90) {
            ctx->pc = 0x7D6E50u;
            goto label_7d6e50;
        }
    }
    ctx->pc = 0x7D6D98u;
label_7d6d98:
    // 0x7d6d98: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x7D6D98u;
    {
        const bool branch_taken_0x7d6d98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7D6D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6D98u;
        // 0x7d6d9c: 0x93821e2c  lbu         $v0, 0x1E2C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7724)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6d98) {
            ctx->pc = 0x7D6E68u;
            goto label_7d6e68;
        }
    }
    ctx->pc = 0x7D6DA0u;
    // 0x7d6da0: 0x8e220098  lw          $v0, 0x98($s1)
    ctx->pc = 0x7d6da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x7d6da4: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x7d6da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x7d6da8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7D6DA8u;
    {
        const bool branch_taken_0x7d6da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6da8) {
            ctx->pc = 0x7D6DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6DA8u;
            // 0x7d6dac: 0x8e220074  lw          $v0, 0x74($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6DD4u;
            goto label_7d6dd4;
        }
    }
    ctx->pc = 0x7D6DB0u;
    // 0x7d6db0: 0x92220021  lbu         $v0, 0x21($s1)
    ctx->pc = 0x7d6db0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x7d6db4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D6DB4u;
    {
        const bool branch_taken_0x7d6db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d6db4) {
            ctx->pc = 0x7D6DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6DB4u;
            // 0x7d6db8: 0x8e220074  lw          $v0, 0x74($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6DD4u;
            goto label_7d6dd4;
        }
    }
    ctx->pc = 0x7D6DBCu;
    // 0x7d6dbc: 0xc1f58ce  jal         func_7D6338
    ctx->pc = 0x7D6DBCu;
    SET_GPR_U32(ctx, 31, 0x7D6DC4u);
    ctx->pc = 0x7D6DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6DBCu;
    // 0x7d6dc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6338u, 0x7D6DBCu, 0x7D6DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6DC4u;
label_7d6dc4:
    // 0x7d6dc4: 0xc1f61dc  jal         func_7D8770
    ctx->pc = 0x7D6DC4u;
    SET_GPR_U32(ctx, 31, 0x7D6DCCu);
    ctx->pc = 0x7D6DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6DC4u;
    // 0x7d6dc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8770u, 0x7D6DC4u, 0x7D6DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6DCCu;
label_7d6dcc:
    // 0x7d6dcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d6dccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6dd0: 0x8e220074  lw          $v0, 0x74($s1)
    ctx->pc = 0x7d6dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_7d6dd4:
    // 0x7d6dd4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6DD4u;
    {
        const bool branch_taken_0x7d6dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d6dd4) {
            ctx->pc = 0x7D6DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6DD4u;
            // 0x7d6dd8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6DECu;
            goto label_7d6dec;
        }
    }
    ctx->pc = 0x7D6DDCu;
    // 0x7d6ddc: 0xc1f61dc  jal         func_7D8770
    ctx->pc = 0x7D6DDCu;
    SET_GPR_U32(ctx, 31, 0x7D6DE4u);
    ctx->pc = 0x7D6DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6DDCu;
    // 0x7d6de0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8770u, 0x7D6DDCu, 0x7D6DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6DE4u;
label_7d6de4:
    // 0x7d6de4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d6de4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6de8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x7d6de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7d6dec:
    // 0x7d6dec: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6DECu;
    {
        const bool branch_taken_0x7d6dec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6dec) {
            ctx->pc = 0x7D6DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6DECu;
            // 0x7d6df0: 0x8e240080  lw          $a0, 0x80($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6E00u;
            goto label_7d6e00;
        }
    }
    ctx->pc = 0x7D6DF4u;
    // 0x7d6df4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6DF4u;
    SET_GPR_U32(ctx, 31, 0x7D6DFCu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6DF4u, 0x7D6DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6DFCu;
label_7d6dfc:
    // 0x7d6dfc: 0x8e240080  lw          $a0, 0x80($s1)
    ctx->pc = 0x7d6dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_7d6e00:
    // 0x7d6e00: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6E00u;
    {
        const bool branch_taken_0x7d6e00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6e00) {
            ctx->pc = 0x7D6E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6E00u;
            // 0x7d6e04: 0x8e240084  lw          $a0, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6E18u;
            goto label_7d6e18;
        }
    }
    ctx->pc = 0x7D6E08u;
    // 0x7d6e08: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6E08u;
    SET_GPR_U32(ctx, 31, 0x7D6E10u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6E08u, 0x7D6E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6E10u;
label_7d6e10:
    // 0x7d6e10: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x7d6e10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x7d6e14: 0x8e240084  lw          $a0, 0x84($s1)
    ctx->pc = 0x7d6e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d6e18:
    // 0x7d6e18: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6E18u;
    {
        const bool branch_taken_0x7d6e18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6e18) {
            ctx->pc = 0x7D6E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6E18u;
            // 0x7d6e1c: 0x8e240074  lw          $a0, 0x74($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6E30u;
            goto label_7d6e30;
        }
    }
    ctx->pc = 0x7D6E20u;
    // 0x7d6e20: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6E20u;
    SET_GPR_U32(ctx, 31, 0x7D6E28u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6E20u, 0x7D6E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6E28u;
label_7d6e28:
    // 0x7d6e28: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x7d6e28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
    // 0x7d6e2c: 0x8e240074  lw          $a0, 0x74($s1)
    ctx->pc = 0x7d6e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_7d6e30:
    // 0x7d6e30: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D6E30u;
    {
        const bool branch_taken_0x7d6e30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6e30) {
            ctx->pc = 0x7D6E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6E30u;
            // 0x7d6e34: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6E50u;
            goto label_7d6e50;
        }
    }
    ctx->pc = 0x7D6E38u;
    // 0x7d6e38: 0xc1f64c8  jal         func_7D9320
    ctx->pc = 0x7D6E38u;
    SET_GPR_U32(ctx, 31, 0x7D6E40u);
    ctx->pc = 0x7D6E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6E38u;
    // 0x7d6e3c: 0x8e250078  lw          $a1, 0x78($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9320u, 0x7D6E38u, 0x7D6E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6E40u;
label_7d6e40:
    // 0x7d6e40: 0x8e240074  lw          $a0, 0x74($s1)
    ctx->pc = 0x7d6e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x7d6e44: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7D6E44u;
    SET_GPR_U32(ctx, 31, 0x7D6E4Cu);
    ctx->pc = 0x7D6E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6E44u;
    // 0x7d6e48: 0x8e250078  lw          $a1, 0x78($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7D6E44u, 0x7D6E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6E4Cu;
label_7d6e4c:
    // 0x7d6e4c: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x7d6e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_7d6e50:
    // 0x7d6e50: 0x1080006c  beqz        $a0, . + 4 + (0x6C << 2)
    ctx->pc = 0x7D6E50u;
    {
        const bool branch_taken_0x7d6e50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6e50) {
            ctx->pc = 0x7D7004u;
            goto label_7d7004;
        }
    }
    ctx->pc = 0x7D6E58u;
    // 0x7d6e58: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6E58u;
    SET_GPR_U32(ctx, 31, 0x7D6E60u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6E58u, 0x7D6E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6E60u;
label_7d6e60:
    // 0x7d6e60: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x7D6E60u;
    {
        const bool branch_taken_0x7d6e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6e60) {
            ctx->pc = 0x7D7004u;
            goto label_7d7004;
        }
    }
    ctx->pc = 0x7D6E68u;
label_7d6e68:
    // 0x7d6e68: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7D6E68u;
    {
        const bool branch_taken_0x7d6e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6E68u;
        // 0x7d6e6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6e68) {
            ctx->pc = 0x7D6E98u;
            goto label_7d6e98;
        }
    }
    ctx->pc = 0x7D6E70u;
    // 0x7d6e70: 0x8e220090  lw          $v0, 0x90($s1)
    ctx->pc = 0x7d6e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x7d6e74: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7D6E74u;
    {
        const bool branch_taken_0x7d6e74 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7D6E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6E74u;
        // 0x7d6e78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6e74) {
            ctx->pc = 0x7D6E98u;
            goto label_7d6e98;
        }
    }
    ctx->pc = 0x7D6E7Cu;
    // 0x7d6e7c: 0xc1f6a58  jal         func_7DA960
    ctx->pc = 0x7D6E7Cu;
    SET_GPR_U32(ctx, 31, 0x7D6E84u);
    ctx->pc = 0x7D6E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6E7Cu;
    // 0x7d6e80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA960u, 0x7D6E7Cu, 0x7D6E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6E84u;
label_7d6e84:
    // 0x7d6e84: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6E84u;
    {
        const bool branch_taken_0x7d6e84 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6E84u;
        // 0x7d6e88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6e84) {
            ctx->pc = 0x7D6E98u;
            goto label_7d6e98;
        }
    }
    ctx->pc = 0x7D6E8Cu;
    // 0x7d6e8c: 0xc1f6a4c  jal         func_7DA930
    ctx->pc = 0x7D6E8Cu;
    SET_GPR_U32(ctx, 31, 0x7D6E94u);
    ctx->pc = 0x7D6E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6E8Cu;
    // 0x7d6e90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA930u, 0x7D6E8Cu, 0x7D6E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6E94u;
label_7d6e94:
    // 0x7d6e94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d6e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d6e98:
    // 0x7d6e98: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7D6E98u;
    {
        const bool branch_taken_0x7d6e98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7D6E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6E98u;
        // 0x7d6e9c: 0x92220021  lbu         $v0, 0x21($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6e98) {
            ctx->pc = 0x7D6EC8u;
            goto label_7d6ec8;
        }
    }
    ctx->pc = 0x7D6EA0u;
    // 0x7d6ea0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7D6EA0u;
    {
        const bool branch_taken_0x7d6ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d6ea0) {
            ctx->pc = 0x7D6ED0u;
            goto label_7d6ed0;
        }
    }
    ctx->pc = 0x7D6EA8u;
    // 0x7d6ea8: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D6EA8u;
    {
        const bool branch_taken_0x7d6ea8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6ea8) {
            ctx->pc = 0x7D6EB8u;
            goto label_7d6eb8;
        }
    }
    ctx->pc = 0x7D6EB0u;
    // 0x7d6eb0: 0xc1f58ce  jal         func_7D6338
    ctx->pc = 0x7D6EB0u;
    SET_GPR_U32(ctx, 31, 0x7D6EB8u);
    ctx->pc = 0x7D6EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6EB0u;
    // 0x7d6eb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6338u, 0x7D6EB0u, 0x7D6EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6EB8u;
label_7d6eb8:
    // 0x7d6eb8: 0xc1f61dc  jal         func_7D8770
    ctx->pc = 0x7D6EB8u;
    SET_GPR_U32(ctx, 31, 0x7D6EC0u);
    ctx->pc = 0x7D6EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6EB8u;
    // 0x7d6ebc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8770u, 0x7D6EB8u, 0x7D6EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6EC0u;
label_7d6ec0:
    // 0x7d6ec0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d6ec0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6ec4: 0x92220021  lbu         $v0, 0x21($s1)
    ctx->pc = 0x7d6ec4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
label_7d6ec8:
    // 0x7d6ec8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6EC8u;
    {
        const bool branch_taken_0x7d6ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6EC8u;
        // 0x7d6ecc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6ec8) {
            ctx->pc = 0x7D6EE0u;
            goto label_7d6ee0;
        }
    }
    ctx->pc = 0x7D6ED0u;
label_7d6ed0:
    // 0x7d6ed0: 0xc1f65ce  jal         func_7D9738
    ctx->pc = 0x7D6ED0u;
    SET_GPR_U32(ctx, 31, 0x7D6ED8u);
    ctx->pc = 0x7D6ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6ED0u;
    // 0x7d6ed4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9738u, 0x7D6ED0u, 0x7D6ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6ED8u;
label_7d6ed8:
    // 0x7d6ed8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d6ed8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6edc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d6edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d6ee0:
    // 0x7d6ee0: 0x16620048  bne         $s3, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x7D6EE0u;
    {
        const bool branch_taken_0x7d6ee0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x7d6ee0) {
            ctx->pc = 0x7D7004u;
            goto label_7d7004;
        }
    }
    ctx->pc = 0x7D6EE8u;
    // 0x7d6ee8: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x7d6ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x7d6eec: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x7D6EECu;
    {
        const bool branch_taken_0x7d6eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6eec) {
            ctx->pc = 0x7D6EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6EECu;
            // 0x7d6ef0: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6F44u;
            goto label_7d6f44;
        }
    }
    ctx->pc = 0x7D6EF4u;
    // 0x7d6ef4: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d6ef4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7d6ef8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7D6EF8u;
    {
        const bool branch_taken_0x7d6ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6EF8u;
        // 0x7d6efc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6ef8) {
            ctx->pc = 0x7D6F38u;
            goto label_7d6f38;
        }
    }
    ctx->pc = 0x7D6F00u;
    // 0x7d6f00: 0x8e230058  lw          $v1, 0x58($s1)
    ctx->pc = 0x7d6f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x7d6f04: 0x0  nop
    ctx->pc = 0x7d6f04u;
    // NOP
label_7d6f08:
    // 0x7d6f08: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x7d6f08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7d6f0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d6f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d6f10: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7d6f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d6f14: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6F14u;
    {
        const bool branch_taken_0x7d6f14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6f14) {
            ctx->pc = 0x7D6F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6F14u;
            // 0x7d6f18: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6F28u;
            goto label_7d6f28;
        }
    }
    ctx->pc = 0x7D6F1Cu;
    // 0x7d6f1c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6F1Cu;
    SET_GPR_U32(ctx, 31, 0x7D6F24u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6F1Cu, 0x7D6F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6F24u;
label_7d6f24:
    // 0x7d6f24: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x7d6f24u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
label_7d6f28:
    // 0x7d6f28: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7d6f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7d6f2c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7d6f2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d6f30: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x7D6F30u;
    {
        const bool branch_taken_0x7d6f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d6f30) {
            ctx->pc = 0x7D6F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6F30u;
            // 0x7d6f34: 0x8e230058  lw          $v1, 0x58($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d6f08;
        }
    }
    ctx->pc = 0x7D6F38u;
label_7d6f38:
    // 0x7d6f38: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6F38u;
    SET_GPR_U32(ctx, 31, 0x7D6F40u);
    ctx->pc = 0x7D6F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6F38u;
    // 0x7d6f3c: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6F38u, 0x7D6F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6F40u;
label_7d6f40:
    // 0x7d6f40: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x7d6f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_7d6f44:
    // 0x7d6f44: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6F44u;
    {
        const bool branch_taken_0x7d6f44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6f44) {
            ctx->pc = 0x7D6F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6F44u;
            // 0x7d6f48: 0x8e240060  lw          $a0, 0x60($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6F58u;
            goto label_7d6f58;
        }
    }
    ctx->pc = 0x7D6F4Cu;
    // 0x7d6f4c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6F4Cu;
    SET_GPR_U32(ctx, 31, 0x7D6F54u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6F4Cu, 0x7D6F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6F54u;
label_7d6f54:
    // 0x7d6f54: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x7d6f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_7d6f58:
    // 0x7d6f58: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6F58u;
    {
        const bool branch_taken_0x7d6f58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6f58) {
            ctx->pc = 0x7D6F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6F58u;
            // 0x7d6f5c: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6F6Cu;
            goto label_7d6f6c;
        }
    }
    ctx->pc = 0x7D6F60u;
    // 0x7d6f60: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6F60u;
    SET_GPR_U32(ctx, 31, 0x7D6F68u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6F60u, 0x7D6F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6F68u;
label_7d6f68:
    // 0x7d6f68: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x7d6f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_7d6f6c:
    // 0x7d6f6c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6F6Cu;
    {
        const bool branch_taken_0x7d6f6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6f6c) {
            ctx->pc = 0x7D6F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6F6Cu;
            // 0x7d6f70: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6F80u;
            goto label_7d6f80;
        }
    }
    ctx->pc = 0x7D6F74u;
    // 0x7d6f74: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6F74u;
    SET_GPR_U32(ctx, 31, 0x7D6F7Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6F74u, 0x7D6F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6F7Cu;
label_7d6f7c:
    // 0x7d6f7c: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x7d6f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_7d6f80:
    // 0x7d6f80: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6F80u;
    {
        const bool branch_taken_0x7d6f80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6f80) {
            ctx->pc = 0x7D6F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6F80u;
            // 0x7d6f84: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6F94u;
            goto label_7d6f94;
        }
    }
    ctx->pc = 0x7D6F88u;
    // 0x7d6f88: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6F88u;
    SET_GPR_U32(ctx, 31, 0x7D6F90u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6F88u, 0x7D6F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6F90u;
label_7d6f90:
    // 0x7d6f90: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x7d6f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_7d6f94:
    // 0x7d6f94: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6F94u;
    {
        const bool branch_taken_0x7d6f94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6f94) {
            ctx->pc = 0x7D6F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6F94u;
            // 0x7d6f98: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6FA8u;
            goto label_7d6fa8;
        }
    }
    ctx->pc = 0x7D6F9Cu;
    // 0x7d6f9c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6F9Cu;
    SET_GPR_U32(ctx, 31, 0x7D6FA4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6F9Cu, 0x7D6FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6FA4u;
label_7d6fa4:
    // 0x7d6fa4: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x7d6fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_7d6fa8:
    // 0x7d6fa8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6FA8u;
    {
        const bool branch_taken_0x7d6fa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6fa8) {
            ctx->pc = 0x7D6FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6FA8u;
            // 0x7d6fac: 0x8e240084  lw          $a0, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6FBCu;
            goto label_7d6fbc;
        }
    }
    ctx->pc = 0x7D6FB0u;
    // 0x7d6fb0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6FB0u;
    SET_GPR_U32(ctx, 31, 0x7D6FB8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6FB0u, 0x7D6FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6FB8u;
label_7d6fb8:
    // 0x7d6fb8: 0x8e240084  lw          $a0, 0x84($s1)
    ctx->pc = 0x7d6fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d6fbc:
    // 0x7d6fbc: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6FBCu;
    {
        const bool branch_taken_0x7d6fbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6fbc) {
            ctx->pc = 0x7D6FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6FBCu;
            // 0x7d6fc0: 0x8e240080  lw          $a0, 0x80($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6FD4u;
            goto label_7d6fd4;
        }
    }
    ctx->pc = 0x7D6FC4u;
    // 0x7d6fc4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6FC4u;
    SET_GPR_U32(ctx, 31, 0x7D6FCCu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6FC4u, 0x7D6FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6FCCu;
label_7d6fcc:
    // 0x7d6fcc: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x7d6fccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
    // 0x7d6fd0: 0x8e240080  lw          $a0, 0x80($s1)
    ctx->pc = 0x7d6fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_7d6fd4:
    // 0x7d6fd4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6FD4u;
    {
        const bool branch_taken_0x7d6fd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6fd4) {
            ctx->pc = 0x7D6FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6FD4u;
            // 0x7d6fd8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6FECu;
            goto label_7d6fec;
        }
    }
    ctx->pc = 0x7D6FDCu;
    // 0x7d6fdc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6FDCu;
    SET_GPR_U32(ctx, 31, 0x7D6FE4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6FDCu, 0x7D6FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6FE4u;
label_7d6fe4:
    // 0x7d6fe4: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x7d6fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x7d6fe8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x7d6fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7d6fec:
    // 0x7d6fec: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D6FECu;
    {
        const bool branch_taken_0x7d6fec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6fec) {
            ctx->pc = 0x7D6FFCu;
            goto label_7d6ffc;
        }
    }
    ctx->pc = 0x7D6FF4u;
    // 0x7d6ff4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6FF4u;
    SET_GPR_U32(ctx, 31, 0x7D6FFCu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6FF4u, 0x7D6FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6FFCu;
label_7d6ffc:
    // 0x7d6ffc: 0xc1edb36  jal         func_7B6CD8
    ctx->pc = 0x7D6FFCu;
    SET_GPR_U32(ctx, 31, 0x7D7004u);
    ctx->pc = 0x7D7000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6FFCu;
    // 0x7d7000: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6CD8u, 0x7D6FFCu, 0x7D7004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7004u;
label_7d7004:
    // 0x7d7004: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D7004u;
    {
        const bool branch_taken_0x7d7004 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7004u;
        // 0x7d7008: 0x8f8459d4  lw          $a0, 0x59D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7004) {
            ctx->pc = 0x7D7020u;
            goto label_7d7020;
        }
    }
    ctx->pc = 0x7D700Cu;
    // 0x7d700c: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7D700Cu;
    SET_GPR_U32(ctx, 31, 0x7D7014u);
    ctx->pc = 0x7D7010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D700Cu;
    // 0x7d7010: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7D700Cu, 0x7D7014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7014u;
label_7d7014:
    // 0x7d7014: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7D7014u;
    {
        const bool branch_taken_0x7d7014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7014) {
            ctx->pc = 0x7D7020u;
            goto label_7d7020;
        }
    }
    ctx->pc = 0x7D701Cu;
label_7d701c:
    // 0x7d701c: 0x36520005  ori         $s2, $s2, 0x5
    ctx->pc = 0x7d701cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)5);
label_7d7020:
    // 0x7d7020: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D7020u;
    SET_GPR_U32(ctx, 31, 0x7D7028u);
    ctx->pc = 0x7D7024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7020u;
    // 0x7d7024: 0x26849710  addiu       $a0, $s4, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D7020u, 0x7D7028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7028u;
label_7d7028:
    // 0x7d7028: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D7028u;
    SET_GPR_U32(ctx, 31, 0x7D7030u);
    ctx->pc = 0x7D702Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7028u;
    // 0x7d702c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D7028u, 0x7D7030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7030u;
label_7d7030:
    // 0x7d7030: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7d7030u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d7034: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7d7034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d7038: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7d7038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d703c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7d703cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d7040: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7d7040u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d7044: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7d7044u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d7048: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d7048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d704c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D704Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D7050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D704Cu;
        // 0x7d7050: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D704Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D7054u;
    // 0x7d7054: 0x0  nop
    ctx->pc = 0x7d7054u;
    // NOP
}
