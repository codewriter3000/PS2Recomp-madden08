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

// Function: FUN_004df4e8
// Address: 0x4df4e8 - 0x4df688
void FUN_004df4e8_0x4df4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004df4e8_0x4df4e8");
#endif

    switch (ctx->pc) {
        case 0x4df564u: goto label_4df564;
        case 0x4df570u: goto label_4df570;
        case 0x4df5dcu: goto label_4df5dc;
        default: break;
    }

    ctx->pc = 0x4df4e8u;

    // 0x4df4e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4df4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4df4ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4df4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4df4f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4df4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4df4f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4df4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4df4f8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4df4f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df4fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4df4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4df500: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4df500u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df504: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4df504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4df508: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4df508u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df50c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x4df50cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4df510: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4df510u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4df514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4df514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4df518: 0x12600053  beqz        $s3, . + 4 + (0x53 << 2)
    ctx->pc = 0x4DF518u;
    {
        const bool branch_taken_0x4df518 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF518u;
        // 0x4df51c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df518) {
            ctx->pc = 0x4DF668u;
            goto label_4df668;
        }
    }
    ctx->pc = 0x4DF520u;
    // 0x4df520: 0x52200052  beql        $s1, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x4DF520u;
    {
        const bool branch_taken_0x4df520 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4df520) {
            ctx->pc = 0x4DF524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF520u;
            // 0x4df524: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF66Cu;
            goto label_4df66c;
        }
    }
    ctx->pc = 0x4DF528u;
    // 0x4df528: 0x52400050  beql        $s2, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x4DF528u;
    {
        const bool branch_taken_0x4df528 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4df528) {
            ctx->pc = 0x4DF52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF528u;
            // 0x4df52c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF66Cu;
            goto label_4df66c;
        }
    }
    ctx->pc = 0x4DF530u;
    // 0x4df530: 0x5200004e  beql        $s0, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x4DF530u;
    {
        const bool branch_taken_0x4df530 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4df530) {
            ctx->pc = 0x4DF534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF530u;
            // 0x4df534: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF66Cu;
            goto label_4df66c;
        }
    }
    ctx->pc = 0x4DF538u;
    // 0x4df538: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x4df538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4df53c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4df53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4df540: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4df540u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4df544: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4df544u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4df548: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4df548u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4df54c: 0x0  nop
    ctx->pc = 0x4df54cu;
    // NOP
    // 0x4df550: 0x4500003b  bc1f        . + 4 + (0x3B << 2)
    ctx->pc = 0x4DF550u;
    {
        const bool branch_taken_0x4df550 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4df550) {
            ctx->pc = 0x4DF640u;
            goto label_4df640;
        }
    }
    ctx->pc = 0x4DF558u;
    // 0x4df558: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x4df558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4df55c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DF55Cu;
    SET_GPR_U32(ctx, 31, 0x4DF564u);
    ctx->pc = 0x4DF560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF55Cu;
    // 0x4df560: 0x8e6501d0  lw          $a1, 0x1D0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DF55Cu, 0x4DF564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF564u;
label_4df564:
    // 0x4df564: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x4df564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4df568: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DF568u;
    SET_GPR_U32(ctx, 31, 0x4DF570u);
    ctx->pc = 0x4DF56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF568u;
    // 0x4df56c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DF568u, 0x4DF570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF570u;
label_4df570:
    // 0x4df570: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4df570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4df574: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4df574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4df578: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4df578u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4df57c: 0x54600015  bnel        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x4DF57Cu;
    {
        const bool branch_taken_0x4df57c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4df57c) {
            ctx->pc = 0x4DF580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF57Cu;
            // 0x4df580: 0x8e0401d0  lw          $a0, 0x1D0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF5D4u;
            goto label_4df5d4;
        }
    }
    ctx->pc = 0x4DF584u;
    // 0x4df584: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4df584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4df588: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4df588u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4df58c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4df58cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4df590: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4df590u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4df594: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4df594u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4df598: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x4df598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4df59c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4df59cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4df5a0: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4df5a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4df5a4: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4df5a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4df5a8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4df5a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4df5ac: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4df5acu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4df5b0: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x4df5b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4df5b4: 0x0  nop
    ctx->pc = 0x4df5b4u;
    // NOP
    // 0x4df5b8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DF5B8u;
    {
        const bool branch_taken_0x4df5b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DF5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF5B8u;
        // 0x4df5bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df5b8) {
            ctx->pc = 0x4DF5D0u;
            goto label_4df5d0;
        }
    }
    ctx->pc = 0x4DF5C0u;
    // 0x4df5c0: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4df5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4df5c4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4df5c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4df5c8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4DF5C8u;
    {
        const bool branch_taken_0x4df5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF5C8u;
        // 0x4df5cc: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df5c8) {
            ctx->pc = 0x4DF640u;
            goto label_4df640;
        }
    }
    ctx->pc = 0x4DF5D0u;
label_4df5d0:
    // 0x4df5d0: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x4df5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
label_4df5d4:
    // 0x4df5d4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DF5D4u;
    SET_GPR_U32(ctx, 31, 0x4DF5DCu);
    ctx->pc = 0x4DF5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DF5D4u;
    // 0x4df5d8: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DF5D4u, 0x4DF5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DF5DCu;
label_4df5dc:
    // 0x4df5dc: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4df5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4df5e0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4df5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4df5e4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4df5e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4df5e8: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4DF5E8u;
    {
        const bool branch_taken_0x4df5e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DF5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF5E8u;
        // 0x4df5ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df5e8) {
            ctx->pc = 0x4DF640u;
            goto label_4df640;
        }
    }
    ctx->pc = 0x4DF5F0u;
    // 0x4df5f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4df5f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4df5f4: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4df5f4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4df5f8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4df5f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4df5fc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4df5fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4df600: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4df600u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4df604: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x4df604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4df608: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4df608u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4df60c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4df60cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4df610: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4df610u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4df614: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4df614u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4df618: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4df618u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4df61c: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x4df61cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4df620: 0x0  nop
    ctx->pc = 0x4df620u;
    // NOP
    // 0x4df624: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DF624u;
    {
        const bool branch_taken_0x4df624 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DF628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF624u;
        // 0x4df628: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df624) {
            ctx->pc = 0x4DF63Cu;
            goto label_4df63c;
        }
    }
    ctx->pc = 0x4DF62Cu;
    // 0x4df62c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4df62cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4df630: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x4df630u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x4df634: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DF634u;
    {
        const bool branch_taken_0x4df634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF634u;
        // 0x4df638: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df634) {
            ctx->pc = 0x4DF640u;
            goto label_4df640;
        }
    }
    ctx->pc = 0x4DF63Cu;
label_4df63c:
    // 0x4df63c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4df63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4df640:
    // 0x4df640: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4DF640u;
    {
        const bool branch_taken_0x4df640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DF644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF640u;
        // 0x4df644: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df640) {
            ctx->pc = 0x4DF66Cu;
            goto label_4df66c;
        }
    }
    ctx->pc = 0x4DF648u;
    // 0x4df648: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x4df648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4df64c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4df64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4df650: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4df650u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4df654: 0x0  nop
    ctx->pc = 0x4df654u;
    // NOP
    // 0x4df658: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x4DF658u;
    {
        const bool branch_taken_0x4df658 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4df658) {
            ctx->pc = 0x4DF65Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DF658u;
            // 0x4df65c: 0x46140801  sub.s       $f0, $f1, $f20 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DF664u;
            goto label_4df664;
        }
    }
    ctx->pc = 0x4DF660u;
    // 0x4df660: 0x46140800  add.s       $f0, $f1, $f20
    ctx->pc = 0x4df660u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
label_4df664:
    // 0x4df664: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4df664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_4df668:
    // 0x4df668: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4df668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4df66c:
    // 0x4df66c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4df66cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4df670: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4df670u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4df674: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4df674u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4df678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4df678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4df67c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4df67cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4df680: 0x3e00008  jr          $ra
    ctx->pc = 0x4DF680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DF684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF680u;
        // 0x4df684: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DF680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DF688u;
}
