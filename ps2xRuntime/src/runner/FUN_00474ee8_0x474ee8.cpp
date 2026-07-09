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

// Function: FUN_00474ee8
// Address: 0x474ee8 - 0x4752b0
void FUN_00474ee8_0x474ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00474ee8_0x474ee8");
#endif

    switch (ctx->pc) {
        case 0x474f20u: goto label_474f20;
        case 0x474f40u: goto label_474f40;
        case 0x474f6cu: goto label_474f6c;
        case 0x474facu: goto label_474fac;
        case 0x474fc0u: goto label_474fc0;
        case 0x474fdcu: goto label_474fdc;
        case 0x475000u: goto label_475000;
        case 0x475018u: goto label_475018;
        case 0x47503cu: goto label_47503c;
        case 0x475054u: goto label_475054;
        case 0x475078u: goto label_475078;
        case 0x475090u: goto label_475090;
        case 0x4750b4u: goto label_4750b4;
        case 0x4750ccu: goto label_4750cc;
        case 0x4750f0u: goto label_4750f0;
        case 0x475108u: goto label_475108;
        case 0x47512cu: goto label_47512c;
        case 0x475144u: goto label_475144;
        case 0x475168u: goto label_475168;
        case 0x475180u: goto label_475180;
        case 0x4751a4u: goto label_4751a4;
        default: break;
    }

    ctx->pc = 0x474ee8u;

    // 0x474ee8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x474ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x474eec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x474eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x474ef0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x474ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x474ef4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x474ef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474ef8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x474ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x474efc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x474efcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474f00: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x474f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x474f04: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x474f04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474f08: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x474f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x474f0c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x474f0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474f10: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x474f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x474f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x474f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x474f18: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x474F18u;
    SET_GPR_U32(ctx, 31, 0x474F20u);
    ctx->pc = 0x474F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474F18u;
    // 0x474f1c: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x474F18u, 0x474F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474F20u;
label_474f20:
    // 0x474f20: 0x544000db  bnel        $v0, $zero, . + 4 + (0xDB << 2)
    ctx->pc = 0x474F20u;
    {
        const bool branch_taken_0x474f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x474f20) {
            ctx->pc = 0x474F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x474F20u;
            // 0x474f24: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x475290u;
            goto label_475290;
        }
    }
    ctx->pc = 0x474F28u;
    // 0x474f28: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x474f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x474f2c: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x474f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x474f30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x474F30u;
    {
        const bool branch_taken_0x474f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x474F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474F30u;
        // 0x474f34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474f30) {
            ctx->pc = 0x474F48u;
            goto label_474f48;
        }
    }
    ctx->pc = 0x474F38u;
    // 0x474f38: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x474F38u;
    SET_GPR_U32(ctx, 31, 0x474F40u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x474F38u, 0x474F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474F40u;
label_474f40:
    // 0x474f40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x474F40u;
    {
        const bool branch_taken_0x474f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x474F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474F40u;
        // 0x474f44: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x474f40) {
            ctx->pc = 0x474F4Cu;
            goto label_474f4c;
        }
    }
    ctx->pc = 0x474F48u;
label_474f48:
    // 0x474f48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x474f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_474f4c:
    // 0x474f4c: 0x544000d0  bnel        $v0, $zero, . + 4 + (0xD0 << 2)
    ctx->pc = 0x474F4Cu;
    {
        const bool branch_taken_0x474f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x474f4c) {
            ctx->pc = 0x474F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x474F4Cu;
            // 0x474f50: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x475290u;
            goto label_475290;
        }
    }
    ctx->pc = 0x474F54u;
    // 0x474f54: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x474f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x474f58: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x474f58u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x474f5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x474F5Cu;
    {
        const bool branch_taken_0x474f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x474F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474F5Cu;
        // 0x474f60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474f5c) {
            ctx->pc = 0x474F74u;
            goto label_474f74;
        }
    }
    ctx->pc = 0x474F64u;
    // 0x474f64: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x474F64u;
    SET_GPR_U32(ctx, 31, 0x474F6Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x474F64u, 0x474F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474F6Cu;
label_474f6c:
    // 0x474f6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x474F6Cu;
    {
        const bool branch_taken_0x474f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x474F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474F6Cu;
        // 0x474f70: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x474f6c) {
            ctx->pc = 0x474F78u;
            goto label_474f78;
        }
    }
    ctx->pc = 0x474F74u;
label_474f74:
    // 0x474f74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x474f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_474f78:
    // 0x474f78: 0x544000c5  bnel        $v0, $zero, . + 4 + (0xC5 << 2)
    ctx->pc = 0x474F78u;
    {
        const bool branch_taken_0x474f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x474f78) {
            ctx->pc = 0x474F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x474F78u;
            // 0x474f7c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x475290u;
            goto label_475290;
        }
    }
    ctx->pc = 0x474F80u;
    // 0x474f80: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x474f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x474f84: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x474f84u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x474f88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x474F88u;
    {
        const bool branch_taken_0x474f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x474F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474F88u;
        // 0x474f8c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474f88) {
            ctx->pc = 0x474F9Cu;
            goto label_474f9c;
        }
    }
    ctx->pc = 0x474F90u;
    // 0x474f90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x474f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x474f94: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x474f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x474f98: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x474f98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_474f9c:
    // 0x474f9c: 0x546000bc  bnel        $v1, $zero, . + 4 + (0xBC << 2)
    ctx->pc = 0x474F9Cu;
    {
        const bool branch_taken_0x474f9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x474f9c) {
            ctx->pc = 0x474FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x474F9Cu;
            // 0x474fa0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x475290u;
            goto label_475290;
        }
    }
    ctx->pc = 0x474FA4u;
    // 0x474fa4: 0xc126888  jal         func_49A220
    ctx->pc = 0x474FA4u;
    SET_GPR_U32(ctx, 31, 0x474FACu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x474FA4u, 0x474FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474FACu;
label_474fac:
    // 0x474fac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x474facu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474fb0: 0x16720005  bne         $s3, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x474FB0u;
    {
        const bool branch_taken_0x474fb0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        ctx->pc = 0x474FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474FB0u;
        // 0x474fb4: 0x3c024e6c  lui         $v0, 0x4E6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20076 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474fb0) {
            ctx->pc = 0x474FC8u;
            goto label_474fc8;
        }
    }
    ctx->pc = 0x474FB8u;
    // 0x474fb8: 0xc12688a  jal         func_49A228
    ctx->pc = 0x474FB8u;
    SET_GPR_U32(ctx, 31, 0x474FC0u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x474FB8u, 0x474FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474FC0u;
label_474fc0:
    // 0x474fc0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x474fc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474fc4: 0x3c024e6c  lui         $v0, 0x4E6C
    ctx->pc = 0x474fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20076 << 16));
label_474fc8:
    // 0x474fc8: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x474fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x474fcc: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x474FCCu;
    {
        const bool branch_taken_0x474fcc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x474FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474FCCu;
        // 0x474fd0: 0x3c024e6c  lui         $v0, 0x4E6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20076 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474fcc) {
            ctx->pc = 0x475004u;
            goto label_475004;
        }
    }
    ctx->pc = 0x474FD4u;
    // 0x474fd4: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x474FD4u;
    SET_GPR_U32(ctx, 31, 0x474FDCu);
    ctx->pc = 0x474FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474FD4u;
    // 0x474fd8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x474FD4u, 0x474FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474FDCu;
label_474fdc:
    // 0x474fdc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x474fdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x474fe0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x474FE0u;
    {
        const bool branch_taken_0x474fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474FE0u;
        // 0x474fe4: 0x3c024e6c  lui         $v0, 0x4E6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20076 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474fe0) {
            ctx->pc = 0x475004u;
            goto label_475004;
        }
    }
    ctx->pc = 0x474FE8u;
    // 0x474fe8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x474fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474fec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x474fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474ff0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x474ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x474ff4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x474ff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474ff8: 0xc11d158  jal         func_474560
    ctx->pc = 0x474FF8u;
    SET_GPR_U32(ctx, 31, 0x475000u);
    ctx->pc = 0x474FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474FF8u;
    // 0x474ffc: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x474FF8u, 0x475000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475000u;
label_475000:
    // 0x475000: 0x3c024e6c  lui         $v0, 0x4E6C
    ctx->pc = 0x475000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20076 << 16));
label_475004:
    // 0x475004: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x475004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x475008: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x475008u;
    {
        const bool branch_taken_0x475008 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x47500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475008u;
        // 0x47500c: 0x3c024e6c  lui         $v0, 0x4E6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20076 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475008) {
            ctx->pc = 0x475040u;
            goto label_475040;
        }
    }
    ctx->pc = 0x475010u;
    // 0x475010: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x475010u;
    SET_GPR_U32(ctx, 31, 0x475018u);
    ctx->pc = 0x475014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475010u;
    // 0x475014: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x475010u, 0x475018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475018u;
label_475018:
    // 0x475018: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x475018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x47501c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47501Cu;
    {
        const bool branch_taken_0x47501c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47501Cu;
        // 0x475020: 0x3c024e6c  lui         $v0, 0x4E6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20076 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47501c) {
            ctx->pc = 0x475040u;
            goto label_475040;
        }
    }
    ctx->pc = 0x475024u;
    // 0x475024: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x475024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475028: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x475028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47502c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x47502cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x475030: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x475030u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475034: 0xc11d158  jal         func_474560
    ctx->pc = 0x475034u;
    SET_GPR_U32(ctx, 31, 0x47503Cu);
    ctx->pc = 0x475038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475034u;
    // 0x475038: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x475034u, 0x47503Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47503Cu;
label_47503c:
    // 0x47503c: 0x3c024e6c  lui         $v0, 0x4E6C
    ctx->pc = 0x47503cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20076 << 16));
label_475040:
    // 0x475040: 0x34427067  ori         $v0, $v0, 0x7067
    ctx->pc = 0x475040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28775);
    // 0x475044: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x475044u;
    {
        const bool branch_taken_0x475044 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x475048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475044u;
        // 0x475048: 0x3c024c66  lui         $v0, 0x4C66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19558 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475044) {
            ctx->pc = 0x47507Cu;
            goto label_47507c;
        }
    }
    ctx->pc = 0x47504Cu;
    // 0x47504c: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x47504Cu;
    SET_GPR_U32(ctx, 31, 0x475054u);
    ctx->pc = 0x475050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47504Cu;
    // 0x475050: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x47504Cu, 0x475054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475054u;
label_475054:
    // 0x475054: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x475054u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x475058: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x475058u;
    {
        const bool branch_taken_0x475058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475058u;
        // 0x47505c: 0x3c024c66  lui         $v0, 0x4C66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19558 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475058) {
            ctx->pc = 0x47507Cu;
            goto label_47507c;
        }
    }
    ctx->pc = 0x475060u;
    // 0x475060: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x475060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475064: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x475064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475068: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x475068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x47506c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x47506cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475070: 0xc11d158  jal         func_474560
    ctx->pc = 0x475070u;
    SET_GPR_U32(ctx, 31, 0x475078u);
    ctx->pc = 0x475074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475070u;
    // 0x475074: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x475070u, 0x475078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475078u;
label_475078:
    // 0x475078: 0x3c024c66  lui         $v0, 0x4C66
    ctx->pc = 0x475078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19558 << 16));
label_47507c:
    // 0x47507c: 0x34426b67  ori         $v0, $v0, 0x6B67
    ctx->pc = 0x47507cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27495);
    // 0x475080: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x475080u;
    {
        const bool branch_taken_0x475080 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x475084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475080u;
        // 0x475084: 0x3c024c70  lui         $v0, 0x4C70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19568 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475080) {
            ctx->pc = 0x4750B8u;
            goto label_4750b8;
        }
    }
    ctx->pc = 0x475088u;
    // 0x475088: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x475088u;
    SET_GPR_U32(ctx, 31, 0x475090u);
    ctx->pc = 0x47508Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475088u;
    // 0x47508c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x475088u, 0x475090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475090u;
label_475090:
    // 0x475090: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x475090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x475094: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x475094u;
    {
        const bool branch_taken_0x475094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475094u;
        // 0x475098: 0x3c024c70  lui         $v0, 0x4C70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19568 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475094) {
            ctx->pc = 0x4750B8u;
            goto label_4750b8;
        }
    }
    ctx->pc = 0x47509Cu;
    // 0x47509c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x47509cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4750a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4750a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4750a4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4750a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4750a8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4750a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4750ac: 0xc11d158  jal         func_474560
    ctx->pc = 0x4750ACu;
    SET_GPR_U32(ctx, 31, 0x4750B4u);
    ctx->pc = 0x4750B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4750ACu;
    // 0x4750b0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x4750ACu, 0x4750B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4750B4u;
label_4750b4:
    // 0x4750b4: 0x3c024c70  lui         $v0, 0x4C70
    ctx->pc = 0x4750b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19568 << 16));
label_4750b8:
    // 0x4750b8: 0x34427267  ori         $v0, $v0, 0x7267
    ctx->pc = 0x4750b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29287);
    // 0x4750bc: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4750BCu;
    {
        const bool branch_taken_0x4750bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4750C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4750BCu;
        // 0x4750c0: 0x3c024c6b  lui         $v0, 0x4C6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19563 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4750bc) {
            ctx->pc = 0x4750F4u;
            goto label_4750f4;
        }
    }
    ctx->pc = 0x4750C4u;
    // 0x4750c4: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x4750C4u;
    SET_GPR_U32(ctx, 31, 0x4750CCu);
    ctx->pc = 0x4750C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4750C4u;
    // 0x4750c8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x4750C4u, 0x4750CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4750CCu;
label_4750cc:
    // 0x4750cc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4750ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4750d0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4750D0u;
    {
        const bool branch_taken_0x4750d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4750D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4750D0u;
        // 0x4750d4: 0x3c024c6b  lui         $v0, 0x4C6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19563 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4750d0) {
            ctx->pc = 0x4750F4u;
            goto label_4750f4;
        }
    }
    ctx->pc = 0x4750D8u;
    // 0x4750d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4750d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4750dc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4750dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4750e0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x4750e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4750e4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4750e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4750e8: 0xc11d158  jal         func_474560
    ctx->pc = 0x4750E8u;
    SET_GPR_U32(ctx, 31, 0x4750F0u);
    ctx->pc = 0x4750ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4750E8u;
    // 0x4750ec: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x4750E8u, 0x4750F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4750F0u;
label_4750f0:
    // 0x4750f0: 0x3c024c6b  lui         $v0, 0x4C6B
    ctx->pc = 0x4750f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19563 << 16));
label_4750f4:
    // 0x4750f4: 0x34427267  ori         $v0, $v0, 0x7267
    ctx->pc = 0x4750f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29287);
    // 0x4750f8: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4750F8u;
    {
        const bool branch_taken_0x4750f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4750FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4750F8u;
        // 0x4750fc: 0x3c02526c  lui         $v0, 0x526C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21100 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4750f8) {
            ctx->pc = 0x475130u;
            goto label_475130;
        }
    }
    ctx->pc = 0x475100u;
    // 0x475100: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x475100u;
    SET_GPR_U32(ctx, 31, 0x475108u);
    ctx->pc = 0x475104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475100u;
    // 0x475104: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x475100u, 0x475108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475108u;
label_475108:
    // 0x475108: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x475108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x47510c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47510Cu;
    {
        const bool branch_taken_0x47510c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47510Cu;
        // 0x475110: 0x3c02526c  lui         $v0, 0x526C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21100 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47510c) {
            ctx->pc = 0x475130u;
            goto label_475130;
        }
    }
    ctx->pc = 0x475114u;
    // 0x475114: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x475114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475118: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x475118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47511c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x47511cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x475120: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x475120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475124: 0xc11d158  jal         func_474560
    ctx->pc = 0x475124u;
    SET_GPR_U32(ctx, 31, 0x47512Cu);
    ctx->pc = 0x475128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475124u;
    // 0x475128: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x475124u, 0x47512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47512Cu;
label_47512c:
    // 0x47512c: 0x3c02526c  lui         $v0, 0x526C
    ctx->pc = 0x47512cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21100 << 16));
label_475130:
    // 0x475130: 0x34427367  ori         $v0, $v0, 0x7367
    ctx->pc = 0x475130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29543);
    // 0x475134: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x475134u;
    {
        const bool branch_taken_0x475134 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x475138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475134u;
        // 0x475138: 0x3c027966  lui         $v0, 0x7966 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31078 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475134) {
            ctx->pc = 0x47516Cu;
            goto label_47516c;
        }
    }
    ctx->pc = 0x47513Cu;
    // 0x47513c: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x47513Cu;
    SET_GPR_U32(ctx, 31, 0x475144u);
    ctx->pc = 0x475140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47513Cu;
    // 0x475140: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x47513Cu, 0x475144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475144u;
label_475144:
    // 0x475144: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x475144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x475148: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x475148u;
    {
        const bool branch_taken_0x475148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475148u;
        // 0x47514c: 0x3c027966  lui         $v0, 0x7966 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31078 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475148) {
            ctx->pc = 0x47516Cu;
            goto label_47516c;
        }
    }
    ctx->pc = 0x475150u;
    // 0x475150: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x475150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475154: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x475154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475158: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x475158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x47515c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x47515cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475160: 0xc11d158  jal         func_474560
    ctx->pc = 0x475160u;
    SET_GPR_U32(ctx, 31, 0x475168u);
    ctx->pc = 0x475164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475160u;
    // 0x475164: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x475160u, 0x475168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475168u;
label_475168:
    // 0x475168: 0x3c027966  lui         $v0, 0x7966
    ctx->pc = 0x475168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31078 << 16));
label_47516c:
    // 0x47516c: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x47516cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x475170: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x475170u;
    {
        const bool branch_taken_0x475170 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x475174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475170u;
        // 0x475174: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475170) {
            ctx->pc = 0x4751A8u;
            goto label_4751a8;
        }
    }
    ctx->pc = 0x475178u;
    // 0x475178: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x475178u;
    SET_GPR_U32(ctx, 31, 0x475180u);
    ctx->pc = 0x47517Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475178u;
    // 0x47517c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x475178u, 0x475180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475180u;
label_475180:
    // 0x475180: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x475180u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x475184: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x475184u;
    {
        const bool branch_taken_0x475184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475184u;
        // 0x475188: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475184) {
            ctx->pc = 0x4751A8u;
            goto label_4751a8;
        }
    }
    ctx->pc = 0x47518Cu;
    // 0x47518c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x47518cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475190: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x475190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475194: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x475194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475198: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x475198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x47519c: 0xc11d158  jal         func_474560
    ctx->pc = 0x47519Cu;
    SET_GPR_U32(ctx, 31, 0x4751A4u);
    ctx->pc = 0x4751A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47519Cu;
    // 0x4751a0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x47519Cu, 0x4751A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4751A4u;
label_4751a4:
    // 0x4751a4: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x4751a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_4751a8:
    // 0x4751a8: 0x34426367  ori         $v0, $v0, 0x6367
    ctx->pc = 0x4751a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25447);
    // 0x4751ac: 0x12220022  beq         $s1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4751ACu;
    {
        const bool branch_taken_0x4751ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4751B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4751ACu;
        // 0x4751b0: 0x51102b  sltu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4751ac) {
            ctx->pc = 0x475238u;
            goto label_475238;
        }
    }
    ctx->pc = 0x4751B4u;
    // 0x4751b4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4751B4u;
    {
        const bool branch_taken_0x4751b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4751B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4751B4u;
        // 0x4751b8: 0x3c026b73  lui         $v0, 0x6B73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27507 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4751b4) {
            ctx->pc = 0x4751E0u;
            goto label_4751e0;
        }
    }
    ctx->pc = 0x4751BCu;
    // 0x4751bc: 0x3c026163  lui         $v0, 0x6163
    ctx->pc = 0x4751bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
    // 0x4751c0: 0x34426367  ori         $v0, $v0, 0x6367
    ctx->pc = 0x4751c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25447);
    // 0x4751c4: 0x1222001f  beq         $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4751C4u;
    {
        const bool branch_taken_0x4751c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4751C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4751C4u;
        // 0x4751c8: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4751c4) {
            ctx->pc = 0x475244u;
            goto label_475244;
        }
    }
    ctx->pc = 0x4751CCu;
    // 0x4751cc: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x4751ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x4751d0: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4751D0u;
    {
        const bool branch_taken_0x4751d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4751D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4751D0u;
        // 0x4751d4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4751d0) {
            ctx->pc = 0x475220u;
            goto label_475220;
        }
    }
    ctx->pc = 0x4751D8u;
    // 0x4751d8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4751D8u;
    {
        const bool branch_taken_0x4751d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4751d8) {
            ctx->pc = 0x475264u;
            goto label_475264;
        }
    }
    ctx->pc = 0x4751E0u;
label_4751e0:
    // 0x4751e0: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x4751e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x4751e4: 0x1222001a  beq         $s1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4751E4u;
    {
        const bool branch_taken_0x4751e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4751E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4751E4u;
        // 0x4751e8: 0x51102b  sltu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4751e4) {
            ctx->pc = 0x475250u;
            goto label_475250;
        }
    }
    ctx->pc = 0x4751ECu;
    // 0x4751ec: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4751ECu;
    {
        const bool branch_taken_0x4751ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4751F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4751ECu;
        // 0x4751f0: 0x3c026e69  lui         $v0, 0x6E69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4751ec) {
            ctx->pc = 0x47520Cu;
            goto label_47520c;
        }
    }
    ctx->pc = 0x4751F4u;
    // 0x4751f4: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x4751f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
    // 0x4751f8: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x4751f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x4751fc: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4751FCu;
    {
        const bool branch_taken_0x4751fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x475200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4751FCu;
        // 0x475200: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4751fc) {
            ctx->pc = 0x47522Cu;
            goto label_47522c;
        }
    }
    ctx->pc = 0x475204u;
    // 0x475204: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x475204u;
    {
        const bool branch_taken_0x475204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x475204) {
            ctx->pc = 0x475264u;
            goto label_475264;
        }
    }
    ctx->pc = 0x47520Cu;
label_47520c:
    // 0x47520c: 0x34427367  ori         $v0, $v0, 0x7367
    ctx->pc = 0x47520cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29543);
    // 0x475210: 0x12220012  beq         $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x475210u;
    {
        const bool branch_taken_0x475210 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x475214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475210u;
        // 0x475214: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475210) {
            ctx->pc = 0x47525Cu;
            goto label_47525c;
        }
    }
    ctx->pc = 0x475218u;
    // 0x475218: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x475218u;
    {
        const bool branch_taken_0x475218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x475218) {
            ctx->pc = 0x475264u;
            goto label_475264;
        }
    }
    ctx->pc = 0x475220u;
label_475220:
    // 0x475220: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x475220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x475224: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x475224u;
    {
        const bool branch_taken_0x475224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x475228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475224u;
        // 0x475228: 0x244336b8  addiu       $v1, $v0, 0x36B8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475224) {
            ctx->pc = 0x475264u;
            goto label_475264;
        }
    }
    ctx->pc = 0x47522Cu;
label_47522c:
    // 0x47522c: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x47522cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x475230: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x475230u;
    {
        const bool branch_taken_0x475230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x475234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475230u;
        // 0x475234: 0x244336c8  addiu       $v1, $v0, 0x36C8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475230) {
            ctx->pc = 0x475264u;
            goto label_475264;
        }
    }
    ctx->pc = 0x475238u;
label_475238:
    // 0x475238: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x475238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x47523c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x47523Cu;
    {
        const bool branch_taken_0x47523c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x475240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47523Cu;
        // 0x475240: 0x244336d8  addiu       $v1, $v0, 0x36D8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47523c) {
            ctx->pc = 0x475264u;
            goto label_475264;
        }
    }
    ctx->pc = 0x475244u;
label_475244:
    // 0x475244: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x475244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x475248: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x475248u;
    {
        const bool branch_taken_0x475248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475248u;
        // 0x47524c: 0x244336e8  addiu       $v1, $v0, 0x36E8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475248) {
            ctx->pc = 0x475264u;
            goto label_475264;
        }
    }
    ctx->pc = 0x475250u;
label_475250:
    // 0x475250: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x475250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x475254: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x475254u;
    {
        const bool branch_taken_0x475254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x475258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475254u;
        // 0x475258: 0x244336f8  addiu       $v1, $v0, 0x36F8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475254) {
            ctx->pc = 0x475264u;
            goto label_475264;
        }
    }
    ctx->pc = 0x47525Cu;
label_47525c:
    // 0x47525c: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x47525cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x475260: 0x24433708  addiu       $v1, $v0, 0x3708
    ctx->pc = 0x475260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14088));
label_475264:
    // 0x475264: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x475264u;
    {
        const bool branch_taken_0x475264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x475268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475264u;
        // 0x475268: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475264) {
            ctx->pc = 0x475290u;
            goto label_475290;
        }
    }
    ctx->pc = 0x47526Cu;
    // 0x47526c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x47526cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x475270: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x475270u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x475274: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x475274u;
    {
        const bool branch_taken_0x475274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x475278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475274u;
        // 0x475278: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475274) {
            ctx->pc = 0x475294u;
            goto label_475294;
        }
    }
    ctx->pc = 0x47527Cu;
    // 0x47527c: 0xac72000c  sw          $s2, 0xC($v1)
    ctx->pc = 0x47527cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 18));
    // 0x475280: 0xac750000  sw          $s5, 0x0($v1)
    ctx->pc = 0x475280u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 21));
    // 0x475284: 0xac730004  sw          $s3, 0x4($v1)
    ctx->pc = 0x475284u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 19));
    // 0x475288: 0xac740008  sw          $s4, 0x8($v1)
    ctx->pc = 0x475288u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 20));
    // 0x47528c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x47528cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_475290:
    // 0x475290: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x475290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_475294:
    // 0x475294: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x475294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x475298: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x475298u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47529c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x47529cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4752a0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4752a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4752a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4752a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4752a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4752A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4752ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4752A8u;
        // 0x4752ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4752A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4752B0u;
}
