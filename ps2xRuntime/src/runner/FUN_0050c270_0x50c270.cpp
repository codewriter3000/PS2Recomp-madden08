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

// Function: FUN_0050c270
// Address: 0x50c270 - 0x50c584
void FUN_0050c270_0x50c270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050c270_0x50c270");
#endif

    switch (ctx->pc) {
        case 0x50c294u: goto label_50c294;
        case 0x50c2a0u: goto label_50c2a0;
        case 0x50c350u: goto label_50c350;
        case 0x50c35cu: goto label_50c35c;
        case 0x50c384u: goto label_50c384;
        case 0x50c3a0u: goto label_50c3a0;
        case 0x50c3b8u: goto label_50c3b8;
        case 0x50c3ecu: goto label_50c3ec;
        case 0x50c4acu: goto label_50c4ac;
        case 0x50c4b8u: goto label_50c4b8;
        case 0x50c4f4u: goto label_50c4f4;
        case 0x50c538u: goto label_50c538;
        case 0x50c564u: goto label_50c564;
        default: break;
    }

    ctx->pc = 0x50c270u;

    // 0x50c270: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x50c270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x50c274: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x50c274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x50c278: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50c278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c27c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x50c27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x50c280: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x50c280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x50c284: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x50c284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x50c288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50c288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50c28c: 0xc181a60  jal         func_606980
    ctx->pc = 0x50C28Cu;
    SET_GPR_U32(ctx, 31, 0x50C294u);
    ctx->pc = 0x50C290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C28Cu;
    // 0x50c290: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606980u, 0x50C28Cu, 0x50C294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C294u;
label_50c294:
    // 0x50c294: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x50c294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x50c298: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x50C298u;
    SET_GPR_U32(ctx, 31, 0x50C2A0u);
    ctx->pc = 0x50C29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C298u;
    // 0x50c29c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x50C298u, 0x50C2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C2A0u;
label_50c2a0:
    // 0x50c2a0: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x50c2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50c2a4: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x50c2a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x50c2a8: 0x3c013d04  lui         $at, 0x3D04
    ctx->pc = 0x50c2a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15620 << 16));
    // 0x50c2ac: 0x34212108  ori         $at, $at, 0x2108
    ctx->pc = 0x50c2acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8456);
    // 0x50c2b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50c2b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50c2b4: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x50c2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x50c2b8: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x50c2b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x50c2bc: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x50c2bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x50c2c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50c2c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50c2c4: 0x3043001f  andi        $v1, $v0, 0x1F
    ctx->pc = 0x50c2c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x50c2c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x50c2c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50c2cc: 0x0  nop
    ctx->pc = 0x50c2ccu;
    // NOP
    // 0x50c2d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50c2d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50c2d4: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x50c2d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x50c2d8: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x50c2d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x50c2dc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x50c2dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x50c2e0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50c2e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50c2e4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50c2e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50c2e8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x50c2e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x50c2ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x50c2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x50c2f0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50C2F0u;
    {
        const bool branch_taken_0x50c2f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C2F0u;
        // 0x50c2f4: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c2f0) {
            ctx->pc = 0x50C300u;
            goto label_50c300;
        }
    }
    ctx->pc = 0x50C2F8u;
    // 0x50c2f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x50C2F8u;
    {
        const bool branch_taken_0x50c2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C2F8u;
        // 0x50c2fc: 0xa2200014  sb          $zero, 0x14($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c2f8) {
            ctx->pc = 0x50C308u;
            goto label_50c308;
        }
    }
    ctx->pc = 0x50C300u;
label_50c300:
    // 0x50c300: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50c300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50c304: 0xa2220014  sb          $v0, 0x14($s1)
    ctx->pc = 0x50c304u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
label_50c308:
    // 0x50c308: 0xa2200015  sb          $zero, 0x15($s1)
    ctx->pc = 0x50c308u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x50c30c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x50c30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x50c310: 0xa2200017  sb          $zero, 0x17($s1)
    ctx->pc = 0x50c310u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x50c314: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x50c314u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x50c318: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x50C318u;
    {
        const bool branch_taken_0x50c318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x50C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C318u;
        // 0x50c31c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c318) {
            ctx->pc = 0x50C354u;
            goto label_50c354;
        }
    }
    ctx->pc = 0x50C320u;
    // 0x50c320: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x50c320u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x50c324: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x50c324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x50c328: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x50c328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x50c32c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50C32Cu;
    {
        const bool branch_taken_0x50c32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C32Cu;
        // 0x50c330: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c32c) {
            ctx->pc = 0x50C348u;
            goto label_50c348;
        }
    }
    ctx->pc = 0x50C334u;
    // 0x50c334: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50c334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50c338: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50C338u;
    {
        const bool branch_taken_0x50c338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C338u;
        // 0x50c33c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c338) {
            ctx->pc = 0x50C354u;
            goto label_50c354;
        }
    }
    ctx->pc = 0x50C340u;
    // 0x50c340: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x50c340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x50c344: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x50c344u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
label_50c348:
    // 0x50c348: 0xc16d172  jal         func_5B45C8
    ctx->pc = 0x50C348u;
    SET_GPR_U32(ctx, 31, 0x50C350u);
    ctx->pc = 0x50C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C348u;
    // 0x50c34c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B45C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B45C8u, 0x50C348u, 0x50C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C350u;
label_50c350:
    // 0x50c350: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50c350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_50c354:
    // 0x50c354: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x50C354u;
    SET_GPR_U32(ctx, 31, 0x50C35Cu);
    ctx->pc = 0x50C358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C354u;
    // 0x50c358: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x50C354u, 0x50C35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C35Cu;
label_50c35c:
    // 0x50c35c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x50c35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x50c360: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x50c360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x50c364: 0x54600032  bnel        $v1, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x50C364u;
    {
        const bool branch_taken_0x50c364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x50c364) {
            ctx->pc = 0x50C368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C364u;
            // 0x50c368: 0xc6000218  lwc1        $f0, 0x218($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C430u;
            goto label_50c430;
        }
    }
    ctx->pc = 0x50C36Cu;
    // 0x50c36c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x50c36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x50c370: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x50c370u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x50c374: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50C374u;
    {
        const bool branch_taken_0x50c374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C374u;
        // 0x50c378: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c374) {
            ctx->pc = 0x50C38Cu;
            goto label_50c38c;
        }
    }
    ctx->pc = 0x50C37Cu;
    // 0x50c37c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x50C37Cu;
    SET_GPR_U32(ctx, 31, 0x50C384u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x50C37Cu, 0x50C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C384u;
label_50c384:
    // 0x50c384: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50C384u;
    {
        const bool branch_taken_0x50c384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C384u;
        // 0x50c388: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c384) {
            ctx->pc = 0x50C390u;
            goto label_50c390;
        }
    }
    ctx->pc = 0x50C38Cu;
label_50c38c:
    // 0x50c38c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x50c38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_50c390:
    // 0x50c390: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x50C390u;
    {
        const bool branch_taken_0x50c390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50c390) {
            ctx->pc = 0x50C394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C390u;
            // 0x50c394: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C3C0u;
            goto label_50c3c0;
        }
    }
    ctx->pc = 0x50C398u;
    // 0x50c398: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x50C398u;
    SET_GPR_U32(ctx, 31, 0x50C3A0u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x50C398u, 0x50C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C3A0u;
label_50c3a0:
    // 0x50c3a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x50c3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50c3a4: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x50C3A4u;
    {
        const bool branch_taken_0x50c3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x50c3a4) {
            ctx->pc = 0x50C3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C3A4u;
            // 0x50c3a8: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C3C0u;
            goto label_50c3c0;
        }
    }
    ctx->pc = 0x50C3ACu;
    // 0x50c3ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50c3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c3b0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50C3B0u;
    SET_GPR_U32(ctx, 31, 0x50C3B8u);
    ctx->pc = 0x50C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C3B0u;
    // 0x50c3b4: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50C3B0u, 0x50C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C3B8u;
label_50c3b8:
    // 0x50c3b8: 0x2442002d  addiu       $v0, $v0, 0x2D
    ctx->pc = 0x50c3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 45));
    // 0x50c3bc: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x50c3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_50c3c0:
    // 0x50c3c0: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x50c3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50c3c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x50c3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50c3c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50c3c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50c3cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50c3ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50c3d0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x50c3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x50c3d4: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x50c3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50c3d8: 0xa2200015  sb          $zero, 0x15($s1)
    ctx->pc = 0x50c3d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x50c3dc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x50c3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x50c3e0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x50c3e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x50c3e4: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x50C3E4u;
    SET_GPR_U32(ctx, 31, 0x50C3ECu);
    ctx->pc = 0x50C3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C3E4u;
    // 0x50c3e8: 0xa2240016  sb          $a0, 0x16($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x50C3E4u, 0x50C3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C3ECu;
label_50c3ec:
    // 0x50c3ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50C3ECu;
    {
        const bool branch_taken_0x50c3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C3ECu;
        // 0x50c3f0: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c3ec) {
            ctx->pc = 0x50C3FCu;
            goto label_50c3fc;
        }
    }
    ctx->pc = 0x50C3F4u;
    // 0x50c3f4: 0x3442869f  ori         $v0, $v0, 0x869F
    ctx->pc = 0x50c3f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34463);
    // 0x50c3f8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x50c3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_50c3fc:
    // 0x50c3fc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x50c3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x50c400: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x50c400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x50c404: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x50C404u;
    {
        const bool branch_taken_0x50c404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C404u;
        // 0x50c408: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c404) {
            ctx->pc = 0x50C410u;
            goto label_50c410;
        }
    }
    ctx->pc = 0x50C40Cu;
    // 0x50c40c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x50c40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50c410:
    // 0x50c410: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x50c410u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x50c414: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x50c414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x50c418: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x50c418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x50c41c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x50c41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x50c420: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x50c420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x50c424: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x50c424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50c428: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x50C428u;
    {
        const bool branch_taken_0x50c428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C428u;
        // 0x50c42c: 0xe6000208  swc1        $f0, 0x208($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c428) {
            ctx->pc = 0x50C470u;
            goto label_50c470;
        }
    }
    ctx->pc = 0x50C430u;
label_50c430:
    // 0x50c430: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x50c430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50c434: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x50c434u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x50c438: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x50c438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50c43c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x50c43cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x50c440: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x50c440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50c444: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x50c444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x50c448: 0x92020225  lbu         $v0, 0x225($s0)
    ctx->pc = 0x50c448u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 549)));
    // 0x50c44c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x50c44cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x50c450: 0xa2220016  sb          $v0, 0x16($s1)
    ctx->pc = 0x50c450u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x50c454: 0xa2200015  sb          $zero, 0x15($s1)
    ctx->pc = 0x50c454u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x50c458: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x50c458u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x50c45c: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x50c45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50c460: 0xc6000218  lwc1        $f0, 0x218($s0)
    ctx->pc = 0x50c460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50c464: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x50c464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x50c468: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x50c468u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x50c46c: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x50c46cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
label_50c470:
    // 0x50c470: 0x8e040414  lw          $a0, 0x414($s0)
    ctx->pc = 0x50c470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1044)));
    // 0x50c474: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50c474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50c478: 0x54820009  bnel        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50C478u;
    {
        const bool branch_taken_0x50c478 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x50c478) {
            ctx->pc = 0x50C47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C478u;
            // 0x50c47c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C4A0u;
            goto label_50c4a0;
        }
    }
    ctx->pc = 0x50C480u;
    // 0x50c480: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x50c480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x50c484: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x50c484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x50c488: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x50C488u;
    {
        const bool branch_taken_0x50c488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C488u;
        // 0x50c48c: 0x2662fffd  addiu       $v0, $s3, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c488) {
            ctx->pc = 0x50C4BCu;
            goto label_50c4bc;
        }
    }
    ctx->pc = 0x50C490u;
    // 0x50c490: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50C490u;
    {
        const bool branch_taken_0x50c490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x50C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C490u;
        // 0x50c494: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c490) {
            ctx->pc = 0x50C4B8u;
            goto label_50c4b8;
        }
    }
    ctx->pc = 0x50C498u;
    // 0x50c498: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50C498u;
    {
        const bool branch_taken_0x50c498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50C49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C498u;
        // 0x50c49c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c498) {
            ctx->pc = 0x50C4B8u;
            goto label_50c4b8;
        }
    }
    ctx->pc = 0x50C4A0u;
label_50c4a0:
    // 0x50c4a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50c4a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c4a4: 0xc181632  jal         func_6058C8
    ctx->pc = 0x50C4A4u;
    SET_GPR_U32(ctx, 31, 0x50C4ACu);
    ctx->pc = 0x50C4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C4A4u;
    // 0x50c4a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x50C4A4u, 0x50C4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C4ACu;
label_50c4ac:
    // 0x50c4ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50c4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c4b0: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50C4B0u;
    SET_GPR_U32(ctx, 31, 0x50C4B8u);
    ctx->pc = 0x50C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C4B0u;
    // 0x50c4b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50C4B0u, 0x50C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C4B8u;
label_50c4b8:
    // 0x50c4b8: 0x2662fffd  addiu       $v0, $s3, -0x3
    ctx->pc = 0x50c4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967293));
label_50c4bc:
    // 0x50c4bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x50c4bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x50c4c0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x50c4c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x50c4c4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x50C4C4u;
    {
        const bool branch_taken_0x50c4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C4C4u;
        // 0x50c4c8: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c4c4) {
            ctx->pc = 0x50C4FCu;
            goto label_50c4fc;
        }
    }
    ctx->pc = 0x50C4CCu;
    // 0x50c4cc: 0x12420016  beq         $s2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x50C4CCu;
    {
        const bool branch_taken_0x50c4cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x50C4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C4CCu;
        // 0x50c4d0: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c4cc) {
            ctx->pc = 0x50C528u;
            goto label_50c528;
        }
    }
    ctx->pc = 0x50C4D4u;
    // 0x50c4d4: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50C4D4u;
    {
        const bool branch_taken_0x50c4d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x50C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C4D4u;
        // 0x50c4d8: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c4d4) {
            ctx->pc = 0x50C4E4u;
            goto label_50c4e4;
        }
    }
    ctx->pc = 0x50C4DCu;
    // 0x50c4dc: 0x56420022  bnel        $s2, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x50C4DCu;
    {
        const bool branch_taken_0x50c4dc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x50c4dc) {
            ctx->pc = 0x50C4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C4DCu;
            // 0x50c4e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C568u;
            goto label_50c568;
        }
    }
    ctx->pc = 0x50C4E4u;
label_50c4e4:
    // 0x50c4e4: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x50c4e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x50c4e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50c4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c4ec: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x50C4ECu;
    SET_GPR_U32(ctx, 31, 0x50C4F4u);
    ctx->pc = 0x50C4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C4ECu;
    // 0x50c4f0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x50C4ECu, 0x50C4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C4F4u;
label_50c4f4:
    // 0x50c4f4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x50C4F4u;
    {
        const bool branch_taken_0x50c4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C4F4u;
        // 0x50c4f8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c4f4) {
            ctx->pc = 0x50C568u;
            goto label_50c568;
        }
    }
    ctx->pc = 0x50C4FCu;
label_50c4fc:
    // 0x50c4fc: 0x2662fffb  addiu       $v0, $s3, -0x5
    ctx->pc = 0x50c4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967291));
    // 0x50c500: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x50c500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x50c504: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x50c504u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x50c508: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x50C508u;
    {
        const bool branch_taken_0x50c508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C508u;
        // 0x50c50c: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c508) {
            ctx->pc = 0x50C564u;
            goto label_50c564;
        }
    }
    ctx->pc = 0x50C510u;
    // 0x50c510: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x50C510u;
    {
        const bool branch_taken_0x50c510 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x50C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C510u;
        // 0x50c514: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c510) {
            ctx->pc = 0x50C540u;
            goto label_50c540;
        }
    }
    ctx->pc = 0x50C518u;
    // 0x50c518: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x50c518u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x50c51c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x50c51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x50c520: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50C520u;
    {
        const bool branch_taken_0x50c520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C520u;
        // 0x50c524: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c520) {
            ctx->pc = 0x50C540u;
            goto label_50c540;
        }
    }
    ctx->pc = 0x50C528u;
label_50c528:
    // 0x50c528: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x50c528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x50c52c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50c52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c530: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x50C530u;
    SET_GPR_U32(ctx, 31, 0x50C538u);
    ctx->pc = 0x50C534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C530u;
    // 0x50c534: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x50C530u, 0x50C538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C538u;
label_50c538:
    // 0x50c538: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x50C538u;
    {
        const bool branch_taken_0x50c538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C538u;
        // 0x50c53c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c538) {
            ctx->pc = 0x50C568u;
            goto label_50c568;
        }
    }
    ctx->pc = 0x50C540u;
label_50c540:
    // 0x50c540: 0x56420009  bnel        $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50C540u;
    {
        const bool branch_taken_0x50c540 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x50c540) {
            ctx->pc = 0x50C544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C540u;
            // 0x50c544: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C568u;
            goto label_50c568;
        }
    }
    ctx->pc = 0x50C548u;
    // 0x50c548: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x50c548u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x50c54c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x50c54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x50c550: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50C550u;
    {
        const bool branch_taken_0x50c550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C550u;
        // 0x50c554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c550) {
            ctx->pc = 0x50C564u;
            goto label_50c564;
        }
    }
    ctx->pc = 0x50C558u;
    // 0x50c558: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x50c558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x50c55c: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x50C55Cu;
    SET_GPR_U32(ctx, 31, 0x50C564u);
    ctx->pc = 0x50C560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C55Cu;
    // 0x50c560: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x50C55Cu, 0x50C564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C564u;
label_50c564:
    // 0x50c564: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x50c564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_50c568:
    // 0x50c568: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50c568u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c56c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x50c56cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50c570: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x50c570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50c574: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x50c574u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50c578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50c578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50c57c: 0x3e00008  jr          $ra
    ctx->pc = 0x50C57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C57Cu;
        // 0x50c580: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50C57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50C584u;
}
