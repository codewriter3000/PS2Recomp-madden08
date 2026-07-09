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

// Function: FUN_00424ac8
// Address: 0x424ac8 - 0x424cf8
void FUN_00424ac8_0x424ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00424ac8_0x424ac8");
#endif

    switch (ctx->pc) {
        case 0x424b24u: goto label_424b24;
        case 0x424c68u: goto label_424c68;
        case 0x424cacu: goto label_424cac;
        case 0x424cc4u: goto label_424cc4;
        case 0x424cd0u: goto label_424cd0;
        default: break;
    }

    ctx->pc = 0x424ac8u;

    // 0x424ac8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x424ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x424acc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x424accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x424ad0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x424ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x424ad4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x424ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x424ad8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x424ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x424adc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x424adcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424ae0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x424ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x424ae4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x424ae4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424ae8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x424ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x424aec: 0x24723a68  addiu       $s2, $v1, 0x3A68
    ctx->pc = 0x424aecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
    // 0x424af0: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x424af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x424af4: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x424af4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424af8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x424af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x424afc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x424afcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424b00: 0x9446e2a8  lhu         $a2, -0x1D58($v0)
    ctx->pc = 0x424b00u;
    SET_GPR_U32(ctx, 6, (uint16_t)FAST_READ16(0x90E2A8u));
    // 0x424b04: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x424b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x424b08: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x424b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x424b0c: 0x8e54001c  lw          $s4, 0x1C($s2)
    ctx->pc = 0x424b0cu;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x943A84u));
    // 0x424b10: 0x12020002  beq         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x424B10u;
    {
        const bool branch_taken_0x424b10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x424B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424B10u;
        // 0x424b14: 0xa7a60000  sh          $a2, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424b10) {
            ctx->pc = 0x424B1Cu;
            goto label_424b1c;
        }
    }
    ctx->pc = 0x424B18u;
    // 0x424b18: 0xae400034  sw          $zero, 0x34($s2)
    ctx->pc = 0x424b18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
label_424b1c:
    // 0x424b1c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x424B1Cu;
    SET_GPR_U32(ctx, 31, 0x424B24u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x424B1Cu, 0x424B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424B24u;
label_424b24:
    // 0x424b24: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x424b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x424b28: 0xc6410040  lwc1        $f1, 0x40($s2)
    ctx->pc = 0x424b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x424b2c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x424b2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x424b30: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x424b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x424b34: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x424b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x424b38: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x424b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x424b3c: 0x6ba20097  ldl         $v0, 0x97($sp)
    ctx->pc = 0x424b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x424b40: 0x6fa20090  ldr         $v0, 0x90($sp)
    ctx->pc = 0x424b40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x424b44: 0xb3a20087  sdl         $v0, 0x87($sp)
    ctx->pc = 0x424b44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x424b48: 0xb7a20080  sdr         $v0, 0x80($sp)
    ctx->pc = 0x424b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x424b4c: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x424b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x424b50: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x424b50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x424b54: 0x0  nop
    ctx->pc = 0x424b54u;
    // NOP
    // 0x424b58: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x424B58u;
    {
        const bool branch_taken_0x424b58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x424B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424B58u;
        // 0x424b5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424b58) {
            ctx->pc = 0x424B84u;
            goto label_424b84;
        }
    }
    ctx->pc = 0x424B60u;
    // 0x424b60: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x424b60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x424b64: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x424b64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x424b68: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x424b68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x424b6c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x424b6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x424b70: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x424b70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x424b74: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x424b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x424b78: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x424b78u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x424b7c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x424b7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x424b80: 0x622823  subu        $a1, $v1, $v0
    ctx->pc = 0x424b80u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_424b84:
    // 0x424b84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x424b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x424b88: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x424B88u;
    {
        const bool branch_taken_0x424b88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x424B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424B88u;
        // 0x424b8c: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x424b88) {
            ctx->pc = 0x424BE4u;
            goto label_424be4;
        }
    }
    ctx->pc = 0x424B90u;
    // 0x424b90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x424B90u;
    {
        const bool branch_taken_0x424b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x424B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424B90u;
        // 0x424b94: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424b90) {
            ctx->pc = 0x424BA8u;
            goto label_424ba8;
        }
    }
    ctx->pc = 0x424B98u;
    // 0x424b98: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x424B98u;
    {
        const bool branch_taken_0x424b98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x424B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424B98u;
        // 0x424b9c: 0x26623a68  addiu       $v0, $s3, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424b98) {
            ctx->pc = 0x424BC0u;
            goto label_424bc0;
        }
    }
    ctx->pc = 0x424BA0u;
    // 0x424ba0: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x424BA0u;
    {
        const bool branch_taken_0x424ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424BA0u;
        // 0x424ba4: 0x8e820484  lw          $v0, 0x484($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424ba0) {
            ctx->pc = 0x424C94u;
            goto label_424c94;
        }
    }
    ctx->pc = 0x424BA8u;
label_424ba8:
    // 0x424ba8: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x424BA8u;
    {
        const bool branch_taken_0x424ba8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x424BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424BA8u;
        // 0x424bac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424ba8) {
            ctx->pc = 0x424BF4u;
            goto label_424bf4;
        }
    }
    ctx->pc = 0x424BB0u;
    // 0x424bb0: 0x1202002f  beq         $s0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x424BB0u;
    {
        const bool branch_taken_0x424bb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x424BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424BB0u;
        // 0x424bb4: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424bb0) {
            ctx->pc = 0x424C70u;
            goto label_424c70;
        }
    }
    ctx->pc = 0x424BB8u;
    // 0x424bb8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x424BB8u;
    {
        const bool branch_taken_0x424bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424BB8u;
        // 0x424bbc: 0x8e820484  lw          $v0, 0x484($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424bb8) {
            ctx->pc = 0x424C94u;
            goto label_424c94;
        }
    }
    ctx->pc = 0x424BC0u;
label_424bc0:
    // 0x424bc0: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x424bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x424bc4: 0xc4400040  lwc1        $f0, 0x40($v0)
    ctx->pc = 0x424bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x424bc8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x424bc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x424bcc: 0x0  nop
    ctx->pc = 0x424bccu;
    // NOP
    // 0x424bd0: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    ctx->pc = 0x424BD0u;
    {
        const bool branch_taken_0x424bd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x424BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424BD0u;
        // 0x424bd4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424bd0) {
            ctx->pc = 0x424C90u;
            goto label_424c90;
        }
    }
    ctx->pc = 0x424BD8u;
    // 0x424bd8: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x424bd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x424bdc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x424BDCu;
    {
        const bool branch_taken_0x424bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424BDCu;
        // 0x424be0: 0x658821  addu        $s1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424bdc) {
            ctx->pc = 0x424C90u;
            goto label_424c90;
        }
    }
    ctx->pc = 0x424BE4u;
label_424be4:
    // 0x424be4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x424be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x424be8: 0xdc43e2e8  ld          $v1, -0x1D18($v0)
    ctx->pc = 0x424be8u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x90E2E8u));
    // 0x424bec: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x424BECu;
    {
        const bool branch_taken_0x424bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424BECu;
        // 0x424bf0: 0xffa30000  sd          $v1, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424bec) {
            ctx->pc = 0x424C90u;
            goto label_424c90;
        }
    }
    ctx->pc = 0x424BF4u;
label_424bf4:
    // 0x424bf4: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x424bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x424bf8: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x424bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x424bfc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x424bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x424c00: 0x26633a68  addiu       $v1, $s3, 0x3A68
    ctx->pc = 0x424c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 14952));
    // 0x424c04: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x424c04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x424c08: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x424c08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x424c0c: 0xac600038  sw          $zero, 0x38($v1)
    ctx->pc = 0x424c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 0));
    // 0x424c10: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x424c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x424c14: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x424c14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x424c18: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x424c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x424c1c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x424c1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x424c20: 0xac640034  sw          $a0, 0x34($v1)
    ctx->pc = 0x424c20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 4));
    // 0x424c24: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x424c24u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x424c28: 0x28830002  slti        $v1, $a0, 0x2
    ctx->pc = 0x424c28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x424c2c: 0xa61018  mult        $v0, $a1, $a2
    ctx->pc = 0x424c2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x424c30: 0x458821  addu        $s1, $v0, $a1
    ctx->pc = 0x424c30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x424c34: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x424C34u;
    {
        const bool branch_taken_0x424c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x424C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424C34u;
        // 0x424c38: 0x26310064  addiu       $s1, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424c34) {
            ctx->pc = 0x424C54u;
            goto label_424c54;
        }
    }
    ctx->pc = 0x424C3Cu;
    // 0x424c3c: 0x26310064  addiu       $s1, $s1, 0x64
    ctx->pc = 0x424c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x424c40: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x424c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x424c44: 0x2248818  mult        $s1, $s1, $a0
    ctx->pc = 0x424c44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x424c48: 0x24a57f68  addiu       $a1, $a1, 0x7F68
    ctx->pc = 0x424c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32616));
    // 0x424c4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x424C4Cu;
    {
        const bool branch_taken_0x424c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424C4Cu;
        // 0x424c50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424c4c) {
            ctx->pc = 0x424C60u;
            goto label_424c60;
        }
    }
    ctx->pc = 0x424C54u;
label_424c54:
    // 0x424c54: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x424c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x424c58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x424c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424c5c: 0x24a57f88  addiu       $a1, $a1, 0x7F88
    ctx->pc = 0x424c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32648));
label_424c60:
    // 0x424c60: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x424C60u;
    SET_GPR_U32(ctx, 31, 0x424C68u);
    ctx->pc = 0x424C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424C60u;
    // 0x424c64: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x424C60u, 0x424C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424C68u;
label_424c68:
    // 0x424c68: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x424C68u;
    {
        const bool branch_taken_0x424c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424C68u;
        // 0x424c6c: 0x8e820484  lw          $v0, 0x484($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424c68) {
            ctx->pc = 0x424C94u;
            goto label_424c94;
        }
    }
    ctx->pc = 0x424C70u;
label_424c70:
    // 0x424c70: 0x2631ff9c  addiu       $s1, $s1, -0x64
    ctx->pc = 0x424c70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967196));
    // 0x424c74: 0x24437f98  addiu       $v1, $v0, 0x7F98
    ctx->pc = 0x424c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 32664));
    // 0x424c78: 0xdc447f98  ld          $a0, 0x7F98($v0)
    ctx->pc = 0x424c78u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 32664)));
    // 0x424c7c: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x424c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x424c80: 0xdc620008  ld          $v0, 0x8($v1)
    ctx->pc = 0x424c80u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x424c84: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x424c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x424c88: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x424c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x424c8c: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x424c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_424c90:
    // 0x424c90: 0x8e820484  lw          $v0, 0x484($s4)
    ctx->pc = 0x424c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1156)));
label_424c94:
    // 0x424c94: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x424C94u;
    {
        const bool branch_taken_0x424c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x424C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424C94u;
        // 0x424c98: 0x24100032  addiu       $s0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424c94) {
            ctx->pc = 0x424CC4u;
            goto label_424cc4;
        }
    }
    ctx->pc = 0x424C9Cu;
    // 0x424c9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x424c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424ca0: 0x508018  mult        $s0, $v0, $s0
    ctx->pc = 0x424ca0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x424ca4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x424CA4u;
    SET_GPR_U32(ctx, 31, 0x424CACu);
    ctx->pc = 0x424CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424CA4u;
    // 0x424ca8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x424CA4u, 0x424CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424CACu;
label_424cac:
    // 0x424cac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x424cacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x424cb0: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x424cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x424cb4: 0x24a57fb0  addiu       $a1, $a1, 0x7FB0
    ctx->pc = 0x424cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32688));
    // 0x424cb8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x424cb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424cbc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x424CBCu;
    SET_GPR_U32(ctx, 31, 0x424CC4u);
    ctx->pc = 0x424CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424CBCu;
    // 0x424cc0: 0x2308821  addu        $s1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x424CBCu, 0x424CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424CC4u;
label_424cc4:
    // 0x424cc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x424cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424cc8: 0xc10f640  jal         func_43D900
    ctx->pc = 0x424CC8u;
    SET_GPR_U32(ctx, 31, 0x424CD0u);
    ctx->pc = 0x424CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424CC8u;
    // 0x424ccc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x424CC8u, 0x424CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424CD0u;
label_424cd0:
    // 0x424cd0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x424cd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424cd4: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x424cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x424cd8: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x424cd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x424cdc: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x424cdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x424ce0: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x424ce0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x424ce4: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x424ce4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x424ce8: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x424ce8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x424cec: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x424cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x424cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x424CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x424CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424CF0u;
        // 0x424cf4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x424CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x424CF8u;
}
