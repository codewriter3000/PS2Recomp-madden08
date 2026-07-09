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

// Function: FUN_005c0f18
// Address: 0x5c0f18 - 0x5c1088
void FUN_005c0f18_0x5c0f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c0f18_0x5c0f18");
#endif

    switch (ctx->pc) {
        case 0x5c0f40u: goto label_5c0f40;
        case 0x5c0f70u: goto label_5c0f70;
        case 0x5c0f80u: goto label_5c0f80;
        case 0x5c0f94u: goto label_5c0f94;
        case 0x5c0facu: goto label_5c0fac;
        case 0x5c0fc4u: goto label_5c0fc4;
        case 0x5c0fd4u: goto label_5c0fd4;
        case 0x5c0fe4u: goto label_5c0fe4;
        case 0x5c0ff4u: goto label_5c0ff4;
        case 0x5c1028u: goto label_5c1028;
        case 0x5c1064u: goto label_5c1064;
        default: break;
    }

    ctx->pc = 0x5c0f18u;

    // 0x5c0f18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5c0f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5c0f1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5c0f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5c0f20: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5c0f20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5c0f24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5c0f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5c0f28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5c0f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5c0f2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c0f2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0f30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C0F30u;
    {
        const bool branch_taken_0x5c0f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0F30u;
        // 0x5c0f34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0f30) {
            ctx->pc = 0x5C0F48u;
            goto label_5c0f48;
        }
    }
    ctx->pc = 0x5C0F38u;
    // 0x5c0f38: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5C0F38u;
    SET_GPR_U32(ctx, 31, 0x5C0F40u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5C0F38u, 0x5C0F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0F40u;
label_5c0f40:
    // 0x5c0f40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5C0F40u;
    {
        const bool branch_taken_0x5c0f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0F40u;
        // 0x5c0f44: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0f40) {
            ctx->pc = 0x5C0F50u;
            goto label_5c0f50;
        }
    }
    ctx->pc = 0x5C0F48u;
label_5c0f48:
    // 0x5c0f48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5c0f48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0f4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5c0f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5c0f50:
    // 0x5c0f50: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x5C0F50u;
    {
        const bool branch_taken_0x5c0f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C0F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0F50u;
        // 0x5c0f54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0f50) {
            ctx->pc = 0x5C1074u;
            goto label_5c1074;
        }
    }
    ctx->pc = 0x5C0F58u;
    // 0x5c0f58: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5c0f58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c0f5c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5c0f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5c0f60: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C0F60u;
    {
        const bool branch_taken_0x5c0f60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c0f60) {
            ctx->pc = 0x5C0F78u;
            goto label_5c0f78;
        }
    }
    ctx->pc = 0x5C0F68u;
    // 0x5c0f68: 0xc12ab72  jal         func_4AADC8
    ctx->pc = 0x5C0F68u;
    SET_GPR_U32(ctx, 31, 0x5C0F70u);
    ctx->pc = 0x5C0F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0F68u;
    // 0x5c0f6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AADC8u, 0x5C0F68u, 0x5C0F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0F70u;
label_5c0f70:
    // 0x5c0f70: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5C0F70u;
    {
        const bool branch_taken_0x5c0f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C0F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0F70u;
        // 0x5c0f74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0f70) {
            ctx->pc = 0x5C1074u;
            goto label_5c1074;
        }
    }
    ctx->pc = 0x5C0F78u;
label_5c0f78:
    // 0x5c0f78: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5C0F78u;
    SET_GPR_U32(ctx, 31, 0x5C0F80u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5C0F78u, 0x5C0F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0F80u;
label_5c0f80:
    // 0x5c0f80: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5c0f80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0f84: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x5c0f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x5c0f88: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5c0f88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c0f8c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C0F8Cu;
    {
        const bool branch_taken_0x5c0f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C0F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0F8Cu;
        // 0x5c0f90: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0f8c) {
            ctx->pc = 0x5C0F9Cu;
            goto label_5c0f9c;
        }
    }
    ctx->pc = 0x5C0F94u;
label_5c0f94:
    // 0x5c0f94: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x5C0F94u;
    {
        const bool branch_taken_0x5c0f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0F94u;
        // 0x5c0f98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0f94) {
            ctx->pc = 0x5C1074u;
            goto label_5c1074;
        }
    }
    ctx->pc = 0x5C0F9Cu;
label_5c0f9c:
    // 0x5c0f9c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C0F9Cu;
    {
        const bool branch_taken_0x5c0f9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c0f9c) {
            ctx->pc = 0x5C0FCCu;
            goto label_5c0fcc;
        }
    }
    ctx->pc = 0x5C0FA4u;
    // 0x5c0fa4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5C0FA4u;
    SET_GPR_U32(ctx, 31, 0x5C0FACu);
    ctx->pc = 0x5C0FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0FA4u;
    // 0x5c0fa8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5C0FA4u, 0x5C0FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0FACu;
label_5c0fac:
    // 0x5c0fac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c0facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0fb0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5c0fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c0fb4: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C0FB4u;
    {
        const bool branch_taken_0x5c0fb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c0fb4) {
            ctx->pc = 0x5C0FCCu;
            goto label_5c0fcc;
        }
    }
    ctx->pc = 0x5C0FBCu;
    // 0x5c0fbc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5C0FBCu;
    SET_GPR_U32(ctx, 31, 0x5C0FC4u);
    ctx->pc = 0x5C0FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0FBCu;
    // 0x5c0fc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5C0FBCu, 0x5C0FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0FC4u;
label_5c0fc4:
    // 0x5c0fc4: 0x1050002b  beq         $v0, $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5C0FC4u;
    {
        const bool branch_taken_0x5c0fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5C0FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0FC4u;
        // 0x5c0fc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0fc4) {
            ctx->pc = 0x5C1074u;
            goto label_5c1074;
        }
    }
    ctx->pc = 0x5C0FCCu;
label_5c0fcc:
    // 0x5c0fcc: 0xc1702ae  jal         func_5C0AB8
    ctx->pc = 0x5C0FCCu;
    SET_GPR_U32(ctx, 31, 0x5C0FD4u);
    ctx->pc = 0x5C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0AB8u, 0x5C0FCCu, 0x5C0FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0FD4u;
label_5c0fd4:
    // 0x5c0fd4: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5C0FD4u;
    {
        const bool branch_taken_0x5c0fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C0FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0FD4u;
        // 0x5c0fd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0fd4) {
            ctx->pc = 0x5C1074u;
            goto label_5c1074;
        }
    }
    ctx->pc = 0x5C0FDCu;
    // 0x5c0fdc: 0xc176c1c  jal         func_5DB070
    ctx->pc = 0x5C0FDCu;
    SET_GPR_U32(ctx, 31, 0x5C0FE4u);
    ctx->pc = 0x5DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB070u, 0x5C0FDCu, 0x5C0FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0FE4u;
label_5c0fe4:
    // 0x5c0fe4: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x5C0FE4u;
    {
        const bool branch_taken_0x5c0fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c0fe4) {
            ctx->pc = 0x5C0FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C0FE4u;
            // 0x5c0fe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C1074u;
            goto label_5c1074;
        }
    }
    ctx->pc = 0x5C0FECu;
    // 0x5c0fec: 0xc1703a6  jal         func_5C0E98
    ctx->pc = 0x5C0FECu;
    SET_GPR_U32(ctx, 31, 0x5C0FF4u);
    ctx->pc = 0x5C0FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0FECu;
    // 0x5c0ff0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0E98u, 0x5C0FECu, 0x5C0FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0FF4u;
label_5c0ff4:
    // 0x5c0ff4: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5c0ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5c0ff8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5c0ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c0ffc: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x5c0ffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1000: 0x2463e3d0  addiu       $v1, $v1, -0x1C30
    ctx->pc = 0x5c1000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960080));
    // 0x5c1004: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c1004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c1008: 0x90630168  lbu         $v1, 0x168($v1)
    ctx->pc = 0x5c1008u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 360)));
    // 0x5c100c: 0x10640019  beq         $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5C100Cu;
    {
        const bool branch_taken_0x5c100c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5C1010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C100Cu;
        // 0x5c1010: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c100c) {
            ctx->pc = 0x5C1074u;
            goto label_5c1074;
        }
    }
    ctx->pc = 0x5C1014u;
    // 0x5c1014: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c1014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c1018: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C1018u;
    {
        const bool branch_taken_0x5c1018 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1018u;
        // 0x5c101c: 0x2603e3d0  addiu       $v1, $s0, -0x1C30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1018) {
            ctx->pc = 0x5C1030u;
            goto label_5c1030;
        }
    }
    ctx->pc = 0x5C1020u;
    // 0x5c1020: 0xc129982  jal         func_4A6608
    ctx->pc = 0x5C1020u;
    SET_GPR_U32(ctx, 31, 0x5C1028u);
    ctx->pc = 0x4A6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6608u, 0x5C1020u, 0x5C1028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1028u;
label_5c1028:
    // 0x5c1028: 0x1040ffda  beqz        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x5C1028u;
    {
        const bool branch_taken_0x5c1028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1028u;
        // 0x5c102c: 0x2603e3d0  addiu       $v1, $s0, -0x1C30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1028) {
            ctx->pc = 0x5C0F94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c0f94;
        }
    }
    ctx->pc = 0x5C1030u;
label_5c1030:
    // 0x5c1030: 0x946201b6  lhu         $v0, 0x1B6($v1)
    ctx->pc = 0x5c1030u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 438)));
    // 0x5c1034: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x5c1034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x5c1038: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5C1038u;
    {
        const bool branch_taken_0x5c1038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1038u;
        // 0x5c103c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1038) {
            ctx->pc = 0x5C1074u;
            goto label_5c1074;
        }
    }
    ctx->pc = 0x5C1040u;
    // 0x5c1040: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x5c1040u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c1044: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5c1044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5c1048: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C1048u;
    {
        const bool branch_taken_0x5c1048 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c1048) {
            ctx->pc = 0x5C105Cu;
            goto label_5c105c;
        }
    }
    ctx->pc = 0x5C1050u;
    // 0x5c1050: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5c1050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5c1054: 0x54820007  bnel        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C1054u;
    {
        const bool branch_taken_0x5c1054 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c1054) {
            ctx->pc = 0x5C1058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C1054u;
            // 0x5c1058: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C1074u;
            goto label_5c1074;
        }
    }
    ctx->pc = 0x5C105Cu;
label_5c105c:
    // 0x5c105c: 0xc16ee92  jal         func_5BBA48
    ctx->pc = 0x5C105Cu;
    SET_GPR_U32(ctx, 31, 0x5C1064u);
    ctx->pc = 0x5BBA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBA48u, 0x5C105Cu, 0x5C1064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C1064u;
label_5c1064:
    // 0x5c1064: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5c1064u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1068: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C1068u;
    {
        const bool branch_taken_0x5c1068 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1068u;
        // 0x5c106c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1068) {
            ctx->pc = 0x5C1074u;
            goto label_5c1074;
        }
    }
    ctx->pc = 0x5C1070u;
    // 0x5c1070: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c1070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c1074:
    // 0x5c1074: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5c1074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c1078: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5c1078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c107c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c107cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c1080: 0x3e00008  jr          $ra
    ctx->pc = 0x5C1080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C1084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1080u;
        // 0x5c1084: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C1080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C1088u;
}
