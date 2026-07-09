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

// Function: FUN_00719ef0
// Address: 0x719ef0 - 0x71a0d0
void FUN_00719ef0_0x719ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00719ef0_0x719ef0");
#endif

    switch (ctx->pc) {
        case 0x719f20u: goto label_719f20;
        case 0x719f30u: goto label_719f30;
        case 0x719f5cu: goto label_719f5c;
        case 0x719f98u: goto label_719f98;
        case 0x719fa4u: goto label_719fa4;
        case 0x719fb8u: goto label_719fb8;
        case 0x719fd8u: goto label_719fd8;
        default: break;
    }

    ctx->pc = 0x719ef0u;

    // 0x719ef0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x719ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x719ef4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x719ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x719ef8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x719ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x719efc: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x719efcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x719f00: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x719f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x719f04: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x719f04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x719f08: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x719f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x719f0c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x719f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x719f10: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x719f10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719f14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x719f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x719f18: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x719F18u;
    SET_GPR_U32(ctx, 31, 0x719F20u);
    ctx->pc = 0x719F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719F18u;
    // 0x719f1c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x719F18u, 0x719F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719F20u;
label_719f20:
    // 0x719f20: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x719f20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719f24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x719f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719f28: 0xc178416  jal         func_5E1058
    ctx->pc = 0x719F28u;
    SET_GPR_U32(ctx, 31, 0x719F30u);
    ctx->pc = 0x719F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719F28u;
    // 0x719f2c: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x719F28u, 0x719F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719F30u;
label_719f30:
    // 0x719f30: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x719f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x719f34: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x719f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x719f38: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x719F38u;
    {
        const bool branch_taken_0x719f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x719F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719F38u;
        // 0x719f3c: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x719f38) {
            ctx->pc = 0x719F54u;
            goto label_719f54;
        }
    }
    ctx->pc = 0x719F40u;
    // 0x719f40: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x719F40u;
    {
        const bool branch_taken_0x719f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x719F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719F40u;
        // 0x719f44: 0x2e130001  sltiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x719f40) {
            ctx->pc = 0x719F50u;
            goto label_719f50;
        }
    }
    ctx->pc = 0x719F48u;
    // 0x719f48: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x719f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x719f4c: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x719f4cu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_719f50:
    // 0x719f50: 0x2e740001  sltiu       $s4, $s3, 0x1
    ctx->pc = 0x719f50u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_719f54:
    // 0x719f54: 0xc1c3d6a  jal         func_70F5A8
    ctx->pc = 0x719F54u;
    SET_GPR_U32(ctx, 31, 0x719F5Cu);
    ctx->pc = 0x719F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719F54u;
    // 0x719f58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5A8u, 0x719F54u, 0x719F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719F5Cu;
label_719f5c:
    // 0x719f5c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x719f5cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719f60: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x719f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x719f64: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x719F64u;
    {
        const bool branch_taken_0x719f64 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x719F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719F64u;
        // 0x719f68: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719f64) {
            ctx->pc = 0x719F74u;
            goto label_719f74;
        }
    }
    ctx->pc = 0x719F6Cu;
    // 0x719f6c: 0x5642004e  bnel        $s2, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x719F6Cu;
    {
        const bool branch_taken_0x719f6c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x719f6c) {
            ctx->pc = 0x719F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x719F6Cu;
            // 0x719f70: 0x3c110002  lui         $s1, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71A0A8u;
            goto label_71a0a8;
        }
    }
    ctx->pc = 0x719F74u;
label_719f74:
    // 0x719f74: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x719f74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x719f78: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x719f78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x719f7c: 0x24a56808  addiu       $a1, $a1, 0x6808
    ctx->pc = 0x719f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26632));
    // 0x719f80: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x719f80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x719f84: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x719f84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x719f88: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x719f88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x719f8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x719f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719f90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x719F90u;
    SET_GPR_U32(ctx, 31, 0x719F98u);
    ctx->pc = 0x719F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719F90u;
    // 0x719f94: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x719F90u, 0x719F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719F98u;
label_719f98:
    // 0x719f98: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x719f98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719f9c: 0xc194668  jal         func_6519A0
    ctx->pc = 0x719F9Cu;
    SET_GPR_U32(ctx, 31, 0x719FA4u);
    ctx->pc = 0x719FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719F9Cu;
    // 0x719fa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x719F9Cu, 0x719FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719FA4u;
label_719fa4:
    // 0x719fa4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x719fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x719fa8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x719fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x719fac: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x719facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x719fb0: 0xc194668  jal         func_6519A0
    ctx->pc = 0x719FB0u;
    SET_GPR_U32(ctx, 31, 0x719FB8u);
    ctx->pc = 0x719FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719FB0u;
    // 0x719fb4: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x719FB0u, 0x719FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719FB8u;
label_719fb8:
    // 0x719fb8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x719fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x719fbc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x719fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x719fc0: 0x24a56878  addiu       $a1, $a1, 0x6878
    ctx->pc = 0x719fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26744));
    // 0x719fc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x719fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719fc8: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x719fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x719fcc: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x719fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x719fd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x719FD0u;
    SET_GPR_U32(ctx, 31, 0x719FD8u);
    ctx->pc = 0x719FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719FD0u;
    // 0x719fd4: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x719FD0u, 0x719FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719FD8u;
label_719fd8:
    // 0x719fd8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x719fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x719fdc: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x719fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x719fe0: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x719FE0u;
    {
        const bool branch_taken_0x719fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x719FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719FE0u;
        // 0x719fe4: 0x2c62004c  sltiu       $v0, $v1, 0x4C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x719fe0) {
            ctx->pc = 0x71A024u;
            goto label_71a024;
        }
    }
    ctx->pc = 0x719FE8u;
    // 0x719fe8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x719FE8u;
    {
        const bool branch_taken_0x719fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x719FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719FE8u;
        // 0x719fec: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719fe8) {
            ctx->pc = 0x71A000u;
            goto label_71a000;
        }
    }
    ctx->pc = 0x719FF0u;
    // 0x719ff0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x719FF0u;
    {
        const bool branch_taken_0x719ff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x719FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719FF0u;
        // 0x719ff4: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719ff0) {
            ctx->pc = 0x71A014u;
            goto label_71a014;
        }
    }
    ctx->pc = 0x719FF8u;
    // 0x719ff8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x719FF8u;
    {
        const bool branch_taken_0x719ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x719ff8) {
            ctx->pc = 0x71A054u;
            goto label_71a054;
        }
    }
    ctx->pc = 0x71A000u;
label_71a000:
    // 0x71a000: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x71a000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x71a004: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x71A004u;
    {
        const bool branch_taken_0x71a004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A004u;
        // 0x71a008: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a004) {
            ctx->pc = 0x71A048u;
            goto label_71a048;
        }
    }
    ctx->pc = 0x71A00Cu;
    // 0x71a00c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x71A00Cu;
    {
        const bool branch_taken_0x71a00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71a00c) {
            ctx->pc = 0x71A054u;
            goto label_71a054;
        }
    }
    ctx->pc = 0x71A014u;
label_71a014:
    // 0x71a014: 0x12600026  beqz        $s3, . + 4 + (0x26 << 2)
    ctx->pc = 0x71A014u;
    {
        const bool branch_taken_0x71a014 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A014u;
        // 0x71a018: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a014) {
            ctx->pc = 0x71A0B0u;
            goto label_71a0b0;
        }
    }
    ctx->pc = 0x71A01Cu;
    // 0x71a01c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x71A01Cu;
    {
        const bool branch_taken_0x71a01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A01Cu;
        // 0x71a020: 0x3c110001  lui         $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a01c) {
            ctx->pc = 0x71A0A8u;
            goto label_71a0a8;
        }
    }
    ctx->pc = 0x71A024u;
label_71a024:
    // 0x71a024: 0x12600021  beqz        $s3, . + 4 + (0x21 << 2)
    ctx->pc = 0x71A024u;
    {
        const bool branch_taken_0x71a024 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A024u;
        // 0x71a028: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a024) {
            ctx->pc = 0x71A0ACu;
            goto label_71a0ac;
        }
    }
    ctx->pc = 0x71A02Cu;
    // 0x71a02c: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x71a02cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x71a030: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x71a030u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x71a034: 0x34422002  ori         $v0, $v0, 0x2002
    ctx->pc = 0x71a034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8194);
    // 0x71a038: 0x52880b  movn        $s1, $v0, $s2
    ctx->pc = 0x71a038u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x71a03c: 0x36231000  ori         $v1, $s1, 0x1000
    ctx->pc = 0x71a03cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4096);
    // 0x71a040: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x71A040u;
    {
        const bool branch_taken_0x71a040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A040u;
        // 0x71a044: 0x70880b  movn        $s1, $v1, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a040) {
            ctx->pc = 0x71A0ACu;
            goto label_71a0ac;
        }
    }
    ctx->pc = 0x71A048u;
label_71a048:
    // 0x71a048: 0x34028002  ori         $v0, $zero, 0x8002
    ctx->pc = 0x71a048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32770);
    // 0x71a04c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x71A04Cu;
    {
        const bool branch_taken_0x71a04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A04Cu;
        // 0x71a050: 0x53880b  movn        $s1, $v0, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a04c) {
            ctx->pc = 0x71A0ACu;
            goto label_71a0ac;
        }
    }
    ctx->pc = 0x71A054u;
label_71a054:
    // 0x71a054: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71A054u;
    {
        const bool branch_taken_0x71a054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A054u;
        // 0x71a058: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a054) {
            ctx->pc = 0x71A068u;
            goto label_71a068;
        }
    }
    ctx->pc = 0x71A05Cu;
    // 0x71a05c: 0x24020402  addiu       $v0, $zero, 0x402
    ctx->pc = 0x71a05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1026));
    // 0x71a060: 0x54880b  movn        $s1, $v0, $s4
    ctx->pc = 0x71a060u;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x71a064: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x71a064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_71a068:
    // 0x71a068: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71A068u;
    {
        const bool branch_taken_0x71a068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A068u;
        // 0x71a06c: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a068) {
            ctx->pc = 0x71A078u;
            goto label_71a078;
        }
    }
    ctx->pc = 0x71A070u;
    // 0x71a070: 0x36220200  ori         $v0, $s1, 0x200
    ctx->pc = 0x71a070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)512);
    // 0x71a074: 0x53880b  movn        $s1, $v0, $s3
    ctx->pc = 0x71a074u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_71a078:
    // 0x71a078: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71a078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71a07c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71A07Cu;
    {
        const bool branch_taken_0x71a07c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A07Cu;
        // 0x71a080: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a07c) {
            ctx->pc = 0x71A094u;
            goto label_71a094;
        }
    }
    ctx->pc = 0x71A084u;
    // 0x71a084: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x71A084u;
    {
        const bool branch_taken_0x71a084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71A088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A084u;
        // 0x71a088: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a084) {
            ctx->pc = 0x71A0A0u;
            goto label_71a0a0;
        }
    }
    ctx->pc = 0x71A08Cu;
    // 0x71a08c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x71A08Cu;
    {
        const bool branch_taken_0x71a08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A08Cu;
        // 0x71a090: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a08c) {
            ctx->pc = 0x71A0B4u;
            goto label_71a0b4;
        }
    }
    ctx->pc = 0x71A094u;
label_71a094:
    // 0x71a094: 0x36220020  ori         $v0, $s1, 0x20
    ctx->pc = 0x71a094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
    // 0x71a098: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x71A098u;
    {
        const bool branch_taken_0x71a098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A098u;
        // 0x71a09c: 0x53880b  movn        $s1, $v0, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a098) {
            ctx->pc = 0x71A0ACu;
            goto label_71a0ac;
        }
    }
    ctx->pc = 0x71A0A0u;
label_71a0a0:
    // 0x71a0a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x71A0A0u;
    {
        const bool branch_taken_0x71a0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A0A0u;
        // 0x71a0a4: 0x36310010  ori         $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a0a0) {
            ctx->pc = 0x71A0ACu;
            goto label_71a0ac;
        }
    }
    ctx->pc = 0x71A0A8u;
label_71a0a8:
    // 0x71a0a8: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x71a0a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
label_71a0ac:
    // 0x71a0ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x71a0acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71a0b0:
    // 0x71a0b0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x71a0b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_71a0b4:
    // 0x71a0b4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x71a0b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x71a0b8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x71a0b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x71a0bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x71a0bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x71a0c0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x71a0c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x71a0c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x71a0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71a0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x71A0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71A0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A0C8u;
        // 0x71a0cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71A0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71A0D0u;
}
