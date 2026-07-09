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

// Function: sub_001D4098
// Address: 0x1d4098 - 0x1d4458
void sub_001D4098_0x1d4098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4098_0x1d4098");
#endif

    switch (ctx->pc) {
        case 0x1d4448u: goto label_1d4448;
        default: break;
    }

    ctx->pc = 0x1d4098u;

    // 0x1d4098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d4098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d409c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D409Cu;
    {
        const bool branch_taken_0x1d409c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D40A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D409Cu;
        // 0x1d40a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d409c) {
            ctx->pc = 0x1D40B4u;
            goto label_1d40b4;
        }
    }
    ctx->pc = 0x1D40A4u;
    // 0x1d40a4: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x1d40a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x1d40a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d40a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d40ac: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x1D40ACu;
    {
        const bool branch_taken_0x1d40ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D40B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D40ACu;
        // 0x1d40b0: 0xa61018  mult        $v0, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d40ac) {
            ctx->pc = 0x1D43C0u;
            goto label_1d43c0;
        }
    }
    ctx->pc = 0x1D40B4u;
label_1d40b4:
    // 0x1d40b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d40b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d40b8: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D40B8u;
    {
        const bool branch_taken_0x1d40b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D40BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D40B8u;
        // 0x1d40bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d40b8) {
            ctx->pc = 0x1D40D0u;
            goto label_1d40d0;
        }
    }
    ctx->pc = 0x1D40C0u;
    // 0x1d40c0: 0x3c0142b2  lui         $at, 0x42B2
    ctx->pc = 0x1d40c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17074 << 16));
    // 0x1d40c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d40c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d40c8: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x1D40C8u;
    {
        const bool branch_taken_0x1d40c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D40CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D40C8u;
        // 0x1d40cc: 0xa61018  mult        $v0, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d40c8) {
            ctx->pc = 0x1D43C0u;
            goto label_1d43c0;
        }
    }
    ctx->pc = 0x1D40D0u;
label_1d40d0:
    // 0x1d40d0: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D40D0u;
    {
        const bool branch_taken_0x1d40d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D40D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D40D0u;
        // 0x1d40d4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d40d0) {
            ctx->pc = 0x1D40E8u;
            goto label_1d40e8;
        }
    }
    ctx->pc = 0x1D40D8u;
    // 0x1d40d8: 0x3c0142b0  lui         $at, 0x42B0
    ctx->pc = 0x1d40d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17072 << 16));
    // 0x1d40dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d40dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d40e0: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x1D40E0u;
    {
        const bool branch_taken_0x1d40e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D40E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D40E0u;
        // 0x1d40e4: 0xa61018  mult        $v0, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d40e0) {
            ctx->pc = 0x1D43C0u;
            goto label_1d43c0;
        }
    }
    ctx->pc = 0x1D40E8u;
label_1d40e8:
    // 0x1d40e8: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D40E8u;
    {
        const bool branch_taken_0x1d40e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D40ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D40E8u;
        // 0x1d40ec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d40e8) {
            ctx->pc = 0x1D4100u;
            goto label_1d4100;
        }
    }
    ctx->pc = 0x1D40F0u;
    // 0x1d40f0: 0x3c0142ae  lui         $at, 0x42AE
    ctx->pc = 0x1d40f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17070 << 16));
    // 0x1d40f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d40f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d40f8: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x1D40F8u;
    {
        const bool branch_taken_0x1d40f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D40FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D40F8u;
        // 0x1d40fc: 0xa61018  mult        $v0, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d40f8) {
            ctx->pc = 0x1D43C0u;
            goto label_1d43c0;
        }
    }
    ctx->pc = 0x1D4100u;
label_1d4100:
    // 0x1d4100: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D4100u;
    {
        const bool branch_taken_0x1d4100 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D4104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4100u;
        // 0x1d4104: 0x2c820020  sltiu       $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4100) {
            ctx->pc = 0x1D4118u;
            goto label_1d4118;
        }
    }
    ctx->pc = 0x1D4108u;
    // 0x1d4108: 0x3c0142ac  lui         $at, 0x42AC
    ctx->pc = 0x1d4108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17068 << 16));
    // 0x1d410c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d410cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d4110: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x1D4110u;
    {
        const bool branch_taken_0x1d4110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4110u;
        // 0x1d4114: 0xa61018  mult        $v0, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4110) {
            ctx->pc = 0x1D43C0u;
            goto label_1d43c0;
        }
    }
    ctx->pc = 0x1D4118u;
label_1d4118:
    // 0x1d4118: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D4118u;
    {
        const bool branch_taken_0x1d4118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4118u;
        // 0x1d411c: 0x2482fffb  addiu       $v0, $a0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4118) {
            ctx->pc = 0x1D4174u;
            goto label_1d4174;
        }
    }
    ctx->pc = 0x1D4120u;
    // 0x1d4120: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D4120u;
    {
        const bool branch_taken_0x1d4120 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1D4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4120u;
        // 0x1d4124: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4120) {
            ctx->pc = 0x1D413Cu;
            goto label_1d413c;
        }
    }
    ctx->pc = 0x1D4128u;
    // 0x1d4128: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d4128u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d412c: 0x0  nop
    ctx->pc = 0x1d412cu;
    // NOP
    // 0x1d4130: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d4130u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d4134: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D4134u;
    {
        const bool branch_taken_0x1d4134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4134) {
            ctx->pc = 0x1D4154u;
            goto label_1d4154;
        }
    }
    ctx->pc = 0x1D413Cu;
label_1d413c:
    // 0x1d413c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d413cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d4140: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1d4140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1d4144: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d4144u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d4148: 0x0  nop
    ctx->pc = 0x1d4148u;
    // NOP
    // 0x1d414c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d414cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d4150: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1d4150u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1d4154:
    // 0x1d4154: 0x3c013e84  lui         $at, 0x3E84
    ctx->pc = 0x1d4154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16004 << 16));
    // 0x1d4158: 0x3421ec4f  ori         $at, $at, 0xEC4F
    ctx->pc = 0x1d4158u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60495);
    // 0x1d415c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1d415cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4160: 0x3c0142ab  lui         $at, 0x42AB
    ctx->pc = 0x1d4160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17067 << 16));
    // 0x1d4164: 0x34218000  ori         $at, $at, 0x8000
    ctx->pc = 0x1d4164u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32768);
    // 0x1d4168: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d4168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d416c: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x1D416Cu;
    {
        const bool branch_taken_0x1d416c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D416Cu;
        // 0x1d4170: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d416c) {
            ctx->pc = 0x1D43B0u;
            goto label_1d43b0;
        }
    }
    ctx->pc = 0x1D4174u;
label_1d4174:
    // 0x1d4174: 0x2c820040  sltiu       $v0, $a0, 0x40
    ctx->pc = 0x1d4174u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1d4178: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D4178u;
    {
        const bool branch_taken_0x1d4178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4178u;
        // 0x1d417c: 0x2482ffe0  addiu       $v0, $a0, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4178) {
            ctx->pc = 0x1D41D4u;
            goto label_1d41d4;
        }
    }
    ctx->pc = 0x1D4180u;
    // 0x1d4180: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D4180u;
    {
        const bool branch_taken_0x1d4180 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1D4184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4180u;
        // 0x1d4184: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4180) {
            ctx->pc = 0x1D419Cu;
            goto label_1d419c;
        }
    }
    ctx->pc = 0x1D4188u;
    // 0x1d4188: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d4188u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d418c: 0x0  nop
    ctx->pc = 0x1d418cu;
    // NOP
    // 0x1d4190: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d4190u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d4194: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D4194u;
    {
        const bool branch_taken_0x1d4194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4194) {
            ctx->pc = 0x1D41B4u;
            goto label_1d41b4;
        }
    }
    ctx->pc = 0x1D419Cu;
label_1d419c:
    // 0x1d419c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d419cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d41a0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1d41a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1d41a4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d41a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d41a8: 0x0  nop
    ctx->pc = 0x1d41a8u;
    // NOP
    // 0x1d41ac: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d41acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d41b0: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1d41b0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1d41b4:
    // 0x1d41b4: 0x3c013e5e  lui         $at, 0x3E5E
    ctx->pc = 0x1d41b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15966 << 16));
    // 0x1d41b8: 0x3421f7be  ori         $at, $at, 0xF7BE
    ctx->pc = 0x1d41b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63422);
    // 0x1d41bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1d41bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d41c0: 0x3c01429d  lui         $at, 0x429D
    ctx->pc = 0x1d41c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17053 << 16));
    // 0x1d41c4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1d41c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1d41c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d41c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d41cc: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x1D41CCu;
    {
        const bool branch_taken_0x1d41cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D41D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D41CCu;
        // 0x1d41d0: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d41cc) {
            ctx->pc = 0x1D43B0u;
            goto label_1d43b0;
        }
    }
    ctx->pc = 0x1D41D4u;
label_1d41d4:
    // 0x1d41d4: 0x2c820060  sltiu       $v0, $a0, 0x60
    ctx->pc = 0x1d41d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)96) ? 1 : 0);
    // 0x1d41d8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D41D8u;
    {
        const bool branch_taken_0x1d41d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D41DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D41D8u;
        // 0x1d41dc: 0x2482ffc0  addiu       $v0, $a0, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d41d8) {
            ctx->pc = 0x1D4234u;
            goto label_1d4234;
        }
    }
    ctx->pc = 0x1D41E0u;
    // 0x1d41e0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D41E0u;
    {
        const bool branch_taken_0x1d41e0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1D41E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D41E0u;
        // 0x1d41e4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d41e0) {
            ctx->pc = 0x1D41FCu;
            goto label_1d41fc;
        }
    }
    ctx->pc = 0x1D41E8u;
    // 0x1d41e8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d41e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d41ec: 0x0  nop
    ctx->pc = 0x1d41ecu;
    // NOP
    // 0x1d41f0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d41f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d41f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D41F4u;
    {
        const bool branch_taken_0x1d41f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d41f4) {
            ctx->pc = 0x1D4214u;
            goto label_1d4214;
        }
    }
    ctx->pc = 0x1D41FCu;
label_1d41fc:
    // 0x1d41fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d41fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d4200: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1d4200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1d4204: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d4204u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d4208: 0x0  nop
    ctx->pc = 0x1d4208u;
    // NOP
    // 0x1d420c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d420cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d4210: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1d4210u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1d4214:
    // 0x1d4214: 0x3c013e21  lui         $at, 0x3E21
    ctx->pc = 0x1d4214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15905 << 16));
    // 0x1d4218: 0x3421dbad  ori         $at, $at, 0xDBAD
    ctx->pc = 0x1d4218u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56237);
    // 0x1d421c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1d421cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4220: 0x3c01428f  lui         $at, 0x428F
    ctx->pc = 0x1d4220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17039 << 16));
    // 0x1d4224: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1d4224u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1d4228: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d4228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d422c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x1D422Cu;
    {
        const bool branch_taken_0x1d422c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D422Cu;
        // 0x1d4230: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d422c) {
            ctx->pc = 0x1D43B0u;
            goto label_1d43b0;
        }
    }
    ctx->pc = 0x1D4234u;
label_1d4234:
    // 0x1d4234: 0x2c820080  sltiu       $v0, $a0, 0x80
    ctx->pc = 0x1d4234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x1d4238: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D4238u;
    {
        const bool branch_taken_0x1d4238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4238u;
        // 0x1d423c: 0x2482ffa0  addiu       $v0, $a0, -0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4238) {
            ctx->pc = 0x1D4294u;
            goto label_1d4294;
        }
    }
    ctx->pc = 0x1D4240u;
    // 0x1d4240: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D4240u;
    {
        const bool branch_taken_0x1d4240 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1D4244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4240u;
        // 0x1d4244: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4240) {
            ctx->pc = 0x1D425Cu;
            goto label_1d425c;
        }
    }
    ctx->pc = 0x1D4248u;
    // 0x1d4248: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d4248u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d424c: 0x0  nop
    ctx->pc = 0x1d424cu;
    // NOP
    // 0x1d4250: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d4250u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d4254: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D4254u;
    {
        const bool branch_taken_0x1d4254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4254) {
            ctx->pc = 0x1D4274u;
            goto label_1d4274;
        }
    }
    ctx->pc = 0x1D425Cu;
label_1d425c:
    // 0x1d425c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d425cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d4260: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1d4260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1d4264: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d4264u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d4268: 0x0  nop
    ctx->pc = 0x1d4268u;
    // NOP
    // 0x1d426c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d426cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d4270: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1d4270u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1d4274:
    // 0x1d4274: 0x3c013e21  lui         $at, 0x3E21
    ctx->pc = 0x1d4274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15905 << 16));
    // 0x1d4278: 0x3421dbad  ori         $at, $at, 0xDBAD
    ctx->pc = 0x1d4278u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56237);
    // 0x1d427c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1d427cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4280: 0x3c014285  lui         $at, 0x4285
    ctx->pc = 0x1d4280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17029 << 16));
    // 0x1d4284: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1d4284u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1d4288: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d4288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d428c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1D428Cu;
    {
        const bool branch_taken_0x1d428c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D428Cu;
        // 0x1d4290: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d428c) {
            ctx->pc = 0x1D43B0u;
            goto label_1d43b0;
        }
    }
    ctx->pc = 0x1D4294u;
label_1d4294:
    // 0x1d4294: 0x2c8200a0  sltiu       $v0, $a0, 0xA0
    ctx->pc = 0x1d4294u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)160) ? 1 : 0);
    // 0x1d4298: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D4298u;
    {
        const bool branch_taken_0x1d4298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4298u;
        // 0x1d429c: 0x2482ff80  addiu       $v0, $a0, -0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4298) {
            ctx->pc = 0x1D42F4u;
            goto label_1d42f4;
        }
    }
    ctx->pc = 0x1D42A0u;
    // 0x1d42a0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D42A0u;
    {
        const bool branch_taken_0x1d42a0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1D42A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D42A0u;
        // 0x1d42a4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d42a0) {
            ctx->pc = 0x1D42BCu;
            goto label_1d42bc;
        }
    }
    ctx->pc = 0x1D42A8u;
    // 0x1d42a8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d42a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d42ac: 0x0  nop
    ctx->pc = 0x1d42acu;
    // NOP
    // 0x1d42b0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d42b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d42b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D42B4u;
    {
        const bool branch_taken_0x1d42b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d42b4) {
            ctx->pc = 0x1D42D4u;
            goto label_1d42d4;
        }
    }
    ctx->pc = 0x1D42BCu;
label_1d42bc:
    // 0x1d42bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d42bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d42c0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1d42c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1d42c4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d42c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d42c8: 0x0  nop
    ctx->pc = 0x1d42c8u;
    // NOP
    // 0x1d42cc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d42ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d42d0: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1d42d0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1d42d4:
    // 0x1d42d4: 0x3c013e21  lui         $at, 0x3E21
    ctx->pc = 0x1d42d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15905 << 16));
    // 0x1d42d8: 0x3421dbad  ori         $at, $at, 0xDBAD
    ctx->pc = 0x1d42d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56237);
    // 0x1d42dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1d42dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d42e0: 0x3c014277  lui         $at, 0x4277
    ctx->pc = 0x1d42e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17015 << 16));
    // 0x1d42e4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1d42e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1d42e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d42e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d42ec: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1D42ECu;
    {
        const bool branch_taken_0x1d42ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D42ECu;
        // 0x1d42f0: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d42ec) {
            ctx->pc = 0x1D43B0u;
            goto label_1d43b0;
        }
    }
    ctx->pc = 0x1D42F4u;
label_1d42f4:
    // 0x1d42f4: 0x2c8200c0  sltiu       $v0, $a0, 0xC0
    ctx->pc = 0x1d42f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)192) ? 1 : 0);
    // 0x1d42f8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D42F8u;
    {
        const bool branch_taken_0x1d42f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D42FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D42F8u;
        // 0x1d42fc: 0x2482ff60  addiu       $v0, $a0, -0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d42f8) {
            ctx->pc = 0x1D4354u;
            goto label_1d4354;
        }
    }
    ctx->pc = 0x1D4300u;
    // 0x1d4300: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D4300u;
    {
        const bool branch_taken_0x1d4300 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1D4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4300u;
        // 0x1d4304: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4300) {
            ctx->pc = 0x1D431Cu;
            goto label_1d431c;
        }
    }
    ctx->pc = 0x1D4308u;
    // 0x1d4308: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d4308u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d430c: 0x0  nop
    ctx->pc = 0x1d430cu;
    // NOP
    // 0x1d4310: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d4310u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d4314: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D4314u;
    {
        const bool branch_taken_0x1d4314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4314) {
            ctx->pc = 0x1D4334u;
            goto label_1d4334;
        }
    }
    ctx->pc = 0x1D431Cu;
label_1d431c:
    // 0x1d431c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d431cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d4320: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1d4320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1d4324: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d4324u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d4328: 0x0  nop
    ctx->pc = 0x1d4328u;
    // NOP
    // 0x1d432c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d432cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d4330: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1d4330u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1d4334:
    // 0x1d4334: 0x3c013e21  lui         $at, 0x3E21
    ctx->pc = 0x1d4334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15905 << 16));
    // 0x1d4338: 0x3421dbad  ori         $at, $at, 0xDBAD
    ctx->pc = 0x1d4338u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56237);
    // 0x1d433c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1d433cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4340: 0x3c014263  lui         $at, 0x4263
    ctx->pc = 0x1d4340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16995 << 16));
    // 0x1d4344: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1d4344u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1d4348: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d4348u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d434c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1D434Cu;
    {
        const bool branch_taken_0x1d434c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D434Cu;
        // 0x1d4350: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d434c) {
            ctx->pc = 0x1D43B0u;
            goto label_1d43b0;
        }
    }
    ctx->pc = 0x1D4354u;
label_1d4354:
    // 0x1d4354: 0x2c8200e0  sltiu       $v0, $a0, 0xE0
    ctx->pc = 0x1d4354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)224) ? 1 : 0);
    // 0x1d4358: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D4358u;
    {
        const bool branch_taken_0x1d4358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4358u;
        // 0x1d435c: 0x2482ff40  addiu       $v0, $a0, -0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4358) {
            ctx->pc = 0x1D43B8u;
            goto label_1d43b8;
        }
    }
    ctx->pc = 0x1D4360u;
    // 0x1d4360: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D4360u;
    {
        const bool branch_taken_0x1d4360 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1D4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4360u;
        // 0x1d4364: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4360) {
            ctx->pc = 0x1D437Cu;
            goto label_1d437c;
        }
    }
    ctx->pc = 0x1D4368u;
    // 0x1d4368: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d4368u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d436c: 0x0  nop
    ctx->pc = 0x1d436cu;
    // NOP
    // 0x1d4370: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d4370u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d4374: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D4374u;
    {
        const bool branch_taken_0x1d4374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4374) {
            ctx->pc = 0x1D4394u;
            goto label_1d4394;
        }
    }
    ctx->pc = 0x1D437Cu;
label_1d437c:
    // 0x1d437c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d437cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d4380: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1d4380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1d4384: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d4384u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d4388: 0x0  nop
    ctx->pc = 0x1d4388u;
    // NOP
    // 0x1d438c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d438cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d4390: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1d4390u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1d4394:
    // 0x1d4394: 0x3c013e21  lui         $at, 0x3E21
    ctx->pc = 0x1d4394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15905 << 16));
    // 0x1d4398: 0x3421dbad  ori         $at, $at, 0xDBAD
    ctx->pc = 0x1d4398u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56237);
    // 0x1d439c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1d439cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d43a0: 0x3c01424f  lui         $at, 0x424F
    ctx->pc = 0x1d43a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16975 << 16));
    // 0x1d43a4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1d43a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1d43a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d43a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d43ac: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1d43acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_1d43b0:
    // 0x1d43b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D43B0u;
    {
        const bool branch_taken_0x1d43b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D43B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D43B0u;
        // 0x1d43b4: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d43b0) {
            ctx->pc = 0x1D43BCu;
            goto label_1d43bc;
        }
    }
    ctx->pc = 0x1D43B8u;
label_1d43b8:
    // 0x1d43b8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d43b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d43bc:
    // 0x1d43bc: 0xa61018  mult        $v0, $a1, $a2
    ctx->pc = 0x1d43bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1d43c0:
    // 0x1d43c0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D43C0u;
    {
        const bool branch_taken_0x1d43c0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1D43C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D43C0u;
        // 0x1d43c4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d43c0) {
            ctx->pc = 0x1D43DCu;
            goto label_1d43dc;
        }
    }
    ctx->pc = 0x1D43C8u;
    // 0x1d43c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d43c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d43cc: 0x0  nop
    ctx->pc = 0x1d43ccu;
    // NOP
    // 0x1d43d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d43d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d43d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D43D4u;
    {
        const bool branch_taken_0x1d43d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D43D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D43D4u;
        // 0x1d43d8: 0xa61018  mult        $v0, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d43d4) {
            ctx->pc = 0x1D43F8u;
            goto label_1d43f8;
        }
    }
    ctx->pc = 0x1D43DCu;
label_1d43dc:
    // 0x1d43dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d43dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d43e0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1d43e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1d43e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d43e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d43e8: 0x0  nop
    ctx->pc = 0x1d43e8u;
    // NOP
    // 0x1d43ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d43ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d43f0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d43f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1d43f4: 0xa61018  mult        $v0, $a1, $a2
    ctx->pc = 0x1d43f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1d43f8:
    // 0x1d43f8: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x1d43f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1d43fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d43fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d4400: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1d4400u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d4404: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1d4404u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d4408: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D4408u;
    {
        const bool branch_taken_0x1d4408 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1D440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4408u;
        // 0x1d440c: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4408) {
            ctx->pc = 0x1D4424u;
            goto label_1d4424;
        }
    }
    ctx->pc = 0x1D4410u;
    // 0x1d4410: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d4410u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d4414: 0x0  nop
    ctx->pc = 0x1d4414u;
    // NOP
    // 0x1d4418: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d4418u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d441c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D441Cu;
    {
        const bool branch_taken_0x1d441c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d441c) {
            ctx->pc = 0x1D4440u;
            goto label_1d4440;
        }
    }
    ctx->pc = 0x1D4424u;
label_1d4424:
    // 0x1d4424: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d4424u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d4428: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d4428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d442c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1d442cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1d4430: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d4430u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d4434: 0x0  nop
    ctx->pc = 0x1d4434u;
    // NOP
    // 0x1d4438: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1d4438u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d443c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1d443cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1d4440:
    // 0x1d4440: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1D4440u;
    SET_GPR_U32(ctx, 31, 0x1D4448u);
    ctx->pc = 0x1D4444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4440u;
    // 0x1d4444: 0x46020300  add.s       $f12, $f0, $f2 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1D4440u, 0x1D4448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4448u;
label_1d4448:
    // 0x1d4448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d4448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d444c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D444Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D444Cu;
        // 0x1d4450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D444Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4454u;
    // 0x1d4454: 0x0  nop
    ctx->pc = 0x1d4454u;
    // NOP
}
