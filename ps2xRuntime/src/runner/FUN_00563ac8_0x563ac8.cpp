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

// Function: FUN_00563ac8
// Address: 0x563ac8 - 0x563e6c
void FUN_00563ac8_0x563ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00563ac8_0x563ac8");
#endif

    switch (ctx->pc) {
        case 0x563aecu: goto label_563aec;
        case 0x563af4u: goto label_563af4;
        case 0x563b04u: goto label_563b04;
        case 0x563b0cu: goto label_563b0c;
        case 0x563b14u: goto label_563b14;
        case 0x563b3cu: goto label_563b3c;
        case 0x563b4cu: goto label_563b4c;
        case 0x563b58u: goto label_563b58;
        case 0x563b60u: goto label_563b60;
        case 0x563b68u: goto label_563b68;
        case 0x563b7cu: goto label_563b7c;
        case 0x563bd8u: goto label_563bd8;
        case 0x563becu: goto label_563bec;
        case 0x563c00u: goto label_563c00;
        case 0x563c08u: goto label_563c08;
        case 0x563c38u: goto label_563c38;
        case 0x563c40u: goto label_563c40;
        case 0x563cacu: goto label_563cac;
        case 0x563cbcu: goto label_563cbc;
        case 0x563ce8u: goto label_563ce8;
        case 0x563cf8u: goto label_563cf8;
        case 0x563d14u: goto label_563d14;
        case 0x563d5cu: goto label_563d5c;
        case 0x563d6cu: goto label_563d6c;
        case 0x563d74u: goto label_563d74;
        case 0x563d84u: goto label_563d84;
        case 0x563d94u: goto label_563d94;
        case 0x563d9cu: goto label_563d9c;
        case 0x563db4u: goto label_563db4;
        case 0x563dc4u: goto label_563dc4;
        case 0x563dd4u: goto label_563dd4;
        case 0x563de4u: goto label_563de4;
        case 0x563e18u: goto label_563e18;
        case 0x563e20u: goto label_563e20;
        case 0x563e30u: goto label_563e30;
        case 0x563e3cu: goto label_563e3c;
        default: break;
    }

    ctx->pc = 0x563ac8u;

    // 0x563ac8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x563ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x563acc: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x563accu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x563ad0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x563ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x563ad4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x563ad4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x563ad8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x563ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x563adc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x563adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x563ae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x563ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x563ae4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x563AE4u;
    SET_GPR_U32(ctx, 31, 0x563AECu);
    ctx->pc = 0x563AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563AE4u;
    // 0x563ae8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x563AE4u, 0x563AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563AECu;
label_563aec:
    // 0x563aec: 0xc1a8df0  jal         func_6A37C0
    ctx->pc = 0x563AECu;
    SET_GPR_U32(ctx, 31, 0x563AF4u);
    ctx->pc = 0x563AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563AECu;
    // 0x563af0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A37C0u, 0x563AECu, 0x563AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563AF4u;
label_563af4:
    // 0x563af4: 0x14520009  bne         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x563AF4u;
    {
        const bool branch_taken_0x563af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x563AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563AF4u;
        // 0x563af8: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563af4) {
            ctx->pc = 0x563B1Cu;
            goto label_563b1c;
        }
    }
    ctx->pc = 0x563AFCu;
    // 0x563afc: 0xc158a04  jal         func_562810
    ctx->pc = 0x563AFCu;
    SET_GPR_U32(ctx, 31, 0x563B04u);
    ctx->pc = 0x562810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562810u, 0x563AFCu, 0x563B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B04u;
label_563b04:
    // 0x563b04: 0xc19fd96  jal         func_67F658
    ctx->pc = 0x563B04u;
    SET_GPR_U32(ctx, 31, 0x563B0Cu);
    ctx->pc = 0x67F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F658u, 0x563B04u, 0x563B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B0Cu;
label_563b0c:
    // 0x563b0c: 0xc1a8df2  jal         func_6A37C8
    ctx->pc = 0x563B0Cu;
    SET_GPR_U32(ctx, 31, 0x563B14u);
    ctx->pc = 0x563B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563B0Cu;
    // 0x563b10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A37C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A37C8u, 0x563B0Cu, 0x563B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B14u;
label_563b14:
    // 0x563b14: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x563B14u;
    {
        const bool branch_taken_0x563b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B14u;
        // 0x563b18: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b14) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563B1Cu;
label_563b1c:
    // 0x563b1c: 0x12300005  beq         $s1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563B1Cu;
    {
        const bool branch_taken_0x563b1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x563B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B1Cu;
        // 0x563b20: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b1c) {
            ctx->pc = 0x563B34u;
            goto label_563b34;
        }
    }
    ctx->pc = 0x563B24u;
    // 0x563b24: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x563B24u;
    {
        const bool branch_taken_0x563b24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x563B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B24u;
        // 0x563b28: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b24) {
            ctx->pc = 0x563B34u;
            goto label_563b34;
        }
    }
    ctx->pc = 0x563B2Cu;
    // 0x563b2c: 0x16220015  bne         $s1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x563B2Cu;
    {
        const bool branch_taken_0x563b2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x563B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B2Cu;
        // 0x563b30: 0x8f84501c  lw          $a0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b2c) {
            ctx->pc = 0x563B84u;
            goto label_563b84;
        }
    }
    ctx->pc = 0x563B34u;
label_563b34:
    // 0x563b34: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x563B34u;
    SET_GPR_U32(ctx, 31, 0x563B3Cu);
    ctx->pc = 0x563B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563B34u;
    // 0x563b38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x563B34u, 0x563B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B3Cu;
label_563b3c:
    // 0x563b3c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x563b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x563b40: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x563b40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x563b44: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x563B44u;
    SET_GPR_U32(ctx, 31, 0x563B4Cu);
    ctx->pc = 0x563B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563B44u;
    // 0x563b48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x563B44u, 0x563B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B4Cu;
label_563b4c:
    // 0x563b4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x563B4Cu;
    {
        const bool branch_taken_0x563b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x563b4c) {
            ctx->pc = 0x563B60u;
            goto label_563b60;
        }
    }
    ctx->pc = 0x563B54u;
    // 0x563b54: 0x0  nop
    ctx->pc = 0x563b54u;
    // NOP
label_563b58:
    // 0x563b58: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x563B58u;
    SET_GPR_U32(ctx, 31, 0x563B60u);
    ctx->pc = 0x563B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563B58u;
    // 0x563b5c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x563B58u, 0x563B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B60u;
label_563b60:
    // 0x563b60: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x563B60u;
    SET_GPR_U32(ctx, 31, 0x563B68u);
    ctx->pc = 0x563B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563B60u;
    // 0x563b64: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x563B60u, 0x563B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B68u;
label_563b68:
    // 0x563b68: 0x0  nop
    ctx->pc = 0x563b68u;
    // NOP
    // 0x563b6c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x563B6Cu;
    {
        const bool branch_taken_0x563b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B6Cu;
        // 0x563b70: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b6c) {
            ctx->pc = 0x563B58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_563b58;
        }
    }
    ctx->pc = 0x563B74u;
    // 0x563b74: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x563B74u;
    SET_GPR_U32(ctx, 31, 0x563B7Cu);
    ctx->pc = 0x563B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563B74u;
    // 0x563b78: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x563B74u, 0x563B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563B7Cu;
label_563b7c:
    // 0x563b7c: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x563B7Cu;
    {
        const bool branch_taken_0x563b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B7Cu;
        // 0x563b80: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b7c) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563B84u;
label_563b84:
    // 0x563b84: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x563b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x563b88: 0x10720059  beq         $v1, $s2, . + 4 + (0x59 << 2)
    ctx->pc = 0x563B88u;
    {
        const bool branch_taken_0x563b88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x563B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B88u;
        // 0x563b8c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b88) {
            ctx->pc = 0x563CF0u;
            goto label_563cf0;
        }
    }
    ctx->pc = 0x563B90u;
    // 0x563b90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563B90u;
    {
        const bool branch_taken_0x563b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B90u;
        // 0x563b94: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b90) {
            ctx->pc = 0x563BA8u;
            goto label_563ba8;
        }
    }
    ctx->pc = 0x563B98u;
    // 0x563b98: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x563B98u;
    {
        const bool branch_taken_0x563b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x563B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563B98u;
        // 0x563b9c: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563b98) {
            ctx->pc = 0x563BC0u;
            goto label_563bc0;
        }
    }
    ctx->pc = 0x563BA0u;
    // 0x563ba0: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x563BA0u;
    {
        const bool branch_taken_0x563ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563BA0u;
        // 0x563ba4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563ba0) {
            ctx->pc = 0x563E48u;
            goto label_563e48;
        }
    }
    ctx->pc = 0x563BA8u;
label_563ba8:
    // 0x563ba8: 0x10620084  beq         $v1, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x563BA8u;
    {
        const bool branch_taken_0x563ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x563ba8) {
            ctx->pc = 0x563DBCu;
            goto label_563dbc;
        }
    }
    ctx->pc = 0x563BB0u;
    // 0x563bb0: 0x10700099  beq         $v1, $s0, . + 4 + (0x99 << 2)
    ctx->pc = 0x563BB0u;
    {
        const bool branch_taken_0x563bb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x563BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563BB0u;
        // 0x563bb4: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563bb0) {
            ctx->pc = 0x563E18u;
            goto label_563e18;
        }
    }
    ctx->pc = 0x563BB8u;
    // 0x563bb8: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x563BB8u;
    {
        const bool branch_taken_0x563bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563BB8u;
        // 0x563bbc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563bb8) {
            ctx->pc = 0x563E48u;
            goto label_563e48;
        }
    }
    ctx->pc = 0x563BC0u;
label_563bc0:
    // 0x563bc0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x563bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x563bc4: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x563bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x563bc8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x563BC8u;
    {
        const bool branch_taken_0x563bc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x563BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563BC8u;
        // 0x563bcc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563bc8) {
            ctx->pc = 0x563BF0u;
            goto label_563bf0;
        }
    }
    ctx->pc = 0x563BD0u;
    // 0x563bd0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x563BD0u;
    SET_GPR_U32(ctx, 31, 0x563BD8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x563BD0u, 0x563BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563BD8u;
label_563bd8:
    // 0x563bd8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x563bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x563bdc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x563BDCu;
    {
        const bool branch_taken_0x563bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x563BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563BDCu;
        // 0x563be0: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563bdc) {
            ctx->pc = 0x563BECu;
            goto label_563bec;
        }
    }
    ctx->pc = 0x563BE4u;
    // 0x563be4: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x563BE4u;
    SET_GPR_U32(ctx, 31, 0x563BECu);
    ctx->pc = 0x563BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563BE4u;
    // 0x563be8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x563BE4u, 0x563BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563BECu;
label_563bec:
    // 0x563bec: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x563becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_563bf0:
    // 0x563bf0: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x563BF0u;
    {
        const bool branch_taken_0x563bf0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x563BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563BF0u;
        // 0x563bf4: 0x93829018  lbu         $v0, -0x6FE8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938648)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563bf0) {
            ctx->pc = 0x563C10u;
            goto label_563c10;
        }
    }
    ctx->pc = 0x563BF8u;
    // 0x563bf8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x563BF8u;
    SET_GPR_U32(ctx, 31, 0x563C00u);
    ctx->pc = 0x563BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563BF8u;
    // 0x563bfc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x563BF8u, 0x563C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563C00u;
label_563c00:
    // 0x563c00: 0xc1587c0  jal         func_561F00
    ctx->pc = 0x563C00u;
    SET_GPR_U32(ctx, 31, 0x563C08u);
    ctx->pc = 0x563C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563C00u;
    // 0x563c04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561F00u, 0x563C00u, 0x563C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563C08u;
label_563c08:
    // 0x563c08: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x563C08u;
    {
        const bool branch_taken_0x563c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563C08u;
        // 0x563c0c: 0x8f82501c  lw          $v0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563c08) {
            ctx->pc = 0x563C48u;
            goto label_563c48;
        }
    }
    ctx->pc = 0x563C10u;
label_563c10:
    // 0x563c10: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x563C10u;
    {
        const bool branch_taken_0x563c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563C10u;
        // 0x563c14: 0x8f82501c  lw          $v0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563c10) {
            ctx->pc = 0x563C48u;
            goto label_563c48;
        }
    }
    ctx->pc = 0x563C18u;
    // 0x563c18: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x563c18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x563c1c: 0x8c84278c  lw          $a0, 0x278C($a0)
    ctx->pc = 0x563c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563c20: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x563c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x563c24: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x563c24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x563c28: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x563C28u;
    {
        const bool branch_taken_0x563c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x563c28) {
            ctx->pc = 0x563C38u;
            goto label_563c38;
        }
    }
    ctx->pc = 0x563C30u;
    // 0x563c30: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x563C30u;
    SET_GPR_U32(ctx, 31, 0x563C38u);
    ctx->pc = 0x563C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563C30u;
    // 0x563c34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x563C30u, 0x563C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563C38u;
label_563c38:
    // 0x563c38: 0xc158c9c  jal         func_563270
    ctx->pc = 0x563C38u;
    SET_GPR_U32(ctx, 31, 0x563C40u);
    ctx->pc = 0x563270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x563270u, 0x563C38u, 0x563C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563C40u;
label_563c40:
    // 0x563c40: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563c44: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563c44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
label_563c48:
    // 0x563c48: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x563c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x563c4c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x563C4Cu;
    {
        const bool branch_taken_0x563c4c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x563C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563C4Cu;
        // 0x563c50: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563c4c) {
            ctx->pc = 0x563C68u;
            goto label_563c68;
        }
    }
    ctx->pc = 0x563C54u;
    // 0x563c54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x563c54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x563c58: 0x0  nop
    ctx->pc = 0x563c58u;
    // NOP
    // 0x563c5c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x563c5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x563c60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x563C60u;
    {
        const bool branch_taken_0x563c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x563c60) {
            ctx->pc = 0x563C80u;
            goto label_563c80;
        }
    }
    ctx->pc = 0x563C68u;
label_563c68:
    // 0x563c68: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x563c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x563c6c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x563c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x563c70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x563c70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x563c74: 0x0  nop
    ctx->pc = 0x563c74u;
    // NOP
    // 0x563c78: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x563c78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x563c7c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x563c7cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_563c80:
    // 0x563c80: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x563c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x563c84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x563c84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x563c88: 0x0  nop
    ctx->pc = 0x563c88u;
    // NOP
    // 0x563c8c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x563c8cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x563c90: 0x0  nop
    ctx->pc = 0x563c90u;
    // NOP
    // 0x563c94: 0x45000069  bc1f        . + 4 + (0x69 << 2)
    ctx->pc = 0x563C94u;
    {
        const bool branch_taken_0x563c94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x563C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563C94u;
        // 0x563c98: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563c94) {
            ctx->pc = 0x563E3Cu;
            goto label_563e3c;
        }
    }
    ctx->pc = 0x563C9Cu;
    // 0x563c9c: 0x12220069  beq         $s1, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x563C9Cu;
    {
        const bool branch_taken_0x563c9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x563CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563C9Cu;
        // 0x563ca0: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563c9c) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563CA4u;
    // 0x563ca4: 0xc1c0f02  jal         func_703C08
    ctx->pc = 0x563CA4u;
    SET_GPR_U32(ctx, 31, 0x563CACu);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x563CA4u, 0x563CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563CACu;
label_563cac:
    // 0x563cac: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x563CACu;
    {
        const bool branch_taken_0x563cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563CACu;
        // 0x563cb0: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563cac) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563CB4u;
    // 0x563cb4: 0xc158d22  jal         func_563488
    ctx->pc = 0x563CB4u;
    SET_GPR_U32(ctx, 31, 0x563CBCu);
    ctx->pc = 0x563488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x563488u, 0x563CB4u, 0x563CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563CBCu;
label_563cbc:
    // 0x563cbc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563cc0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x563cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x563cc4: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x563CC4u;
    {
        const bool branch_taken_0x563cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563CC4u;
        // 0x563cc8: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563cc4) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563CCCu;
    // 0x563ccc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563cd0: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563cd4: 0x9043001f  lbu         $v1, 0x1F($v0)
    ctx->pc = 0x563cd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31)));
    // 0x563cd8: 0x1460005a  bnez        $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x563CD8u;
    {
        const bool branch_taken_0x563cd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x563CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563CD8u;
        // 0x563cdc: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563cd8) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563CE0u;
    // 0x563ce0: 0xc158d60  jal         func_563580
    ctx->pc = 0x563CE0u;
    SET_GPR_U32(ctx, 31, 0x563CE8u);
    ctx->pc = 0x563CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563CE0u;
    // 0x563ce4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x563580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x563580u, 0x563CE0u, 0x563CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563CE8u;
label_563ce8:
    // 0x563ce8: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x563CE8u;
    {
        const bool branch_taken_0x563ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563CE8u;
        // 0x563cec: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563ce8) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563CF0u;
label_563cf0:
    // 0x563cf0: 0xc1587a2  jal         func_561E88
    ctx->pc = 0x563CF0u;
    SET_GPR_U32(ctx, 31, 0x563CF8u);
    ctx->pc = 0x561E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561E88u, 0x563CF0u, 0x563CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563CF8u;
label_563cf8:
    // 0x563cf8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x563cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x563cfc: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x563cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563d00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x563d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563d04: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x563d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x563d08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x563d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x563d0c: 0xc1588aa  jal         func_5622A8
    ctx->pc = 0x563D0Cu;
    SET_GPR_U32(ctx, 31, 0x563D14u);
    ctx->pc = 0x563D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563D0Cu;
    // 0x563d10: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5622A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5622A8u, 0x563D0Cu, 0x563D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563D14u;
label_563d14:
    // 0x563d14: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x563D14u;
    {
        const bool branch_taken_0x563d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563D14u;
        // 0x563d18: 0x93829019  lbu         $v0, -0x6FE7($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563d14) {
            ctx->pc = 0x563E3Cu;
            goto label_563e3c;
        }
    }
    ctx->pc = 0x563D1Cu;
    // 0x563d1c: 0x24050054  addiu       $a1, $zero, 0x54
    ctx->pc = 0x563d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x563d20: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x563d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x563d24: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x563d24u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563d28: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x563d28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x563d2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x563d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x563d30: 0xa3829019  sb          $v0, -0x6FE7($gp)
    ctx->pc = 0x563d30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938649), (uint8_t)GPR_U32(ctx, 2));
    // 0x563d34: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x563d34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x563d38: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x563d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x563d3c: 0x93829019  lbu         $v0, -0x6FE7($gp)
    ctx->pc = 0x563d3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
    // 0x563d40: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x563d40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x563d44: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x563d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x563d48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x563d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x563d4c: 0x14660005  bne         $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x563D4Cu;
    {
        const bool branch_taken_0x563d4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x563d4c) {
            ctx->pc = 0x563D64u;
            goto label_563d64;
        }
    }
    ctx->pc = 0x563D54u;
    // 0x563d54: 0xc158c5c  jal         func_563170
    ctx->pc = 0x563D54u;
    SET_GPR_U32(ctx, 31, 0x563D5Cu);
    ctx->pc = 0x563170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x563170u, 0x563D54u, 0x563D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563D5Cu;
label_563d5c:
    // 0x563d5c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x563D5Cu;
    {
        const bool branch_taken_0x563d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563D5Cu;
        // 0x563d60: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563d5c) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563D64u;
label_563d64:
    // 0x563d64: 0xc158b1e  jal         func_562C78
    ctx->pc = 0x563D64u;
    SET_GPR_U32(ctx, 31, 0x563D6Cu);
    ctx->pc = 0x562C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562C78u, 0x563D64u, 0x563D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563D6Cu;
label_563d6c:
    // 0x563d6c: 0xc160ae2  jal         func_582B88
    ctx->pc = 0x563D6Cu;
    SET_GPR_U32(ctx, 31, 0x563D74u);
    ctx->pc = 0x563D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563D6Cu;
    // 0x563d70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x563D6Cu, 0x563D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563D74u;
label_563d74:
    // 0x563d74: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563d78: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563d78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563d7c: 0xc158be0  jal         func_562F80
    ctx->pc = 0x563D7Cu;
    SET_GPR_U32(ctx, 31, 0x563D84u);
    ctx->pc = 0x563D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563D7Cu;
    // 0x563d80: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562F80u, 0x563D7Cu, 0x563D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563D84u;
label_563d84:
    // 0x563d84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563d88: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563d88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563d8c: 0xc158bc4  jal         func_562F10
    ctx->pc = 0x563D8Cu;
    SET_GPR_U32(ctx, 31, 0x563D94u);
    ctx->pc = 0x563D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563D8Cu;
    // 0x563d90: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562F10u, 0x563D8Cu, 0x563D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563D94u;
label_563d94:
    // 0x563d94: 0xc158acc  jal         func_562B30
    ctx->pc = 0x563D94u;
    SET_GPR_U32(ctx, 31, 0x563D9Cu);
    ctx->pc = 0x562B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562B30u, 0x563D94u, 0x563D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563D9Cu;
label_563d9c:
    // 0x563d9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563da0: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563da0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563da4: 0x93859019  lbu         $a1, -0x6FE7($gp)
    ctx->pc = 0x563da4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
    // 0x563da8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x563da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x563dac: 0xc158778  jal         func_561DE0
    ctx->pc = 0x563DACu;
    SET_GPR_U32(ctx, 31, 0x563DB4u);
    ctx->pc = 0x563DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563DACu;
    // 0x563db0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561DE0u, 0x563DACu, 0x563DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563DB4u;
label_563db4:
    // 0x563db4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x563DB4u;
    {
        const bool branch_taken_0x563db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563DB4u;
        // 0x563db8: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563db4) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563DBCu;
label_563dbc:
    // 0x563dbc: 0xc19fd96  jal         func_67F658
    ctx->pc = 0x563DBCu;
    SET_GPR_U32(ctx, 31, 0x563DC4u);
    ctx->pc = 0x67F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F658u, 0x563DBCu, 0x563DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563DC4u;
label_563dc4:
    // 0x563dc4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x563DC4u;
    {
        const bool branch_taken_0x563dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563DC4u;
        // 0x563dc8: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563dc4) {
            ctx->pc = 0x563E44u;
            goto label_563e44;
        }
    }
    ctx->pc = 0x563DCCu;
    // 0x563dcc: 0xc19fe80  jal         func_67FA00
    ctx->pc = 0x563DCCu;
    SET_GPR_U32(ctx, 31, 0x563DD4u);
    ctx->pc = 0x67FA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FA00u, 0x563DCCu, 0x563DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563DD4u;
label_563dd4:
    // 0x563dd4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563dd8: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563ddc: 0xc19fe4e  jal         func_67F938
    ctx->pc = 0x563DDCu;
    SET_GPR_U32(ctx, 31, 0x563DE4u);
    ctx->pc = 0x563DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563DDCu;
    // 0x563de0: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F938u, 0x563DDCu, 0x563DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563DE4u;
label_563de4:
    // 0x563de4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563de8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x563de8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x563dec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x563DECu;
    {
        const bool branch_taken_0x563dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563DECu;
        // 0x563df0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563dec) {
            ctx->pc = 0x563E08u;
            goto label_563e08;
        }
    }
    ctx->pc = 0x563DF4u;
    // 0x563df4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x563df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x563df8: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x563df8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563dfc: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x563dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x563e00: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x563e00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x563e04: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x563e04u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_563e08:
    // 0x563e08: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x563E08u;
    {
        const bool branch_taken_0x563e08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x563e08) {
            ctx->pc = 0x563E18u;
            goto label_563e18;
        }
    }
    ctx->pc = 0x563E10u;
    // 0x563e10: 0xc113a30  jal         func_44E8C0
    ctx->pc = 0x563E10u;
    SET_GPR_U32(ctx, 31, 0x563E18u);
    ctx->pc = 0x563E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563E10u;
    // 0x563e14: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E8C0u, 0x563E10u, 0x563E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563E18u;
label_563e18:
    // 0x563e18: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x563E18u;
    SET_GPR_U32(ctx, 31, 0x563E20u);
    ctx->pc = 0x563E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563E18u;
    // 0x563e1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x563E18u, 0x563E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563E20u;
label_563e20:
    // 0x563e20: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x563e20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x563e24: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x563e24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x563e28: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x563E28u;
    SET_GPR_U32(ctx, 31, 0x563E30u);
    ctx->pc = 0x563E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563E28u;
    // 0x563e2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x563E28u, 0x563E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563E30u;
label_563e30:
    // 0x563e30: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x563e30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x563e34: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x563E34u;
    SET_GPR_U32(ctx, 31, 0x563E3Cu);
    ctx->pc = 0x563E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563E34u;
    // 0x563e38: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x563E34u, 0x563E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563E3Cu;
label_563e3c:
    // 0x563e3c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x563e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x563e40: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x563e40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
label_563e44:
    // 0x563e44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x563e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_563e48:
    // 0x563e48: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x563e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x563e4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x563e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x563e50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x563e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x563e54: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x563e54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x563e58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x563e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x563e5c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x563e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x563e60: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x563e60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x563e64: 0x3e00008  jr          $ra
    ctx->pc = 0x563E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x563E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563E64u;
        // 0x563e68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x563E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x563E6Cu;
}
