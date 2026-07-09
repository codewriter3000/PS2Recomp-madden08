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

// Function: FUN_00535cc0
// Address: 0x535cc0 - 0x536000
void FUN_00535cc0_0x535cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00535cc0_0x535cc0");
#endif

    switch (ctx->pc) {
        case 0x535cf0u: goto label_535cf0;
        case 0x535d24u: goto label_535d24;
        case 0x535d50u: goto label_535d50;
        case 0x535e18u: goto label_535e18;
        case 0x535f38u: goto label_535f38;
        case 0x535f44u: goto label_535f44;
        case 0x535fa4u: goto label_535fa4;
        default: break;
    }

    ctx->pc = 0x535cc0u;

    // 0x535cc0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x535cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x535cc4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x535cc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x535cc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x535cc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535ccc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x535cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x535cd0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x535cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x535cd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x535cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535cd8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x535cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x535cdc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x535cdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x535ce0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x535ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x535ce4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x535ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x535ce8: 0xc14d210  jal         func_534840
    ctx->pc = 0x535CE8u;
    SET_GPR_U32(ctx, 31, 0x535CF0u);
    ctx->pc = 0x535CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535CE8u;
    // 0x535cec: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534840u, 0x535CE8u, 0x535CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535CF0u;
label_535cf0:
    // 0x535cf0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x535cf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535cf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x535cf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535cf8: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x535cf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x535cfc: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x535cfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x535d00: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x535d00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x535d04: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x535D04u;
    {
        const bool branch_taken_0x535d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x535D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535D04u;
        // 0x535d08: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x535d04) {
            ctx->pc = 0x535D2Cu;
            goto label_535d2c;
        }
    }
    ctx->pc = 0x535D0Cu;
    // 0x535d0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x535d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535d10: 0x26050f80  addiu       $a1, $s0, 0xF80
    ctx->pc = 0x535d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3968));
    // 0x535d14: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x535d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535d18: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x535d18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535d1c: 0xc14d5a2  jal         func_535688
    ctx->pc = 0x535D1Cu;
    SET_GPR_U32(ctx, 31, 0x535D24u);
    ctx->pc = 0x535D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535D1Cu;
    // 0x535d20: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x535688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x535688u, 0x535D1Cu, 0x535D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535D24u;
label_535d24:
    // 0x535d24: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x535D24u;
    {
        const bool branch_taken_0x535d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535D24u;
        // 0x535d28: 0x86220002  lh          $v0, 0x2($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535d24) {
            ctx->pc = 0x535D54u;
            goto label_535d54;
        }
    }
    ctx->pc = 0x535D2Cu;
label_535d2c:
    // 0x535d2c: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x535D2Cu;
    {
        const bool branch_taken_0x535d2c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x535D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535D2Cu;
        // 0x535d30: 0x28420015  slti        $v0, $v0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x535d2c) {
            ctx->pc = 0x535D50u;
            goto label_535d50;
        }
    }
    ctx->pc = 0x535D34u;
    // 0x535d34: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x535D34u;
    {
        const bool branch_taken_0x535d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x535D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535D34u;
        // 0x535d38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535d34) {
            ctx->pc = 0x535D50u;
            goto label_535d50;
        }
    }
    ctx->pc = 0x535D3Cu;
    // 0x535d3c: 0x26050f80  addiu       $a1, $s0, 0xF80
    ctx->pc = 0x535d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3968));
    // 0x535d40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x535d40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535d44: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x535d44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535d48: 0xc14d676  jal         func_5359D8
    ctx->pc = 0x535D48u;
    SET_GPR_U32(ctx, 31, 0x535D50u);
    ctx->pc = 0x535D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535D48u;
    // 0x535d4c: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5359D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5359D8u, 0x535D48u, 0x535D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535D50u;
label_535d50:
    // 0x535d50: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535d50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_535d54:
    // 0x535d54: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x535d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x535d58: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x535d58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x535d5c: 0x92040fc0  lbu         $a0, 0xFC0($s0)
    ctx->pc = 0x535d5cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4032)));
    // 0x535d60: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x535d60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x535d64: 0x2466b410  addiu       $a2, $v1, -0x4BF0
    ctx->pc = 0x535d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947856));
    // 0x535d68: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x535d68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535d6c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x535d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x535d70: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x535d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535d74: 0xe6000f64  swc1        $f0, 0xF64($s0)
    ctx->pc = 0x535d74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3940), bits); }
    // 0x535d78: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535d78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535d7c: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x535d7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x535d80: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x535d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x535d84: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x535d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535d88: 0xe6000f68  swc1        $f0, 0xF68($s0)
    ctx->pc = 0x535d88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3944), bits); }
    // 0x535d8c: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535d8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535d90: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x535d90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x535d94: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x535d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x535d98: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x535d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535d9c: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x535D9Cu;
    {
        const bool branch_taken_0x535d9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x535DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535D9Cu;
        // 0x535da0: 0xe6000f6c  swc1        $f0, 0xF6C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3948), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x535d9c) {
            ctx->pc = 0x535DD8u;
            goto label_535dd8;
        }
    }
    ctx->pc = 0x535DA4u;
    // 0x535da4: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535da4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535da8: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x535da8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x535dac: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x535dacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x535db0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x535db0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x535db4: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x535db4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x535db8: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x535db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x535dbc: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x535dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535dc0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x535dc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x535dc4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x535dc4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x535dc8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x535dc8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x535dcc: 0xe6010fa4  swc1        $f1, 0xFA4($s0)
    ctx->pc = 0x535dccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4004), bits); }
    // 0x535dd0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x535DD0u;
    {
        const bool branch_taken_0x535dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x535dd0) {
            ctx->pc = 0x535E10u;
            goto label_535e10;
        }
    }
    ctx->pc = 0x535DD8u;
label_535dd8:
    // 0x535dd8: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x535dd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535ddc: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x535ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x535de0: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x535de0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x535de4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x535de4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x535de8: 0x651018  mult        $v0, $v1, $a1
    ctx->pc = 0x535de8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x535dec: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x535decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x535df0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x535df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x535df4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x535df4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x535df8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x535df8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535dfc: 0x0  nop
    ctx->pc = 0x535dfcu;
    // NOP
    // 0x535e00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x535e00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x535e04: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x535e04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x535e08: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x535e08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x535e0c: 0xe6010fa4  swc1        $f1, 0xFA4($s0)
    ctx->pc = 0x535e0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4004), bits); }
label_535e10:
    // 0x535e10: 0xc157d56  jal         func_55F558
    ctx->pc = 0x535E10u;
    SET_GPR_U32(ctx, 31, 0x535E18u);
    ctx->pc = 0x55F558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F558u, 0x535E10u, 0x535E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535E18u;
label_535e18:
    // 0x535e18: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x535E18u;
    {
        const bool branch_taken_0x535e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x535E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535E18u;
        // 0x535e1c: 0x24030058  addiu       $v1, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535e18) {
            ctx->pc = 0x535E9Cu;
            goto label_535e9c;
        }
    }
    ctx->pc = 0x535E20u;
    // 0x535e20: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535e20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535e24: 0x2666b410  addiu       $a2, $s3, -0x4BF0
    ctx->pc = 0x535e24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4294947856));
    // 0x535e28: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x535e28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x535e2c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x535e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x535e30: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x535e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535e34: 0xe6000f8c  swc1        $f0, 0xF8C($s0)
    ctx->pc = 0x535e34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3980), bits); }
    // 0x535e38: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535e38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535e3c: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x535e3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x535e40: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x535e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x535e44: 0xc4400044  lwc1        $f0, 0x44($v0)
    ctx->pc = 0x535e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535e48: 0xe6000f90  swc1        $f0, 0xF90($s0)
    ctx->pc = 0x535e48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3984), bits); }
    // 0x535e4c: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535e4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535e50: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x535e50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x535e54: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x535e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x535e58: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x535e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535e5c: 0xe6000f94  swc1        $f0, 0xF94($s0)
    ctx->pc = 0x535e5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3988), bits); }
    // 0x535e60: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535e60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535e64: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x535e64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x535e68: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x535e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x535e6c: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x535e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535e70: 0xe6000f98  swc1        $f0, 0xF98($s0)
    ctx->pc = 0x535e70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3992), bits); }
    // 0x535e74: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535e74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535e78: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x535e78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x535e7c: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x535e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x535e80: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x535e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535e84: 0xe6000f9c  swc1        $f0, 0xF9C($s0)
    ctx->pc = 0x535e84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3996), bits); }
    // 0x535e88: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535e88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535e8c: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x535e8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x535e90: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x535e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x535e94: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x535E94u;
    {
        const bool branch_taken_0x535e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535E94u;
        // 0x535e98: 0xc4400050  lwc1        $f0, 0x50($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x535e94) {
            ctx->pc = 0x535F14u;
            goto label_535f14;
        }
    }
    ctx->pc = 0x535E9Cu;
label_535e9c:
    // 0x535e9c: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535e9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535ea0: 0x2666b410  addiu       $a2, $s3, -0x4BF0
    ctx->pc = 0x535ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4294947856));
    // 0x535ea4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x535ea4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x535ea8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x535ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x535eac: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x535eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535eb0: 0xe6000f8c  swc1        $f0, 0xF8C($s0)
    ctx->pc = 0x535eb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3980), bits); }
    // 0x535eb4: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535eb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535eb8: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x535eb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x535ebc: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x535ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x535ec0: 0xc4400040  lwc1        $f0, 0x40($v0)
    ctx->pc = 0x535ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535ec4: 0xe6000f90  swc1        $f0, 0xF90($s0)
    ctx->pc = 0x535ec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3984), bits); }
    // 0x535ec8: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535ec8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535ecc: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x535eccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x535ed0: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x535ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x535ed4: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x535ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535ed8: 0xe6000f94  swc1        $f0, 0xF94($s0)
    ctx->pc = 0x535ed8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3988), bits); }
    // 0x535edc: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535edcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535ee0: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x535ee0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x535ee4: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x535ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x535ee8: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x535ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535eec: 0xe6000f98  swc1        $f0, 0xF98($s0)
    ctx->pc = 0x535eecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3992), bits); }
    // 0x535ef0: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535ef0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535ef4: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x535ef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x535ef8: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x535ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x535efc: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x535efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535f00: 0xe6000f9c  swc1        $f0, 0xF9C($s0)
    ctx->pc = 0x535f00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3996), bits); }
    // 0x535f04: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535f04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535f08: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x535f08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x535f0c: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x535f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x535f10: 0xc440004c  lwc1        $f0, 0x4C($v0)
    ctx->pc = 0x535f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_535f14:
    // 0x535f14: 0xe6000fa0  swc1        $f0, 0xFA0($s0)
    ctx->pc = 0x535f14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4000), bits); }
    // 0x535f18: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x535f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x535f1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x535F1Cu;
    {
        const bool branch_taken_0x535f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x535F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535F1Cu;
        // 0x535f20: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535f1c) {
            ctx->pc = 0x535F2Cu;
            goto label_535f2c;
        }
    }
    ctx->pc = 0x535F24u;
    // 0x535f24: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x535F24u;
    {
        const bool branch_taken_0x535f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535F24u;
        // 0x535f28: 0xae000f8c  sw          $zero, 0xF8C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3980), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535f24) {
            ctx->pc = 0x535F80u;
            goto label_535f80;
        }
    }
    ctx->pc = 0x535F2Cu;
label_535f2c:
    // 0x535f2c: 0x26050f80  addiu       $a1, $s0, 0xF80
    ctx->pc = 0x535f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3968));
    // 0x535f30: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x535F30u;
    SET_GPR_U32(ctx, 31, 0x535F38u);
    ctx->pc = 0x535F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535F30u;
    // 0x535f34: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x535F30u, 0x535F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535F38u;
label_535f38:
    // 0x535f38: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x535f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x535f3c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x535F3Cu;
    SET_GPR_U32(ctx, 31, 0x535F44u);
    ctx->pc = 0x535F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535F3Cu;
    // 0x535f40: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x535F3Cu, 0x535F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535F44u;
label_535f44:
    // 0x535f44: 0x8e030fb0  lw          $v1, 0xFB0($s0)
    ctx->pc = 0x535f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4016)));
    // 0x535f48: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x535f48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x535f4c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x535f4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x535f50: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x535f50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x535f54: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x535f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x535f58: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x535f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x535f5c: 0xa3282a  slt         $a1, $a1, $v1
    ctx->pc = 0x535f5cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x535f60: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x535F60u;
    {
        const bool branch_taken_0x535f60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x535f60) {
            ctx->pc = 0x535F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535F60u;
            // 0x535f64: 0x96420060  lhu         $v0, 0x60($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x535F84u;
            goto label_535f84;
        }
    }
    ctx->pc = 0x535F68u;
    // 0x535f68: 0xc6000f94  lwc1        $f0, 0xF94($s0)
    ctx->pc = 0x535f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3988)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535f6c: 0xc6010f8c  lwc1        $f1, 0xF8C($s0)
    ctx->pc = 0x535f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 3980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x535f70: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x535f70u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x535f74: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x535f74u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x535f78: 0xe6000f94  swc1        $f0, 0xF94($s0)
    ctx->pc = 0x535f78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3988), bits); }
    // 0x535f7c: 0xe6010f8c  swc1        $f1, 0xF8C($s0)
    ctx->pc = 0x535f7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3980), bits); }
label_535f80:
    // 0x535f80: 0x96420060  lhu         $v0, 0x60($s2)
    ctx->pc = 0x535f80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
label_535f84:
    // 0x535f84: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x535f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x535f88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x535F88u;
    {
        const bool branch_taken_0x535f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x535f88) {
            ctx->pc = 0x535F9Cu;
            goto label_535f9c;
        }
    }
    ctx->pc = 0x535F90u;
    // 0x535f90: 0xae000f8c  sw          $zero, 0xF8C($s0)
    ctx->pc = 0x535f90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3980), GPR_U32(ctx, 0));
    // 0x535f94: 0xae000f94  sw          $zero, 0xF94($s0)
    ctx->pc = 0x535f94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3988), GPR_U32(ctx, 0));
    // 0x535f98: 0xae000f9c  sw          $zero, 0xF9C($s0)
    ctx->pc = 0x535f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3996), GPR_U32(ctx, 0));
label_535f9c:
    // 0x535f9c: 0xc14d250  jal         func_534940
    ctx->pc = 0x535F9Cu;
    SET_GPR_U32(ctx, 31, 0x535FA4u);
    ctx->pc = 0x535FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535F9Cu;
    // 0x535fa0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534940u, 0x535F9Cu, 0x535FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535FA4u;
label_535fa4:
    // 0x535fa4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x535fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535fa8: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x535fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x535fac: 0x2663b410  addiu       $v1, $s3, -0x4BF0
    ctx->pc = 0x535facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294947856));
    // 0x535fb0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x535fb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x535fb4: 0xe6000fac  swc1        $f0, 0xFAC($s0)
    ctx->pc = 0x535fb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4012), bits); }
    // 0x535fb8: 0xe6000f70  swc1        $f0, 0xF70($s0)
    ctx->pc = 0x535fb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3952), bits); }
    // 0x535fbc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x535fbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x535fc0: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535fc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535fc4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x535fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x535fc8: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x535fc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x535fcc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x535fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x535fd0: 0xc4400024  lwc1        $f0, 0x24($v0)
    ctx->pc = 0x535fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535fd4: 0xe6000f74  swc1        $f0, 0xF74($s0)
    ctx->pc = 0x535fd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3956), bits); }
    // 0x535fd8: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x535fd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x535fdc: 0xa2000fbf  sb          $zero, 0xFBF($s0)
    ctx->pc = 0x535fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4031), (uint8_t)GPR_U32(ctx, 0));
    // 0x535fe0: 0x442818  mult        $a1, $v0, $a0
    ctx->pc = 0x535fe0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x535fe4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x535fe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x535fe8: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x535fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x535fec: 0xc440002c  lwc1        $f0, 0x2C($v0)
    ctx->pc = 0x535fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535ff0: 0xe6000f7c  swc1        $f0, 0xF7C($s0)
    ctx->pc = 0x535ff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 3964), bits); }
    // 0x535ff4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x535ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x535ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x535FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x535FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535FF8u;
        // 0x535ffc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x535FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x536000u;
}
