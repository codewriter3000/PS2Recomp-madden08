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

// Function: FUN_004b7808
// Address: 0x4b7808 - 0x4b7bd4
void FUN_004b7808_0x4b7808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b7808_0x4b7808");
#endif

    switch (ctx->pc) {
        case 0x4b7844u: goto label_4b7844;
        case 0x4b7850u: goto label_4b7850;
        case 0x4b786cu: goto label_4b786c;
        case 0x4b787cu: goto label_4b787c;
        case 0x4b788cu: goto label_4b788c;
        case 0x4b78a8u: goto label_4b78a8;
        case 0x4b7954u: goto label_4b7954;
        case 0x4b798cu: goto label_4b798c;
        case 0x4b79a0u: goto label_4b79a0;
        case 0x4b7a3cu: goto label_4b7a3c;
        case 0x4b7a44u: goto label_4b7a44;
        case 0x4b7a58u: goto label_4b7a58;
        case 0x4b7a74u: goto label_4b7a74;
        case 0x4b7ad0u: goto label_4b7ad0;
        case 0x4b7ae0u: goto label_4b7ae0;
        case 0x4b7b04u: goto label_4b7b04;
        case 0x4b7b18u: goto label_4b7b18;
        case 0x4b7b40u: goto label_4b7b40;
        case 0x4b7b54u: goto label_4b7b54;
        case 0x4b7b5cu: goto label_4b7b5c;
        case 0x4b7b70u: goto label_4b7b70;
        case 0x4b7b84u: goto label_4b7b84;
        case 0x4b7ba0u: goto label_4b7ba0;
        default: break;
    }

    ctx->pc = 0x4b7808u;

    // 0x4b7808: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4b7808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4b780c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4b780cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4b7810: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4b7810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4b7814: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4b7814u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7818: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4b7818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4b781c: 0x26530150  addiu       $s3, $s2, 0x150
    ctx->pc = 0x4b781cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4b7820: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4b7820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4b7824: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x4b7824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x4b7828: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4b7828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4b782c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4b782cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7830: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4b7830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4b7834: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4b7834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4b7838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b7838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b783c: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4B783Cu;
    SET_GPR_U32(ctx, 31, 0x4B7844u);
    ctx->pc = 0x4B7840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B783Cu;
    // 0x4b7840: 0x92640008  lbu         $a0, 0x8($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4B783Cu, 0x4B7844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7844u;
label_4b7844:
    // 0x4b7844: 0x92640008  lbu         $a0, 0x8($s3)
    ctx->pc = 0x4b7844u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4b7848: 0xc129830  jal         func_4A60C0
    ctx->pc = 0x4B7848u;
    SET_GPR_U32(ctx, 31, 0x4B7850u);
    ctx->pc = 0x4B784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7848u;
    // 0x4b784c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A60C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A60C0u, 0x4B7848u, 0x4B7850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7850u;
label_4b7850:
    // 0x4b7850: 0x12a0009f  beqz        $s5, . + 4 + (0x9F << 2)
    ctx->pc = 0x4B7850u;
    {
        const bool branch_taken_0x4b7850 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7850u;
        // 0x4b7854: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7850) {
            ctx->pc = 0x4B7AD0u;
            goto label_4b7ad0;
        }
    }
    ctx->pc = 0x4B7858u;
    // 0x4b7858: 0x128000d3  beqz        $s4, . + 4 + (0xD3 << 2)
    ctx->pc = 0x4B7858u;
    {
        const bool branch_taken_0x4b7858 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7858u;
        // 0x4b785c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7858) {
            ctx->pc = 0x4B7BA8u;
            goto label_4b7ba8;
        }
    }
    ctx->pc = 0x4B7860u;
    // 0x4b7860: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x4b7860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x4b7864: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4B7864u;
    SET_GPR_U32(ctx, 31, 0x4B786Cu);
    ctx->pc = 0x4B7868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7864u;
    // 0x4b7868: 0x8ea50004  lw          $a1, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4B7864u, 0x4B786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B786Cu;
label_4b786c:
    // 0x4b786c: 0x92650009  lbu         $a1, 0x9($s3)
    ctx->pc = 0x4b786cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
    // 0x4b7870: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4b7870u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7874: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4B7874u;
    SET_GPR_U32(ctx, 31, 0x4B787Cu);
    ctx->pc = 0x4B7878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7874u;
    // 0x4b7878: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4B7874u, 0x4B787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B787Cu;
label_4b787c:
    // 0x4b787c: 0xc64c0150  lwc1        $f12, 0x150($s2)
    ctx->pc = 0x4b787cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b7880: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b7880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7884: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4B7884u;
    SET_GPR_U32(ctx, 31, 0x4B788Cu);
    ctx->pc = 0x4B7888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7884u;
    // 0x4b7888: 0x92710009  lbu         $s1, 0x9($s3) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4B7884u, 0x4B788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B788Cu;
label_4b788c:
    // 0x4b788c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4b788cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7890: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b7890u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7894: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4b7894u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7898: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x4b7898u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b789c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b789cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b78a0: 0xc12db7e  jal         func_4B6DF8
    ctx->pc = 0x4B78A0u;
    SET_GPR_U32(ctx, 31, 0x4B78A8u);
    ctx->pc = 0x4B78A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B78A0u;
    // 0x4b78a4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B6DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B6DF8u, 0x4B78A0u, 0x4B78A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B78A8u;
label_4b78a8:
    // 0x4b78a8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b78a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4b78ac: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4b78acu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b78b0: 0xc6400150  lwc1        $f0, 0x150($s2)
    ctx->pc = 0x4b78b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b78b4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4b78b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4b78b8: 0xe6400150  swc1        $f0, 0x150($s2)
    ctx->pc = 0x4b78b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 336), bits); }
    // 0x4b78bc: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x4b78bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b78c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4b78c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b78c4: 0x0  nop
    ctx->pc = 0x4b78c4u;
    // NOP
    // 0x4b78c8: 0x450000b7  bc1f        . + 4 + (0xB7 << 2)
    ctx->pc = 0x4B78C8u;
    {
        const bool branch_taken_0x4b78c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B78C8u;
        // 0x4b78cc: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b78c8) {
            ctx->pc = 0x4B7BA8u;
            goto label_4b7ba8;
        }
    }
    ctx->pc = 0x4B78D0u;
    // 0x4b78d0: 0x9262000b  lbu         $v0, 0xB($s3)
    ctx->pc = 0x4b78d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 11)));
    // 0x4b78d4: 0x144000b4  bnez        $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x4B78D4u;
    {
        const bool branch_taken_0x4b78d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B78D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B78D4u;
        // 0x4b78d8: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b78d4) {
            ctx->pc = 0x4B7BA8u;
            goto label_4b7ba8;
        }
    }
    ctx->pc = 0x4B78DCu;
    // 0x4b78dc: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x4b78dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b78e0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4b78e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4b78e4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B78E4u;
    {
        const bool branch_taken_0x4b78e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B78E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B78E4u;
        // 0x4b78e8: 0x2403efff  addiu       $v1, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b78e4) {
            ctx->pc = 0x4B78FCu;
            goto label_4b78fc;
        }
    }
    ctx->pc = 0x4B78ECu;
    // 0x4b78ec: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x4b78ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4b78f0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4b78f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4b78f4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b78f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b78f8: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x4b78f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
label_4b78fc:
    // 0x4b78fc: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x4b78fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4b7900: 0x2403ff7f  addiu       $v1, $zero, -0x81
    ctx->pc = 0x4b7900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x4b7904: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4b7904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4b7908: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b7908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b790c: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x4b790cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x4b7910: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x4b7910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x4b7914: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x4b7914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x4b7918: 0x546000a2  bnel        $v1, $zero, . + 4 + (0xA2 << 2)
    ctx->pc = 0x4B7918u;
    {
        const bool branch_taken_0x4b7918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b7918) {
            ctx->pc = 0x4B791Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7918u;
            // 0x4b791c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B7BA4u;
            goto label_4b7ba4;
        }
    }
    ctx->pc = 0x4B7920u;
    // 0x4b7920: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4b7920u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b7924: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4b7924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4b7928: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x4b7928u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b792c: 0x1060009c  beqz        $v1, . + 4 + (0x9C << 2)
    ctx->pc = 0x4B792Cu;
    {
        const bool branch_taken_0x4b792c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B792Cu;
        // 0x4b7930: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b792c) {
            ctx->pc = 0x4B7BA0u;
            goto label_4b7ba0;
        }
    }
    ctx->pc = 0x4B7934u;
    // 0x4b7934: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4b7934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b7938: 0x24420420  addiu       $v0, $v0, 0x420
    ctx->pc = 0x4b7938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1056));
    // 0x4b793c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b793cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b7940: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b7940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b7944: 0x800008  jr          $a0
    ctx->pc = 0x4B7944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B794Cu: goto label_4b794c;
            case 0x4B7984u: goto label_4b7984;
            case 0x4B7AD8u: goto label_4b7ad8;
            case 0x4B7B20u: goto label_4b7b20;
            case 0x4B7BA0u: goto label_4b7ba0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B7944u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B794Cu;
label_4b794c:
    // 0x4b794c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B794Cu;
    SET_GPR_U32(ctx, 31, 0x4B7954u);
    ctx->pc = 0x4B7950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B794Cu;
    // 0x4b7950: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B794Cu, 0x4B7954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7954u;
label_4b7954:
    // 0x4b7954: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b7954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b7958: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b795c: 0xa24203fc  sb          $v0, 0x3FC($s2)
    ctx->pc = 0x4b795cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b7960: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4b7960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4b7964: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7968: 0x24070052  addiu       $a3, $zero, 0x52
    ctx->pc = 0x4b7968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4b796c: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4b796cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4b7970: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4b7970u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7974: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b7974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7978: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b797c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x4B797Cu;
    {
        const bool branch_taken_0x4b797c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B797Cu;
        // 0x4b7980: 0xae4303fc  sw          $v1, 0x3FC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1020), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b797c) {
            ctx->pc = 0x4B7AFCu;
            goto label_4b7afc;
        }
    }
    ctx->pc = 0x4B7984u;
label_4b7984:
    // 0x4b7984: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7984u;
    SET_GPR_U32(ctx, 31, 0x4B798Cu);
    ctx->pc = 0x4B7988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7984u;
    // 0x4b7988: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7984u, 0x4B798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B798Cu;
label_4b798c:
    // 0x4b798c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4b798cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4b7990: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B7990u;
    {
        const bool branch_taken_0x4b7990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4b7990) {
            ctx->pc = 0x4B7994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7990u;
            // 0x4b7994: 0x92a301d1  lbu         $v1, 0x1D1($s5) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 465)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B79B0u;
            goto label_4b79b0;
        }
    }
    ctx->pc = 0x4B7998u;
    // 0x4b7998: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7998u;
    SET_GPR_U32(ctx, 31, 0x4B79A0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7998u, 0x4B79A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B79A0u;
label_4b79a0:
    // 0x4b79a0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4b79a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4b79a4: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4B79A4u;
    {
        const bool branch_taken_0x4b79a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B79A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79A4u;
        // 0x4b79a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79a4) {
            ctx->pc = 0x4B7A14u;
            goto label_4b7a14;
        }
    }
    ctx->pc = 0x4B79ACu;
    // 0x4b79ac: 0x92a301d1  lbu         $v1, 0x1D1($s5)
    ctx->pc = 0x4b79acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 465)));
label_4b79b0:
    // 0x4b79b0: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x4b79b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x4b79b4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4B79B4u;
    {
        const bool branch_taken_0x4b79b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B79B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79B4u;
        // 0x4b79b8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79b4) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B79BCu;
    // 0x4b79bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b79bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b79c0: 0x24420450  addiu       $v0, $v0, 0x450
    ctx->pc = 0x4b79c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1104));
    // 0x4b79c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b79c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b79c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b79c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b79cc: 0x800008  jr          $a0
    ctx->pc = 0x4B79CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B79D4u: goto label_4b79d4;
            case 0x4B79DCu: goto label_4b79dc;
            case 0x4B79E4u: goto label_4b79e4;
            case 0x4B79ECu: goto label_4b79ec;
            case 0x4B79F4u: goto label_4b79f4;
            case 0x4B79FCu: goto label_4b79fc;
            case 0x4B7A04u: goto label_4b7a04;
            case 0x4B7A0Cu: goto label_4b7a0c;
            case 0x4B7A10u: goto label_4b7a10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B79CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B79D4u;
label_4b79d4:
    // 0x4b79d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4B79D4u;
    {
        const bool branch_taken_0x4b79d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B79D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79D4u;
        // 0x4b79d8: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79d4) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B79DCu;
label_4b79dc:
    // 0x4b79dc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4B79DCu;
    {
        const bool branch_taken_0x4b79dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B79E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79DCu;
        // 0x4b79e0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79dc) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B79E4u;
label_4b79e4:
    // 0x4b79e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4B79E4u;
    {
        const bool branch_taken_0x4b79e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B79E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79E4u;
        // 0x4b79e8: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79e4) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B79ECu;
label_4b79ec:
    // 0x4b79ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4B79ECu;
    {
        const bool branch_taken_0x4b79ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B79F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79ECu;
        // 0x4b79f0: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79ec) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B79F4u;
label_4b79f4:
    // 0x4b79f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B79F4u;
    {
        const bool branch_taken_0x4b79f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B79F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79F4u;
        // 0x4b79f8: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79f4) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B79FCu;
label_4b79fc:
    // 0x4b79fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4B79FCu;
    {
        const bool branch_taken_0x4b79fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B79FCu;
        // 0x4b7a00: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b79fc) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B7A04u;
label_4b7a04:
    // 0x4b7a04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B7A04u;
    {
        const bool branch_taken_0x4b7a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7A04u;
        // 0x4b7a08: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7a04) {
            ctx->pc = 0x4B7A10u;
            goto label_4b7a10;
        }
    }
    ctx->pc = 0x4B7A0Cu;
label_4b7a0c:
    // 0x4b7a0c: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x4b7a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_4b7a10:
    // 0x4b7a10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b7a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b7a14:
    // 0x4b7a14: 0x56020026  bnel        $s0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4B7A14u;
    {
        const bool branch_taken_0x4b7a14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b7a14) {
            ctx->pc = 0x4B7A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7A14u;
            // 0x4b7a18: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B7AB0u;
            goto label_4b7ab0;
        }
    }
    ctx->pc = 0x4B7A1Cu;
    // 0x4b7a1c: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b7a20: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4b7a20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4b7a24: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7a24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7a28: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4b7a28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7a2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b7a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7a30: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b7a34: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B7A34u;
    SET_GPR_U32(ctx, 31, 0x4B7A3Cu);
    ctx->pc = 0x4B7A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7A34u;
    // 0x4b7a38: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B7A34u, 0x4B7A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7A3Cu;
label_4b7a3c:
    // 0x4b7a3c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7A3Cu;
    SET_GPR_U32(ctx, 31, 0x4B7A44u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7A3Cu, 0x4B7A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7A44u;
label_4b7a44:
    // 0x4b7a44: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4b7a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4b7a48: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4B7A48u;
    {
        const bool branch_taken_0x4b7a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B7A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7A48u;
        // 0x4b7a4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7a48) {
            ctx->pc = 0x4B7A78u;
            goto label_4b7a78;
        }
    }
    ctx->pc = 0x4B7A50u;
    // 0x4b7a50: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7A50u;
    SET_GPR_U32(ctx, 31, 0x4B7A58u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7A50u, 0x4B7A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7A58u;
label_4b7a58:
    // 0x4b7a58: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4b7a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4b7a5c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B7A5Cu;
    {
        const bool branch_taken_0x4b7a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B7A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7A5Cu;
        // 0x4b7a60: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7a5c) {
            ctx->pc = 0x4B7A74u;
            goto label_4b7a74;
        }
    }
    ctx->pc = 0x4B7A64u;
    // 0x4b7a64: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b7a68: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7a68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7a6c: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B7A6Cu;
    SET_GPR_U32(ctx, 31, 0x4B7A74u);
    ctx->pc = 0x4B7A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7A6Cu;
    // 0x4b7a70: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B7A6Cu, 0x4B7A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7A74u;
label_4b7a74:
    // 0x4b7a74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b7a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b7a78:
    // 0x4b7a78: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4b7a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4b7a7c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4b7a7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4b7a80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4b7a80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4b7a84: 0xa2420214  sb          $v0, 0x214($s2)
    ctx->pc = 0x4b7a84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b7a88: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x4b7a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b7a8c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b7a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4b7a90: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4b7a90u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b7a94: 0x8e4201d0  lw          $v0, 0x1D0($s2)
    ctx->pc = 0x4b7a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4b7a98: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4b7a98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4b7a9c: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4b7a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4b7aa0: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x4b7aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x4b7aa4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4b7aa4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4b7aa8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x4B7AA8u;
    {
        const bool branch_taken_0x4b7aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7AA8u;
        // 0x4b7aac: 0xe6410208  swc1        $f1, 0x208($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7aa8) {
            ctx->pc = 0x4B7BA0u;
            goto label_4b7ba0;
        }
    }
    ctx->pc = 0x4B7AB0u;
label_4b7ab0:
    // 0x4b7ab0: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4b7ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4b7ab4: 0xa2500009  sb          $s0, 0x9($s2)
    ctx->pc = 0x4b7ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 16));
    // 0x4b7ab8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b7ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7abc: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x4b7abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x4b7ac0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4b7ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4b7ac4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b7ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b7ac8: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4B7AC8u;
    SET_GPR_U32(ctx, 31, 0x4B7AD0u);
    ctx->pc = 0x4B7ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7AC8u;
    // 0x4b7acc: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4B7AC8u, 0x4B7AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7AD0u;
label_4b7ad0:
    // 0x4b7ad0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x4B7AD0u;
    {
        const bool branch_taken_0x4b7ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7AD0u;
        // 0x4b7ad4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7ad0) {
            ctx->pc = 0x4B7BA8u;
            goto label_4b7ba8;
        }
    }
    ctx->pc = 0x4B7AD8u;
label_4b7ad8:
    // 0x4b7ad8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B7AD8u;
    SET_GPR_U32(ctx, 31, 0x4B7AE0u);
    ctx->pc = 0x4B7ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7AD8u;
    // 0x4b7adc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B7AD8u, 0x4B7AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7AE0u;
label_4b7ae0:
    // 0x4b7ae0: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b7ae4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4b7ae4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7ae8: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7aec: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4b7aecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7af0: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4b7af0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4b7af4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b7af4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7af8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7af8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4b7afc:
    // 0x4b7afc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B7AFCu;
    SET_GPR_U32(ctx, 31, 0x4B7B04u);
    ctx->pc = 0x4B7B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7AFCu;
    // 0x4b7b00: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B7AFCu, 0x4B7B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7B04u;
label_4b7b04:
    // 0x4b7b04: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b7b08: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4b7b08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7b0c: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7b10: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B7B10u;
    SET_GPR_U32(ctx, 31, 0x4B7B18u);
    ctx->pc = 0x4B7B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7B10u;
    // 0x4b7b14: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B7B10u, 0x4B7B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7B18u;
label_4b7b18:
    // 0x4b7b18: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4B7B18u;
    {
        const bool branch_taken_0x4b7b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7B18u;
        // 0x4b7b1c: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7b18) {
            ctx->pc = 0x4B7BA8u;
            goto label_4b7ba8;
        }
    }
    ctx->pc = 0x4B7B20u;
label_4b7b20:
    // 0x4b7b20: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b7b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7b24: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b7b28: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4b7b28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7b2c: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b7b30: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x4b7b30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4b7b34: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7b34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7b38: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B7B38u;
    SET_GPR_U32(ctx, 31, 0x4B7B40u);
    ctx->pc = 0x4B7B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7B38u;
    // 0x4b7b3c: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B7B38u, 0x4B7B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7B40u;
label_4b7b40:
    // 0x4b7b40: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b7b44: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4b7b44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7b48: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7b48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7b4c: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B7B4Cu;
    SET_GPR_U32(ctx, 31, 0x4B7B54u);
    ctx->pc = 0x4B7B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7B4Cu;
    // 0x4b7b50: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B7B4Cu, 0x4B7B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7B54u;
label_4b7b54:
    // 0x4b7b54: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7B54u;
    SET_GPR_U32(ctx, 31, 0x4B7B5Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7B54u, 0x4B7B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7B5Cu;
label_4b7b5c:
    // 0x4b7b5c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4b7b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4b7b60: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4B7B60u;
    {
        const bool branch_taken_0x4b7b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B7B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7B60u;
        // 0x4b7b64: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7b60) {
            ctx->pc = 0x4B7BA4u;
            goto label_4b7ba4;
        }
    }
    ctx->pc = 0x4B7B68u;
    // 0x4b7b68: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7B68u;
    SET_GPR_U32(ctx, 31, 0x4B7B70u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7B68u, 0x4B7B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7B70u;
label_4b7b70:
    // 0x4b7b70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4b7b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4b7b74: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4B7B74u;
    {
        const bool branch_taken_0x4b7b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B7B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7B74u;
        // 0x4b7b78: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7b74) {
            ctx->pc = 0x4B7BA8u;
            goto label_4b7ba8;
        }
    }
    ctx->pc = 0x4B7B7Cu;
    // 0x4b7b7c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7B7Cu;
    SET_GPR_U32(ctx, 31, 0x4B7B84u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7B7Cu, 0x4B7B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7B84u;
label_4b7b84:
    // 0x4b7b84: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x4b7b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4b7b88: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B7B88u;
    {
        const bool branch_taken_0x4b7b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4B7B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7B88u;
        // 0x4b7b8c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7b88) {
            ctx->pc = 0x4B7BA4u;
            goto label_4b7ba4;
        }
    }
    ctx->pc = 0x4B7B90u;
    // 0x4b7b90: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4b7b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4b7b94: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4b7b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4b7b98: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B7B98u;
    SET_GPR_U32(ctx, 31, 0x4B7BA0u);
    ctx->pc = 0x4B7B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7B98u;
    // 0x4b7b9c: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B7B98u, 0x4B7BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7BA0u;
label_4b7ba0:
    // 0x4b7ba0: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4b7ba0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b7ba4:
    // 0x4b7ba4: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x4b7ba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_4b7ba8:
    // 0x4b7ba8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4b7ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b7bac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4b7bacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b7bb0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4b7bb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b7bb4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4b7bb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b7bb8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4b7bb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b7bbc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4b7bbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b7bc0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4b7bc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b7bc4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x4b7bc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b7bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b7bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b7bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x4B7BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B7BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7BCCu;
        // 0x4b7bd0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B7BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B7BD4u;
}
