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

// Function: FUN_00680ee0
// Address: 0x680ee0 - 0x680ff8
void FUN_00680ee0_0x680ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00680ee0_0x680ee0");
#endif

    switch (ctx->pc) {
        case 0x680f04u: goto label_680f04;
        case 0x680f6cu: goto label_680f6c;
        case 0x680f7cu: goto label_680f7c;
        case 0x680f8cu: goto label_680f8c;
        case 0x680f94u: goto label_680f94;
        case 0x680f9cu: goto label_680f9c;
        case 0x680fa4u: goto label_680fa4;
        case 0x680fc0u: goto label_680fc0;
        case 0x680fc8u: goto label_680fc8;
        case 0x680fdcu: goto label_680fdc;
        case 0x680fe4u: goto label_680fe4;
        default: break;
    }

    ctx->pc = 0x680ee0u;

    // 0x680ee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x680ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x680ee4: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680ee8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x680ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x680eec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x680eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x680ef0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x680ef0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x680ef4: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x680EF4u;
    {
        const bool branch_taken_0x680ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x680EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680EF4u;
        // 0x680ef8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680ef4) {
            ctx->pc = 0x680FE4u;
            goto label_680fe4;
        }
    }
    ctx->pc = 0x680EFCu;
    // 0x680efc: 0xc1a0188  jal         func_680620
    ctx->pc = 0x680EFCu;
    SET_GPR_U32(ctx, 31, 0x680F04u);
    ctx->pc = 0x680F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680EFCu;
    // 0x680f00: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680620u, 0x680EFCu, 0x680F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680F04u;
label_680f04:
    // 0x680f04: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x680F04u;
    {
        const bool branch_taken_0x680f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x680F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680F04u;
        // 0x680f08: 0x8f85a63c  lw          $a1, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680f04) {
            ctx->pc = 0x680F24u;
            goto label_680f24;
        }
    }
    ctx->pc = 0x680F0Cu;
    // 0x680f0c: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680f10: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x680f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x680f14: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x680f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x680f18: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x680F18u;
    {
        const bool branch_taken_0x680f18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x680F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680F18u;
        // 0x680f1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680f18) {
            ctx->pc = 0x680F28u;
            goto label_680f28;
        }
    }
    ctx->pc = 0x680F20u;
    // 0x680f20: 0x8f85a63c  lw          $a1, -0x59C4($gp)
    ctx->pc = 0x680f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
label_680f24:
    // 0x680f24: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x680f24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_680f28:
    // 0x680f28: 0xa0b00049  sb          $s0, 0x49($a1)
    ctx->pc = 0x680f28u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 73), (uint8_t)GPR_U32(ctx, 16));
    // 0x680f2c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x680f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x680f30: 0xaca20034  sw          $v0, 0x34($a1)
    ctx->pc = 0x680f30u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
    // 0x680f34: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x680f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680f38: 0x90620044  lbu         $v0, 0x44($v1)
    ctx->pc = 0x680f38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x680f3c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x680F3Cu;
    {
        const bool branch_taken_0x680f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x680f3c) {
            ctx->pc = 0x680FDCu;
            goto label_680fdc;
        }
    }
    ctx->pc = 0x680F44u;
    // 0x680f44: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x680F44u;
    {
        const bool branch_taken_0x680f44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x680F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680F44u;
        // 0x680f48: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680f44) {
            ctx->pc = 0x680FA4u;
            goto label_680fa4;
        }
    }
    ctx->pc = 0x680F4Cu;
    // 0x680f4c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x680F4Cu;
    {
        const bool branch_taken_0x680f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x680F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680F4Cu;
        // 0x680f50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680f4c) {
            ctx->pc = 0x680F5Cu;
            goto label_680f5c;
        }
    }
    ctx->pc = 0x680F54u;
    // 0x680f54: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x680f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x680f58: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x680f58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_680f5c:
    // 0x680f5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x680F5Cu;
    {
        const bool branch_taken_0x680f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x680F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680F5Cu;
        // 0x680f60: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680f5c) {
            ctx->pc = 0x680F74u;
            goto label_680f74;
        }
    }
    ctx->pc = 0x680F64u;
    // 0x680f64: 0xc1d1d96  jal         func_747658
    ctx->pc = 0x680F64u;
    SET_GPR_U32(ctx, 31, 0x680F6Cu);
    ctx->pc = 0x680F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680F64u;
    // 0x680f68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747658u, 0x680F64u, 0x680F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680F6Cu;
label_680f6c:
    // 0x680f6c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x680F6Cu;
    {
        const bool branch_taken_0x680f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x680f6c) {
            ctx->pc = 0x680F8Cu;
            goto label_680f8c;
        }
    }
    ctx->pc = 0x680F74u;
label_680f74:
    // 0x680f74: 0xc1bae08  jal         func_6EB820
    ctx->pc = 0x680F74u;
    SET_GPR_U32(ctx, 31, 0x680F7Cu);
    ctx->pc = 0x6EB820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB820u, 0x680F74u, 0x680F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680F7Cu;
label_680f7c:
    // 0x680f7c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x680F7Cu;
    {
        const bool branch_taken_0x680f7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x680f7c) {
            ctx->pc = 0x680F8Cu;
            goto label_680f8c;
        }
    }
    ctx->pc = 0x680F84u;
    // 0x680f84: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x680F84u;
    SET_GPR_U32(ctx, 31, 0x680F8Cu);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x680F84u, 0x680F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680F8Cu;
label_680f8c:
    // 0x680f8c: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x680F8Cu;
    SET_GPR_U32(ctx, 31, 0x680F94u);
    ctx->pc = 0x680F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680F8Cu;
    // 0x680f90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x680F8Cu, 0x680F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680F94u;
label_680f94:
    // 0x680f94: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x680F94u;
    SET_GPR_U32(ctx, 31, 0x680F9Cu);
    ctx->pc = 0x680F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680F94u;
    // 0x680f98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x680F94u, 0x680F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680F9Cu;
label_680f9c:
    // 0x680f9c: 0xc184cd0  jal         func_613340
    ctx->pc = 0x680F9Cu;
    SET_GPR_U32(ctx, 31, 0x680FA4u);
    ctx->pc = 0x680FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680F9Cu;
    // 0x680fa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613340u, 0x680F9Cu, 0x680FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680FA4u;
label_680fa4:
    // 0x680fa4: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680fa8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x680fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x680fac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x680facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680fb0: 0xa0400044  sb          $zero, 0x44($v0)
    ctx->pc = 0x680fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 68), (uint8_t)GPR_U32(ctx, 0));
    // 0x680fb4: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x680fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680fb8: 0xc16335e  jal         func_58CD78
    ctx->pc = 0x680FB8u;
    SET_GPR_U32(ctx, 31, 0x680FC0u);
    ctx->pc = 0x680FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680FB8u;
    // 0x680fbc: 0xa0650047  sb          $a1, 0x47($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 71), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD78u, 0x680FB8u, 0x680FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680FC0u;
label_680fc0:
    // 0x680fc0: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x680FC0u;
    SET_GPR_U32(ctx, 31, 0x680FC8u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x680FC0u, 0x680FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680FC8u;
label_680fc8:
    // 0x680fc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x680fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680fcc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x680fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x680fd0: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x680fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x680fd4: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x680FD4u;
    SET_GPR_U32(ctx, 31, 0x680FDCu);
    ctx->pc = 0x680FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680FD4u;
    // 0x680fd8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x680FD4u, 0x680FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680FDCu;
label_680fdc:
    // 0x680fdc: 0xc1a02d0  jal         func_680B40
    ctx->pc = 0x680FDCu;
    SET_GPR_U32(ctx, 31, 0x680FE4u);
    ctx->pc = 0x680B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680B40u, 0x680FDCu, 0x680FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680FE4u;
label_680fe4:
    // 0x680fe4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x680fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x680fe8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x680fe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x680fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x680ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x680FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680FF0u;
        // 0x680ff4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680FF8u;
}
