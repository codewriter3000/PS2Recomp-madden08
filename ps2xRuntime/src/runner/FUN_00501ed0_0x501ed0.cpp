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

// Function: FUN_00501ed0
// Address: 0x501ed0 - 0x502030
void FUN_00501ed0_0x501ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00501ed0_0x501ed0");
#endif

    switch (ctx->pc) {
        case 0x501f04u: goto label_501f04;
        case 0x501f50u: goto label_501f50;
        case 0x501f60u: goto label_501f60;
        case 0x501f70u: goto label_501f70;
        case 0x501f88u: goto label_501f88;
        case 0x501fb4u: goto label_501fb4;
        case 0x501fc4u: goto label_501fc4;
        case 0x501fd4u: goto label_501fd4;
        case 0x501fe0u: goto label_501fe0;
        case 0x501ff8u: goto label_501ff8;
        case 0x502000u: goto label_502000;
        default: break;
    }

    ctx->pc = 0x501ed0u;

    // 0x501ed0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x501ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x501ed4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x501ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x501ed8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x501ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x501edc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x501edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x501ee0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x501ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x501ee4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x501ee4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501ee8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x501ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x501eec: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x501eecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x501ef0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x501ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x501ef4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x501EF4u;
    {
        const bool branch_taken_0x501ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501EF4u;
        // 0x501ef8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501ef4) {
            ctx->pc = 0x501F0Cu;
            goto label_501f0c;
        }
    }
    ctx->pc = 0x501EFCu;
    // 0x501efc: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x501EFCu;
    SET_GPR_U32(ctx, 31, 0x501F04u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x501EFCu, 0x501F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501F04u;
label_501f04:
    // 0x501f04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x501F04u;
    {
        const bool branch_taken_0x501f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501F04u;
        // 0x501f08: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x501f04) {
            ctx->pc = 0x501F14u;
            goto label_501f14;
        }
    }
    ctx->pc = 0x501F0Cu;
label_501f0c:
    // 0x501f0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x501f0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501f10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x501f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_501f14:
    // 0x501f14: 0x5440003e  bnel        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x501F14u;
    {
        const bool branch_taken_0x501f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x501f14) {
            ctx->pc = 0x501F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x501F14u;
            // 0x501f18: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x502010u;
            goto label_502010;
        }
    }
    ctx->pc = 0x501F1Cu;
    // 0x501f1c: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x501f1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x501f20: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x501f20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x501f24: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x501F24u;
    {
        const bool branch_taken_0x501f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x501F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501F24u;
        // 0x501f28: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501f24) {
            ctx->pc = 0x502014u;
            goto label_502014;
        }
    }
    ctx->pc = 0x501F2Cu;
    // 0x501f2c: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x501f2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x501f30: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x501F30u;
    {
        const bool branch_taken_0x501f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x501F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501F30u;
        // 0x501f34: 0x2862000a  slti        $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x501f30) {
            ctx->pc = 0x501F48u;
            goto label_501f48;
        }
    }
    ctx->pc = 0x501F38u;
    // 0x501f38: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x501F38u;
    {
        const bool branch_taken_0x501f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501F38u;
        // 0x501f3c: 0x28620008  slti        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x501f38) {
            ctx->pc = 0x502010u;
            goto label_502010;
        }
    }
    ctx->pc = 0x501F40u;
    // 0x501f40: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x501F40u;
    {
        const bool branch_taken_0x501f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x501F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501F40u;
        // 0x501f44: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501f40) {
            ctx->pc = 0x502014u;
            goto label_502014;
        }
    }
    ctx->pc = 0x501F48u;
label_501f48:
    // 0x501f48: 0xc184efe  jal         func_613BF8
    ctx->pc = 0x501F48u;
    SET_GPR_U32(ctx, 31, 0x501F50u);
    ctx->pc = 0x501F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501F48u;
    // 0x501f4c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x501F48u, 0x501F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501F50u;
label_501f50:
    // 0x501f50: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x501F50u;
    {
        const bool branch_taken_0x501f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x501f50) {
            ctx->pc = 0x501FCCu;
            goto label_501fcc;
        }
    }
    ctx->pc = 0x501F58u;
    // 0x501f58: 0xc184efe  jal         func_613BF8
    ctx->pc = 0x501F58u;
    SET_GPR_U32(ctx, 31, 0x501F60u);
    ctx->pc = 0x501F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501F58u;
    // 0x501f5c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x501F58u, 0x501F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501F60u;
label_501f60:
    // 0x501f60: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x501F60u;
    {
        const bool branch_taken_0x501f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x501f60) {
            ctx->pc = 0x501FCCu;
            goto label_501fcc;
        }
    }
    ctx->pc = 0x501F68u;
    // 0x501f68: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x501F68u;
    SET_GPR_U32(ctx, 31, 0x501F70u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x501F68u, 0x501F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501F70u;
label_501f70:
    // 0x501f70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x501f70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501f74: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x501f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x501f78: 0x52020014  beql        $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x501F78u;
    {
        const bool branch_taken_0x501f78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x501f78) {
            ctx->pc = 0x501F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x501F78u;
            // 0x501f7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x501FCCu;
            goto label_501fcc;
        }
    }
    ctx->pc = 0x501F80u;
    // 0x501f80: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x501F80u;
    SET_GPR_U32(ctx, 31, 0x501F88u);
    ctx->pc = 0x501F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501F80u;
    // 0x501f84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x501F80u, 0x501F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501F88u;
label_501f88:
    // 0x501f88: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x501f88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x501f8c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x501F8Cu;
    {
        const bool branch_taken_0x501f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501F8Cu;
        // 0x501f90: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501f8c) {
            ctx->pc = 0x501FCCu;
            goto label_501fcc;
        }
    }
    ctx->pc = 0x501F94u;
    // 0x501f94: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x501F94u;
    {
        const bool branch_taken_0x501f94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x501F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501F94u;
        // 0x501f98: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501f94) {
            ctx->pc = 0x501FA4u;
            goto label_501fa4;
        }
    }
    ctx->pc = 0x501F9Cu;
    // 0x501f9c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x501F9Cu;
    {
        const bool branch_taken_0x501f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501F9Cu;
        // 0x501fa0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501f9c) {
            ctx->pc = 0x501FCCu;
            goto label_501fcc;
        }
    }
    ctx->pc = 0x501FA4u;
label_501fa4:
    // 0x501fa4: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x501FA4u;
    {
        const bool branch_taken_0x501fa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x501fa4) {
            ctx->pc = 0x501FCCu;
            goto label_501fcc;
        }
    }
    ctx->pc = 0x501FACu;
    // 0x501fac: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x501FACu;
    SET_GPR_U32(ctx, 31, 0x501FB4u);
    ctx->pc = 0x501FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501FACu;
    // 0x501fb0: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x501FACu, 0x501FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501FB4u;
label_501fb4:
    // 0x501fb4: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x501fb4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x501fb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x501fb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501fbc: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x501FBCu;
    SET_GPR_U32(ctx, 31, 0x501FC4u);
    ctx->pc = 0x501FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501FBCu;
    // 0x501fc0: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x501FBCu, 0x501FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501FC4u;
label_501fc4:
    // 0x501fc4: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x501fc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x501fc8: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x501fc8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_501fcc:
    // 0x501fcc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x501FCCu;
    SET_GPR_U32(ctx, 31, 0x501FD4u);
    ctx->pc = 0x501FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501FCCu;
    // 0x501fd0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x501FCCu, 0x501FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501FD4u;
label_501fd4:
    // 0x501fd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x501fd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501fd8: 0x24130062  addiu       $s3, $zero, 0x62
    ctx->pc = 0x501fd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x501fdc: 0x0  nop
    ctx->pc = 0x501fdcu;
    // NOP
label_501fe0:
    // 0x501fe0: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x501fe0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x501fe4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x501FE4u;
    {
        const bool branch_taken_0x501fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501FE4u;
        // 0x501fe8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501fe4) {
            ctx->pc = 0x502014u;
            goto label_502014;
        }
    }
    ctx->pc = 0x501FECu;
    // 0x501fec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x501fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501ff0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x501FF0u;
    SET_GPR_U32(ctx, 31, 0x501FF8u);
    ctx->pc = 0x501FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501FF0u;
    // 0x501ff4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x501FF0u, 0x501FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501FF8u;
label_501ff8:
    // 0x501ff8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x501FF8u;
    SET_GPR_U32(ctx, 31, 0x502000u);
    ctx->pc = 0x501FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501FF8u;
    // 0x501ffc: 0x8c440324  lw          $a0, 0x324($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x501FF8u, 0x502000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502000u;
label_502000:
    // 0x502000: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x502000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x502004: 0x1453fff6  bne         $v0, $s3, . + 4 + (-0xA << 2)
    ctx->pc = 0x502004u;
    {
        const bool branch_taken_0x502004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x502008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502004u;
        // 0x502008: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502004) {
            ctx->pc = 0x501FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_501fe0;
        }
    }
    ctx->pc = 0x50200Cu;
    // 0x50200c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x50200cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_502010:
    // 0x502010: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x502010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_502014:
    // 0x502014: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x502014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x502018: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x502018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50201c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x50201cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x502020: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x502020u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x502024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x502024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x502028: 0x3e00008  jr          $ra
    ctx->pc = 0x502028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502028u;
        // 0x50202c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x502028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x502030u;
}
