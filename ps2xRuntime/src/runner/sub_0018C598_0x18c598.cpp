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

// Function: sub_0018C598
// Address: 0x18c598 - 0x18c6f0
void sub_0018C598_0x18c598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C598_0x18c598");
#endif

    switch (ctx->pc) {
        case 0x18c5d0u: goto label_18c5d0;
        case 0x18c5f8u: goto label_18c5f8;
        case 0x18c60cu: goto label_18c60c;
        case 0x18c620u: goto label_18c620;
        case 0x18c648u: goto label_18c648;
        case 0x18c6b0u: goto label_18c6b0;
        case 0x18c6b8u: goto label_18c6b8;
        case 0x18c6ccu: goto label_18c6cc;
        default: break;
    }

    ctx->pc = 0x18c598u;

    // 0x18c598: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x18c598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x18c59c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18c59cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c5a0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x18c5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x18c5a4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x18c5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18c5a8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x18c5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x18c5ac: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x18c5acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18c5b0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x18c5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x18c5b4: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x18c5b4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18c5b8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x18c5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x18c5bc: 0x8f92d670  lw          $s2, -0x2990($gp)
    ctx->pc = 0x18c5bcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
    // 0x18c5c0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x18c5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x18c5c4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x18c5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x18c5c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x18C5C8u;
    SET_GPR_U32(ctx, 31, 0x18C5D0u);
    ctx->pc = 0x18C5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C5C8u;
    // 0x18c5cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x18C5C8u, 0x18C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C5D0u;
label_18c5d0:
    // 0x18c5d0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x18c5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x18c5d4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18c5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18c5d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x18c5d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x18c5dc: 0x24a531b8  addiu       $a1, $a1, 0x31B8
    ctx->pc = 0x18c5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12728));
    // 0x18c5e0: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x18c5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x18c5e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c5e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x18c5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c5ec: 0x8e510044  lw          $s1, 0x44($s2)
    ctx->pc = 0x18c5ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x18c5f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C5F0u;
    SET_GPR_U32(ctx, 31, 0x18C5F8u);
    ctx->pc = 0x18C5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C5F0u;
    // 0x18c5f4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C5F0u, 0x18C5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C5F8u;
label_18c5f8:
    // 0x18c5f8: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x18C5F8u;
    {
        const bool branch_taken_0x18c5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C5F8u;
        // 0x18c5fc: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c5f8) {
            ctx->pc = 0x18C6BCu;
            goto label_18c6bc;
        }
    }
    ctx->pc = 0x18C600u;
    // 0x18c600: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x18c600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x18c604: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x18C604u;
    SET_GPR_U32(ctx, 31, 0x18C60Cu);
    ctx->pc = 0x18C608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C604u;
    // 0x18c608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x18C604u, 0x18C60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C60Cu;
label_18c60c:
    // 0x18c60c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18c60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c610: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18c610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18c614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c618: 0xc1508c2  jal         func_542308
    ctx->pc = 0x18C618u;
    SET_GPR_U32(ctx, 31, 0x18C620u);
    ctx->pc = 0x18C61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C618u;
    // 0x18c61c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542308u, 0x18C618u, 0x18C620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C620u;
label_18c620:
    // 0x18c620: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x18c620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c624: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c624u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18c628: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x18c628u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x18c62c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x18c62cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c630: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18c630u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18c634: 0x44052000  mfc1        $a1, $f4
    ctx->pc = 0x18c634u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x18c638: 0x2648000c  addiu       $t0, $s2, 0xC
    ctx->pc = 0x18c638u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x18c63c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x18c63cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x18c640: 0xc1234e0  jal         func_48D380
    ctx->pc = 0x18C640u;
    SET_GPR_U32(ctx, 31, 0x18C648u);
    ctx->pc = 0x18C644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C640u;
    // 0x18c644: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D380u, 0x18C640u, 0x18C648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C648u;
label_18c648:
    // 0x18c648: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18c648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c64c: 0x8fb20068  lw          $s2, 0x68($sp)
    ctx->pc = 0x18c64cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x18c650: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x18c650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18c654: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18c654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18c658: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x18c658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x18c65c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c660: 0x8fac0074  lw          $t4, 0x74($sp)
    ctx->pc = 0x18c660u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x18c664: 0x24a531e0  addiu       $a1, $a1, 0x31E0
    ctx->pc = 0x18c664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12768));
    // 0x18c668: 0x8fad0078  lw          $t5, 0x78($sp)
    ctx->pc = 0x18c668u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x18c66c: 0x8fae007c  lw          $t6, 0x7C($sp)
    ctx->pc = 0x18c66cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x18c670: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x18c670u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18c674: 0x8fb10084  lw          $s1, 0x84($sp)
    ctx->pc = 0x18c674u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x18c678: 0x8fa9005c  lw          $t1, 0x5C($sp)
    ctx->pc = 0x18c678u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x18c67c: 0x8faa0060  lw          $t2, 0x60($sp)
    ctx->pc = 0x18c67cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18c680: 0x8fab0064  lw          $t3, 0x64($sp)
    ctx->pc = 0x18c680u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x18c684: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x18c684u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x18c688: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x18c688u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x18c68c: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x18c68cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x18c690: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x18c690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x18c694: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x18c694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x18c698: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x18c698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x18c69c: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x18c69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x18c6a0: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x18c6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x18c6a4: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x18c6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x18c6a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C6A8u;
    SET_GPR_U32(ctx, 31, 0x18C6B0u);
    ctx->pc = 0x18C6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C6A8u;
    // 0x18c6ac: 0xafb10038  sw          $s1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C6A8u, 0x18C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C6B0u;
label_18c6b0:
    // 0x18c6b0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x18C6B0u;
    SET_GPR_U32(ctx, 31, 0x18C6B8u);
    ctx->pc = 0x18C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C6B0u;
    // 0x18c6b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x18C6B0u, 0x18C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C6B8u;
label_18c6b8:
    // 0x18c6b8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x18c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_18c6bc:
    // 0x18c6bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18C6BCu;
    {
        const bool branch_taken_0x18c6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C6BCu;
        // 0x18c6c0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c6bc) {
            ctx->pc = 0x18C6D0u;
            goto label_18c6d0;
        }
    }
    ctx->pc = 0x18C6C4u;
    // 0x18c6c4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x18C6C4u;
    SET_GPR_U32(ctx, 31, 0x18C6CCu);
    ctx->pc = 0x18C6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C6C4u;
    // 0x18c6c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x18C6C4u, 0x18C6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C6CCu;
label_18c6cc:
    // 0x18c6cc: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x18c6ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_18c6d0:
    // 0x18c6d0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x18c6d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x18c6d4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x18c6d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x18c6d8: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x18c6d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x18c6dc: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x18c6dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18c6e0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x18c6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18c6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x18C6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C6E4u;
        // 0x18c6e8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C6ECu;
    // 0x18c6ec: 0x0  nop
    ctx->pc = 0x18c6ecu;
    // NOP
}
