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

// Function: sub_00510758
// Address: 0x510758 - 0x510900
void sub_00510758_0x510758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00510758_0x510758");
#endif

    switch (ctx->pc) {
        case 0x51078cu: goto label_51078c;
        case 0x510798u: goto label_510798;
        case 0x5107bcu: goto label_5107bc;
        case 0x5107dcu: goto label_5107dc;
        case 0x5107f4u: goto label_5107f4;
        case 0x510800u: goto label_510800;
        case 0x51080cu: goto label_51080c;
        case 0x510824u: goto label_510824;
        case 0x51087cu: goto label_51087c;
        case 0x5108b0u: goto label_5108b0;
        case 0x5108d0u: goto label_5108d0;
        default: break;
    }

    ctx->pc = 0x510758u;

    // 0x510758: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x510758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x51075c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x51075cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x510760: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x510760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x510764: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x510764u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510768: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x510768u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x51076c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x51076cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510770: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x510770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x510774: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x510774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x510778: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x510778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x51077c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x51077cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x510780: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x510780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x510784: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x510784u;
    SET_GPR_U32(ctx, 31, 0x51078Cu);
    ctx->pc = 0x510788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510784u;
    // 0x510788: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x510784u, 0x51078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51078Cu;
label_51078c:
    // 0x51078c: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x51078cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x510790: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x510790u;
    SET_GPR_U32(ctx, 31, 0x510798u);
    ctx->pc = 0x510794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510790u;
    // 0x510794: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x510790u, 0x510798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510798u;
label_510798:
    // 0x510798: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x510798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x51079c: 0x1443004d  bne         $v0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x51079Cu;
    {
        const bool branch_taken_0x51079c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5107A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51079Cu;
        // 0x5107a0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51079c) {
            ctx->pc = 0x5108D4u;
            goto label_5108d4;
        }
    }
    ctx->pc = 0x5107A4u;
    // 0x5107a4: 0x92860001  lbu         $a2, 0x1($s4)
    ctx->pc = 0x5107a4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x5107a8: 0x269101b0  addiu       $s1, $s4, 0x1B0
    ctx->pc = 0x5107a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x5107ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5107acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5107b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5107b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5107b4: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x5107B4u;
    SET_GPR_U32(ctx, 31, 0x5107BCu);
    ctx->pc = 0x5107B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5107B4u;
    // 0x5107b8: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x5107B4u, 0x5107BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5107BCu;
label_5107bc:
    // 0x5107bc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5107bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5107c0: 0x12600026  beqz        $s3, . + 4 + (0x26 << 2)
    ctx->pc = 0x5107C0u;
    {
        const bool branch_taken_0x5107c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5107c0) {
            ctx->pc = 0x51085Cu;
            goto label_51085c;
        }
    }
    ctx->pc = 0x5107C8u;
    // 0x5107c8: 0x267001b0  addiu       $s0, $s3, 0x1B0
    ctx->pc = 0x5107c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x5107cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5107ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5107d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5107d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5107d4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5107D4u;
    SET_GPR_U32(ctx, 31, 0x5107DCu);
    ctx->pc = 0x5107D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5107D4u;
    // 0x5107d8: 0x3c12003f  lui         $s2, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)63 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5107D4u, 0x5107DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5107DCu;
label_5107dc:
    // 0x5107dc: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x5107dcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x5107e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5107e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5107e4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5107e4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5107e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5107e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5107ec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5107ECu;
    SET_GPR_U32(ctx, 31, 0x5107F4u);
    ctx->pc = 0x5107F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5107ECu;
    // 0x5107f0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5107ECu, 0x5107F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5107F4u;
label_5107f4:
    // 0x5107f4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5107f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5107f8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5107F8u;
    SET_GPR_U32(ctx, 31, 0x510800u);
    ctx->pc = 0x5107FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5107F8u;
    // 0x5107fc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5107F8u, 0x510800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510800u;
label_510800:
    // 0x510800: 0x8e8501d0  lw          $a1, 0x1D0($s4)
    ctx->pc = 0x510800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x510804: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x510804u;
    SET_GPR_U32(ctx, 31, 0x51080Cu);
    ctx->pc = 0x510808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510804u;
    // 0x510808: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x510804u, 0x51080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51080Cu;
label_51080c:
    // 0x51080c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x51080cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x510810: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x510810u;
    {
        const bool branch_taken_0x510810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x510810) {
            ctx->pc = 0x51085Cu;
            goto label_51085c;
        }
    }
    ctx->pc = 0x510818u;
    // 0x510818: 0x8e8401c8  lw          $a0, 0x1C8($s4)
    ctx->pc = 0x510818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x51081c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x51081Cu;
    SET_GPR_U32(ctx, 31, 0x510824u);
    ctx->pc = 0x510820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51081Cu;
    // 0x510820: 0x8e6501c8  lw          $a1, 0x1C8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x51081Cu, 0x510824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510824u;
label_510824:
    // 0x510824: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x510824u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x510828: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x510828u;
    {
        const bool branch_taken_0x510828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x510828) {
            ctx->pc = 0x51085Cu;
            goto label_51085c;
        }
    }
    ctx->pc = 0x510830u;
    // 0x510830: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x510830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x510834: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x510834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x510838: 0x0  nop
    ctx->pc = 0x510838u;
    // NOP
    // 0x51083c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x51083cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x510840: 0x0  nop
    ctx->pc = 0x510840u;
    // NOP
    // 0x510844: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x510844u;
    {
        const bool branch_taken_0x510844 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x510844) {
            ctx->pc = 0x51085Cu;
            goto label_51085c;
        }
    }
    ctx->pc = 0x51084Cu;
    // 0x51084c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x51084cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x510850: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x510850u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x510854: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x510854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x510858: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x510858u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_51085c:
    // 0x51085c: 0x12a0001c  beqz        $s5, . + 4 + (0x1C << 2)
    ctx->pc = 0x51085Cu;
    {
        const bool branch_taken_0x51085c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x510860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51085Cu;
        // 0x510860: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51085c) {
            ctx->pc = 0x5108D0u;
            goto label_5108d0;
        }
    }
    ctx->pc = 0x510864u;
    // 0x510864: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x510864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x510868: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x510868u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x51086c: 0x50640019  beql        $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x51086Cu;
    {
        const bool branch_taken_0x51086c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x51086c) {
            ctx->pc = 0x510870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51086Cu;
            // 0x510870: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5108D4u;
            goto label_5108d4;
        }
    }
    ctx->pc = 0x510874u;
    // 0x510874: 0xc181888  jal         func_606220
    ctx->pc = 0x510874u;
    SET_GPR_U32(ctx, 31, 0x51087Cu);
    ctx->pc = 0x510878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510874u;
    // 0x510878: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x510874u, 0x51087Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51087Cu;
label_51087c:
    // 0x51087c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x51087Cu;
    {
        const bool branch_taken_0x51087c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x510880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51087Cu;
        // 0x510880: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51087c) {
            ctx->pc = 0x5108D4u;
            goto label_5108d4;
        }
    }
    ctx->pc = 0x510884u;
    // 0x510884: 0x86820ba0  lh          $v0, 0xBA0($s4)
    ctx->pc = 0x510884u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2976)));
    // 0x510888: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x510888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51088c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x51088cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x510890: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x510890u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x510894: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x510894u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x510898: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x510898u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51089c: 0x0  nop
    ctx->pc = 0x51089cu;
    // NOP
    // 0x5108a0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5108a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5108a4: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x5108a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x5108a8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5108A8u;
    SET_GPR_U32(ctx, 31, 0x5108B0u);
    ctx->pc = 0x5108ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5108A8u;
    // 0x5108ac: 0x46010542  mul.s       $f21, $f0, $f1 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5108A8u, 0x5108B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5108B0u;
label_5108b0:
    // 0x5108b0: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x5108b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5108b4: 0x0  nop
    ctx->pc = 0x5108b4u;
    // NOP
    // 0x5108b8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5108B8u;
    {
        const bool branch_taken_0x5108b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5108BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5108B8u;
        // 0x5108bc: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5108b8) {
            ctx->pc = 0x5108D0u;
            goto label_5108d0;
        }
    }
    ctx->pc = 0x5108C0u;
    // 0x5108c0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5108c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5108c4: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x5108c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x5108c8: 0xc15daa2  jal         func_576A88
    ctx->pc = 0x5108C8u;
    SET_GPR_U32(ctx, 31, 0x5108D0u);
    ctx->pc = 0x5108CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5108C8u;
    // 0x5108cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A88u, 0x5108C8u, 0x5108D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5108D0u;
label_5108d0:
    // 0x5108d0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5108d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5108d4:
    // 0x5108d4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5108d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5108d8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5108d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5108dc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5108dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5108e0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5108e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5108e4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5108e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5108e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5108e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5108ec: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x5108ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5108f0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5108f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5108f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5108F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5108F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5108F4u;
        // 0x5108f8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5108F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5108FCu;
    // 0x5108fc: 0x0  nop
    ctx->pc = 0x5108fcu;
    // NOP
}
