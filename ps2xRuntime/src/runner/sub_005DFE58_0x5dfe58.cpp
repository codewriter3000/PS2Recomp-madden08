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

// Function: sub_005DFE58
// Address: 0x5dfe58 - 0x5dff98
void sub_005DFE58_0x5dfe58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DFE58_0x5dfe58");
#endif

    switch (ctx->pc) {
        case 0x5dfe78u: goto label_5dfe78;
        case 0x5dfe98u: goto label_5dfe98;
        default: break;
    }

    ctx->pc = 0x5dfe58u;

    // 0x5dfe58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dfe58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dfe5c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5dfe5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5dfe60: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5dfe60u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5dfe64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5dfe64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5dfe68: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DFE68u;
    {
        const bool branch_taken_0x5dfe68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFE68u;
        // 0x5dfe6c: 0xffa40000  sd          $a0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfe68) {
            ctx->pc = 0x5DFE80u;
            goto label_5dfe80;
        }
    }
    ctx->pc = 0x5DFE70u;
    // 0x5dfe70: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5DFE70u;
    SET_GPR_U32(ctx, 31, 0x5DFE78u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5DFE70u, 0x5DFE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFE78u;
label_5dfe78:
    // 0x5dfe78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5DFE78u;
    {
        const bool branch_taken_0x5dfe78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFE78u;
        // 0x5dfe7c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfe78) {
            ctx->pc = 0x5DFE88u;
            goto label_5dfe88;
        }
    }
    ctx->pc = 0x5DFE80u;
label_5dfe80:
    // 0x5dfe80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5dfe80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfe84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5dfe84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5dfe88:
    // 0x5dfe88: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5DFE88u;
    {
        const bool branch_taken_0x5dfe88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dfe88) {
            ctx->pc = 0x5DFEC4u;
            goto label_5dfec4;
        }
    }
    ctx->pc = 0x5DFE90u;
    // 0x5dfe90: 0xc10380e  jal         func_40E038
    ctx->pc = 0x5DFE90u;
    SET_GPR_U32(ctx, 31, 0x5DFE98u);
    ctx->pc = 0x40E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E038u, 0x5DFE90u, 0x5DFE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFE98u;
label_5dfe98:
    // 0x5dfe98: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5dfe98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5dfe9c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5dfe9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5dfea0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5dfea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5dfea4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5dfea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5dfea8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5dfea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5dfeac: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x5dfeacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5dfeb0: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x5dfeb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5dfeb4: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x5dfeb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dfeb8: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x5dfeb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dfebc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5DFEBCu;
    {
        const bool branch_taken_0x5dfebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFEBCu;
        // 0x5dfec0: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfebc) {
            ctx->pc = 0x5DFED8u;
            goto label_5dfed8;
        }
    }
    ctx->pc = 0x5DFEC4u;
label_5dfec4:
    // 0x5dfec4: 0x6ba60007  ldl         $a2, 0x7($sp)
    ctx->pc = 0x5dfec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5dfec8: 0x6fa60000  ldr         $a2, 0x0($sp)
    ctx->pc = 0x5dfec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5dfecc: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x5dfeccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dfed0: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x5dfed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dfed4: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5dfed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5dfed8:
    // 0x5dfed8: 0x3c01c045  lui         $at, 0xC045
    ctx->pc = 0x5dfed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49221 << 16));
    // 0x5dfedc: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x5dfedcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x5dfee0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dfee0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dfee4: 0x0  nop
    ctx->pc = 0x5dfee4u;
    // NOP
    // 0x5dfee8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5dfee8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dfeec: 0x0  nop
    ctx->pc = 0x5dfeecu;
    // NOP
    // 0x5dfef0: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x5DFEF0u;
    {
        const bool branch_taken_0x5dfef0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dfef0) {
            ctx->pc = 0x5DFEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DFEF0u;
            // 0x5dfef4: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DFF10u;
            goto label_5dff10;
        }
    }
    ctx->pc = 0x5DFEF8u;
    // 0x5dfef8: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x5dfef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x5dfefc: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x5dfefcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x5dff00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dff00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dff04: 0x0  nop
    ctx->pc = 0x5dff04u;
    // NOP
    // 0x5dff08: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x5dff08u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x5dff0c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x5dff0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5dff10:
    // 0x5dff10: 0x3c01c247  lui         $at, 0xC247
    ctx->pc = 0x5dff10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49735 << 16));
    // 0x5dff14: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x5dff14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x5dff18: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5dff18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5dff1c: 0x0  nop
    ctx->pc = 0x5dff1cu;
    // NOP
    // 0x5dff20: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5dff20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dff24: 0x0  nop
    ctx->pc = 0x5dff24u;
    // NOP
    // 0x5dff28: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5DFF28u;
    {
        const bool branch_taken_0x5dff28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DFF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFF28u;
        // 0x5dff2c: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dff28) {
            ctx->pc = 0x5DFF44u;
            goto label_5dff44;
        }
    }
    ctx->pc = 0x5DFF30u;
    // 0x5dff30: 0x3c014247  lui         $at, 0x4247
    ctx->pc = 0x5dff30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16967 << 16));
    // 0x5dff34: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x5dff34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x5dff38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dff38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dff3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DFF3Cu;
    {
        const bool branch_taken_0x5dff3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFF3Cu;
        // 0x5dff40: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dff3c) {
            ctx->pc = 0x5DFF48u;
            goto label_5dff48;
        }
    }
    ctx->pc = 0x5DFF44u;
label_5dff44:
    // 0x5dff44: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5dff44u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5dff48:
    // 0x5dff48: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x5dff48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5dff4c: 0x6ba50017  ldl         $a1, 0x17($sp)
    ctx->pc = 0x5dff4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5dff50: 0x6fa50010  ldr         $a1, 0x10($sp)
    ctx->pc = 0x5dff50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5dff54: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x5dff54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dff58: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x5dff58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dff5c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5dff5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5dff60: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x5dff60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x5dff64: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5dff64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5dff68: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x5dff68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x5dff6c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5dff6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5dff70: 0x9fa40020  lwu         $a0, 0x20($sp)
    ctx->pc = 0x5dff70u;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dff74: 0x9fa30024  lwu         $v1, 0x24($sp)
    ctx->pc = 0x5dff74u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5dff78: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x5dff78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x5dff7c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5dff7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5dff80: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x5dff80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x5dff84: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5dff84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5dff88: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5dff88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5dff8c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DFF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DFF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFF8Cu;
        // 0x5dff90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DFF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DFF94u;
    // 0x5dff94: 0x0  nop
    ctx->pc = 0x5dff94u;
    // NOP
}
