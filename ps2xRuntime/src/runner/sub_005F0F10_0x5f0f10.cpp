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

// Function: sub_005F0F10
// Address: 0x5f0f10 - 0x5f1070
void sub_005F0F10_0x5f0f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F0F10_0x5f0f10");
#endif

    switch (ctx->pc) {
        case 0x5f0f40u: goto label_5f0f40;
        case 0x5f0f48u: goto label_5f0f48;
        case 0x5f0fb8u: goto label_5f0fb8;
        case 0x5f0fc8u: goto label_5f0fc8;
        case 0x5f0fd4u: goto label_5f0fd4;
        case 0x5f0fe0u: goto label_5f0fe0;
        case 0x5f0ff0u: goto label_5f0ff0;
        case 0x5f0ffcu: goto label_5f0ffc;
        case 0x5f1008u: goto label_5f1008;
        case 0x5f102cu: goto label_5f102c;
        case 0x5f1034u: goto label_5f1034;
        case 0x5f103cu: goto label_5f103c;
        case 0x5f1044u: goto label_5f1044;
        case 0x5f104cu: goto label_5f104c;
        default: break;
    }

    ctx->pc = 0x5f0f10u;

    // 0x5f0f10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5f0f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5f0f14: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5f0f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5f0f18: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5f0f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5f0f1c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5f0f1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0f20: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5f0f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5f0f24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5f0f24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0f28: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5f0f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5f0f2c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5f0f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5f0f30: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x5f0f30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5f0f34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f0f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f0f38: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5F0F38u;
    SET_GPR_U32(ctx, 31, 0x5F0F40u);
    ctx->pc = 0x5F0F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0F38u;
    // 0x5f0f3c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5F0F38u, 0x5F0F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0F40u;
label_5f0f40:
    // 0x5f0f40: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5F0F40u;
    SET_GPR_U32(ctx, 31, 0x5F0F48u);
    ctx->pc = 0x5F0F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0F40u;
    // 0x5f0f44: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5F0F40u, 0x5F0F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0F48u;
label_5f0f48:
    // 0x5f0f48: 0x56620041  bnel        $s3, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5F0F48u;
    {
        const bool branch_taken_0x5f0f48 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f0f48) {
            ctx->pc = 0x5F0F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F0F48u;
            // 0x5f0f4c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F1050u;
            goto label_5f1050;
        }
    }
    ctx->pc = 0x5F0F50u;
    // 0x5f0f50: 0x2643ff8e  addiu       $v1, $s2, -0x72
    ctx->pc = 0x5f0f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967182));
    // 0x5f0f54: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x5f0f54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x5f0f58: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5F0F58u;
    {
        const bool branch_taken_0x5f0f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0F58u;
        // 0x5f0f5c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0f58) {
            ctx->pc = 0x5F0FA4u;
            goto label_5f0fa4;
        }
    }
    ctx->pc = 0x5F0F60u;
    // 0x5f0f60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f0f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f0f64: 0x2442e5e0  addiu       $v0, $v0, -0x1A20
    ctx->pc = 0x5f0f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5f0f68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f0f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f0f6c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5f0f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f0f70: 0x800008  jr          $a0
    ctx->pc = 0x5F0F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5F0F78u: goto label_5f0f78;
            case 0x5F0F80u: goto label_5f0f80;
            case 0x5F0F88u: goto label_5f0f88;
            case 0x5F0F90u: goto label_5f0f90;
            case 0x5F0F98u: goto label_5f0f98;
            case 0x5F0FA0u: goto label_5f0fa0;
            case 0x5F0FA4u: goto label_5f0fa4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F0F70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5F0F78u;
label_5f0f78:
    // 0x5f0f78: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5F0F78u;
    {
        const bool branch_taken_0x5f0f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0F78u;
        // 0x5f0f7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0f78) {
            ctx->pc = 0x5F0FA4u;
            goto label_5f0fa4;
        }
    }
    ctx->pc = 0x5F0F80u;
label_5f0f80:
    // 0x5f0f80: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F0F80u;
    {
        const bool branch_taken_0x5f0f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0F80u;
        // 0x5f0f84: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0f80) {
            ctx->pc = 0x5F0FA4u;
            goto label_5f0fa4;
        }
    }
    ctx->pc = 0x5F0F88u;
label_5f0f88:
    // 0x5f0f88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5F0F88u;
    {
        const bool branch_taken_0x5f0f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0F88u;
        // 0x5f0f8c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0f88) {
            ctx->pc = 0x5F0FA4u;
            goto label_5f0fa4;
        }
    }
    ctx->pc = 0x5F0F90u;
label_5f0f90:
    // 0x5f0f90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5F0F90u;
    {
        const bool branch_taken_0x5f0f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0F90u;
        // 0x5f0f94: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0f90) {
            ctx->pc = 0x5F0FA4u;
            goto label_5f0fa4;
        }
    }
    ctx->pc = 0x5F0F98u;
label_5f0f98:
    // 0x5f0f98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5F0F98u;
    {
        const bool branch_taken_0x5f0f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0F98u;
        // 0x5f0f9c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0f98) {
            ctx->pc = 0x5F0FA4u;
            goto label_5f0fa4;
        }
    }
    ctx->pc = 0x5F0FA0u;
label_5f0fa0:
    // 0x5f0fa0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5f0fa0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f0fa4:
    // 0x5f0fa4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5f0fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5f0fa8: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5F0FA8u;
    {
        const bool branch_taken_0x5f0fa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f0fa8) {
            ctx->pc = 0x5F0FE0u;
            goto label_5f0fe0;
        }
    }
    ctx->pc = 0x5F0FB0u;
    // 0x5f0fb0: 0xc171af2  jal         func_5C6BC8
    ctx->pc = 0x5F0FB0u;
    SET_GPR_U32(ctx, 31, 0x5F0FB8u);
    ctx->pc = 0x5F0FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0FB0u;
    // 0x5f0fb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6BC8u, 0x5F0FB0u, 0x5F0FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0FB8u;
label_5f0fb8:
    // 0x5f0fb8: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F0FB8u;
    {
        const bool branch_taken_0x5f0fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f0fb8) {
            ctx->pc = 0x5F0FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F0FB8u;
            // 0x5f0fbc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F0FE0u;
            goto label_5f0fe0;
        }
    }
    ctx->pc = 0x5F0FC0u;
    // 0x5f0fc0: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x5F0FC0u;
    SET_GPR_U32(ctx, 31, 0x5F0FC8u);
    ctx->pc = 0x5F0FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0FC0u;
    // 0x5f0fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x5F0FC0u, 0x5F0FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0FC8u;
label_5f0fc8:
    // 0x5f0fc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f0fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0fcc: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F0FCCu;
    SET_GPR_U32(ctx, 31, 0x5F0FD4u);
    ctx->pc = 0x5F0FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0FCCu;
    // 0x5f0fd0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F0FCCu, 0x5F0FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0FD4u;
label_5f0fd4:
    // 0x5f0fd4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5f0fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f0fd8: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F0FD8u;
    SET_GPR_U32(ctx, 31, 0x5F0FE0u);
    ctx->pc = 0x5F0FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0FD8u;
    // 0x5f0fdc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F0FD8u, 0x5F0FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0FE0u;
label_5f0fe0:
    // 0x5f0fe0: 0x1280001a  beqz        $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x5F0FE0u;
    {
        const bool branch_taken_0x5f0fe0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0FE0u;
        // 0x5f0fe4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0fe0) {
            ctx->pc = 0x5F104Cu;
            goto label_5f104c;
        }
    }
    ctx->pc = 0x5F0FE8u;
    // 0x5f0fe8: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F0FE8u;
    SET_GPR_U32(ctx, 31, 0x5F0FF0u);
    ctx->pc = 0x5F0FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0FE8u;
    // 0x5f0fec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F0FE8u, 0x5F0FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0FF0u;
label_5f0ff0:
    // 0x5f0ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f0ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0ff4: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F0FF4u;
    SET_GPR_U32(ctx, 31, 0x5F0FFCu);
    ctx->pc = 0x5F0FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0FF4u;
    // 0x5f0ff8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F0FF4u, 0x5F0FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0FFCu;
label_5f0ffc:
    // 0x5f0ffc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f0ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1000: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F1000u;
    SET_GPR_U32(ctx, 31, 0x5F1008u);
    ctx->pc = 0x5F1004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1000u;
    // 0x5f1004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F1000u, 0x5F1008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1008u;
label_5f1008:
    // 0x5f1008: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5f1008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f100c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5f100cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x5f1010: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x5f1010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x5f1014: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f1014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f1018: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f1018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f101c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f101cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f1020: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f1020u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f1024: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F1024u;
    SET_GPR_U32(ctx, 31, 0x5F102Cu);
    ctx->pc = 0x5F1028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1024u;
    // 0x5f1028: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F1024u, 0x5F102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F102Cu;
label_5f102c:
    // 0x5f102c: 0xc171a8e  jal         func_5C6A38
    ctx->pc = 0x5F102Cu;
    SET_GPR_U32(ctx, 31, 0x5F1034u);
    ctx->pc = 0x5C6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A38u, 0x5F102Cu, 0x5F1034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1034u;
label_5f1034:
    // 0x5f1034: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F1034u;
    SET_GPR_U32(ctx, 31, 0x5F103Cu);
    ctx->pc = 0x5F1038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1034u;
    // 0x5f1038: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F1034u, 0x5F103Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F103Cu;
label_5f103c:
    // 0x5f103c: 0xc154890  jal         func_552240
    ctx->pc = 0x5F103Cu;
    SET_GPR_U32(ctx, 31, 0x5F1044u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F103Cu, 0x5F1044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1044u;
label_5f1044:
    // 0x5f1044: 0xc154994  jal         func_552650
    ctx->pc = 0x5F1044u;
    SET_GPR_U32(ctx, 31, 0x5F104Cu);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5F1044u, 0x5F104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F104Cu;
label_5f104c:
    // 0x5f104c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5f104cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5f1050:
    // 0x5f1050: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5f1050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f1054: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5f1054u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f1058: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5f1058u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f105c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5f105cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f1060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f1060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f1064: 0x3e00008  jr          $ra
    ctx->pc = 0x5F1064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F1068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1064u;
        // 0x5f1068: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F1064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F106Cu;
    // 0x5f106c: 0x0  nop
    ctx->pc = 0x5f106cu;
    // NOP
}
