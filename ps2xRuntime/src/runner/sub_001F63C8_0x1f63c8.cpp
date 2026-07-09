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

// Function: sub_001F63C8
// Address: 0x1f63c8 - 0x1f65b8
void sub_001F63C8_0x1f63c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F63C8_0x1f63c8");
#endif

    switch (ctx->pc) {
        case 0x1f63e0u: goto label_1f63e0;
        case 0x1f659cu: goto label_1f659c;
        default: break;
    }

    ctx->pc = 0x1f63c8u;

    // 0x1f63c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f63c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f63cc: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1f63ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f63d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f63d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f63d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f63d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f63d8: 0xc07d8d0  jal         func_1F6340
    ctx->pc = 0x1F63D8u;
    SET_GPR_U32(ctx, 31, 0x1F63E0u);
    ctx->pc = 0x1F63DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F63D8u;
    // 0x1f63dc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6340u, 0x1F63D8u, 0x1F63E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F63E0u;
label_1f63e0:
    // 0x1f63e0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F63E0u;
    {
        const bool branch_taken_0x1f63e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f63e0) {
            ctx->pc = 0x1F63E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F63E0u;
            // 0x1f63e4: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F63FCu;
            goto label_1f63fc;
        }
    }
    ctx->pc = 0x1F63E8u;
    // 0x1f63e8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1f63e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1f63ec: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F63ECu;
    {
        const bool branch_taken_0x1f63ec = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x1F63F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F63ECu;
        // 0x1f63f0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f63ec) {
            ctx->pc = 0x1F6404u;
            goto label_1f6404;
        }
    }
    ctx->pc = 0x1F63F4u;
    // 0x1f63f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1F63F4u;
    {
        const bool branch_taken_0x1f63f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F63F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F63F4u;
        // 0x1f63f8: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f63f4) {
            ctx->pc = 0x1F641Cu;
            goto label_1f641c;
        }
    }
    ctx->pc = 0x1F63FCu;
label_1f63fc:
    // 0x1f63fc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F63FCu;
    {
        const bool branch_taken_0x1f63fc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F63FCu;
        // 0x1f6400: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f63fc) {
            ctx->pc = 0x1F6418u;
            goto label_1f6418;
        }
    }
    ctx->pc = 0x1F6404u;
label_1f6404:
    // 0x1f6404: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6404u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6408: 0x0  nop
    ctx->pc = 0x1f6408u;
    // NOP
    // 0x1f640c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f640cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6410: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6410u;
    {
        const bool branch_taken_0x1f6410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6410) {
            ctx->pc = 0x1F6430u;
            goto label_1f6430;
        }
    }
    ctx->pc = 0x1F6418u;
label_1f6418:
    // 0x1f6418: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1f641c:
    // 0x1f641c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f641cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6420: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6420u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6424: 0x0  nop
    ctx->pc = 0x1f6424u;
    // NOP
    // 0x1f6428: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6428u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f642c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f642cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6430:
    // 0x1f6430: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x1f6430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x1f6434: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f6434u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f6438: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f643c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1f643cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f6440: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6440u;
    {
        const bool branch_taken_0x1f6440 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6440u;
        // 0x1f6444: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6440) {
            ctx->pc = 0x1F645Cu;
            goto label_1f645c;
        }
    }
    ctx->pc = 0x1F6448u;
    // 0x1f6448: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f644c: 0x0  nop
    ctx->pc = 0x1f644cu;
    // NOP
    // 0x1f6450: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6450u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6454: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F6454u;
    {
        const bool branch_taken_0x1f6454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6454) {
            ctx->pc = 0x1F6478u;
            goto label_1f6478;
        }
    }
    ctx->pc = 0x1F645Cu;
label_1f645c:
    // 0x1f645c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f645cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f6460: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6464: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6468: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6468u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f646c: 0x0  nop
    ctx->pc = 0x1f646cu;
    // NOP
    // 0x1f6470: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6470u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6474: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6474u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6478:
    // 0x1f6478: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x1f6478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x1f647c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1f647cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1f6480: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6480u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6484: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1f6484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1f6488: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6488u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f648c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F648Cu;
    {
        const bool branch_taken_0x1f648c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F648Cu;
        // 0x1f6490: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f648c) {
            ctx->pc = 0x1F64A8u;
            goto label_1f64a8;
        }
    }
    ctx->pc = 0x1F6494u;
    // 0x1f6494: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6498: 0x0  nop
    ctx->pc = 0x1f6498u;
    // NOP
    // 0x1f649c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f649cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f64a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F64A0u;
    {
        const bool branch_taken_0x1f64a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f64a0) {
            ctx->pc = 0x1F64C4u;
            goto label_1f64c4;
        }
    }
    ctx->pc = 0x1F64A8u;
label_1f64a8:
    // 0x1f64a8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f64a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f64ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f64acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f64b0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f64b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f64b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f64b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f64b8: 0x0  nop
    ctx->pc = 0x1f64b8u;
    // NOP
    // 0x1f64bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f64bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f64c0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f64c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f64c4:
    // 0x1f64c4: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x1f64c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x1f64c8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1f64c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1f64cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f64ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f64d0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1f64d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1f64d4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f64d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f64d8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F64D8u;
    {
        const bool branch_taken_0x1f64d8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F64DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F64D8u;
        // 0x1f64dc: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f64d8) {
            ctx->pc = 0x1F64F4u;
            goto label_1f64f4;
        }
    }
    ctx->pc = 0x1F64E0u;
    // 0x1f64e0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f64e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f64e4: 0x0  nop
    ctx->pc = 0x1f64e4u;
    // NOP
    // 0x1f64e8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f64e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f64ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F64ECu;
    {
        const bool branch_taken_0x1f64ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f64ec) {
            ctx->pc = 0x1F6510u;
            goto label_1f6510;
        }
    }
    ctx->pc = 0x1F64F4u;
label_1f64f4:
    // 0x1f64f4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f64f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f64f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f64f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f64fc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f64fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6500: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6500u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6504: 0x0  nop
    ctx->pc = 0x1f6504u;
    // NOP
    // 0x1f6508: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6508u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f650c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f650cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6510:
    // 0x1f6510: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x1f6510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x1f6514: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1f6514u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1f6518: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6518u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f651c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1f651cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1f6520: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6520u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6524: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6524u;
    {
        const bool branch_taken_0x1f6524 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6524u;
        // 0x1f6528: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6524) {
            ctx->pc = 0x1F6540u;
            goto label_1f6540;
        }
    }
    ctx->pc = 0x1F652Cu;
    // 0x1f652c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f652cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6530: 0x0  nop
    ctx->pc = 0x1f6530u;
    // NOP
    // 0x1f6534: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6534u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6538: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F6538u;
    {
        const bool branch_taken_0x1f6538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6538) {
            ctx->pc = 0x1F655Cu;
            goto label_1f655c;
        }
    }
    ctx->pc = 0x1F6540u;
label_1f6540:
    // 0x1f6540: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f6540u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f6544: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6548: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f654c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f654cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6550: 0x0  nop
    ctx->pc = 0x1f6550u;
    // NOP
    // 0x1f6554: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6554u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6558: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6558u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f655c:
    // 0x1f655c: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x1f655cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x1f6560: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1f6560u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1f6564: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6568: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1f6568u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f656c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f656cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6570: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x1f6570u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x1f6574: 0x460c1036  c.le.s      $f2, $f12
    ctx->pc = 0x1f6574u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6578: 0x0  nop
    ctx->pc = 0x1f6578u;
    // NOP
    // 0x1f657c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1F657Cu;
    {
        const bool branch_taken_0x1f657c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f657c) {
            ctx->pc = 0x1F6580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F657Cu;
            // 0x1f6580: 0x46001306  mov.s       $f12, $f2 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6594u;
            goto label_1f6594;
        }
    }
    ctx->pc = 0x1F6584u;
    // 0x1f6584: 0x3c0142c6  lui         $at, 0x42C6
    ctx->pc = 0x1f6584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17094 << 16));
    // 0x1f6588: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6588u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f658c: 0x0  nop
    ctx->pc = 0x1f658cu;
    // NOP
    // 0x1f6590: 0x46006329  min.s       $f12, $f12, $f0
    ctx->pc = 0x1f6590u;
    ctx->f[12] = std::min(ctx->f[12], ctx->f[0]);
label_1f6594:
    // 0x1f6594: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1F6594u;
    SET_GPR_U32(ctx, 31, 0x1F659Cu);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1F6594u, 0x1F659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F659Cu;
label_1f659c:
    // 0x1f659c: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x1f659cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x1f65a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f65a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f65a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f65a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f65a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f65a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f65ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1F65ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F65B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F65ACu;
        // 0x1f65b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F65ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F65B4u;
    // 0x1f65b4: 0x0  nop
    ctx->pc = 0x1f65b4u;
    // NOP
}
