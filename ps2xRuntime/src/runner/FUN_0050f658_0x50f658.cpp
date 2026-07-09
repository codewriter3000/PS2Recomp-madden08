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

// Function: FUN_0050f658
// Address: 0x50f658 - 0x50f890
void FUN_0050f658_0x50f658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050f658_0x50f658");
#endif

    switch (ctx->pc) {
        case 0x50f6a8u: goto label_50f6a8;
        case 0x50f704u: goto label_50f704;
        case 0x50f714u: goto label_50f714;
        case 0x50f73cu: goto label_50f73c;
        case 0x50f790u: goto label_50f790;
        case 0x50f7bcu: goto label_50f7bc;
        case 0x50f7e4u: goto label_50f7e4;
        case 0x50f858u: goto label_50f858;
        default: break;
    }

    ctx->pc = 0x50f658u;

    // 0x50f658: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x50f658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x50f65c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x50f65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x50f660: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x50f660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x50f664: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x50f664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f668: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x50f668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x50f66c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x50f66cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f670: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x50f670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x50f674: 0x26320b98  addiu       $s2, $s1, 0xB98
    ctx->pc = 0x50f674u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 2968));
    // 0x50f678: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x50f678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x50f67c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x50f67cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f680: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x50f680u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x50f684: 0x263501b0  addiu       $s5, $s1, 0x1B0
    ctx->pc = 0x50f684u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x50f688: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x50f688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x50f68c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50f68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50f690: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x50f690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x50f694: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x50f694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x50f698: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x50F698u;
    {
        const bool branch_taken_0x50f698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F698u;
        // 0x50f69c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f698) {
            ctx->pc = 0x50F864u;
            goto label_50f864;
        }
    }
    ctx->pc = 0x50F6A0u;
    // 0x50f6a0: 0xc181888  jal         func_606220
    ctx->pc = 0x50F6A0u;
    SET_GPR_U32(ctx, 31, 0x50F6A8u);
    ctx->pc = 0x50F6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F6A0u;
    // 0x50f6a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x50F6A0u, 0x50F6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F6A8u;
label_50f6a8:
    // 0x50f6a8: 0x1440006f  bnez        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x50F6A8u;
    {
        const bool branch_taken_0x50f6a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F6A8u;
        // 0x50f6ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f6a8) {
            ctx->pc = 0x50F868u;
            goto label_50f868;
        }
    }
    ctx->pc = 0x50F6B0u;
    // 0x50f6b0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50f6b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50f6b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50f6b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50f6b8: 0x0  nop
    ctx->pc = 0x50f6b8u;
    // NOP
    // 0x50f6bc: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x50f6bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f6c0: 0x0  nop
    ctx->pc = 0x50f6c0u;
    // NOP
    // 0x50f6c4: 0x45020069  bc1fl       . + 4 + (0x69 << 2)
    ctx->pc = 0x50F6C4u;
    {
        const bool branch_taken_0x50f6c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50f6c4) {
            ctx->pc = 0x50F6C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F6C4u;
            // 0x50f6c8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F86Cu;
            goto label_50f86c;
        }
    }
    ctx->pc = 0x50F6CCu;
    // 0x50f6cc: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x50f6ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50f6d0: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x50f6d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x50f6d4: 0x10620063  beq         $v1, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x50F6D4u;
    {
        const bool branch_taken_0x50f6d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F6D4u;
        // 0x50f6d8: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f6d4) {
            ctx->pc = 0x50F864u;
            goto label_50f864;
        }
    }
    ctx->pc = 0x50F6DCu;
    // 0x50f6dc: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x50f6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x50f6e0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50f6e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50f6e4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x50f6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x50f6e8: 0x2821023  subu        $v0, $s4, $v0
    ctx->pc = 0x50f6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x50f6ec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x50f6ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x50f6f0: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x50f6f0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f6f4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50F6F4u;
    {
        const bool branch_taken_0x50f6f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F6F4u;
        // 0x50f6f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f6f4) {
            ctx->pc = 0x50F70Cu;
            goto label_50f70c;
        }
    }
    ctx->pc = 0x50F6FCu;
    // 0x50f6fc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F6FCu;
    SET_GPR_U32(ctx, 31, 0x50F704u);
    ctx->pc = 0x50F700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F6FCu;
    // 0x50f700: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F6FCu, 0x50F704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F704u;
label_50f704:
    // 0x50f704: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x50F704u;
    {
        const bool branch_taken_0x50f704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F704u;
        // 0x50f708: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f704) {
            ctx->pc = 0x50F718u;
            goto label_50f718;
        }
    }
    ctx->pc = 0x50F70Cu;
label_50f70c:
    // 0x50f70c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F70Cu;
    SET_GPR_U32(ctx, 31, 0x50F714u);
    ctx->pc = 0x50F710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F70Cu;
    // 0x50f710: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F70Cu, 0x50F714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F714u;
label_50f714:
    // 0x50f714: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x50f714u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_50f718:
    // 0x50f718: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f718u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f71c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x50f71cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x50f720: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x50f720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x50f724: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50f724u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50f728: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x50F728u;
    {
        const bool branch_taken_0x50f728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F728u;
        // 0x50f72c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f728) {
            ctx->pc = 0x50F868u;
            goto label_50f868;
        }
    }
    ctx->pc = 0x50F730u;
    // 0x50f730: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x50f730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x50f734: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F734u;
    SET_GPR_U32(ctx, 31, 0x50F73Cu);
    ctx->pc = 0x50F738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F734u;
    // 0x50f738: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F734u, 0x50F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F73Cu;
label_50f73c:
    // 0x50f73c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x50f73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x50f740: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x50f740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x50f744: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50f744u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f748: 0x10600046  beqz        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x50F748u;
    {
        const bool branch_taken_0x50f748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F748u;
        // 0x50f74c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f748) {
            ctx->pc = 0x50F864u;
            goto label_50f864;
        }
    }
    ctx->pc = 0x50F750u;
    // 0x50f750: 0x96420016  lhu         $v0, 0x16($s2)
    ctx->pc = 0x50f750u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x50f754: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x50f754u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x50f758: 0x96440008  lhu         $a0, 0x8($s2)
    ctx->pc = 0x50f758u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x50f75c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x50f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x50f760: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x50f760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x50f764: 0x214c3  sra         $v0, $v0, 19
    ctx->pc = 0x50f764u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 19));
    // 0x50f768: 0x31cc3  sra         $v1, $v1, 19
    ctx->pc = 0x50f768u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 19));
    // 0x50f76c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x50f76cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x50f770: 0x42503  sra         $a0, $a0, 20
    ctx->pc = 0x50f770u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 20));
    // 0x50f774: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x50f774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x50f778: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x50f778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x50f77c: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x50f77cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50f780: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x50f780u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x50f784: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x50f784u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x50f788: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x50F788u;
    SET_GPR_U32(ctx, 31, 0x50F790u);
    ctx->pc = 0x50F78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F788u;
    // 0x50f78c: 0x28042  srl         $s0, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x50F788u, 0x50F790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F790u;
label_50f790:
    // 0x50f790: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50F790u;
    {
        const bool branch_taken_0x50f790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F790u;
        // 0x50f794: 0xc78181f8  lwc1        $f1, -0x7E08($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f790) {
            ctx->pc = 0x50F7B0u;
            goto label_50f7b0;
        }
    }
    ctx->pc = 0x50F798u;
    // 0x50f798: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x50f798u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50f79c: 0x0  nop
    ctx->pc = 0x50f79cu;
    // NOP
    // 0x50f7a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50f7a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50f7a4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50f7a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50f7a8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50f7a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x50f7ac: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x50f7acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_50f7b0:
    // 0x50f7b0: 0x8ea40018  lw          $a0, 0x18($s5)
    ctx->pc = 0x50f7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x50f7b4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F7B4u;
    SET_GPR_U32(ctx, 31, 0x50F7BCu);
    ctx->pc = 0x50F7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F7B4u;
    // 0x50f7b8: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F7B4u, 0x50F7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F7BCu;
label_50f7bc:
    // 0x50f7bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f7bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f7c0: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x50f7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x50f7c4: 0x3442c71b  ori         $v0, $v0, 0xC71B
    ctx->pc = 0x50f7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50971);
    // 0x50f7c8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50f7c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50f7cc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x50F7CCu;
    {
        const bool branch_taken_0x50f7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F7CCu;
        // 0x50f7d0: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f7cc) {
            ctx->pc = 0x50F7D8u;
            goto label_50f7d8;
        }
    }
    ctx->pc = 0x50F7D4u;
    // 0x50f7d4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50f7d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_50f7d8:
    // 0x50f7d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50f7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f7dc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50F7DCu;
    SET_GPR_U32(ctx, 31, 0x50F7E4u);
    ctx->pc = 0x50F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F7DCu;
    // 0x50f7e0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50F7DCu, 0x50F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F7E4u;
label_50f7e4:
    // 0x50f7e4: 0x96430016  lhu         $v1, 0x16($s2)
    ctx->pc = 0x50f7e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x50f7e8: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x50f7e8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x50f7ec: 0x96450008  lhu         $a1, 0x8($s2)
    ctx->pc = 0x50f7ecu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x50f7f0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x50f7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x50f7f4: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x50f7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x50f7f8: 0x31cc3  sra         $v1, $v1, 19
    ctx->pc = 0x50f7f8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 19));
    // 0x50f7fc: 0x424c3  sra         $a0, $a0, 19
    ctx->pc = 0x50f7fcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 19));
    // 0x50f800: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x50f800u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x50f804: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x50f804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x50f808: 0x52d03  sra         $a1, $a1, 20
    ctx->pc = 0x50f808u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 20));
    // 0x50f80c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x50f80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x50f810: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x50f810u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x50f814: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x50f814u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x50f818: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x50F818u;
    {
        const bool branch_taken_0x50f818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F818u;
        // 0x50f81c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f818) {
            ctx->pc = 0x50F864u;
            goto label_50f864;
        }
    }
    ctx->pc = 0x50F820u;
    // 0x50f820: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50F820u;
    {
        const bool branch_taken_0x50f820 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x50F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F820u;
        // 0x50f824: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f820) {
            ctx->pc = 0x50F838u;
            goto label_50f838;
        }
    }
    ctx->pc = 0x50F828u;
    // 0x50f828: 0x92220318  lbu         $v0, 0x318($s1)
    ctx->pc = 0x50f828u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x50f82c: 0x10530008  beq         $v0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x50F82Cu;
    {
        const bool branch_taken_0x50f82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x50F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F82Cu;
        // 0x50f830: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f82c) {
            ctx->pc = 0x50F850u;
            goto label_50f850;
        }
    }
    ctx->pc = 0x50F834u;
    // 0x50f834: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50f834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50f838:
    // 0x50f838: 0x1662000b  bne         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x50F838u;
    {
        const bool branch_taken_0x50f838 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x50F83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F838u;
        // 0x50f83c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f838) {
            ctx->pc = 0x50F868u;
            goto label_50f868;
        }
    }
    ctx->pc = 0x50F840u;
    // 0x50f840: 0x92220318  lbu         $v0, 0x318($s1)
    ctx->pc = 0x50f840u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x50f844: 0x54530008  bnel        $v0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x50F844u;
    {
        const bool branch_taken_0x50f844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x50f844) {
            ctx->pc = 0x50F848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F844u;
            // 0x50f848: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F868u;
            goto label_50f868;
        }
    }
    ctx->pc = 0x50F84Cu;
    // 0x50f84c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50f84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_50f850:
    // 0x50f850: 0xc144a80  jal         func_512A00
    ctx->pc = 0x50F850u;
    SET_GPR_U32(ctx, 31, 0x50F858u);
    ctx->pc = 0x50F854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F850u;
    // 0x50f854: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512A00u, 0x50F850u, 0x50F858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F858u;
label_50f858:
    // 0x50f858: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f858u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f85c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50F85Cu;
    {
        const bool branch_taken_0x50f85c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F85Cu;
        // 0x50f860: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f85c) {
            ctx->pc = 0x50F868u;
            goto label_50f868;
        }
    }
    ctx->pc = 0x50F864u;
label_50f864:
    // 0x50f864: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50f864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f868:
    // 0x50f868: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x50f868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_50f86c:
    // 0x50f86c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x50f86cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50f870: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x50f870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50f874: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x50f874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50f878: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x50f878u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50f87c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x50f87cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50f880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50f880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50f884: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x50f884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50f888: 0x3e00008  jr          $ra
    ctx->pc = 0x50F888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F888u;
        // 0x50f88c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50F888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50F890u;
}
