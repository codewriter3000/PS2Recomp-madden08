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

// Function: FUN_00596f68
// Address: 0x596f68 - 0x597228
void FUN_00596f68_0x596f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00596f68_0x596f68");
#endif

    switch (ctx->pc) {
        case 0x597054u: goto label_597054;
        case 0x597060u: goto label_597060;
        case 0x59707cu: goto label_59707c;
        case 0x5970a8u: goto label_5970a8;
        case 0x5970c0u: goto label_5970c0;
        case 0x5970ccu: goto label_5970cc;
        case 0x5970dcu: goto label_5970dc;
        case 0x5970e4u: goto label_5970e4;
        case 0x59710cu: goto label_59710c;
        case 0x597118u: goto label_597118;
        case 0x597124u: goto label_597124;
        case 0x597130u: goto label_597130;
        case 0x597138u: goto label_597138;
        case 0x597174u: goto label_597174;
        case 0x597180u: goto label_597180;
        case 0x59718cu: goto label_59718c;
        case 0x597198u: goto label_597198;
        case 0x5971a4u: goto label_5971a4;
        case 0x5971b8u: goto label_5971b8;
        case 0x5971c4u: goto label_5971c4;
        case 0x5971d0u: goto label_5971d0;
        case 0x5971dcu: goto label_5971dc;
        case 0x5971e8u: goto label_5971e8;
        case 0x5971fcu: goto label_5971fc;
        case 0x597208u: goto label_597208;
        default: break;
    }

    ctx->pc = 0x596f68u;

    // 0x596f68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x596f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x596f6c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x596f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x596f70: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x596f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x596f74: 0x24635148  addiu       $v1, $v1, 0x5148
    ctx->pc = 0x596f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20808));
    // 0x596f78: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x596f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x596f7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x596f7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596f80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x596f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x596f84: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x596f84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596f88: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x596f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x596f8c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x596f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x596f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x596f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x596f94: 0x3c0146d2  lui         $at, 0x46D2
    ctx->pc = 0x596f94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18130 << 16));
    // 0x596f98: 0x3421d200  ori         $at, $at, 0xD200
    ctx->pc = 0x596f98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53760);
    // 0x596f9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x596f9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x596fa0: 0x96420008  lhu         $v0, 0x8($s2)
    ctx->pc = 0x596fa0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x596fa4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x596fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x596fa8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x596fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x596fac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x596facu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x596fb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x596fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x596fb4: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x596fb4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x596fb8: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x596fb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x596fbc: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x596fbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x596fc0: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x596fc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x596fc4: 0xe620002c  swc1        $f0, 0x2C($s1)
    ctx->pc = 0x596fc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
    // 0x596fc8: 0xe6200030  swc1        $f0, 0x30($s1)
    ctx->pc = 0x596fc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x596fcc: 0xe6200034  swc1        $f0, 0x34($s1)
    ctx->pc = 0x596fccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
    // 0x596fd0: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x596fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
    // 0x596fd4: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x596fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
    // 0x596fd8: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x596fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
    // 0x596fdc: 0xae200048  sw          $zero, 0x48($s1)
    ctx->pc = 0x596fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
    // 0x596fe0: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x596fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
    // 0x596fe4: 0xae200050  sw          $zero, 0x50($s1)
    ctx->pc = 0x596fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
    // 0x596fe8: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x596fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
    // 0x596fec: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x596fecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
    // 0x596ff0: 0xae20005c  sw          $zero, 0x5C($s1)
    ctx->pc = 0x596ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
    // 0x596ff4: 0xae200060  sw          $zero, 0x60($s1)
    ctx->pc = 0x596ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
    // 0x596ff8: 0xae200064  sw          $zero, 0x64($s1)
    ctx->pc = 0x596ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 0));
    // 0x596ffc: 0xae200068  sw          $zero, 0x68($s1)
    ctx->pc = 0x596ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
    // 0x597000: 0x96420008  lhu         $v0, 0x8($s2)
    ctx->pc = 0x597000u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x597004: 0xa6220014  sh          $v0, 0x14($s1)
    ctx->pc = 0x597004u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x597008: 0x9643000a  lhu         $v1, 0xA($s2)
    ctx->pc = 0x597008u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x59700c: 0xa6230016  sh          $v1, 0x16($s1)
    ctx->pc = 0x59700cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x597010: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x597010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x597014: 0xe621006c  swc1        $f1, 0x6C($s1)
    ctx->pc = 0x597014u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 108), bits); }
    // 0x597018: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x597018u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x59701c: 0xae200178  sw          $zero, 0x178($s1)
    ctx->pc = 0x59701cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 376), GPR_U32(ctx, 0));
    // 0x597020: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x597020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x597024: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x597024u;
    {
        const bool branch_taken_0x597024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x597028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597024u;
        // 0x597028: 0x34620080  ori         $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x597024) {
            ctx->pc = 0x597084u;
            goto label_597084;
        }
    }
    ctx->pc = 0x59702Cu;
    // 0x59702c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x59702cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x597030: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x597030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x597034: 0x2670002c  addiu       $s0, $s3, 0x2C
    ctx->pc = 0x597034u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x597038: 0xae24001c  sw          $a0, 0x1C($s1)
    ctx->pc = 0x597038u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 4));
    // 0x59703c: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x59703cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597040: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x597040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x597044: 0xae200170  sw          $zero, 0x170($s1)
    ctx->pc = 0x597044u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 368), GPR_U32(ctx, 0));
    // 0x597048: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x597048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59704c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x59704Cu;
    SET_GPR_U32(ctx, 31, 0x597054u);
    ctx->pc = 0x597050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59704Cu;
    // 0x597050: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x59704Cu, 0x597054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597054u;
label_597054:
    // 0x597054: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x597054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597058: 0xc206380  jal         func_818E00
    ctx->pc = 0x597058u;
    SET_GPR_U32(ctx, 31, 0x597060u);
    ctx->pc = 0x59705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597058u;
    // 0x59705c: 0xae220170  sw          $v0, 0x170($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 368), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x597058u, 0x597060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597060u;
label_597060:
    // 0x597060: 0x8e690008  lw          $t1, 0x8($s3)
    ctx->pc = 0x597060u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x597064: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x597064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597068: 0x8e240170  lw          $a0, 0x170($s1)
    ctx->pc = 0x597068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x59706c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59706cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597070: 0x8e680000  lw          $t0, 0x0($s3)
    ctx->pc = 0x597070u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x597074: 0xc205b02  jal         func_816C08
    ctx->pc = 0x597074u;
    SET_GPR_U32(ctx, 31, 0x59707Cu);
    ctx->pc = 0x597078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597074u;
    // 0x597078: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816C08u, 0x597074u, 0x59707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59707Cu;
label_59707c:
    // 0x59707c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x59707Cu;
    {
        const bool branch_taken_0x59707c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59707Cu;
        // 0x597080: 0x26240070  addiu       $a0, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59707c) {
            ctx->pc = 0x59709Cu;
            goto label_59709c;
        }
    }
    ctx->pc = 0x597084u;
label_597084:
    // 0x597084: 0x2674002c  addiu       $s4, $s3, 0x2C
    ctx->pc = 0x597084u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x597088: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x597088u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x59708c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x59708cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x597090: 0x8c620170  lw          $v0, 0x170($v1)
    ctx->pc = 0x597090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 368)));
    // 0x597094: 0xae220170  sw          $v0, 0x170($s1)
    ctx->pc = 0x597094u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 368), GPR_U32(ctx, 2));
    // 0x597098: 0x26240070  addiu       $a0, $s1, 0x70
    ctx->pc = 0x597098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
label_59709c:
    // 0x59709c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x59709cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5970a0: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x5970A0u;
    SET_GPR_U32(ctx, 31, 0x5970A8u);
    ctx->pc = 0x5970A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5970A0u;
    // 0x5970a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x5970A0u, 0x5970A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5970A8u;
label_5970a8:
    // 0x5970a8: 0x96430008  lhu         $v1, 0x8($s2)
    ctx->pc = 0x5970a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5970ac: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5970acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5970b0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5970B0u;
    {
        const bool branch_taken_0x5970b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5970B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5970B0u;
        // 0x5970b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5970b0) {
            ctx->pc = 0x5970D4u;
            goto label_5970d4;
        }
    }
    ctx->pc = 0x5970B8u;
    // 0x5970b8: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x5970B8u;
    SET_GPR_U32(ctx, 31, 0x5970C0u);
    ctx->pc = 0x5970BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5970B8u;
    // 0x5970bc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x5970B8u, 0x5970C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5970C0u;
label_5970c0:
    // 0x5970c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5970c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5970c4: 0xc205f38  jal         func_817CE0
    ctx->pc = 0x5970C4u;
    SET_GPR_U32(ctx, 31, 0x5970CCu);
    ctx->pc = 0x5970C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5970C4u;
    // 0x5970c8: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CE0u, 0x5970C4u, 0x5970CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5970CCu;
label_5970cc:
    // 0x5970cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5970CCu;
    {
        const bool branch_taken_0x5970cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5970cc) {
            ctx->pc = 0x5970DCu;
            goto label_5970dc;
        }
    }
    ctx->pc = 0x5970D4u;
label_5970d4:
    // 0x5970d4: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x5970D4u;
    SET_GPR_U32(ctx, 31, 0x5970DCu);
    ctx->pc = 0x5970D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5970D4u;
    // 0x5970d8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x5970D4u, 0x5970DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5970DCu;
label_5970dc:
    // 0x5970dc: 0xc205cba  jal         func_8172E8
    ctx->pc = 0x5970DCu;
    SET_GPR_U32(ctx, 31, 0x5970E4u);
    ctx->pc = 0x5970E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5970DCu;
    // 0x5970e0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8172E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8172E8u, 0x5970DCu, 0x5970E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5970E4u;
label_5970e4:
    // 0x5970e4: 0x18400042  blez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x5970E4u;
    {
        const bool branch_taken_0x5970e4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5970E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5970E4u;
        // 0x5970e8: 0x8f84974c  lw          $a0, -0x68B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5970e4) {
            ctx->pc = 0x5971F0u;
            goto label_5971f0;
        }
    }
    ctx->pc = 0x5970ECu;
    // 0x5970ec: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5970ECu;
    {
        const bool branch_taken_0x5970ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5970ec) {
            ctx->pc = 0x5970F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5970ECu;
            // 0x5970f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x597110u;
            goto label_597110;
        }
    }
    ctx->pc = 0x5970F4u;
    // 0x5970f4: 0x94830014  lhu         $v1, 0x14($a0)
    ctx->pc = 0x5970f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x5970f8: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x5970f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5970fc: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5970FCu;
    {
        const bool branch_taken_0x5970fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5970fc) {
            ctx->pc = 0x597100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5970FCu;
            // 0x597100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x597110u;
            goto label_597110;
        }
    }
    ctx->pc = 0x597104u;
    // 0x597104: 0xc2061a0  jal         func_818680
    ctx->pc = 0x597104u;
    SET_GPR_U32(ctx, 31, 0x59710Cu);
    ctx->pc = 0x597108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597104u;
    // 0x597108: 0x8c8400a4  lw          $a0, 0xA4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x597104u, 0x59710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59710Cu;
label_59710c:
    // 0x59710c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59710cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_597110:
    // 0x597110: 0xc2061d4  jal         func_818750
    ctx->pc = 0x597110u;
    SET_GPR_U32(ctx, 31, 0x597118u);
    ctx->pc = 0x597114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597110u;
    // 0x597114: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818750u, 0x597110u, 0x597118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597118u;
label_597118:
    // 0x597118: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59711c: 0xc205f46  jal         func_817D18
    ctx->pc = 0x59711Cu;
    SET_GPR_U32(ctx, 31, 0x597124u);
    ctx->pc = 0x597120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59711Cu;
    // 0x597120: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x59711Cu, 0x597124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597124u;
label_597124:
    // 0x597124: 0x8e250170  lw          $a1, 0x170($s1)
    ctx->pc = 0x597124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x597128: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x597128u;
    SET_GPR_U32(ctx, 31, 0x597130u);
    ctx->pc = 0x59712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597128u;
    // 0x59712c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x597128u, 0x597130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597130u;
label_597130:
    // 0x597130: 0xc2061a0  jal         func_818680
    ctx->pc = 0x597130u;
    SET_GPR_U32(ctx, 31, 0x597138u);
    ctx->pc = 0x597134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597130u;
    // 0x597134: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x597130u, 0x597138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597138u;
label_597138:
    // 0x597138: 0x8f82974c  lw          $v0, -0x68B4($gp)
    ctx->pc = 0x597138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940492)));
    // 0x59713c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x59713Cu;
    {
        const bool branch_taken_0x59713c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59713c) {
            ctx->pc = 0x597140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59713Cu;
            // 0x597140: 0xaf91974c  sw          $s1, -0x68B4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294940492), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x597158u;
            goto label_597158;
        }
    }
    ctx->pc = 0x597144u;
    // 0x597144: 0x94430014  lhu         $v1, 0x14($v0)
    ctx->pc = 0x597144u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x597148: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x597148u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x59714c: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59714Cu;
    {
        const bool branch_taken_0x59714c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x59714c) {
            ctx->pc = 0x597150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59714Cu;
            // 0x597150: 0x8622001a  lh          $v0, 0x1A($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59715Cu;
            goto label_59715c;
        }
    }
    ctx->pc = 0x597154u;
    // 0x597154: 0xaf91974c  sw          $s1, -0x68B4($gp)
    ctx->pc = 0x597154u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940492), GPR_U32(ctx, 17));
label_597158:
    // 0x597158: 0x8622001a  lh          $v0, 0x1A($s1)
    ctx->pc = 0x597158u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 26)));
label_59715c:
    // 0x59715c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59715cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x597160: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x597160u;
    {
        const bool branch_taken_0x597160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597160u;
        // 0x597164: 0x263000f0  addiu       $s0, $s1, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597160) {
            ctx->pc = 0x5971ACu;
            goto label_5971ac;
        }
    }
    ctx->pc = 0x597168u;
    // 0x597168: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x597168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x59716c: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x59716Cu;
    SET_GPR_U32(ctx, 31, 0x597174u);
    ctx->pc = 0x597170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59716Cu;
    // 0x597170: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x59716Cu, 0x597174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597174u;
label_597174:
    // 0x597174: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x597174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597178: 0xc2061d4  jal         func_818750
    ctx->pc = 0x597178u;
    SET_GPR_U32(ctx, 31, 0x597180u);
    ctx->pc = 0x59717Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597178u;
    // 0x59717c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818750u, 0x597178u, 0x597180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597180u;
label_597180:
    // 0x597180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597184: 0xc205f46  jal         func_817D18
    ctx->pc = 0x597184u;
    SET_GPR_U32(ctx, 31, 0x59718Cu);
    ctx->pc = 0x597188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597184u;
    // 0x597188: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x597184u, 0x59718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59718Cu;
label_59718c:
    // 0x59718c: 0x8e250170  lw          $a1, 0x170($s1)
    ctx->pc = 0x59718cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x597190: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x597190u;
    SET_GPR_U32(ctx, 31, 0x597198u);
    ctx->pc = 0x597194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597190u;
    // 0x597194: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x597190u, 0x597198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597198u;
label_597198:
    // 0x597198: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x597198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59719c: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x59719Cu;
    SET_GPR_U32(ctx, 31, 0x5971A4u);
    ctx->pc = 0x5971A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59719Cu;
    // 0x5971a0: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x59719Cu, 0x5971A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5971A4u;
label_5971a4:
    // 0x5971a4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5971A4u;
    {
        const bool branch_taken_0x5971a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5971A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5971A4u;
        // 0x5971a8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5971a4) {
            ctx->pc = 0x59720Cu;
            goto label_59720c;
        }
    }
    ctx->pc = 0x5971ACu;
label_5971ac:
    // 0x5971ac: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5971acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5971b0: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x5971B0u;
    SET_GPR_U32(ctx, 31, 0x5971B8u);
    ctx->pc = 0x5971B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5971B0u;
    // 0x5971b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x5971B0u, 0x5971B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5971B8u;
label_5971b8:
    // 0x5971b8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5971b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5971bc: 0xc2061d4  jal         func_818750
    ctx->pc = 0x5971BCu;
    SET_GPR_U32(ctx, 31, 0x5971C4u);
    ctx->pc = 0x5971C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5971BCu;
    // 0x5971c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818750u, 0x5971BCu, 0x5971C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5971C4u;
label_5971c4:
    // 0x5971c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5971c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5971c8: 0xc205f46  jal         func_817D18
    ctx->pc = 0x5971C8u;
    SET_GPR_U32(ctx, 31, 0x5971D0u);
    ctx->pc = 0x5971CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5971C8u;
    // 0x5971cc: 0x3405c000  ori         $a1, $zero, 0xC000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x5971C8u, 0x5971D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5971D0u;
label_5971d0:
    // 0x5971d0: 0x8e250170  lw          $a1, 0x170($s1)
    ctx->pc = 0x5971d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x5971d4: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x5971D4u;
    SET_GPR_U32(ctx, 31, 0x5971DCu);
    ctx->pc = 0x5971D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5971D4u;
    // 0x5971d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x5971D4u, 0x5971DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5971DCu;
label_5971dc:
    // 0x5971dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5971dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5971e0: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x5971E0u;
    SET_GPR_U32(ctx, 31, 0x5971E8u);
    ctx->pc = 0x5971E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5971E0u;
    // 0x5971e4: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x5971E0u, 0x5971E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5971E8u;
label_5971e8:
    // 0x5971e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5971E8u;
    {
        const bool branch_taken_0x5971e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5971ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5971E8u;
        // 0x5971ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5971e8) {
            ctx->pc = 0x59720Cu;
            goto label_59720c;
        }
    }
    ctx->pc = 0x5971F0u;
label_5971f0:
    // 0x5971f0: 0x8e250170  lw          $a1, 0x170($s1)
    ctx->pc = 0x5971f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x5971f4: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x5971F4u;
    SET_GPR_U32(ctx, 31, 0x5971FCu);
    ctx->pc = 0x5971F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5971F4u;
    // 0x5971f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x5971F4u, 0x5971FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5971FCu;
label_5971fc:
    // 0x5971fc: 0x262400f0  addiu       $a0, $s1, 0xF0
    ctx->pc = 0x5971fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
    // 0x597200: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x597200u;
    SET_GPR_U32(ctx, 31, 0x597208u);
    ctx->pc = 0x597204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597200u;
    // 0x597204: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x597200u, 0x597208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597208u;
label_597208:
    // 0x597208: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x597208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_59720c:
    // 0x59720c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x59720cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x597210: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x597210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x597214: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x597214u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x597218: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x597218u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59721c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59721cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x597220: 0x3e00008  jr          $ra
    ctx->pc = 0x597220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x597224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597220u;
        // 0x597224: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x597220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x597228u;
}
