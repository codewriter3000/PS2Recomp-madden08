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

// Function: FUN_005dc438
// Address: 0x5dc438 - 0x5dc5a0
void FUN_005dc438_0x5dc438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dc438_0x5dc438");
#endif

    switch (ctx->pc) {
        case 0x5dc454u: goto label_5dc454;
        case 0x5dc490u: goto label_5dc490;
        default: break;
    }

    ctx->pc = 0x5dc438u;

    // 0x5dc438: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5dc438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5dc43c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc440: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc444: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dc444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc44c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DC44Cu;
    SET_GPR_U32(ctx, 31, 0x5DC454u);
    ctx->pc = 0x5DC450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC44Cu;
    // 0x5dc450: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DC44Cu, 0x5DC454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC454u;
label_5dc454:
    // 0x5dc454: 0x92230020  lbu         $v1, 0x20($s1)
    ctx->pc = 0x5dc454u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5dc458: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5DC458u;
    {
        const bool branch_taken_0x5dc458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DC45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC458u;
        // 0x5dc45c: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc458) {
            ctx->pc = 0x5DC4A4u;
            goto label_5dc4a4;
        }
    }
    ctx->pc = 0x5DC460u;
    // 0x5dc460: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5dc460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc464: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DC464u;
    {
        const bool branch_taken_0x5dc464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5dc464) {
            ctx->pc = 0x5DC468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC464u;
            // 0x5dc468: 0xc62c0000  lwc1        $f12, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC47Cu;
            goto label_5dc47c;
        }
    }
    ctx->pc = 0x5DC46Cu;
    // 0x5dc46c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5dc46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5dc470: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc470u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc474: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x5DC474u;
    {
        const bool branch_taken_0x5dc474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC474u;
        // 0x5dc478: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc474) {
            ctx->pc = 0x5DC58Cu;
            goto label_5dc58c;
        }
    }
    ctx->pc = 0x5DC47Cu;
label_5dc47c:
    // 0x5dc47c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5dc47cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5dc480: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc480u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc484: 0xe60c0008  swc1        $f12, 0x8($s0)
    ctx->pc = 0x5dc484u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5dc488: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC488u;
    SET_GPR_U32(ctx, 31, 0x5DC490u);
    ctx->pc = 0x5DC48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC488u;
    // 0x5dc48c: 0x92240021  lbu         $a0, 0x21($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC488u, 0x5DC490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC490u;
label_5dc490:
    // 0x5dc490: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dc494: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc494u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5dc498: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc49c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x5DC49Cu;
    {
        const bool branch_taken_0x5dc49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC49Cu;
        // 0x5dc4a0: 0xa2000014  sb          $zero, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc49c) {
            ctx->pc = 0x5DC58Cu;
            goto label_5dc58c;
        }
    }
    ctx->pc = 0x5DC4A4u;
label_5dc4a4:
    // 0x5dc4a4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5dc4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc4a8: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5DC4A8u;
    {
        const bool branch_taken_0x5dc4a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DC4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC4A8u;
        // 0x5dc4ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc4a8) {
            ctx->pc = 0x5DC514u;
            goto label_5dc514;
        }
    }
    ctx->pc = 0x5DC4B0u;
    // 0x5dc4b0: 0x82220024  lb          $v0, 0x24($s1)
    ctx->pc = 0x5dc4b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5dc4b4: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DC4B4u;
    {
        const bool branch_taken_0x5dc4b4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DC4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC4B4u;
        // 0x5dc4b8: 0x92230024  lbu         $v1, 0x24($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc4b4) {
            ctx->pc = 0x5DC4CCu;
            goto label_5dc4cc;
        }
    }
    ctx->pc = 0x5DC4BCu;
    // 0x5dc4bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5dc4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5dc4c0: 0xa2030014  sb          $v1, 0x14($s0)
    ctx->pc = 0x5dc4c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x5dc4c4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x5DC4C4u;
    {
        const bool branch_taken_0x5dc4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC4C4u;
        // 0x5dc4c8: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc4c4) {
            ctx->pc = 0x5DC58Cu;
            goto label_5dc58c;
        }
    }
    ctx->pc = 0x5DC4CCu;
label_5dc4cc:
    // 0x5dc4cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5dc4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dc4d0: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc4d4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc4d8: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x5dc4d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x5dc4dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc4dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc4e0: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x5dc4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc4e4: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x5dc4e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc4e8: 0x0  nop
    ctx->pc = 0x5dc4e8u;
    // NOP
    // 0x5dc4ec: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x5DC4ECu;
    {
        const bool branch_taken_0x5dc4ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dc4ec) {
            ctx->pc = 0x5DC57Cu;
            goto label_5dc57c;
        }
    }
    ctx->pc = 0x5DC4F4u;
    // 0x5dc4f4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5dc4f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5dc4f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc4f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc4fc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5dc4fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5dc500: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dc500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dc504: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x5dc504u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x5dc508: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5dc508u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5dc50c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5DC50Cu;
    {
        const bool branch_taken_0x5dc50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC50Cu;
        // 0x5dc510: 0x46006000  add.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc50c) {
            ctx->pc = 0x5DC584u;
            goto label_5dc584;
        }
    }
    ctx->pc = 0x5DC514u;
label_5dc514:
    // 0x5dc514: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5dc514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5dc518: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dc518u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dc51c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5dc51cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5dc520: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x5dc520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc524: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5dc524u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dc528: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x5dc528u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5dc52c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5dc52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dc530: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dc530u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc534: 0x0  nop
    ctx->pc = 0x5dc534u;
    // NOP
    // 0x5dc538: 0x45030014  bc1tl       . + 4 + (0x14 << 2)
    ctx->pc = 0x5DC538u;
    {
        const bool branch_taken_0x5dc538 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dc538) {
            ctx->pc = 0x5DC53Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC538u;
            // 0x5dc53c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC58Cu;
            goto label_5dc58c;
        }
    }
    ctx->pc = 0x5DC540u;
    // 0x5dc540: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x5dc540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc544: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x5dc544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x5dc548: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc548u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc54c: 0x0  nop
    ctx->pc = 0x5dc54cu;
    // NOP
    // 0x5dc550: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x5dc550u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc554: 0x0  nop
    ctx->pc = 0x5dc554u;
    // NOP
    // 0x5dc558: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5DC558u;
    {
        const bool branch_taken_0x5dc558 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dc558) {
            ctx->pc = 0x5DC57Cu;
            goto label_5dc57c;
        }
    }
    ctx->pc = 0x5DC560u;
    // 0x5dc560: 0x460c0801  sub.s       $f0, $f1, $f12
    ctx->pc = 0x5dc560u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x5dc564: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5dc564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5dc568: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dc568u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dc56c: 0x0  nop
    ctx->pc = 0x5dc56cu;
    // NOP
    // 0x5dc570: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5dc570u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5dc574: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5DC574u;
    {
        const bool branch_taken_0x5dc574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC574u;
        // 0x5dc578: 0x46006000  add.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc574) {
            ctx->pc = 0x5DC584u;
            goto label_5dc584;
        }
    }
    ctx->pc = 0x5DC57Cu;
label_5dc57c:
    // 0x5dc57c: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x5dc57cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x5dc580: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc580u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5dc584:
    // 0x5dc584: 0x0  nop
    ctx->pc = 0x5dc584u;
    // NOP
    // 0x5dc588: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5dc588u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_5dc58c:
    // 0x5dc58c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc58cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dc590: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc598: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC598u;
        // 0x5dc59c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC5A0u;
}
