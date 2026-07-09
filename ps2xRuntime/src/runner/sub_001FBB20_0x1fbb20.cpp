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

// Function: sub_001FBB20
// Address: 0x1fbb20 - 0x1fbcc8
void sub_001FBB20_0x1fbb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FBB20_0x1fbb20");
#endif

    switch (ctx->pc) {
        case 0x1fbb6cu: goto label_1fbb6c;
        case 0x1fbb94u: goto label_1fbb94;
        case 0x1fbbc0u: goto label_1fbbc0;
        default: break;
    }

    ctx->pc = 0x1fbb20u;

    // 0x1fbb20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1fbb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1fbb24: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1fbb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1fbb28: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1fbb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1fbb2c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1fbb2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbb30: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1fbb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1fbb34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fbb34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbb38: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1fbb38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbb3c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fbb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fbb40: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1fbb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1fbb44: 0x24a53098  addiu       $a1, $a1, 0x3098
    ctx->pc = 0x1fbb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12440));
    // 0x1fbb48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fbb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fbb4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fbb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbb50: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1fbb50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1fbb54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fbb54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbb58: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1fbb58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1fbb5c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1fbb5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbb60: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1fbb60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1fbb64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBB64u;
    SET_GPR_U32(ctx, 31, 0x1FBB6Cu);
    ctx->pc = 0x1FBB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBB64u;
    // 0x1fbb68: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBB64u, 0x1FBB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB6Cu;
label_1fbb6c:
    // 0x1fbb6c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fbb6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbb70: 0x54a0004d  bnel        $a1, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x1FBB70u;
    {
        const bool branch_taken_0x1fbb70 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbb70) {
            ctx->pc = 0x1FBB74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBB70u;
            // 0x1fbb74: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBCA8u;
            goto label_1fbca8;
        }
    }
    ctx->pc = 0x1FBB78u;
    // 0x1fbb78: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fbb78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fbb7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fbb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbb80: 0x24a5cc38  addiu       $a1, $a1, -0x33C8
    ctx->pc = 0x1fbb80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954040));
    // 0x1fbb84: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1fbb84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1fbb88: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1fbb88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbb8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBB8Cu;
    SET_GPR_U32(ctx, 31, 0x1FBB94u);
    ctx->pc = 0x1FBB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBB8Cu;
    // 0x1fbb90: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBB8Cu, 0x1FBB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB94u;
label_1fbb94:
    // 0x1fbb94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fbb94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbb98: 0x54a00043  bnel        $a1, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x1FBB98u;
    {
        const bool branch_taken_0x1fbb98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbb98) {
            ctx->pc = 0x1FBB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBB98u;
            // 0x1fbb9c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBCA8u;
            goto label_1fbca8;
        }
    }
    ctx->pc = 0x1FBBA0u;
    // 0x1fbba0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1fbba0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbba4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1fbba4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1fbba8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fbba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fbbac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fbbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbbb0: 0x24a530d0  addiu       $a1, $a1, 0x30D0
    ctx->pc = 0x1fbbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12496));
    // 0x1fbbb4: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1fbbb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1fbbb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FBBB8u;
    SET_GPR_U32(ctx, 31, 0x1FBBC0u);
    ctx->pc = 0x1FBBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBBB8u;
    // 0x1fbbbc: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FBBB8u, 0x1FBBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBBC0u;
label_1fbbc0:
    // 0x1fbbc0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fbbc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbbc4: 0x54a00038  bnel        $a1, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x1FBBC4u;
    {
        const bool branch_taken_0x1fbbc4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbbc4) {
            ctx->pc = 0x1FBBC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBBC4u;
            // 0x1fbbc8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBCA8u;
            goto label_1fbca8;
        }
    }
    ctx->pc = 0x1FBBCCu;
    // 0x1fbbcc: 0x2e420007  sltiu       $v0, $s2, 0x7
    ctx->pc = 0x1fbbccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1fbbd0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1FBBD0u;
    {
        const bool branch_taken_0x1fbbd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBBD0u;
        // 0x1fbbd4: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbbd0) {
            ctx->pc = 0x1FBC94u;
            goto label_1fbc94;
        }
    }
    ctx->pc = 0x1FBBD8u;
    // 0x1fbbd8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1fbbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1fbbdc: 0x24423130  addiu       $v0, $v0, 0x3130
    ctx->pc = 0x1fbbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12592));
    // 0x1fbbe0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fbbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fbbe4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fbbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fbbe8: 0x800008  jr          $a0
    ctx->pc = 0x1FBBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FBBF0u: goto label_1fbbf0;
            case 0x1FBC00u: goto label_1fbc00;
            case 0x1FBC30u: goto label_1fbc30;
            case 0x1FBC40u: goto label_1fbc40;
            case 0x1FBC50u: goto label_1fbc50;
            case 0x1FBC60u: goto label_1fbc60;
            case 0x1FBC88u: goto label_1fbc88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FBBE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FBBF0u;
label_1fbbf0:
    // 0x1fbbf0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1fbbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fbbf4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1fbbf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbbf8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FBBF8u;
    {
        const bool branch_taken_0x1fbbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBBF8u;
        // 0x1fbbfc: 0x2c420008  sltiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbbf8) {
            ctx->pc = 0x1FBC0Cu;
            goto label_1fbc0c;
        }
    }
    ctx->pc = 0x1FBC00u;
label_1fbc00:
    // 0x1fbc00: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1fbc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fbc04: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1fbc04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbc08: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1fbc08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1fbc0c:
    // 0x1fbc0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FBC0Cu;
    {
        const bool branch_taken_0x1fbc0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC0Cu;
        // 0x1fbc10: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc0c) {
            ctx->pc = 0x1FBC24u;
            goto label_1fbc24;
        }
    }
    ctx->pc = 0x1FBC14u;
    // 0x1fbc14: 0x2442ffce  addiu       $v0, $v0, -0x32
    ctx->pc = 0x1fbc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967246));
    // 0x1fbc18: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1fbc18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1fbc1c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FBC1Cu;
    {
        const bool branch_taken_0x1fbc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC1Cu;
        // 0x1fbc20: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc1c) {
            ctx->pc = 0x1FBC94u;
            goto label_1fbc94;
        }
    }
    ctx->pc = 0x1FBC24u;
label_1fbc24:
    // 0x1fbc24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fbc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fbc28: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1FBC28u;
    {
        const bool branch_taken_0x1fbc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC28u;
        // 0x1fbc2c: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc28) {
            ctx->pc = 0x1FBC94u;
            goto label_1fbc94;
        }
    }
    ctx->pc = 0x1FBC30u;
label_1fbc30:
    // 0x1fbc30: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1fbc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fbc34: 0x2c42000c  sltiu       $v0, $v0, 0xC
    ctx->pc = 0x1fbc34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x1fbc38: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1FBC38u;
    {
        const bool branch_taken_0x1fbc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC38u;
        // 0x1fbc3c: 0x38510001  xori        $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc38) {
            ctx->pc = 0x1FBC94u;
            goto label_1fbc94;
        }
    }
    ctx->pc = 0x1FBC40u;
label_1fbc40:
    // 0x1fbc40: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1fbc40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fbc44: 0x2c42000e  sltiu       $v0, $v0, 0xE
    ctx->pc = 0x1fbc44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x1fbc48: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1FBC48u;
    {
        const bool branch_taken_0x1fbc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC48u;
        // 0x1fbc4c: 0x38510001  xori        $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc48) {
            ctx->pc = 0x1FBC94u;
            goto label_1fbc94;
        }
    }
    ctx->pc = 0x1FBC50u;
label_1fbc50:
    // 0x1fbc50: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1fbc50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fbc54: 0x2442ffce  addiu       $v0, $v0, -0x32
    ctx->pc = 0x1fbc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967246));
    // 0x1fbc58: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1FBC58u;
    {
        const bool branch_taken_0x1fbc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC58u;
        // 0x1fbc5c: 0x2c51004c  sltiu       $s1, $v0, 0x4C (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc58) {
            ctx->pc = 0x1FBC94u;
            goto label_1fbc94;
        }
    }
    ctx->pc = 0x1FBC60u;
label_1fbc60:
    // 0x1fbc60: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1fbc60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fbc64: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1fbc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1fbc68: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FBC68u;
    {
        const bool branch_taken_0x1fbc68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FBC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC68u;
        // 0x1fbc6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc68) {
            ctx->pc = 0x1FBC7Cu;
            goto label_1fbc7c;
        }
    }
    ctx->pc = 0x1FBC70u;
    // 0x1fbc70: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x1fbc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1fbc74: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FBC74u;
    {
        const bool branch_taken_0x1fbc74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FBC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC74u;
        // 0x1fbc78: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc74) {
            ctx->pc = 0x1FBC94u;
            goto label_1fbc94;
        }
    }
    ctx->pc = 0x1FBC7Cu;
label_1fbc7c:
    // 0x1fbc7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fbc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fbc80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FBC80u;
    {
        const bool branch_taken_0x1fbc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC80u;
        // 0x1fbc84: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc80) {
            ctx->pc = 0x1FBC94u;
            goto label_1fbc94;
        }
    }
    ctx->pc = 0x1FBC88u;
label_1fbc88:
    // 0x1fbc88: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1fbc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fbc8c: 0x3842007d  xori        $v0, $v0, 0x7D
    ctx->pc = 0x1fbc8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)125);
    // 0x1fbc90: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x1fbc90u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1fbc94:
    // 0x1fbc94: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FBC94u;
    {
        const bool branch_taken_0x1fbc94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC94u;
        // 0x1fbc98: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc94) {
            ctx->pc = 0x1FBCA8u;
            goto label_1fbca8;
        }
    }
    ctx->pc = 0x1FBC9Cu;
    // 0x1fbc9c: 0x56600002  bnel        $s3, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FBC9Cu;
    {
        const bool branch_taken_0x1fbc9c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbc9c) {
            ctx->pc = 0x1FBCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBC9Cu;
            // 0x1fbca0: 0xa2710000  sb          $s1, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBCA8u;
            goto label_1fbca8;
        }
    }
    ctx->pc = 0x1FBCA4u;
    // 0x1fbca4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1fbca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1fbca8:
    // 0x1fbca8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1fbca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbcac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1fbcacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fbcb0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1fbcb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fbcb4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1fbcb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fbcb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fbcb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fbcbc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FBCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FBCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBCBCu;
        // 0x1fbcc0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FBCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FBCC4u;
    // 0x1fbcc4: 0x0  nop
    ctx->pc = 0x1fbcc4u;
    // NOP
}
