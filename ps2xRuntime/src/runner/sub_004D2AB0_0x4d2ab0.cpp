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

// Function: sub_004D2AB0
// Address: 0x4d2ab0 - 0x4d2be8
void sub_004D2AB0_0x4d2ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D2AB0_0x4d2ab0");
#endif

    switch (ctx->pc) {
        case 0x4d2ae8u: goto label_4d2ae8;
        case 0x4d2b04u: goto label_4d2b04;
        case 0x4d2b0cu: goto label_4d2b0c;
        default: break;
    }

    ctx->pc = 0x4d2ab0u;

    // 0x4d2ab0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4d2ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4d2ab4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4d2ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4d2ab8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4d2ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4d2abc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4d2abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2ac0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4d2ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4d2ac4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4d2ac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2ac8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4d2ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4d2acc: 0x1220003f  beqz        $s1, . + 4 + (0x3F << 2)
    ctx->pc = 0x4D2ACCu;
    {
        const bool branch_taken_0x4d2acc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2ACCu;
        // 0x4d2ad0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2acc) {
            ctx->pc = 0x4D2BCCu;
            goto label_4d2bcc;
        }
    }
    ctx->pc = 0x4D2AD4u;
    // 0x4d2ad4: 0x1200003d  beqz        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x4D2AD4u;
    {
        const bool branch_taken_0x4d2ad4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2AD4u;
        // 0x4d2ad8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2ad4) {
            ctx->pc = 0x4D2BCCu;
            goto label_4d2bcc;
        }
    }
    ctx->pc = 0x4D2ADCu;
    // 0x4d2adc: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4d2adcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4d2ae0: 0xc186736  jal         func_619CD8
    ctx->pc = 0x4D2AE0u;
    SET_GPR_U32(ctx, 31, 0x4D2AE8u);
    ctx->pc = 0x4D2AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2AE0u;
    // 0x4d2ae4: 0xa3a20010  sb          $v0, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x4D2AE0u, 0x4D2AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2AE8u;
label_4d2ae8:
    // 0x4d2ae8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4d2ae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d2aec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D2AECu;
    {
        const bool branch_taken_0x4d2aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D2AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2AECu;
        // 0x4d2af0: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2aec) {
            ctx->pc = 0x4D2B04u;
            goto label_4d2b04;
        }
    }
    ctx->pc = 0x4D2AF4u;
    // 0x4d2af4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d2af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2af8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4d2af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4d2afc: 0xc16d336  jal         func_5B4CD8
    ctx->pc = 0x4D2AFCu;
    SET_GPR_U32(ctx, 31, 0x4D2B04u);
    ctx->pc = 0x4D2B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2AFCu;
    // 0x4d2b00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B4CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4CD8u, 0x4D2AFCu, 0x4D2B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2B04u;
label_4d2b04:
    // 0x4d2b04: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D2B04u;
    SET_GPR_U32(ctx, 31, 0x4D2B0Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D2B04u, 0x4D2B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2B0Cu;
label_4d2b0c:
    // 0x4d2b0c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d2b0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d2b10: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d2b10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4d2b14: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d2b14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d2b18: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d2b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d2b1c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d2b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d2b20: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4d2b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4d2b24: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4d2b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4d2b28: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x4d2b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d2b2c: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4d2b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4d2b30: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4d2b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4d2b34: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4d2b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d2b38: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4d2b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d2b3c: 0x92430022  lbu         $v1, 0x22($s2)
    ctx->pc = 0x4d2b3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 34)));
    // 0x4d2b40: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x4d2b40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4d2b44: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4d2b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4d2b48: 0xa0820002  sb          $v0, 0x2($a0)
    ctx->pc = 0x4d2b48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d2b4c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4d2b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d2b50: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4d2b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d2b54: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d2b54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d2b58: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x4d2b58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2b5c: 0x0  nop
    ctx->pc = 0x4d2b5cu;
    // NOP
    // 0x4d2b60: 0x4502001b  bc1fl       . + 4 + (0x1B << 2)
    ctx->pc = 0x4D2B60u;
    {
        const bool branch_taken_0x4d2b60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d2b60) {
            ctx->pc = 0x4D2B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D2B60u;
            // 0x4d2b64: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2BD0u;
            goto label_4d2bd0;
        }
    }
    ctx->pc = 0x4D2B68u;
    // 0x4d2b68: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x4d2b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d2b6c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d2b6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d2b70: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x4d2b70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2b74: 0x0  nop
    ctx->pc = 0x4d2b74u;
    // NOP
    // 0x4d2b78: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x4D2B78u;
    {
        const bool branch_taken_0x4d2b78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D2B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2B78u;
        // 0x4d2b7c: 0x93a30010  lbu         $v1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2b78) {
            ctx->pc = 0x4D2BCCu;
            goto label_4d2bcc;
        }
    }
    ctx->pc = 0x4D2B80u;
    // 0x4d2b80: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4d2b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4d2b84: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4D2B84u;
    {
        const bool branch_taken_0x4d2b84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D2B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2B84u;
        // 0x4d2b88: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2b84) {
            ctx->pc = 0x4D2BCCu;
            goto label_4d2bcc;
        }
    }
    ctx->pc = 0x4D2B8Cu;
    // 0x4d2b8c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4D2B8Cu;
    {
        const bool branch_taken_0x4d2b8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D2B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2B8Cu;
        // 0x4d2b90: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2b8c) {
            ctx->pc = 0x4D2BCCu;
            goto label_4d2bcc;
        }
    }
    ctx->pc = 0x4D2B94u;
    // 0x4d2b94: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4D2B94u;
    {
        const bool branch_taken_0x4d2b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D2B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2B94u;
        // 0x4d2b98: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2b94) {
            ctx->pc = 0x4D2BCCu;
            goto label_4d2bcc;
        }
    }
    ctx->pc = 0x4D2B9Cu;
    // 0x4d2b9c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4D2B9Cu;
    {
        const bool branch_taken_0x4d2b9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D2BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2B9Cu;
        // 0x4d2ba0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2b9c) {
            ctx->pc = 0x4D2BCCu;
            goto label_4d2bcc;
        }
    }
    ctx->pc = 0x4D2BA4u;
    // 0x4d2ba4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D2BA4u;
    {
        const bool branch_taken_0x4d2ba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D2BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2BA4u;
        // 0x4d2ba8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2ba4) {
            ctx->pc = 0x4D2BCCu;
            goto label_4d2bcc;
        }
    }
    ctx->pc = 0x4D2BACu;
    // 0x4d2bac: 0x92430022  lbu         $v1, 0x22($s2)
    ctx->pc = 0x4d2bacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 34)));
    // 0x4d2bb0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D2BB0u;
    {
        const bool branch_taken_0x4d2bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D2BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2BB0u;
        // 0x4d2bb4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2bb0) {
            ctx->pc = 0x4D2BD0u;
            goto label_4d2bd0;
        }
    }
    ctx->pc = 0x4D2BB8u;
    // 0x4d2bb8: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x4d2bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d2bbc: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x4d2bbcu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x4d2bc0: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x4d2bc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4d2bc4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4d2bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4d2bc8: 0xa0820002  sb          $v0, 0x2($a0)
    ctx->pc = 0x4d2bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
label_4d2bcc:
    // 0x4d2bcc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4d2bccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4d2bd0:
    // 0x4d2bd0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4d2bd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d2bd4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4d2bd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d2bd8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4d2bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d2bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x4D2BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D2BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2BDCu;
        // 0x4d2be0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D2BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D2BE4u;
    // 0x4d2be4: 0x0  nop
    ctx->pc = 0x4d2be4u;
    // NOP
}
