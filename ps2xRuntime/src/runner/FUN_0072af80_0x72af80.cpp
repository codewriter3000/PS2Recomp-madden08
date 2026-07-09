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

// Function: FUN_0072af80
// Address: 0x72af80 - 0x72b1d0
void FUN_0072af80_0x72af80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072af80_0x72af80");
#endif

    switch (ctx->pc) {
        case 0x72af94u: goto label_72af94;
        case 0x72b01cu: goto label_72b01c;
        default: break;
    }

    ctx->pc = 0x72af80u;

    // 0x72af80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x72af80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x72af84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x72af84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x72af88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x72af88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x72af8c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x72AF8Cu;
    SET_GPR_U32(ctx, 31, 0x72AF94u);
    ctx->pc = 0x72AF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72AF8Cu;
    // 0x72af90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x72AF8Cu, 0x72AF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72AF94u;
label_72af94:
    // 0x72af94: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72af94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x72af98: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x72af98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x72af9c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72af9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x72afa0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x72afa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x72afa4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x72afa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x72afa8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x72afa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x72afac: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x72afacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x72afb0: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x72afb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x72afb4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x72afb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x72afb8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x72afb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x72afbc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x72afbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x72afc0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x72afc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x72afc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72afc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72afc8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x72afc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72afcc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x72afccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72afd0: 0x0  nop
    ctx->pc = 0x72afd0u;
    // NOP
    // 0x72afd4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x72AFD4u;
    {
        const bool branch_taken_0x72afd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72AFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AFD4u;
        // 0x72afd8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72afd4) {
            ctx->pc = 0x72AFE0u;
            goto label_72afe0;
        }
    }
    ctx->pc = 0x72AFDCu;
    // 0x72afdc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x72afdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_72afe0:
    // 0x72afe0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72afe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72afe4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x72afe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72afe8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x72afe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x72afec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72afecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72aff0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x72aff0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x72aff4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x72aff4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72aff8: 0x0  nop
    ctx->pc = 0x72aff8u;
    // NOP
    // 0x72affc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72AFFCu;
    {
        const bool branch_taken_0x72affc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AFFCu;
        // 0x72b000: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72affc) {
            ctx->pc = 0x72B010u;
            goto label_72b010;
        }
    }
    ctx->pc = 0x72B004u;
    // 0x72b004: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b008: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x72b008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x72b00c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b00cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_72b010:
    // 0x72b010: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x72b010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x72b014: 0x3c070087  lui         $a3, 0x87
    ctx->pc = 0x72b014u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
    // 0x72b018: 0x24e50b48  addiu       $a1, $a3, 0xB48
    ctx->pc = 0x72b018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 2888));
label_72b01c:
    // 0x72b01c: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x72b01cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x72b020: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x72b020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x72b024: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x72b024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x72b028: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72B028u;
    {
        const bool branch_taken_0x72b028 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B028u;
        // 0x72b02c: 0x651021  addu        $v0, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b028) {
            ctx->pc = 0x72B050u;
            goto label_72b050;
        }
    }
    ctx->pc = 0x72B030u;
    // 0x72b030: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x72b030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72b034: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x72b034u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b038: 0x0  nop
    ctx->pc = 0x72b038u;
    // NOP
    // 0x72b03c: 0x4502fff7  bc1fl       . + 4 + (-0x9 << 2)
    ctx->pc = 0x72B03Cu;
    {
        const bool branch_taken_0x72b03c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b03c) {
            ctx->pc = 0x72B040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72B03Cu;
            // 0x72b040: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72B01Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_72b01c;
        }
    }
    ctx->pc = 0x72B044u;
    // 0x72b044: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b048: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x72b048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x72b04c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b04cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_72b050:
    // 0x72b050: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x72b050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x72b054: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x72b054u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b058: 0x0  nop
    ctx->pc = 0x72b058u;
    // NOP
    // 0x72b05c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x72b05cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b060: 0x0  nop
    ctx->pc = 0x72b060u;
    // NOP
    // 0x72b064: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x72B064u;
    {
        const bool branch_taken_0x72b064 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B064u;
        // 0x72b068: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b064) {
            ctx->pc = 0x72B074u;
            goto label_72b074;
        }
    }
    ctx->pc = 0x72B06Cu;
    // 0x72b06c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72B06Cu;
    {
        const bool branch_taken_0x72b06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B06Cu;
        // 0x72b070: 0x34421000  ori         $v0, $v0, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b06c) {
            ctx->pc = 0x72B078u;
            goto label_72b078;
        }
    }
    ctx->pc = 0x72B074u;
label_72b074:
    // 0x72b074: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x72b074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
label_72b078:
    // 0x72b078: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b07c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x72b07cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x72b080: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x72b080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x72b084: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b088: 0x0  nop
    ctx->pc = 0x72b088u;
    // NOP
    // 0x72b08c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x72b08cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b090: 0x0  nop
    ctx->pc = 0x72b090u;
    // NOP
    // 0x72b094: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72B094u;
    {
        const bool branch_taken_0x72b094 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b094) {
            ctx->pc = 0x72B0A8u;
            goto label_72b0a8;
        }
    }
    ctx->pc = 0x72B09Cu;
    // 0x72b09c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b09cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b0a0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x72B0A0u;
    {
        const bool branch_taken_0x72b0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B0A0u;
        // 0x72b0a4: 0x34428000  ori         $v0, $v0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b0a0) {
            ctx->pc = 0x72B0F0u;
            goto label_72b0f0;
        }
    }
    ctx->pc = 0x72B0A8u;
label_72b0a8:
    // 0x72b0a8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x72b0a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x72b0ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b0acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b0b0: 0x0  nop
    ctx->pc = 0x72b0b0u;
    // NOP
    // 0x72b0b4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x72b0b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b0b8: 0x0  nop
    ctx->pc = 0x72b0b8u;
    // NOP
    // 0x72b0bc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x72B0BCu;
    {
        const bool branch_taken_0x72b0bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72B0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B0BCu;
        // 0x72b0c0: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b0bc) {
            ctx->pc = 0x72B0CCu;
            goto label_72b0cc;
        }
    }
    ctx->pc = 0x72B0C4u;
    // 0x72b0c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x72B0C4u;
    {
        const bool branch_taken_0x72b0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B0C4u;
        // 0x72b0c8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b0c4) {
            ctx->pc = 0x72B0ECu;
            goto label_72b0ec;
        }
    }
    ctx->pc = 0x72B0CCu;
label_72b0cc:
    // 0x72b0cc: 0x3c014190  lui         $at, 0x4190
    ctx->pc = 0x72b0ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16784 << 16));
    // 0x72b0d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b0d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b0d4: 0x0  nop
    ctx->pc = 0x72b0d4u;
    // NOP
    // 0x72b0d8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x72b0d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b0dc: 0x0  nop
    ctx->pc = 0x72b0dcu;
    // NOP
    // 0x72b0e0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72B0E0u;
    {
        const bool branch_taken_0x72b0e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72B0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B0E0u;
        // 0x72b0e4: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b0e0) {
            ctx->pc = 0x72B0F4u;
            goto label_72b0f4;
        }
    }
    ctx->pc = 0x72B0E8u;
    // 0x72b0e8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_72b0ec:
    // 0x72b0ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x72b0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_72b0f0:
    // 0x72b0f0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_72b0f4:
    // 0x72b0f4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x72b0f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x72b0f8: 0x3c0141a8  lui         $at, 0x41A8
    ctx->pc = 0x72b0f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16808 << 16));
    // 0x72b0fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b0fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b100: 0x0  nop
    ctx->pc = 0x72b100u;
    // NOP
    // 0x72b104: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x72b104u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b108: 0x0  nop
    ctx->pc = 0x72b108u;
    // NOP
    // 0x72b10c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x72B10Cu;
    {
        const bool branch_taken_0x72b10c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b10c) {
            ctx->pc = 0x72B124u;
            goto label_72b124;
        }
    }
    ctx->pc = 0x72B114u;
    // 0x72b114: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b118: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x72b118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x72b11c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b11cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b120: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x72b120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_72b124:
    // 0x72b124: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x72b124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x72b128: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b128u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b12c: 0x0  nop
    ctx->pc = 0x72b12cu;
    // NOP
    // 0x72b130: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x72b130u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b134: 0x0  nop
    ctx->pc = 0x72b134u;
    // NOP
    // 0x72b138: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x72B138u;
    {
        const bool branch_taken_0x72b138 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b138) {
            ctx->pc = 0x72B13Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72B138u;
            // 0x72b13c: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x72B16Cu;
            goto label_72b16c;
        }
    }
    ctx->pc = 0x72B140u;
    // 0x72b140: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x72b140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x72b144: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b144u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b148: 0x0  nop
    ctx->pc = 0x72b148u;
    // NOP
    // 0x72b14c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x72b14cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b150: 0x0  nop
    ctx->pc = 0x72b150u;
    // NOP
    // 0x72b154: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72B154u;
    {
        const bool branch_taken_0x72b154 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72B158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B154u;
        // 0x72b158: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b154) {
            ctx->pc = 0x72B168u;
            goto label_72b168;
        }
    }
    ctx->pc = 0x72B15Cu;
    // 0x72b15c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b160: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x72b160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x72b164: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_72b168:
    // 0x72b168: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x72b168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_72b16c:
    // 0x72b16c: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x72b16cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
    // 0x72b170: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b170u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b174: 0x0  nop
    ctx->pc = 0x72b174u;
    // NOP
    // 0x72b178: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x72b178u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b17c: 0x0  nop
    ctx->pc = 0x72b17cu;
    // NOP
    // 0x72b180: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x72B180u;
    {
        const bool branch_taken_0x72b180 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72B184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B180u;
        // 0x72b184: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b180) {
            ctx->pc = 0x72B198u;
            goto label_72b198;
        }
    }
    ctx->pc = 0x72B188u;
    // 0x72b188: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b18c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x72b18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x72b190: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b194: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x72b194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_72b198:
    // 0x72b198: 0x3c01c234  lui         $at, 0xC234
    ctx->pc = 0x72b198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49716 << 16));
    // 0x72b19c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b19cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b1a0: 0x0  nop
    ctx->pc = 0x72b1a0u;
    // NOP
    // 0x72b1a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x72b1a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b1a8: 0x0  nop
    ctx->pc = 0x72b1a8u;
    // NOP
    // 0x72b1ac: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x72B1ACu;
    {
        const bool branch_taken_0x72b1ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b1ac) {
            ctx->pc = 0x72B1B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72B1ACu;
            // 0x72b1b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72B1C4u;
            goto label_72b1c4;
        }
    }
    ctx->pc = 0x72B1B4u;
    // 0x72b1b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72b1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72b1b8: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x72b1b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x72b1bc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72b1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x72b1c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x72b1c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_72b1c4:
    // 0x72b1c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x72b1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72b1c8: 0x3e00008  jr          $ra
    ctx->pc = 0x72B1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B1C8u;
        // 0x72b1cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72B1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72B1D0u;
}
