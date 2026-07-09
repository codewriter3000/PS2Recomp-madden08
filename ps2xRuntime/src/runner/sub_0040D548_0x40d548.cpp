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

// Function: sub_0040D548
// Address: 0x40d548 - 0x40d7f0
void sub_0040D548_0x40d548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040D548_0x40d548");
#endif

    switch (ctx->pc) {
        case 0x40d580u: goto label_40d580;
        case 0x40d598u: goto label_40d598;
        case 0x40d5a8u: goto label_40d5a8;
        case 0x40d5c4u: goto label_40d5c4;
        case 0x40d66cu: goto label_40d66c;
        case 0x40d67cu: goto label_40d67c;
        case 0x40d6ccu: goto label_40d6cc;
        case 0x40d700u: goto label_40d700;
        case 0x40d71cu: goto label_40d71c;
        case 0x40d72cu: goto label_40d72c;
        case 0x40d764u: goto label_40d764;
        default: break;
    }

    ctx->pc = 0x40d548u;

    // 0x40d548: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x40d548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x40d54c: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40d54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40d550: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x40d550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x40d554: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x40d554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x40d558: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x40d558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d55c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x40d55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x40d560: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40d560u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d564: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40d564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40d568: 0x90620119  lbu         $v0, 0x119($v1)
    ctx->pc = 0x40d568u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 281)));
    // 0x40d56c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40D56Cu;
    {
        const bool branch_taken_0x40d56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40D570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D56Cu;
        // 0x40d570: 0x8f928360  lw          $s2, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d56c) {
            ctx->pc = 0x40D588u;
            goto label_40d588;
        }
    }
    ctx->pc = 0x40D574u;
    // 0x40d574: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40d574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d578: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D578u;
    SET_GPR_U32(ctx, 31, 0x40D580u);
    ctx->pc = 0x40D57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D578u;
    // 0x40d57c: 0x2405004b  addiu       $a1, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D578u, 0x40D580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D580u;
label_40d580:
    // 0x40d580: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40D580u;
    {
        const bool branch_taken_0x40d580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D580u;
        // 0x40d584: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d580) {
            ctx->pc = 0x40D590u;
            goto label_40d590;
        }
    }
    ctx->pc = 0x40D588u;
label_40d588:
    // 0x40d588: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x40D588u;
    {
        const bool branch_taken_0x40d588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D588u;
        // 0x40d58c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d588) {
            ctx->pc = 0x40D7D4u;
            goto label_40d7d4;
        }
    }
    ctx->pc = 0x40D590u;
label_40d590:
    // 0x40d590: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D590u;
    SET_GPR_U32(ctx, 31, 0x40D598u);
    ctx->pc = 0x40D594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D590u;
    // 0x40d594: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D590u, 0x40D598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D598u;
label_40d598:
    // 0x40d598: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x40D598u;
    {
        const bool branch_taken_0x40d598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D598u;
        // 0x40d59c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d598) {
            ctx->pc = 0x40D5BCu;
            goto label_40d5bc;
        }
    }
    ctx->pc = 0x40D5A0u;
    // 0x40d5a0: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D5A0u;
    SET_GPR_U32(ctx, 31, 0x40D5A8u);
    ctx->pc = 0x40D5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D5A0u;
    // 0x40d5a4: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D5A0u, 0x40D5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D5A8u;
label_40d5a8:
    // 0x40d5a8: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x40d5a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x40d5ac: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x40d5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x40d5b0: 0x202180a  movz        $v1, $s0, $v0
    ctx->pc = 0x40d5b0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x40d5b4: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x40D5B4u;
    {
        const bool branch_taken_0x40d5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D5B4u;
        // 0x40d5b8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d5b4) {
            ctx->pc = 0x40D7D4u;
            goto label_40d7d4;
        }
    }
    ctx->pc = 0x40D5BCu;
label_40d5bc:
    // 0x40d5bc: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x40D5BCu;
    SET_GPR_U32(ctx, 31, 0x40D5C4u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x40D5BCu, 0x40D5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D5C4u;
label_40d5c4:
    // 0x40d5c4: 0x9223001b  lbu         $v1, 0x1B($s1)
    ctx->pc = 0x40d5c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 27)));
    // 0x40d5c8: 0x14430052  bne         $v0, $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x40D5C8u;
    {
        const bool branch_taken_0x40d5c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x40D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D5C8u;
        // 0x40d5cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d5c8) {
            ctx->pc = 0x40D714u;
            goto label_40d714;
        }
    }
    ctx->pc = 0x40D5D0u;
    // 0x40d5d0: 0xc6220010  lwc1        $f2, 0x10($s1)
    ctx->pc = 0x40d5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x40d5d4: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x40d5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x40d5d8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x40d5d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x40d5dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40d5dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40d5e0: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x40d5e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x40d5e4: 0x8222001a  lb          $v0, 0x1A($s1)
    ctx->pc = 0x40d5e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x40d5e8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x40d5e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40d5ec: 0x9224001a  lbu         $a0, 0x1A($s1)
    ctx->pc = 0x40d5ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x40d5f0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x40d5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x40d5f4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x40D5F4u;
    {
        const bool branch_taken_0x40d5f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x40D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D5F4u;
        // 0x40d5f8: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d5f4) {
            ctx->pc = 0x40D610u;
            goto label_40d610;
        }
    }
    ctx->pc = 0x40D5FCu;
    // 0x40d5fc: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x40d5fcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x40d600: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x40d600u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x40d604: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x40d604u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x40d608: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x40D608u;
    {
        const bool branch_taken_0x40d608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D608u;
        // 0x40d60c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d608) {
            ctx->pc = 0x40D654u;
            goto label_40d654;
        }
    }
    ctx->pc = 0x40D610u;
label_40d610:
    // 0x40d610: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x40d610u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x40d614: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x40d614u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x40d618: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x40d618u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x40d61c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40d61cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40d620: 0x0  nop
    ctx->pc = 0x40d620u;
    // NOP
    // 0x40d624: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x40d624u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40d628: 0x0  nop
    ctx->pc = 0x40d628u;
    // NOP
    // 0x40d62c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x40D62Cu;
    {
        const bool branch_taken_0x40d62c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x40d62c) {
            ctx->pc = 0x40D63Cu;
            goto label_40d63c;
        }
    }
    ctx->pc = 0x40D634u;
    // 0x40d634: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x40D634u;
    {
        const bool branch_taken_0x40d634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D634u;
        // 0x40d638: 0x26100005  addiu       $s0, $s0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d634) {
            ctx->pc = 0x40D654u;
            goto label_40d654;
        }
    }
    ctx->pc = 0x40D63Cu;
label_40d63c:
    // 0x40d63c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x40d63cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40d640: 0x0  nop
    ctx->pc = 0x40d640u;
    // NOP
    // 0x40d644: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x40d644u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40d648: 0x0  nop
    ctx->pc = 0x40d648u;
    // NOP
    // 0x40d64c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x40D64Cu;
    {
        const bool branch_taken_0x40d64c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x40d64c) {
            ctx->pc = 0x40D650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D64Cu;
            // 0x40d650: 0x2610000f  addiu       $s0, $s0, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D654u;
            goto label_40d654;
        }
    }
    ctx->pc = 0x40D654u;
label_40d654:
    // 0x40d654: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x40d654u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x40d658: 0x2603fff6  addiu       $v1, $s0, -0xA
    ctx->pc = 0x40d658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967286));
    // 0x40d65c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x40d65cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x40d660: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x40d660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x40d664: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x40D664u;
    SET_GPR_U32(ctx, 31, 0x40D66Cu);
    ctx->pc = 0x40D668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D664u;
    // 0x40d668: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x40D664u, 0x40D66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D66Cu;
label_40d66c:
    // 0x40d66c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x40D66Cu;
    {
        const bool branch_taken_0x40d66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D66Cu;
        // 0x40d670: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d66c) {
            ctx->pc = 0x40D6C4u;
            goto label_40d6c4;
        }
    }
    ctx->pc = 0x40D674u;
    // 0x40d674: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D674u;
    SET_GPR_U32(ctx, 31, 0x40D67Cu);
    ctx->pc = 0x40D678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D674u;
    // 0x40d678: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D674u, 0x40D67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D67Cu;
label_40d67c:
    // 0x40d67c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x40D67Cu;
    {
        const bool branch_taken_0x40d67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40d67c) {
            ctx->pc = 0x40D6C4u;
            goto label_40d6c4;
        }
    }
    ctx->pc = 0x40D684u;
    // 0x40d684: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x40d684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x40d688: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x40d688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x40d68c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40d68cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40d690: 0x0  nop
    ctx->pc = 0x40d690u;
    // NOP
    // 0x40d694: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x40d694u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40d698: 0x0  nop
    ctx->pc = 0x40d698u;
    // NOP
    // 0x40d69c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x40D69Cu;
    {
        const bool branch_taken_0x40d69c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x40d69c) {
            ctx->pc = 0x40D6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D69Cu;
            // 0x40d6a0: 0x2610fffb  addiu       $s0, $s0, -0x5 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D6A4u;
            goto label_40d6a4;
        }
    }
    ctx->pc = 0x40D6A4u;
label_40d6a4:
    // 0x40d6a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x40d6a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40d6a8: 0x0  nop
    ctx->pc = 0x40d6a8u;
    // NOP
    // 0x40d6ac: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x40d6acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40d6b0: 0x0  nop
    ctx->pc = 0x40d6b0u;
    // NOP
    // 0x40d6b4: 0x4503000f  bc1tl       . + 4 + (0xF << 2)
    ctx->pc = 0x40D6B4u;
    {
        const bool branch_taken_0x40d6b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x40d6b4) {
            ctx->pc = 0x40D6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D6B4u;
            // 0x40d6b8: 0x26100005  addiu       $s0, $s0, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D6F4u;
            goto label_40d6f4;
        }
    }
    ctx->pc = 0x40D6BCu;
    // 0x40d6bc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x40D6BCu;
    {
        const bool branch_taken_0x40d6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D6BCu;
        // 0x40d6c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d6bc) {
            ctx->pc = 0x40D6F8u;
            goto label_40d6f8;
        }
    }
    ctx->pc = 0x40D6C4u;
label_40d6c4:
    // 0x40d6c4: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x40D6C4u;
    SET_GPR_U32(ctx, 31, 0x40D6CCu);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x40D6C4u, 0x40D6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D6CCu;
label_40d6cc:
    // 0x40d6cc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x40D6CCu;
    {
        const bool branch_taken_0x40d6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D6CCu;
        // 0x40d6d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d6cc) {
            ctx->pc = 0x40D6F8u;
            goto label_40d6f8;
        }
    }
    ctx->pc = 0x40D6D4u;
    // 0x40d6d4: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x40d6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x40d6d8: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x40d6d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x40d6dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40d6dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40d6e0: 0x0  nop
    ctx->pc = 0x40d6e0u;
    // NOP
    // 0x40d6e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x40d6e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40d6e8: 0x0  nop
    ctx->pc = 0x40d6e8u;
    // NOP
    // 0x40d6ec: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x40D6ECu;
    {
        const bool branch_taken_0x40d6ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x40d6ec) {
            ctx->pc = 0x40D6F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D6ECu;
            // 0x40d6f0: 0x2610fffb  addiu       $s0, $s0, -0x5 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D6F8u;
            goto label_40d6f8;
        }
    }
    ctx->pc = 0x40D6F4u;
label_40d6f4:
    // 0x40d6f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40d6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_40d6f8:
    // 0x40d6f8: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D6F8u;
    SET_GPR_U32(ctx, 31, 0x40D700u);
    ctx->pc = 0x40D6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D6F8u;
    // 0x40d6fc: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D6F8u, 0x40D700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D700u;
label_40d700:
    // 0x40d700: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x40D700u;
    {
        const bool branch_taken_0x40d700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D700u;
        // 0x40d704: 0x26020005  addiu       $v0, $s0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d700) {
            ctx->pc = 0x40D7D0u;
            goto label_40d7d0;
        }
    }
    ctx->pc = 0x40D708u;
    // 0x40d708: 0x8223001a  lb          $v1, 0x1A($s1)
    ctx->pc = 0x40d708u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x40d70c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x40D70Cu;
    {
        const bool branch_taken_0x40d70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D70Cu;
        // 0x40d710: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d70c) {
            ctx->pc = 0x40D7D0u;
            goto label_40d7d0;
        }
    }
    ctx->pc = 0x40D714u;
label_40d714:
    // 0x40d714: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D714u;
    SET_GPR_U32(ctx, 31, 0x40D71Cu);
    ctx->pc = 0x40D718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D714u;
    // 0x40d718: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D714u, 0x40D71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D71Cu;
label_40d71c:
    // 0x40d71c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40D71Cu;
    {
        const bool branch_taken_0x40d71c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D71Cu;
        // 0x40d720: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d71c) {
            ctx->pc = 0x40D738u;
            goto label_40d738;
        }
    }
    ctx->pc = 0x40D724u;
    // 0x40d724: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D724u;
    SET_GPR_U32(ctx, 31, 0x40D72Cu);
    ctx->pc = 0x40D728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D724u;
    // 0x40d728: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D724u, 0x40D72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D72Cu;
label_40d72c:
    // 0x40d72c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x40d72cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d730: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x40d730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x40d734: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x40d734u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_40d738:
    // 0x40d738: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x40d738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x40d73c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x40d73cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x40d740: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40D740u;
    {
        const bool branch_taken_0x40d740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D740u;
        // 0x40d744: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d740) {
            ctx->pc = 0x40D758u;
            goto label_40d758;
        }
    }
    ctx->pc = 0x40D748u;
    // 0x40d748: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x40d748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x40d74c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40d74cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40d750: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x40D750u;
    {
        const bool branch_taken_0x40d750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D750u;
        // 0x40d754: 0xe440001c  swc1        $f0, 0x1C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d750) {
            ctx->pc = 0x40D7C0u;
            goto label_40d7c0;
        }
    }
    ctx->pc = 0x40D758u;
label_40d758:
    // 0x40d758: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40d758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d75c: 0xc120778  jal         func_481DE0
    ctx->pc = 0x40D75Cu;
    SET_GPR_U32(ctx, 31, 0x40D764u);
    ctx->pc = 0x40D760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D75Cu;
    // 0x40d760: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x40D75Cu, 0x40D764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D764u;
label_40d764:
    // 0x40d764: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x40D764u;
    {
        const bool branch_taken_0x40d764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40d764) {
            ctx->pc = 0x40D768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40D764u;
            // 0x40d768: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40D794u;
            goto label_40d794;
        }
    }
    ctx->pc = 0x40D76Cu;
    // 0x40d76c: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x40d76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40d770: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x40d770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x40d774: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x40d774u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x40d778: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x40d778u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x40d77c: 0x0  nop
    ctx->pc = 0x40d77cu;
    // NOP
    // 0x40d780: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x40d780u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x40d784: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x40d784u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x40d788: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x40d788u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x40d78c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x40D78Cu;
    {
        const bool branch_taken_0x40d78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D78Cu;
        // 0x40d790: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d78c) {
            ctx->pc = 0x40D7C0u;
            goto label_40d7c0;
        }
    }
    ctx->pc = 0x40D794u;
label_40d794:
    // 0x40d794: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x40d794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40d798: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x40d798u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x40d79c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x40d79cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x40d7a0: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x40d7a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x40d7a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x40d7a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x40d7a8: 0x0  nop
    ctx->pc = 0x40d7a8u;
    // NOP
    // 0x40d7ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x40d7acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x40d7b0: 0x0  nop
    ctx->pc = 0x40d7b0u;
    // NOP
    // 0x40d7b4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x40D7B4u;
    {
        const bool branch_taken_0x40d7b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x40D7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D7B4u;
        // 0x40d7b8: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d7b4) {
            ctx->pc = 0x40D7C0u;
            goto label_40d7c0;
        }
    }
    ctx->pc = 0x40D7BCu;
    // 0x40d7bc: 0x26100005  addiu       $s0, $s0, 0x5
    ctx->pc = 0x40d7bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
label_40d7c0:
    // 0x40d7c0: 0x8222001a  lb          $v0, 0x1A($s1)
    ctx->pc = 0x40d7c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x40d7c4: 0x26030005  addiu       $v1, $s0, 0x5
    ctx->pc = 0x40d7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
    // 0x40d7c8: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x40d7c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x40d7cc: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x40d7ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_40d7d0:
    // 0x40d7d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x40d7d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_40d7d4:
    // 0x40d7d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x40d7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40d7d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x40d7d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40d7dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x40d7dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40d7e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40d7e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40d7e4: 0x3e00008  jr          $ra
    ctx->pc = 0x40D7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D7E4u;
        // 0x40d7e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40D7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40D7ECu;
    // 0x40d7ec: 0x0  nop
    ctx->pc = 0x40d7ecu;
    // NOP
}
