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

// Function: sub_004A2DB0
// Address: 0x4a2db0 - 0x4a2f68
void sub_004A2DB0_0x4a2db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A2DB0_0x4a2db0");
#endif

    switch (ctx->pc) {
        case 0x4a2e08u: goto label_4a2e08;
        case 0x4a2e18u: goto label_4a2e18;
        case 0x4a2e28u: goto label_4a2e28;
        case 0x4a2e30u: goto label_4a2e30;
        case 0x4a2e40u: goto label_4a2e40;
        case 0x4a2e50u: goto label_4a2e50;
        case 0x4a2e60u: goto label_4a2e60;
        case 0x4a2e68u: goto label_4a2e68;
        case 0x4a2e94u: goto label_4a2e94;
        case 0x4a2ea8u: goto label_4a2ea8;
        case 0x4a2eb0u: goto label_4a2eb0;
        case 0x4a2eecu: goto label_4a2eec;
        case 0x4a2efcu: goto label_4a2efc;
        default: break;
    }

    ctx->pc = 0x4a2db0u;

    // 0x4a2db0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4a2db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4a2db4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4a2db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4a2db8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4a2db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4a2dbc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4a2dbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2dc0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4a2dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4a2dc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a2dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2dc8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4a2dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4a2dcc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a2dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2dd0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4a2dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4a2dd4: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x4a2dd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4a2dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a2dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a2ddc: 0x2e620009  sltiu       $v0, $s3, 0x9
    ctx->pc = 0x4a2ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x4a2de0: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4A2DE0u;
    {
        const bool branch_taken_0x4a2de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2DE0u;
        // 0x4a2de4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2de0) {
            ctx->pc = 0x4A2ED4u;
            goto label_4a2ed4;
        }
    }
    ctx->pc = 0x4A2DE8u;
    // 0x4a2de8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a2de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a2dec: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x4a2decu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x4a2df0: 0x2442f290  addiu       $v0, $v0, -0xD70
    ctx->pc = 0x4a2df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963856));
    // 0x4a2df4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a2df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a2df8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a2df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a2dfc: 0x800008  jr          $a0
    ctx->pc = 0x4A2DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A2E04u: goto label_4a2e04;
            case 0x4A2E10u: goto label_4a2e10;
            case 0x4A2E48u: goto label_4a2e48;
            case 0x4A2EB8u: goto label_4a2eb8;
            case 0x4A2EC0u: goto label_4a2ec0;
            case 0x4A2EC8u: goto label_4a2ec8;
            case 0x4A2ED0u: goto label_4a2ed0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A2DFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A2E04u;
label_4a2e04:
    // 0x4a2e04: 0x24120006  addiu       $s2, $zero, 0x6
    ctx->pc = 0x4a2e04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4a2e08:
    // 0x4a2e08: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x4A2E08u;
    {
        const bool branch_taken_0x4a2e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2E08u;
        // 0x4a2e0c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2e08) {
            ctx->pc = 0x4A2ED4u;
            goto label_4a2ed4;
        }
    }
    ctx->pc = 0x4A2E10u;
label_4a2e10:
    // 0x4a2e10: 0xc15e840  jal         func_57A100
    ctx->pc = 0x4A2E10u;
    SET_GPR_U32(ctx, 31, 0x4A2E18u);
    ctx->pc = 0x57A100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A100u, 0x4A2E10u, 0x4A2E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2E18u;
label_4a2e18:
    // 0x4a2e18: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A2E18u;
    {
        const bool branch_taken_0x4a2e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a2e18) {
            ctx->pc = 0x4A2E28u;
            goto label_4a2e28;
        }
    }
    ctx->pc = 0x4A2E20u;
    // 0x4a2e20: 0xc15e824  jal         func_57A090
    ctx->pc = 0x4A2E20u;
    SET_GPR_U32(ctx, 31, 0x4A2E28u);
    ctx->pc = 0x57A090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A090u, 0x4A2E20u, 0x4A2E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2E28u;
label_4a2e28:
    // 0x4a2e28: 0xc15e844  jal         func_57A110
    ctx->pc = 0x4A2E28u;
    SET_GPR_U32(ctx, 31, 0x4A2E30u);
    ctx->pc = 0x57A110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A110u, 0x4A2E28u, 0x4A2E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2E30u;
label_4a2e30:
    // 0x4a2e30: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4A2E30u;
    {
        const bool branch_taken_0x4a2e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A2E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2E30u;
        // 0x4a2e34: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2e30) {
            ctx->pc = 0x4A2ED4u;
            goto label_4a2ed4;
        }
    }
    ctx->pc = 0x4A2E38u;
    // 0x4a2e38: 0xc15e87c  jal         func_57A1F0
    ctx->pc = 0x4A2E38u;
    SET_GPR_U32(ctx, 31, 0x4A2E40u);
    ctx->pc = 0x57A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A1F0u, 0x4A2E38u, 0x4A2E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2E40u;
label_4a2e40:
    // 0x4a2e40: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4A2E40u;
    {
        const bool branch_taken_0x4a2e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a2e40) {
            ctx->pc = 0x4A2ED4u;
            goto label_4a2ed4;
        }
    }
    ctx->pc = 0x4A2E48u;
label_4a2e48:
    // 0x4a2e48: 0xc15f7dc  jal         func_57DF70
    ctx->pc = 0x4A2E48u;
    SET_GPR_U32(ctx, 31, 0x4A2E50u);
    ctx->pc = 0x57DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF70u, 0x4A2E48u, 0x4A2E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2E50u;
label_4a2e50:
    // 0x4a2e50: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A2E50u;
    {
        const bool branch_taken_0x4a2e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a2e50) {
            ctx->pc = 0x4A2E60u;
            goto label_4a2e60;
        }
    }
    ctx->pc = 0x4A2E58u;
    // 0x4a2e58: 0xc15f7b6  jal         func_57DED8
    ctx->pc = 0x4A2E58u;
    SET_GPR_U32(ctx, 31, 0x4A2E60u);
    ctx->pc = 0x57DED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DED8u, 0x4A2E58u, 0x4A2E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2E60u;
label_4a2e60:
    // 0x4a2e60: 0xc15f7e0  jal         func_57DF80
    ctx->pc = 0x4A2E60u;
    SET_GPR_U32(ctx, 31, 0x4A2E68u);
    ctx->pc = 0x57DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF80u, 0x4A2E60u, 0x4A2E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2E68u;
label_4a2e68:
    // 0x4a2e68: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4A2E68u;
    {
        const bool branch_taken_0x4a2e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A2E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2E68u;
        // 0x4a2e6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2e68) {
            ctx->pc = 0x4A2ED4u;
            goto label_4a2ed4;
        }
    }
    ctx->pc = 0x4A2E70u;
    // 0x4a2e70: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A2E70u;
    {
        const bool branch_taken_0x4a2e70 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A2E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2E70u;
        // 0x4a2e74: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2e70) {
            ctx->pc = 0x4A2E88u;
            goto label_4a2e88;
        }
    }
    ctx->pc = 0x4A2E78u;
    // 0x4a2e78: 0x12620004  beq         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A2E78u;
    {
        const bool branch_taken_0x4a2e78 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A2E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2E78u;
        // 0x4a2e7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2e78) {
            ctx->pc = 0x4A2E8Cu;
            goto label_4a2e8c;
        }
    }
    ctx->pc = 0x4A2E80u;
    // 0x4a2e80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4A2E80u;
    {
        const bool branch_taken_0x4a2e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a2e80) {
            ctx->pc = 0x4A2E98u;
            goto label_4a2e98;
        }
    }
    ctx->pc = 0x4A2E88u;
label_4a2e88:
    // 0x4a2e88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a2e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a2e8c:
    // 0x4a2e8c: 0xc15f840  jal         func_57E100
    ctx->pc = 0x4A2E8Cu;
    SET_GPR_U32(ctx, 31, 0x4A2E94u);
    ctx->pc = 0x57E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E100u, 0x4A2E8Cu, 0x4A2E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2E94u;
label_4a2e94:
    // 0x4a2e94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4a2e94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4a2e98:
    // 0x4a2e98: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4A2E98u;
    {
        const bool branch_taken_0x4a2e98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A2E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2E98u;
        // 0x4a2e9c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2e98) {
            ctx->pc = 0x4A2EDCu;
            goto label_4a2edc;
        }
    }
    ctx->pc = 0x4A2EA0u;
    // 0x4a2ea0: 0xc15f8c2  jal         func_57E308
    ctx->pc = 0x4A2EA0u;
    SET_GPR_U32(ctx, 31, 0x4A2EA8u);
    ctx->pc = 0x57E308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E308u, 0x4A2EA0u, 0x4A2EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2EA8u;
label_4a2ea8:
    // 0x4a2ea8: 0xc15f7d2  jal         func_57DF48
    ctx->pc = 0x4A2EA8u;
    SET_GPR_U32(ctx, 31, 0x4A2EB0u);
    ctx->pc = 0x57DF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF48u, 0x4A2EA8u, 0x4A2EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2EB0u;
label_4a2eb0:
    // 0x4a2eb0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A2EB0u;
    {
        const bool branch_taken_0x4a2eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a2eb0) {
            ctx->pc = 0x4A2ED4u;
            goto label_4a2ed4;
        }
    }
    ctx->pc = 0x4A2EB8u;
label_4a2eb8:
    // 0x4a2eb8: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x4A2EB8u;
    {
        const bool branch_taken_0x4a2eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2EB8u;
        // 0x4a2ebc: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2eb8) {
            ctx->pc = 0x4A2E08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a2e08;
        }
    }
    ctx->pc = 0x4A2EC0u;
label_4a2ec0:
    // 0x4a2ec0: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x4A2EC0u;
    {
        const bool branch_taken_0x4a2ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2EC0u;
        // 0x4a2ec4: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2ec0) {
            ctx->pc = 0x4A2E08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a2e08;
        }
    }
    ctx->pc = 0x4A2EC8u;
label_4a2ec8:
    // 0x4a2ec8: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x4A2EC8u;
    {
        const bool branch_taken_0x4a2ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2EC8u;
        // 0x4a2ecc: 0x24120008  addiu       $s2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2ec8) {
            ctx->pc = 0x4A2E08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a2e08;
        }
    }
    ctx->pc = 0x4A2ED0u;
label_4a2ed0:
    // 0x4a2ed0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a2ed0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a2ed4:
    // 0x4a2ed4: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4A2ED4u;
    {
        const bool branch_taken_0x4a2ed4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2ED4u;
        // 0x4a2ed8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2ed4) {
            ctx->pc = 0x4A2F40u;
            goto label_4a2f40;
        }
    }
    ctx->pc = 0x4A2EDCu;
label_4a2edc:
    // 0x4a2edc: 0x5242000e  beql        $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4A2EDCu;
    {
        const bool branch_taken_0x4a2edc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x4a2edc) {
            ctx->pc = 0x4A2EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A2EDCu;
            // 0x4a2ee0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A2F18u;
            goto label_4a2f18;
        }
    }
    ctx->pc = 0x4A2EE4u;
    // 0x4a2ee4: 0xc15ea12  jal         func_57A848
    ctx->pc = 0x4A2EE4u;
    SET_GPR_U32(ctx, 31, 0x4A2EECu);
    ctx->pc = 0x4A2EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2EE4u;
    // 0x4a2ee8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A848u, 0x4A2EE4u, 0x4A2EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2EECu;
label_4a2eec:
    // 0x4a2eec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A2EECu;
    {
        const bool branch_taken_0x4a2eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A2EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2EECu;
        // 0x4a2ef0: 0x132080  sll         $a0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2eec) {
            ctx->pc = 0x4A2F00u;
            goto label_4a2f00;
        }
    }
    ctx->pc = 0x4A2EF4u;
    // 0x4a2ef4: 0xc15e9d6  jal         func_57A758
    ctx->pc = 0x4A2EF4u;
    SET_GPR_U32(ctx, 31, 0x4A2EFCu);
    ctx->pc = 0x4A2EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2EF4u;
    // 0x4a2ef8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A758u, 0x4A2EF4u, 0x4A2EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2EFCu;
label_4a2efc:
    // 0x4a2efc: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x4a2efcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_4a2f00:
    // 0x4a2f00: 0x26030018  addiu       $v1, $s0, 0x18
    ctx->pc = 0x4a2f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x4a2f04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4a2f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4a2f08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4a2f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a2f0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4a2f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4a2f10: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x4a2f10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x4a2f14: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4a2f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4a2f18:
    // 0x4a2f18: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4a2f18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4a2f1c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4a2f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4a2f20: 0xac53003c  sw          $s3, 0x3C($v0)
    ctx->pc = 0x4a2f20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 19));
    // 0x4a2f24: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4a2f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a2f28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a2f28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a2f2c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x4a2f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4a2f30: 0xac740004  sw          $s4, 0x4($v1)
    ctx->pc = 0x4a2f30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 20));
    // 0x4a2f34: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x4a2f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a2f38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4a2f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4a2f3c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4a2f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_4a2f40:
    // 0x4a2f40: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4a2f40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2f44: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4a2f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a2f48: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4a2f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a2f4c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4a2f4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a2f50: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4a2f50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a2f54: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4a2f54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a2f58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a2f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a2f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A2F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A2F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2F5Cu;
        // 0x4a2f60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A2F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A2F64u;
    // 0x4a2f64: 0x0  nop
    ctx->pc = 0x4a2f64u;
    // NOP
}
