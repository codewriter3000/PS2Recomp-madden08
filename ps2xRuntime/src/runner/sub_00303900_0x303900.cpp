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

// Function: sub_00303900
// Address: 0x303900 - 0x303b70
void sub_00303900_0x303900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00303900_0x303900");
#endif

    ctx->pc = 0x303900u;

    // 0x303900: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x303900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x303904: 0x3c03ff00  lui         $v1, 0xFF00
    ctx->pc = 0x303904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65280 << 16));
    // 0x303908: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x303908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x30390c: 0x31602  srl         $v0, $v1, 24
    ctx->pc = 0x30390cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x303910: 0x4420005  bltzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x303910u;
    {
        const bool branch_taken_0x303910 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x303910) {
            ctx->pc = 0x303914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303910u;
            // 0x303914: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x303928u;
            goto label_303928;
        }
    }
    ctx->pc = 0x303918u;
    // 0x303918: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x303918u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x30391c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x30391cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x303920: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x303920u;
    {
        const bool branch_taken_0x303920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x303920) {
            ctx->pc = 0x30393Cu;
            goto label_30393c;
        }
    }
    ctx->pc = 0x303928u;
label_303928:
    // 0x303928: 0x31e42  srl         $v1, $v1, 25
    ctx->pc = 0x303928u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 25));
    // 0x30392c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x30392cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x303930: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x303930u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x303934: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x303934u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x303938: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x303938u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_30393c:
    // 0x30393c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x30393cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x303940: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x303940u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x303944: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x303944u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303948: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x303948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x30394c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x30394cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x303950: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x303950u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x303954: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x303954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x303958: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x303958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x30395c: 0x31402  srl         $v0, $v1, 16
    ctx->pc = 0x30395cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x303960: 0x4420005  bltzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x303960u;
    {
        const bool branch_taken_0x303960 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x303960) {
            ctx->pc = 0x303964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303960u;
            // 0x303964: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x303978u;
            goto label_303978;
        }
    }
    ctx->pc = 0x303968u;
    // 0x303968: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x303968u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x30396c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x30396cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x303970: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x303970u;
    {
        const bool branch_taken_0x303970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x303970) {
            ctx->pc = 0x30398Cu;
            goto label_30398c;
        }
    }
    ctx->pc = 0x303978u;
label_303978:
    // 0x303978: 0x31c42  srl         $v1, $v1, 17
    ctx->pc = 0x303978u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 17));
    // 0x30397c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x30397cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x303980: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x303980u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x303984: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x303984u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x303988: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x303988u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_30398c:
    // 0x30398c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x30398cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x303990: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x303990u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x303994: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x303994u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303998: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x303998u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x30399c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x30399cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x3039a0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3039a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3039a4: 0x3043ff00  andi        $v1, $v0, 0xFF00
    ctx->pc = 0x3039a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
    // 0x3039a8: 0x31202  srl         $v0, $v1, 8
    ctx->pc = 0x3039a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3039ac: 0x4420005  bltzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3039ACu;
    {
        const bool branch_taken_0x3039ac = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3039ac) {
            ctx->pc = 0x3039B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3039ACu;
            // 0x3039b0: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3039C4u;
            goto label_3039c4;
        }
    }
    ctx->pc = 0x3039B4u;
    // 0x3039b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x3039b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x3039b8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x3039b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x3039bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3039BCu;
    {
        const bool branch_taken_0x3039bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3039bc) {
            ctx->pc = 0x3039D8u;
            goto label_3039d8;
        }
    }
    ctx->pc = 0x3039C4u;
label_3039c4:
    // 0x3039c4: 0x31a42  srl         $v1, $v1, 9
    ctx->pc = 0x3039c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 9));
    // 0x3039c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x3039c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x3039cc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x3039ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x3039d0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x3039d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x3039d4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x3039d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_3039d8:
    // 0x3039d8: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x3039d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x3039dc: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x3039dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x3039e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x3039e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3039e4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x3039e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x3039e8: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x3039e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x3039ec: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3039ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3039f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x3039f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3039f4: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3039F4u;
    {
        const bool branch_taken_0x3039f4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x3039F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3039F4u;
        // 0x3039f8: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3039f4) {
            ctx->pc = 0x303A0Cu;
            goto label_303a0c;
        }
    }
    ctx->pc = 0x3039FCu;
    // 0x3039fc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x3039fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x303a00: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x303a00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x303a04: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x303A04u;
    {
        const bool branch_taken_0x303a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x303a04) {
            ctx->pc = 0x303A20u;
            goto label_303a20;
        }
    }
    ctx->pc = 0x303A0Cu;
label_303a0c:
    // 0x303a0c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x303a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x303a10: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x303a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x303a14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x303a14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x303a18: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x303a18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x303a1c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x303a1cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_303a20:
    // 0x303a20: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x303a20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x303a24: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x303a24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x303a28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x303a28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303a2c: 0x3c03ff00  lui         $v1, 0xFF00
    ctx->pc = 0x303a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65280 << 16));
    // 0x303a30: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x303a30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x303a34: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x303a34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x303a38: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x303a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x303a3c: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x303a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x303a40: 0x31602  srl         $v0, $v1, 24
    ctx->pc = 0x303a40u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x303a44: 0x4420005  bltzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x303A44u;
    {
        const bool branch_taken_0x303a44 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x303a44) {
            ctx->pc = 0x303A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303A44u;
            // 0x303a48: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x303A5Cu;
            goto label_303a5c;
        }
    }
    ctx->pc = 0x303A4Cu;
    // 0x303a4c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x303a4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x303a50: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x303a50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x303a54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x303A54u;
    {
        const bool branch_taken_0x303a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x303a54) {
            ctx->pc = 0x303A70u;
            goto label_303a70;
        }
    }
    ctx->pc = 0x303A5Cu;
label_303a5c:
    // 0x303a5c: 0x31e42  srl         $v1, $v1, 25
    ctx->pc = 0x303a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 25));
    // 0x303a60: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x303a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x303a64: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x303a64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x303a68: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x303a68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x303a6c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x303a6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_303a70:
    // 0x303a70: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x303a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x303a74: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x303a74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x303a78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x303a78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303a7c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x303a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x303a80: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x303a80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x303a84: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x303a84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x303a88: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x303a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x303a8c: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x303a8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x303a90: 0x31402  srl         $v0, $v1, 16
    ctx->pc = 0x303a90u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x303a94: 0x4420005  bltzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x303A94u;
    {
        const bool branch_taken_0x303a94 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x303a94) {
            ctx->pc = 0x303A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303A94u;
            // 0x303a98: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x303AACu;
            goto label_303aac;
        }
    }
    ctx->pc = 0x303A9Cu;
    // 0x303a9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x303a9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x303aa0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x303aa0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x303aa4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x303AA4u;
    {
        const bool branch_taken_0x303aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x303aa4) {
            ctx->pc = 0x303AC0u;
            goto label_303ac0;
        }
    }
    ctx->pc = 0x303AACu;
label_303aac:
    // 0x303aac: 0x31c42  srl         $v1, $v1, 17
    ctx->pc = 0x303aacu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 17));
    // 0x303ab0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x303ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x303ab4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x303ab4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x303ab8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x303ab8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x303abc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x303abcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_303ac0:
    // 0x303ac0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x303ac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x303ac4: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x303ac4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x303ac8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x303ac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303acc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x303accu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x303ad0: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x303ad0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x303ad4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x303ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x303ad8: 0x3043ff00  andi        $v1, $v0, 0xFF00
    ctx->pc = 0x303ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
    // 0x303adc: 0x31202  srl         $v0, $v1, 8
    ctx->pc = 0x303adcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x303ae0: 0x4420005  bltzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x303AE0u;
    {
        const bool branch_taken_0x303ae0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x303ae0) {
            ctx->pc = 0x303AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303AE0u;
            // 0x303ae4: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x303AF8u;
            goto label_303af8;
        }
    }
    ctx->pc = 0x303AE8u;
    // 0x303ae8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x303ae8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x303aec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x303aecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x303af0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x303AF0u;
    {
        const bool branch_taken_0x303af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x303af0) {
            ctx->pc = 0x303B0Cu;
            goto label_303b0c;
        }
    }
    ctx->pc = 0x303AF8u;
label_303af8:
    // 0x303af8: 0x31a42  srl         $v1, $v1, 9
    ctx->pc = 0x303af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 9));
    // 0x303afc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x303afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x303b00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x303b00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x303b04: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x303b04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x303b08: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x303b08u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_303b0c:
    // 0x303b0c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x303b0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x303b10: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x303b10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x303b14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x303b14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303b18: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x303b18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x303b1c: 0xe4800018  swc1        $f0, 0x18($a0)
    ctx->pc = 0x303b1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x303b20: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x303b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x303b24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x303b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x303b28: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x303B28u;
    {
        const bool branch_taken_0x303b28 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x303B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303B28u;
        // 0x303b2c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x303b28) {
            ctx->pc = 0x303B40u;
            goto label_303b40;
        }
    }
    ctx->pc = 0x303B30u;
    // 0x303b30: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x303b30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x303b34: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x303b34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x303b38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x303B38u;
    {
        const bool branch_taken_0x303b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x303b38) {
            ctx->pc = 0x303B54u;
            goto label_303b54;
        }
    }
    ctx->pc = 0x303B40u;
label_303b40:
    // 0x303b40: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x303b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x303b44: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x303b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x303b48: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x303b48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x303b4c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x303b4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x303b50: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x303b50u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_303b54:
    // 0x303b54: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x303b54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x303b58: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x303b58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x303b5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x303b5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x303b60: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x303b60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x303b64: 0x3e00008  jr          $ra
    ctx->pc = 0x303B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x303B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303B64u;
        // 0x303b68: 0xe480001c  swc1        $f0, 0x1C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x303B6Cu;
    // 0x303b6c: 0x0  nop
    ctx->pc = 0x303b6cu;
    // NOP
}
