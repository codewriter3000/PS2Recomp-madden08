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

// Function: FUN_005f0618
// Address: 0x5f0618 - 0x5f0a88
void FUN_005f0618_0x5f0618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f0618_0x5f0618");
#endif

    switch (ctx->pc) {
        case 0x5f0654u: goto label_5f0654;
        case 0x5f0660u: goto label_5f0660;
        case 0x5f0668u: goto label_5f0668;
        case 0x5f07b4u: goto label_5f07b4;
        case 0x5f07d0u: goto label_5f07d0;
        case 0x5f0804u: goto label_5f0804;
        case 0x5f080cu: goto label_5f080c;
        case 0x5f081cu: goto label_5f081c;
        case 0x5f0824u: goto label_5f0824;
        case 0x5f082cu: goto label_5f082c;
        case 0x5f083cu: goto label_5f083c;
        case 0x5f0844u: goto label_5f0844;
        case 0x5f084cu: goto label_5f084c;
        case 0x5f0888u: goto label_5f0888;
        case 0x5f0898u: goto label_5f0898;
        case 0x5f08a0u: goto label_5f08a0;
        case 0x5f08a8u: goto label_5f08a8;
        case 0x5f08c0u: goto label_5f08c0;
        case 0x5f08ccu: goto label_5f08cc;
        case 0x5f08d4u: goto label_5f08d4;
        case 0x5f08dcu: goto label_5f08dc;
        case 0x5f08e4u: goto label_5f08e4;
        case 0x5f08f4u: goto label_5f08f4;
        case 0x5f08fcu: goto label_5f08fc;
        case 0x5f090cu: goto label_5f090c;
        case 0x5f0914u: goto label_5f0914;
        case 0x5f0924u: goto label_5f0924;
        case 0x5f0934u: goto label_5f0934;
        case 0x5f0948u: goto label_5f0948;
        case 0x5f096cu: goto label_5f096c;
        case 0x5f0978u: goto label_5f0978;
        case 0x5f0984u: goto label_5f0984;
        case 0x5f098cu: goto label_5f098c;
        case 0x5f09a4u: goto label_5f09a4;
        case 0x5f09b4u: goto label_5f09b4;
        case 0x5f09bcu: goto label_5f09bc;
        case 0x5f09ccu: goto label_5f09cc;
        case 0x5f09d4u: goto label_5f09d4;
        case 0x5f09dcu: goto label_5f09dc;
        case 0x5f09ecu: goto label_5f09ec;
        case 0x5f09f4u: goto label_5f09f4;
        case 0x5f09fcu: goto label_5f09fc;
        case 0x5f0a0cu: goto label_5f0a0c;
        case 0x5f0a18u: goto label_5f0a18;
        case 0x5f0a24u: goto label_5f0a24;
        case 0x5f0a48u: goto label_5f0a48;
        case 0x5f0a50u: goto label_5f0a50;
        case 0x5f0a58u: goto label_5f0a58;
        case 0x5f0a60u: goto label_5f0a60;
        default: break;
    }

    ctx->pc = 0x5f0618u;

    // 0x5f0618: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5f0618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5f061c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5f061cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5f0620: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5f0620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5f0624: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5f0624u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0628: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x5f0628u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5f062c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5f062cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0630: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5f0630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5f0634: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5f0634u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5f0638: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5f0638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5f063c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5f063cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5f0640: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5f0640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5f0644: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x5f0644u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5f0648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f0648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f064c: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5F064Cu;
    SET_GPR_U32(ctx, 31, 0x5F0654u);
    ctx->pc = 0x5F0650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F064Cu;
    // 0x5f0650: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5F064Cu, 0x5F0654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0654u;
label_5f0654:
    // 0x5f0654: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5f0654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0658: 0xc179d0e  jal         func_5E7438
    ctx->pc = 0x5F0658u;
    SET_GPR_U32(ctx, 31, 0x5F0660u);
    ctx->pc = 0x5F065Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0658u;
    // 0x5f065c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7438u, 0x5F0658u, 0x5F0660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0660u;
label_5f0660:
    // 0x5f0660: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5F0660u;
    SET_GPR_U32(ctx, 31, 0x5F0668u);
    ctx->pc = 0x5F0664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0660u;
    // 0x5f0664: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5F0660u, 0x5F0668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0668u;
label_5f0668:
    // 0x5f0668: 0x568200fe  bnel        $s4, $v0, . + 4 + (0xFE << 2)
    ctx->pc = 0x5F0668u;
    {
        const bool branch_taken_0x5f0668 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f0668) {
            ctx->pc = 0x5F066Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F0668u;
            // 0x5f066c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F0A64u;
            goto label_5f0a64;
        }
    }
    ctx->pc = 0x5F0670u;
    // 0x5f0670: 0x26a3ff96  addiu       $v1, $s5, -0x6A
    ctx->pc = 0x5f0670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967190));
    // 0x5f0674: 0x2c620023  sltiu       $v0, $v1, 0x23
    ctx->pc = 0x5f0674u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x5f0678: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x5F0678u;
    {
        const bool branch_taken_0x5f0678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0678u;
        // 0x5f067c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0678) {
            ctx->pc = 0x5F086Cu;
            goto label_5f086c;
        }
    }
    ctx->pc = 0x5F0680u;
    // 0x5f0680: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f0680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f0684: 0x2442e550  addiu       $v0, $v0, -0x1AB0
    ctx->pc = 0x5f0684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960464));
    // 0x5f0688: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f0688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f068c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5f068cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f0690: 0x800008  jr          $a0
    ctx->pc = 0x5F0690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5F0698u: goto label_5f0698;
            case 0x5F06A8u: goto label_5f06a8;
            case 0x5F06B8u: goto label_5f06b8;
            case 0x5F06C8u: goto label_5f06c8;
            case 0x5F06D8u: goto label_5f06d8;
            case 0x5F06E8u: goto label_5f06e8;
            case 0x5F0740u: goto label_5f0740;
            case 0x5F0798u: goto label_5f0798;
            case 0x5F07A8u: goto label_5f07a8;
            case 0x5F0868u: goto label_5f0868;
            case 0x5F086Cu: goto label_5f086c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F0690u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5F0698u;
label_5f0698:
    // 0x5f0698: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f0698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f069c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x5f069cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5f06a0: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x5F06A0u;
    {
        const bool branch_taken_0x5f06a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F06A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F06A0u;
        // 0x5f06a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f06a0) {
            ctx->pc = 0x5F0858u;
            goto label_5f0858;
        }
    }
    ctx->pc = 0x5F06A8u;
label_5f06a8:
    // 0x5f06a8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f06a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f06ac: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5f06acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5f06b0: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x5F06B0u;
    {
        const bool branch_taken_0x5f06b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F06B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F06B0u;
        // 0x5f06b4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f06b0) {
            ctx->pc = 0x5F0858u;
            goto label_5f0858;
        }
    }
    ctx->pc = 0x5F06B8u;
label_5f06b8:
    // 0x5f06b8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f06b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f06bc: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x5f06bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5f06c0: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x5F06C0u;
    {
        const bool branch_taken_0x5f06c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F06C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F06C0u;
        // 0x5f06c4: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f06c0) {
            ctx->pc = 0x5F0858u;
            goto label_5f0858;
        }
    }
    ctx->pc = 0x5F06C8u;
label_5f06c8:
    // 0x5f06c8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f06c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f06cc: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x5f06ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5f06d0: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x5F06D0u;
    {
        const bool branch_taken_0x5f06d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F06D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F06D0u;
        // 0x5f06d4: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f06d0) {
            ctx->pc = 0x5F0858u;
            goto label_5f0858;
        }
    }
    ctx->pc = 0x5F06D8u;
label_5f06d8:
    // 0x5f06d8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f06d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f06dc: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x5f06dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x5f06e0: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x5F06E0u;
    {
        const bool branch_taken_0x5f06e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F06E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F06E0u;
        // 0x5f06e4: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f06e0) {
            ctx->pc = 0x5F0858u;
            goto label_5f0858;
        }
    }
    ctx->pc = 0x5F06E8u;
label_5f06e8:
    // 0x5f06e8: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f06e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f06ec: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f06ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f06f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f06f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f06f4: 0x0  nop
    ctx->pc = 0x5f06f4u;
    // NOP
    // 0x5f06f8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f06f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f06fc: 0x0  nop
    ctx->pc = 0x5f06fcu;
    // NOP
    // 0x5f0700: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5F0700u;
    {
        const bool branch_taken_0x5f0700 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F0704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0700u;
        // 0x5f0704: 0x2403001a  addiu       $v1, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0700) {
            ctx->pc = 0x5F0714u;
            goto label_5f0714;
        }
    }
    ctx->pc = 0x5F0708u;
    // 0x5f0708: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f0708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f070c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x5F070Cu;
    {
        const bool branch_taken_0x5f070c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F070Cu;
        // 0x5f0710: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f070c) {
            ctx->pc = 0x5F0858u;
            goto label_5f0858;
        }
    }
    ctx->pc = 0x5F0714u;
label_5f0714:
    // 0x5f0714: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f0714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f0718: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f0718u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f071c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f071cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f0720: 0x0  nop
    ctx->pc = 0x5f0720u;
    // NOP
    // 0x5f0724: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f0724u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f0728: 0x0  nop
    ctx->pc = 0x5f0728u;
    // NOP
    // 0x5f072c: 0x45000050  bc1f        . + 4 + (0x50 << 2)
    ctx->pc = 0x5F072Cu;
    {
        const bool branch_taken_0x5f072c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F072Cu;
        // 0x5f0730: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f072c) {
            ctx->pc = 0x5F0870u;
            goto label_5f0870;
        }
    }
    ctx->pc = 0x5F0734u;
    // 0x5f0734: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f0734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f0738: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x5F0738u;
    {
        const bool branch_taken_0x5f0738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0738u;
        // 0x5f073c: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0738) {
            ctx->pc = 0x5F0858u;
            goto label_5f0858;
        }
    }
    ctx->pc = 0x5F0740u;
label_5f0740:
    // 0x5f0740: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f0740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f0744: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f0744u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f0748: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f0748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f074c: 0x0  nop
    ctx->pc = 0x5f074cu;
    // NOP
    // 0x5f0750: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f0750u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f0754: 0x0  nop
    ctx->pc = 0x5f0754u;
    // NOP
    // 0x5f0758: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5F0758u;
    {
        const bool branch_taken_0x5f0758 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0758u;
        // 0x5f075c: 0x2403001a  addiu       $v1, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0758) {
            ctx->pc = 0x5F076Cu;
            goto label_5f076c;
        }
    }
    ctx->pc = 0x5F0760u;
    // 0x5f0760: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f0760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f0764: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x5F0764u;
    {
        const bool branch_taken_0x5f0764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0764u;
        // 0x5f0768: 0x24120008  addiu       $s2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0764) {
            ctx->pc = 0x5F0858u;
            goto label_5f0858;
        }
    }
    ctx->pc = 0x5F076Cu;
label_5f076c:
    // 0x5f076c: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f076cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f0770: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f0770u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f0774: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f0774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f0778: 0x0  nop
    ctx->pc = 0x5f0778u;
    // NOP
    // 0x5f077c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f077cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f0780: 0x0  nop
    ctx->pc = 0x5f0780u;
    // NOP
    // 0x5f0784: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    ctx->pc = 0x5F0784u;
    {
        const bool branch_taken_0x5f0784 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F0788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0784u;
        // 0x5f0788: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0784) {
            ctx->pc = 0x5F0870u;
            goto label_5f0870;
        }
    }
    ctx->pc = 0x5F078Cu;
    // 0x5f078c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f078cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f0790: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x5F0790u;
    {
        const bool branch_taken_0x5f0790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0790u;
        // 0x5f0794: 0x24120007  addiu       $s2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0790) {
            ctx->pc = 0x5F0858u;
            goto label_5f0858;
        }
    }
    ctx->pc = 0x5F0798u;
label_5f0798:
    // 0x5f0798: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f0798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f079c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x5f079cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5f07a0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x5F07A0u;
    {
        const bool branch_taken_0x5f07a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F07A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F07A0u;
        // 0x5f07a4: 0x241200fe  addiu       $s2, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f07a0) {
            ctx->pc = 0x5F0858u;
            goto label_5f0858;
        }
    }
    ctx->pc = 0x5F07A8u;
label_5f07a8:
    // 0x5f07a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f07a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f07ac: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5F07ACu;
    SET_GPR_U32(ctx, 31, 0x5F07B4u);
    ctx->pc = 0x5F07B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F07ACu;
    // 0x5f07b0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5F07ACu, 0x5F07B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F07B4u;
label_5f07b4:
    // 0x5f07b4: 0x8c431560  lw          $v1, 0x1560($v0)
    ctx->pc = 0x5f07b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5472)));
    // 0x5f07b8: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5f07b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5f07bc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x5f07bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5f07c0: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F07C0u;
    {
        const bool branch_taken_0x5f07c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f07c0) {
            ctx->pc = 0x5F07C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F07C0u;
            // 0x5f07c4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F07E8u;
            goto label_5f07e8;
        }
    }
    ctx->pc = 0x5F07C8u;
    // 0x5f07c8: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5F07C8u;
    SET_GPR_U32(ctx, 31, 0x5F07D0u);
    ctx->pc = 0x5F07CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F07C8u;
    // 0x5f07cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5F07C8u, 0x5F07D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F07D0u;
label_5f07d0:
    // 0x5f07d0: 0x8c4301f4  lw          $v1, 0x1F4($v0)
    ctx->pc = 0x5f07d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 500)));
    // 0x5f07d4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5f07d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5f07d8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x5f07d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5f07dc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F07DCu;
    {
        const bool branch_taken_0x5f07dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F07E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F07DCu;
        // 0x5f07e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f07dc) {
            ctx->pc = 0x5F07ECu;
            goto label_5f07ec;
        }
    }
    ctx->pc = 0x5F07E4u;
    // 0x5f07e4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5f07e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f07e8:
    // 0x5f07e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f07e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f07ec:
    // 0x5f07ec: 0x56620018  bnel        $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5F07ECu;
    {
        const bool branch_taken_0x5f07ec = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f07ec) {
            ctx->pc = 0x5F07F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F07ECu;
            // 0x5f07f0: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F0850u;
            goto label_5f0850;
        }
    }
    ctx->pc = 0x5F07F4u;
    // 0x5f07f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f07f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f07f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f07f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f07fc: 0xc16845a  jal         func_5A1168
    ctx->pc = 0x5F07FCu;
    SET_GPR_U32(ctx, 31, 0x5F0804u);
    ctx->pc = 0x5F0800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F07FCu;
    // 0x5f0800: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1168u, 0x5F07FCu, 0x5F0804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0804u;
label_5f0804:
    // 0x5f0804: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F0804u;
    SET_GPR_U32(ctx, 31, 0x5F080Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F0804u, 0x5F080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F080Cu;
label_5f080c:
    // 0x5f080c: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F080Cu;
    {
        const bool branch_taken_0x5f080c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f080c) {
            ctx->pc = 0x5F0834u;
            goto label_5f0834;
        }
    }
    ctx->pc = 0x5F0814u;
    // 0x5f0814: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x5F0814u;
    SET_GPR_U32(ctx, 31, 0x5F081Cu);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x5F0814u, 0x5F081Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F081Cu;
label_5f081c:
    // 0x5f081c: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x5F081Cu;
    SET_GPR_U32(ctx, 31, 0x5F0824u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x5F081Cu, 0x5F0824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0824u;
label_5f0824:
    // 0x5f0824: 0xc171bbe  jal         func_5C6EF8
    ctx->pc = 0x5F0824u;
    SET_GPR_U32(ctx, 31, 0x5F082Cu);
    ctx->pc = 0x5C6EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6EF8u, 0x5F0824u, 0x5F082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F082Cu;
label_5f082c:
    // 0x5f082c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5F082Cu;
    {
        const bool branch_taken_0x5f082c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f082c) {
            ctx->pc = 0x5F0844u;
            goto label_5f0844;
        }
    }
    ctx->pc = 0x5F0834u;
label_5f0834:
    // 0x5f0834: 0xc172012  jal         func_5C8048
    ctx->pc = 0x5F0834u;
    SET_GPR_U32(ctx, 31, 0x5F083Cu);
    ctx->pc = 0x5C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8048u, 0x5F0834u, 0x5F083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F083Cu;
label_5f083c:
    // 0x5f083c: 0xc189d52  jal         func_627548
    ctx->pc = 0x5F083Cu;
    SET_GPR_U32(ctx, 31, 0x5F0844u);
    ctx->pc = 0x627548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627548u, 0x5F083Cu, 0x5F0844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0844u;
label_5f0844:
    // 0x5f0844: 0xc16a0da  jal         func_5A8368
    ctx->pc = 0x5F0844u;
    SET_GPR_U32(ctx, 31, 0x5F084Cu);
    ctx->pc = 0x5F0848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0844u;
    // 0x5f0848: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8368u, 0x5F0844u, 0x5F084Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F084Cu;
label_5f084c:
    // 0x5f084c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f084cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_5f0850:
    // 0x5f0850: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x5f0850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5f0854: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5f0854u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f0858:
    // 0x5f0858: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f0858u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f085c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5f085cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5f0860: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5F0860u;
    {
        const bool branch_taken_0x5f0860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0860u;
        // 0x5f0864: 0xac430034  sw          $v1, 0x34($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0860) {
            ctx->pc = 0x5F086Cu;
            goto label_5f086c;
        }
    }
    ctx->pc = 0x5F0868u;
label_5f0868:
    // 0x5f0868: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5f0868u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f086c:
    // 0x5f086c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5f086cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5f0870:
    // 0x5f0870: 0x12420062  beq         $s2, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x5F0870u;
    {
        const bool branch_taken_0x5f0870 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F0874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0870u;
        // 0x5f0874: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0870) {
            ctx->pc = 0x5F09FCu;
            goto label_5f09fc;
        }
    }
    ctx->pc = 0x5F0878u;
    // 0x5f0878: 0x1642002c  bne         $s2, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5F0878u;
    {
        const bool branch_taken_0x5f0878 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0878u;
        // 0x5f087c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0878) {
            ctx->pc = 0x5F092Cu;
            goto label_5f092c;
        }
    }
    ctx->pc = 0x5F0880u;
    // 0x5f0880: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F0880u;
    SET_GPR_U32(ctx, 31, 0x5F0888u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F0880u, 0x5F0888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0888u;
label_5f0888:
    // 0x5f0888: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F0888u;
    {
        const bool branch_taken_0x5f0888 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f0888) {
            ctx->pc = 0x5F0898u;
            goto label_5f0898;
        }
    }
    ctx->pc = 0x5F0890u;
    // 0x5f0890: 0xc181a64  jal         func_606990
    ctx->pc = 0x5F0890u;
    SET_GPR_U32(ctx, 31, 0x5F0898u);
    ctx->pc = 0x5F0894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0890u;
    // 0x5f0894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606990u, 0x5F0890u, 0x5F0898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0898u;
label_5f0898:
    // 0x5f0898: 0xc16a900  jal         func_5AA400
    ctx->pc = 0x5F0898u;
    SET_GPR_U32(ctx, 31, 0x5F08A0u);
    ctx->pc = 0x5F089Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0898u;
    // 0x5f089c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA400u, 0x5F0898u, 0x5F08A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F08A0u;
label_5f08a0:
    // 0x5f08a0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F08A0u;
    SET_GPR_U32(ctx, 31, 0x5F08A8u);
    ctx->pc = 0x5F08A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F08A0u;
    // 0x5f08a4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F08A0u, 0x5F08A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F08A8u;
label_5f08a8:
    // 0x5f08a8: 0x16220023  bne         $s1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5F08A8u;
    {
        const bool branch_taken_0x5f08a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F08ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F08A8u;
        // 0x5f08ac: 0x3c100090  lui         $s0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f08a8) {
            ctx->pc = 0x5F0938u;
            goto label_5f0938;
        }
    }
    ctx->pc = 0x5F08B0u;
    // 0x5f08b0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5f08b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f08b4: 0x26107218  addiu       $s0, $s0, 0x7218
    ctx->pc = 0x5f08b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29208));
    // 0x5f08b8: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F08B8u;
    SET_GPR_U32(ctx, 31, 0x5F08C0u);
    ctx->pc = 0x5F08BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F08B8u;
    // 0x5f08bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F08B8u, 0x5F08C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F08C0u;
label_5f08c0:
    // 0x5f08c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f08c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f08c4: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x5F08C4u;
    SET_GPR_U32(ctx, 31, 0x5F08CCu);
    ctx->pc = 0x5F08C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F08C4u;
    // 0x5f08c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x5F08C4u, 0x5F08CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F08CCu;
label_5f08cc:
    // 0x5f08cc: 0xc168566  jal         func_5A1598
    ctx->pc = 0x5F08CCu;
    SET_GPR_U32(ctx, 31, 0x5F08D4u);
    ctx->pc = 0x5F08D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F08CCu;
    // 0x5f08d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x5F08CCu, 0x5F08D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F08D4u;
label_5f08d4:
    // 0x5f08d4: 0xc1837fe  jal         func_60DFF8
    ctx->pc = 0x5F08D4u;
    SET_GPR_U32(ctx, 31, 0x5F08DCu);
    ctx->pc = 0x5F08D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F08D4u;
    // 0x5f08d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60DFF8u, 0x5F08D4u, 0x5F08DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F08DCu;
label_5f08dc:
    // 0x5f08dc: 0xc183ffe  jal         func_60FFF8
    ctx->pc = 0x5F08DCu;
    SET_GPR_U32(ctx, 31, 0x5F08E4u);
    ctx->pc = 0x60FFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFF8u, 0x5F08DCu, 0x5F08E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F08E4u;
label_5f08e4:
    // 0x5f08e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F08E4u;
    {
        const bool branch_taken_0x5f08e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f08e4) {
            ctx->pc = 0x5F08F4u;
            goto label_5f08f4;
        }
    }
    ctx->pc = 0x5F08ECu;
    // 0x5f08ec: 0xc183ff4  jal         func_60FFD0
    ctx->pc = 0x5F08ECu;
    SET_GPR_U32(ctx, 31, 0x5F08F4u);
    ctx->pc = 0x60FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFD0u, 0x5F08ECu, 0x5F08F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F08F4u;
label_5f08f4:
    // 0x5f08f4: 0xc184010  jal         func_610040
    ctx->pc = 0x5F08F4u;
    SET_GPR_U32(ctx, 31, 0x5F08FCu);
    ctx->pc = 0x610040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610040u, 0x5F08F4u, 0x5F08FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F08FCu;
label_5f08fc:
    // 0x5f08fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F08FCu;
    {
        const bool branch_taken_0x5f08fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f08fc) {
            ctx->pc = 0x5F090Cu;
            goto label_5f090c;
        }
    }
    ctx->pc = 0x5F0904u;
    // 0x5f0904: 0xc184006  jal         func_610018
    ctx->pc = 0x5F0904u;
    SET_GPR_U32(ctx, 31, 0x5F090Cu);
    ctx->pc = 0x610018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610018u, 0x5F0904u, 0x5F090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F090Cu;
label_5f090c:
    // 0x5f090c: 0xc189c94  jal         func_627250
    ctx->pc = 0x5F090Cu;
    SET_GPR_U32(ctx, 31, 0x5F0914u);
    ctx->pc = 0x627250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627250u, 0x5F090Cu, 0x5F0914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0914u;
label_5f0914:
    // 0x5f0914: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F0914u;
    {
        const bool branch_taken_0x5f0914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f0914) {
            ctx->pc = 0x5F0938u;
            goto label_5f0938;
        }
    }
    ctx->pc = 0x5F091Cu;
    // 0x5f091c: 0xc189c86  jal         func_627218
    ctx->pc = 0x5F091Cu;
    SET_GPR_U32(ctx, 31, 0x5F0924u);
    ctx->pc = 0x627218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627218u, 0x5F091Cu, 0x5F0924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0924u;
label_5f0924:
    // 0x5f0924: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5F0924u;
    {
        const bool branch_taken_0x5f0924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f0924) {
            ctx->pc = 0x5F0938u;
            goto label_5f0938;
        }
    }
    ctx->pc = 0x5F092Cu;
label_5f092c:
    // 0x5f092c: 0xc16a80e  jal         func_5AA038
    ctx->pc = 0x5F092Cu;
    SET_GPR_U32(ctx, 31, 0x5F0934u);
    ctx->pc = 0x5F0930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F092Cu;
    // 0x5f0930: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA038u, 0x5F092Cu, 0x5F0934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0934u;
label_5f0934:
    // 0x5f0934: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5f0934u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5f0938:
    // 0x5f0938: 0x52600030  beql        $s3, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x5F0938u;
    {
        const bool branch_taken_0x5f0938 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f0938) {
            ctx->pc = 0x5F093Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F0938u;
            // 0x5f093c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F09FCu;
            goto label_5f09fc;
        }
    }
    ctx->pc = 0x5F0940u;
    // 0x5f0940: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F0940u;
    SET_GPR_U32(ctx, 31, 0x5F0948u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F0940u, 0x5F0948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0948u;
label_5f0948:
    // 0x5f0948: 0x16220017  bne         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5F0948u;
    {
        const bool branch_taken_0x5f0948 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0948u;
        // 0x5f094c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0948) {
            ctx->pc = 0x5F09A8u;
            goto label_5f09a8;
        }
    }
    ctx->pc = 0x5F0950u;
    // 0x5f0950: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x5f0950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x5f0954: 0x12a20014  beq         $s5, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5F0954u;
    {
        const bool branch_taken_0x5f0954 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F0958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0954u;
        // 0x5f0958: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0954) {
            ctx->pc = 0x5F09A8u;
            goto label_5f09a8;
        }
    }
    ctx->pc = 0x5F095Cu;
    // 0x5f095c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F095Cu;
    {
        const bool branch_taken_0x5f095c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f095c) {
            ctx->pc = 0x5F097Cu;
            goto label_5f097c;
        }
    }
    ctx->pc = 0x5F0964u;
    // 0x5f0964: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x5F0964u;
    SET_GPR_U32(ctx, 31, 0x5F096Cu);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x5F0964u, 0x5F096Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F096Cu;
label_5f096c:
    // 0x5f096c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f096cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f0970: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x5F0970u;
    SET_GPR_U32(ctx, 31, 0x5F0978u);
    ctx->pc = 0x5F0974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0970u;
    // 0x5f0974: 0xa0430189  sb          $v1, 0x189($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 393), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x5F0970u, 0x5F0978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0978u;
label_5f0978:
    // 0x5f0978: 0xa040018a  sb          $zero, 0x18A($v0)
    ctx->pc = 0x5f0978u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 394), (uint8_t)GPR_U32(ctx, 0));
label_5f097c:
    // 0x5f097c: 0xc189aea  jal         func_626BA8
    ctx->pc = 0x5F097Cu;
    SET_GPR_U32(ctx, 31, 0x5F0984u);
    ctx->pc = 0x626BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626BA8u, 0x5F097Cu, 0x5F0984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0984u;
label_5f0984:
    // 0x5f0984: 0xc189820  jal         func_626080
    ctx->pc = 0x5F0984u;
    SET_GPR_U32(ctx, 31, 0x5F098Cu);
    ctx->pc = 0x626080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626080u, 0x5F0984u, 0x5F098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F098Cu;
label_5f098c:
    // 0x5f098c: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x5f098cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x5f0990: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f0990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0994: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f0994u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0998: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f0998u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f099c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5F099Cu;
    SET_GPR_U32(ctx, 31, 0x5F09A4u);
    ctx->pc = 0x5F09A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F099Cu;
    // 0x5f09a0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5F099Cu, 0x5F09A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F09A4u;
label_5f09a4:
    // 0x5f09a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f09a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5f09a8:
    // 0x5f09a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f09a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f09ac: 0xc16845a  jal         func_5A1168
    ctx->pc = 0x5F09ACu;
    SET_GPR_U32(ctx, 31, 0x5F09B4u);
    ctx->pc = 0x5F09B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F09ACu;
    // 0x5f09b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1168u, 0x5F09ACu, 0x5F09B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F09B4u;
label_5f09b4:
    // 0x5f09b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F09B4u;
    SET_GPR_U32(ctx, 31, 0x5F09BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F09B4u, 0x5F09BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F09BCu;
label_5f09bc:
    // 0x5f09bc: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F09BCu;
    {
        const bool branch_taken_0x5f09bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F09C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F09BCu;
        // 0x5f09c0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f09bc) {
            ctx->pc = 0x5F09E4u;
            goto label_5f09e4;
        }
    }
    ctx->pc = 0x5F09C4u;
    // 0x5f09c4: 0xc171a54  jal         func_5C6950
    ctx->pc = 0x5F09C4u;
    SET_GPR_U32(ctx, 31, 0x5F09CCu);
    ctx->pc = 0x5C6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6950u, 0x5F09C4u, 0x5F09CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F09CCu;
label_5f09cc:
    // 0x5f09cc: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x5F09CCu;
    SET_GPR_U32(ctx, 31, 0x5F09D4u);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x5F09CCu, 0x5F09D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F09D4u;
label_5f09d4:
    // 0x5f09d4: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x5F09D4u;
    SET_GPR_U32(ctx, 31, 0x5F09DCu);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x5F09D4u, 0x5F09DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F09DCu;
label_5f09dc:
    // 0x5f09dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F09DCu;
    {
        const bool branch_taken_0x5f09dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f09dc) {
            ctx->pc = 0x5F09FCu;
            goto label_5f09fc;
        }
    }
    ctx->pc = 0x5F09E4u;
label_5f09e4:
    // 0x5f09e4: 0xc172012  jal         func_5C8048
    ctx->pc = 0x5F09E4u;
    SET_GPR_U32(ctx, 31, 0x5F09ECu);
    ctx->pc = 0x5C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8048u, 0x5F09E4u, 0x5F09ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F09ECu;
label_5f09ec:
    // 0x5f09ec: 0xc184376  jal         func_610DD8
    ctx->pc = 0x5F09ECu;
    SET_GPR_U32(ctx, 31, 0x5F09F4u);
    ctx->pc = 0x610DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610DD8u, 0x5F09ECu, 0x5F09F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F09F4u;
label_5f09f4:
    // 0x5f09f4: 0xc189d52  jal         func_627548
    ctx->pc = 0x5F09F4u;
    SET_GPR_U32(ctx, 31, 0x5F09FCu);
    ctx->pc = 0x627548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627548u, 0x5F09F4u, 0x5F09FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F09FCu;
label_5f09fc:
    // 0x5f09fc: 0x12600018  beqz        $s3, . + 4 + (0x18 << 2)
    ctx->pc = 0x5F09FCu;
    {
        const bool branch_taken_0x5f09fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F09FCu;
        // 0x5f0a00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f09fc) {
            ctx->pc = 0x5F0A60u;
            goto label_5f0a60;
        }
    }
    ctx->pc = 0x5F0A04u;
    // 0x5f0a04: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F0A04u;
    SET_GPR_U32(ctx, 31, 0x5F0A0Cu);
    ctx->pc = 0x5F0A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0A04u;
    // 0x5f0a08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F0A04u, 0x5F0A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0A0Cu;
label_5f0a0c:
    // 0x5f0a0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f0a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0a10: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F0A10u;
    SET_GPR_U32(ctx, 31, 0x5F0A18u);
    ctx->pc = 0x5F0A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0A10u;
    // 0x5f0a14: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F0A10u, 0x5F0A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0A18u;
label_5f0a18:
    // 0x5f0a18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5f0a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0a1c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F0A1Cu;
    SET_GPR_U32(ctx, 31, 0x5F0A24u);
    ctx->pc = 0x5F0A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0A1Cu;
    // 0x5f0a20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F0A1Cu, 0x5F0A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0A24u;
label_5f0a24:
    // 0x5f0a24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5f0a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f0a28: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5f0a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x5f0a2c: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x5f0a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x5f0a30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f0a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f0a34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f0a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f0a38: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f0a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f0a3c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f0a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f0a40: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F0A40u;
    SET_GPR_U32(ctx, 31, 0x5F0A48u);
    ctx->pc = 0x5F0A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0A40u;
    // 0x5f0a44: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F0A40u, 0x5F0A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0A48u;
label_5f0a48:
    // 0x5f0a48: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F0A48u;
    SET_GPR_U32(ctx, 31, 0x5F0A50u);
    ctx->pc = 0x5F0A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0A48u;
    // 0x5f0a4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F0A48u, 0x5F0A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0A50u;
label_5f0a50:
    // 0x5f0a50: 0xc154890  jal         func_552240
    ctx->pc = 0x5F0A50u;
    SET_GPR_U32(ctx, 31, 0x5F0A58u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F0A50u, 0x5F0A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0A58u;
label_5f0a58:
    // 0x5f0a58: 0xc154994  jal         func_552650
    ctx->pc = 0x5F0A58u;
    SET_GPR_U32(ctx, 31, 0x5F0A60u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5F0A58u, 0x5F0A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0A60u;
label_5f0a60:
    // 0x5f0a60: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5f0a60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5f0a64:
    // 0x5f0a64: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5f0a64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f0a68: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5f0a68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f0a6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5f0a6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f0a70: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5f0a70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f0a74: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5f0a74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f0a78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f0a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f0a7c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x5f0a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f0a80: 0x3e00008  jr          $ra
    ctx->pc = 0x5F0A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0A80u;
        // 0x5f0a84: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F0A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F0A88u;
}
