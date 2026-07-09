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

// Function: FUN_00476468
// Address: 0x476468 - 0x476640
void FUN_00476468_0x476468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00476468_0x476468");
#endif

    switch (ctx->pc) {
        case 0x476494u: goto label_476494;
        case 0x4764e8u: goto label_4764e8;
        default: break;
    }

    ctx->pc = 0x476468u;

    // 0x476468: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x476468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x47646c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x47646cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x476470: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x476470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x476474: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x476474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476478: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x476478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x47647c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x47647cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x476480: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x476480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x476484: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x476484u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47648c: 0xc11d890  jal         func_476240
    ctx->pc = 0x47648Cu;
    SET_GPR_U32(ctx, 31, 0x476494u);
    ctx->pc = 0x476490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47648Cu;
    // 0x476490: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476240u, 0x47648Cu, 0x476494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476494u;
label_476494:
    // 0x476494: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x476494u;
    {
        const bool branch_taken_0x476494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476494u;
        // 0x476498: 0x24021904  addiu       $v0, $zero, 0x1904 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476494) {
            ctx->pc = 0x476620u;
            goto label_476620;
        }
    }
    ctx->pc = 0x47649Cu;
    // 0x47649c: 0x8f848304  lw          $a0, -0x7CFC($gp)
    ctx->pc = 0x47649cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935300)));
    // 0x4764a0: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x4764a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4764a4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4764a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4764a8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x4764a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4764ac: 0x1860005c  blez        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x4764ACu;
    {
        const bool branch_taken_0x4764ac = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x4764B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4764ACu;
        // 0x4764b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4764ac) {
            ctx->pc = 0x476620u;
            goto label_476620;
        }
    }
    ctx->pc = 0x4764B4u;
    // 0x4764b4: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x4764b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x4764b8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4764b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4764bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4764bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4764c0: 0x240a0019  addiu       $t2, $zero, 0x19
    ctx->pc = 0x4764c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x4764c4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4764c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4764c8: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4764c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4764cc: 0x24090032  addiu       $t1, $zero, 0x32
    ctx->pc = 0x4764ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x4764d0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4764d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4764d4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4764d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4764d8: 0x2408004b  addiu       $t0, $zero, 0x4B
    ctx->pc = 0x4764d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x4764dc: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4764dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4764e0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4764e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4764e4: 0x24860004  addiu       $a2, $a0, 0x4
    ctx->pc = 0x4764e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_4764e8:
    // 0x4764e8: 0x8cc20028  lw          $v0, 0x28($a2)
    ctx->pc = 0x4764e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x4764ec: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x4764ECu;
    {
        const bool branch_taken_0x4764ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4764ec) {
            ctx->pc = 0x4764F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4764ECu;
            // 0x4764f0: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x476610u;
            goto label_476610;
        }
    }
    ctx->pc = 0x4764F4u;
    // 0x4764f4: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x4764f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x4764f8: 0x56620045  bnel        $s3, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x4764F8u;
    {
        const bool branch_taken_0x4764f8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x4764f8) {
            ctx->pc = 0x4764FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4764F8u;
            // 0x4764fc: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x476610u;
            goto label_476610;
        }
    }
    ctx->pc = 0x476500u;
    // 0x476500: 0x52000042  beql        $s0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x476500u;
    {
        const bool branch_taken_0x476500 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x476500) {
            ctx->pc = 0x476504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x476500u;
            // 0x476504: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47660Cu;
            goto label_47660c;
        }
    }
    ctx->pc = 0x476508u;
    // 0x476508: 0x52400024  beql        $s2, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x476508u;
    {
        const bool branch_taken_0x476508 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x476508) {
            ctx->pc = 0x47650Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x476508u;
            // 0x47650c: 0x8cc20030  lw          $v0, 0x30($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47659Cu;
            goto label_47659c;
        }
    }
    ctx->pc = 0x476510u;
    // 0x476510: 0x8cc50030  lw          $a1, 0x30($a2)
    ctx->pc = 0x476510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x476514: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x476514u;
    {
        const bool branch_taken_0x476514 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x476518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476514u;
        // 0x476518: 0x30a20001  andi        $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x476514) {
            ctx->pc = 0x476530u;
            goto label_476530;
        }
    }
    ctx->pc = 0x47651Cu;
    // 0x47651c: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x47651cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x476520: 0x0  nop
    ctx->pc = 0x476520u;
    // NOP
    // 0x476524: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x476524u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x476528: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x476528u;
    {
        const bool branch_taken_0x476528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476528u;
        // 0x47652c: 0x46020842  mul.s       $f1, $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x476528) {
            ctx->pc = 0x47654Cu;
            goto label_47654c;
        }
    }
    ctx->pc = 0x476530u;
label_476530:
    // 0x476530: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x476530u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x476534: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x476534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x476538: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x476538u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47653c: 0x0  nop
    ctx->pc = 0x47653cu;
    // NOP
    // 0x476540: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x476540u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x476544: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x476544u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x476548: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x476548u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_47654c:
    // 0x47654c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x47654cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x476550: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x476550u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x476554: 0x0  nop
    ctx->pc = 0x476554u;
    // NOP
    // 0x476558: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x476558u;
    {
        const bool branch_taken_0x476558 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476558u;
        // 0x47655c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476558) {
            ctx->pc = 0x47660Cu;
            goto label_47660c;
        }
    }
    ctx->pc = 0x476560u;
    // 0x476560: 0x50aa002a  beql        $a1, $t2, . + 4 + (0x2A << 2)
    ctx->pc = 0x476560u;
    {
        const bool branch_taken_0x476560 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        if (branch_taken_0x476560) {
            ctx->pc = 0x476564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x476560u;
            // 0x476564: 0xe6050000  swc1        $f5, 0x0($s0) (Delay Slot)
            { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x47660Cu;
            goto label_47660c;
        }
    }
    ctx->pc = 0x476568u;
    // 0x476568: 0x50a90028  beql        $a1, $t1, . + 4 + (0x28 << 2)
    ctx->pc = 0x476568u;
    {
        const bool branch_taken_0x476568 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 9));
        if (branch_taken_0x476568) {
            ctx->pc = 0x47656Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x476568u;
            // 0x47656c: 0xe6040000  swc1        $f4, 0x0($s0) (Delay Slot)
            { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x47660Cu;
            goto label_47660c;
        }
    }
    ctx->pc = 0x476570u;
    // 0x476570: 0x50a80026  beql        $a1, $t0, . + 4 + (0x26 << 2)
    ctx->pc = 0x476570u;
    {
        const bool branch_taken_0x476570 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        if (branch_taken_0x476570) {
            ctx->pc = 0x476574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x476570u;
            // 0x476574: 0xe6030000  swc1        $f3, 0x0($s0) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x47660Cu;
            goto label_47660c;
        }
    }
    ctx->pc = 0x476578u;
    // 0x476578: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x476578u;
    {
        const bool branch_taken_0x476578 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x47657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476578u;
        // 0x47657c: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476578) {
            ctx->pc = 0x476594u;
            goto label_476594;
        }
    }
    ctx->pc = 0x476580u;
    // 0x476580: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x476580u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x476584: 0x0  nop
    ctx->pc = 0x476584u;
    // NOP
    // 0x476588: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x476588u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47658c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x47658Cu;
    {
        const bool branch_taken_0x47658c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x476590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47658Cu;
        // 0x476590: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47658c) {
            ctx->pc = 0x476604u;
            goto label_476604;
        }
    }
    ctx->pc = 0x476594u;
label_476594:
    // 0x476594: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x476594u;
    {
        const bool branch_taken_0x476594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x476598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476594u;
        // 0x476598: 0x30a20001  andi        $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x476594) {
            ctx->pc = 0x4765ECu;
            goto label_4765ec;
        }
    }
    ctx->pc = 0x47659Cu;
label_47659c:
    // 0x47659c: 0x144a0003  bne         $v0, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x47659Cu;
    {
        const bool branch_taken_0x47659c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        if (branch_taken_0x47659c) {
            ctx->pc = 0x4765ACu;
            goto label_4765ac;
        }
    }
    ctx->pc = 0x4765A4u;
    // 0x4765a4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4765A4u;
    {
        const bool branch_taken_0x4765a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4765A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4765A4u;
        // 0x4765a8: 0xe6050000  swc1        $f5, 0x0($s0) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4765a4) {
            ctx->pc = 0x476608u;
            goto label_476608;
        }
    }
    ctx->pc = 0x4765ACu;
label_4765ac:
    // 0x4765ac: 0x14490003  bne         $v0, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4765ACu;
    {
        const bool branch_taken_0x4765ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x4765ac) {
            ctx->pc = 0x4765BCu;
            goto label_4765bc;
        }
    }
    ctx->pc = 0x4765B4u;
    // 0x4765b4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4765B4u;
    {
        const bool branch_taken_0x4765b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4765B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4765B4u;
        // 0x4765b8: 0xe6040000  swc1        $f4, 0x0($s0) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4765b4) {
            ctx->pc = 0x476608u;
            goto label_476608;
        }
    }
    ctx->pc = 0x4765BCu;
label_4765bc:
    // 0x4765bc: 0x14480003  bne         $v0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4765BCu;
    {
        const bool branch_taken_0x4765bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x4765bc) {
            ctx->pc = 0x4765CCu;
            goto label_4765cc;
        }
    }
    ctx->pc = 0x4765C4u;
    // 0x4765c4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4765C4u;
    {
        const bool branch_taken_0x4765c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4765C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4765C4u;
        // 0x4765c8: 0xe6030000  swc1        $f3, 0x0($s0) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4765c4) {
            ctx->pc = 0x476608u;
            goto label_476608;
        }
    }
    ctx->pc = 0x4765CCu;
label_4765cc:
    // 0x4765cc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4765CCu;
    {
        const bool branch_taken_0x4765cc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4765D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4765CCu;
        // 0x4765d0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4765cc) {
            ctx->pc = 0x4765E8u;
            goto label_4765e8;
        }
    }
    ctx->pc = 0x4765D4u;
    // 0x4765d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4765d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4765d8: 0x0  nop
    ctx->pc = 0x4765d8u;
    // NOP
    // 0x4765dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4765dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4765e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4765E0u;
    {
        const bool branch_taken_0x4765e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4765E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4765E0u;
        // 0x4765e4: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4765e0) {
            ctx->pc = 0x476604u;
            goto label_476604;
        }
    }
    ctx->pc = 0x4765E8u;
label_4765e8:
    // 0x4765e8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4765e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_4765ec:
    // 0x4765ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4765ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4765f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4765f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4765f4: 0x0  nop
    ctx->pc = 0x4765f4u;
    // NOP
    // 0x4765f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4765f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4765fc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4765fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x476600: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x476600u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_476604:
    // 0x476604: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x476604u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_476608:
    // 0x476608: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x476608u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_47660c:
    // 0x47660c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x47660cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_476610:
    // 0x476610: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x476610u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x476614: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x476614u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x476618: 0x1440ffb3  bnez        $v0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x476618u;
    {
        const bool branch_taken_0x476618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476618u;
        // 0x47661c: 0x24c60040  addiu       $a2, $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476618) {
            ctx->pc = 0x4764E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4764e8;
        }
    }
    ctx->pc = 0x476620u;
label_476620:
    // 0x476620: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x476620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476624: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x476624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x476628: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x476628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47662c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x47662cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x476630: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x476630u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x476634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x476634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476638: 0x3e00008  jr          $ra
    ctx->pc = 0x476638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476638u;
        // 0x47663c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476640u;
}
