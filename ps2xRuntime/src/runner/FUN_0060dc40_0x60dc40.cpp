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

// Function: FUN_0060dc40
// Address: 0x60dc40 - 0x60dff8
void FUN_0060dc40_0x60dc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060dc40_0x60dc40");
#endif

    switch (ctx->pc) {
        case 0x60dc58u: goto label_60dc58;
        case 0x60dc60u: goto label_60dc60;
        case 0x60dc70u: goto label_60dc70;
        case 0x60dc78u: goto label_60dc78;
        case 0x60dd20u: goto label_60dd20;
        case 0x60dd58u: goto label_60dd58;
        case 0x60ddb0u: goto label_60ddb0;
        default: break;
    }

    ctx->pc = 0x60dc40u;

    // 0x60dc40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x60dc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x60dc44: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x60dc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x60dc48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x60dc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x60dc4c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x60dc4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x60dc50: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60DC50u;
    SET_GPR_U32(ctx, 31, 0x60DC58u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60DC50u, 0x60DC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DC58u;
label_60dc58:
    // 0x60dc58: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x60DC58u;
    SET_GPR_U32(ctx, 31, 0x60DC60u);
    ctx->pc = 0x60DC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60DC58u;
    // 0x60dc5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x60DC58u, 0x60DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DC60u;
label_60dc60:
    // 0x60dc60: 0x26110028  addiu       $s1, $s0, 0x28
    ctx->pc = 0x60dc60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x60dc64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x60dc64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60dc68: 0xc14750a  jal         func_51D428
    ctx->pc = 0x60DC68u;
    SET_GPR_U32(ctx, 31, 0x60DC70u);
    ctx->pc = 0x60DC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60DC68u;
    // 0x60dc6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x60DC68u, 0x60DC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DC70u;
label_60dc70:
    // 0x60dc70: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60DC70u;
    SET_GPR_U32(ctx, 31, 0x60DC78u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60DC70u, 0x60DC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60DC78u;
label_60dc78:
    // 0x60dc78: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60dc78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60dc7c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x60dc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x60dc80: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60dc80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60dc84: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60dc84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60dc88: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x60dc88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x60dc8c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x60dc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x60dc90: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x60dc90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x60dc94: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x60dc94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x60dc98: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x60dc98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60dc9c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x60dc9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60dca0: 0xa6040124  sh          $a0, 0x124($s0)
    ctx->pc = 0x60dca0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 292), (uint16_t)GPR_U32(ctx, 4));
    // 0x60dca4: 0x3c014155  lui         $at, 0x4155
    ctx->pc = 0x60dca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16725 << 16));
    // 0x60dca8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60dca8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60dcac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60dcacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60dcb0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x60dcb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60dcb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60dcb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60dcb8: 0x0  nop
    ctx->pc = 0x60dcb8u;
    // NOP
    // 0x60dcbc: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x60DCBCu;
    {
        const bool branch_taken_0x60dcbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60dcbc) {
            ctx->pc = 0x60DCC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60DCBCu;
            // 0x60dcc0: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x60DCE8u;
            goto label_60dce8;
        }
    }
    ctx->pc = 0x60DCC4u;
    // 0x60dcc4: 0x3c01c155  lui         $at, 0xC155
    ctx->pc = 0x60dcc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49493 << 16));
    // 0x60dcc8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60dcc8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60dccc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60dcccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60dcd0: 0x0  nop
    ctx->pc = 0x60dcd0u;
    // NOP
    // 0x60dcd4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60dcd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60dcd8: 0x0  nop
    ctx->pc = 0x60dcd8u;
    // NOP
    // 0x60dcdc: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x60DCDCu;
    {
        const bool branch_taken_0x60dcdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60dcdc) {
            ctx->pc = 0x60DCE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60DCDCu;
            // 0x60dce0: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x60DCECu;
            goto label_60dcec;
        }
    }
    ctx->pc = 0x60DCE4u;
    // 0x60dce4: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x60dce4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_60dce8:
    // 0x60dce8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x60dce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_60dcec:
    // 0x60dcec: 0x262900a0  addiu       $t1, $s1, 0xA0
    ctx->pc = 0x60dcecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    // 0x60dcf0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x60dcf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x60dcf4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60dcf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60dcf8: 0x262a00c0  addiu       $t2, $s1, 0xC0
    ctx->pc = 0x60dcf8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    // 0x60dcfc: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x60dcfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x60dd00: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60dd00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x60dd04: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x60dd04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60dd08: 0x46000982  mul.s       $f6, $f1, $f0
    ctx->pc = 0x60dd08u;
    ctx->f[6] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x60dd0c: 0x3c014118  lui         $at, 0x4118
    ctx->pc = 0x60dd0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16664 << 16));
    // 0x60dd10: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60dd10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60dd14: 0x3c014252  lui         $at, 0x4252
    ctx->pc = 0x60dd14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16978 << 16));
    // 0x60dd18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60dd18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60dd1c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x60dd1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_60dd20:
    // 0x60dd20: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x60dd20u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x60dd24: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x60dd24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x60dd28: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x60dd28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60dd2c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x60dd2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x60dd30: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x60dd30u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x60dd34: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x60dd34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x60dd38: 0x4c1fff9  bgez        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x60DD38u;
    {
        const bool branch_taken_0x60dd38 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x60DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DD38u;
        // 0x60dd3c: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60dd38) {
            ctx->pc = 0x60DD20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60dd20;
        }
    }
    ctx->pc = 0x60DD40u;
    // 0x60dd40: 0x3c014255  lui         $at, 0x4255
    ctx->pc = 0x60dd40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16981 << 16));
    // 0x60dd44: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60dd44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60dd48: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x60dd48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x60dd4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x60dd4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60dd50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x60dd50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60dd54: 0x0  nop
    ctx->pc = 0x60dd54u;
    // NOP
label_60dd58:
    // 0x60dd58: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x60dd58u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60dd5c: 0x0  nop
    ctx->pc = 0x60dd5cu;
    // NOP
    // 0x60dd60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x60dd60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x60dd64: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x60dd64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60dd68: 0x0  nop
    ctx->pc = 0x60dd68u;
    // NOP
    // 0x60dd6c: 0x0  nop
    ctx->pc = 0x60dd6cu;
    // NOP
    // 0x60dd70: 0x460048c3  div.s       $f3, $f9, $f0
    ctx->pc = 0x60dd70u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[9] * 0.0f); } else ctx->f[3] = ctx->f[9] / ctx->f[0];
    // 0x60dd74: 0x18a0003c  blez        $a1, . + 4 + (0x3C << 2)
    ctx->pc = 0x60DD74u;
    {
        const bool branch_taken_0x60dd74 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x60DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DD74u;
        // 0x60dd78: 0x24a80001  addiu       $t0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60dd74) {
            ctx->pc = 0x60DE68u;
            goto label_60de68;
        }
    }
    ctx->pc = 0x60DD7Cu;
    // 0x60dd7c: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x60dd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x60dd80: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x60dd80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x60dd84: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60dd84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60dd88: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x60dd88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x60dd8c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x60dd8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x60dd90: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x60dd90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x60dd94: 0x460001c6  mov.s       $f7, $f0
    ctx->pc = 0x60dd94u;
    ctx->f[7] = FPU_MOV_S(ctx->f[0]);
    // 0x60dd98: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x60dd98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x60dd9c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60dd9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60dda0: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x60dda0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x60dda4: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x60dda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x60dda8: 0x24a7ffff  addiu       $a3, $a1, -0x1
    ctx->pc = 0x60dda8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x60ddac: 0x0  nop
    ctx->pc = 0x60ddacu;
    // NOP
label_60ddb0:
    // 0x60ddb0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x60DDB0u;
    {
        const bool branch_taken_0x60ddb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x60DDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DDB0u;
        // 0x60ddb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ddb0) {
            ctx->pc = 0x60DDD4u;
            goto label_60ddd4;
        }
    }
    ctx->pc = 0x60DDB8u;
    // 0x60ddb8: 0x46051800  add.s       $f0, $f3, $f5
    ctx->pc = 0x60ddb8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x60ddbc: 0xe4850008  swc1        $f5, 0x8($a0)
    ctx->pc = 0x60ddbcu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x60ddc0: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x60ddc0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x60ddc4: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x60ddc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x60ddc8: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x60ddc8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x60ddcc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x60DDCCu;
    {
        const bool branch_taken_0x60ddcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60DDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DDCCu;
        // 0x60ddd0: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ddcc) {
            ctx->pc = 0x60DE54u;
            goto label_60de54;
        }
    }
    ctx->pc = 0x60DDD4u;
label_60ddd4:
    // 0x60ddd4: 0x1467000c  bne         $v1, $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x60DDD4u;
    {
        const bool branch_taken_0x60ddd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x60DDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DDD4u;
        // 0x60ddd8: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ddd4) {
            ctx->pc = 0x60DE08u;
            goto label_60de08;
        }
    }
    ctx->pc = 0x60DDDCu;
    // 0x60dddc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x60dddcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60dde0: 0x0  nop
    ctx->pc = 0x60dde0u;
    // NOP
    // 0x60dde4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x60dde4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x60dde8: 0xe488000c  swc1        $f8, 0xC($a0)
    ctx->pc = 0x60dde8u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x60ddec: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x60ddecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x60ddf0: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x60ddf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x60ddf4: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x60ddf4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x60ddf8: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x60ddf8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x60ddfc: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x60ddfcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x60de00: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x60DE00u;
    {
        const bool branch_taken_0x60de00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60DE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DE00u;
        // 0x60de04: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60de00) {
            ctx->pc = 0x60DE54u;
            goto label_60de54;
        }
    }
    ctx->pc = 0x60DE08u;
label_60de08:
    // 0x60de08: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x60de08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60de0c: 0x0  nop
    ctx->pc = 0x60de0cu;
    // NOP
    // 0x60de10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x60de10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x60de14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x60de14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60de18: 0x0  nop
    ctx->pc = 0x60de18u;
    // NOP
    // 0x60de1c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x60de1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x60de20: 0x0  nop
    ctx->pc = 0x60de20u;
    // NOP
    // 0x60de24: 0x0  nop
    ctx->pc = 0x60de24u;
    // NOP
    // 0x60de28: 0x46072083  div.s       $f2, $f4, $f7
    ctx->pc = 0x60de28u;
    if (ctx->f[7] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[2] = ctx->f[4] / ctx->f[7];
    // 0x60de2c: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x60de2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x60de30: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x60de30u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x60de34: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x60de34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x60de38: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x60de38u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x60de3c: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x60de3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x60de40: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x60de40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x60de44: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x60de44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x60de48: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x60de48u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x60de4c: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x60de4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x60de50: 0xe481000c  swc1        $f1, 0xC($a0)
    ctx->pc = 0x60de50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_60de54:
    // 0x60de54: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x60de54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60de58: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x60de58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x60de5c: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x60de5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x60de60: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x60DE60u;
    {
        const bool branch_taken_0x60de60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60DE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DE60u;
        // 0x60de64: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60de60) {
            ctx->pc = 0x60DDB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60ddb0;
        }
    }
    ctx->pc = 0x60DE68u;
label_60de68:
    // 0x60de68: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x60de68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60de6c: 0x28a20005  slti        $v0, $a1, 0x5
    ctx->pc = 0x60de6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x60de70: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x60DE70u;
    {
        const bool branch_taken_0x60de70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60de70) {
            ctx->pc = 0x60DD58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60dd58;
        }
    }
    ctx->pc = 0x60DE78u;
    // 0x60de78: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x60de78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x60de7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60de7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60de80: 0x3c014118  lui         $at, 0x4118
    ctx->pc = 0x60de80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16664 << 16));
    // 0x60de84: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x60de84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x60de88: 0xe62000d0  swc1        $f0, 0xD0($s1)
    ctx->pc = 0x60de88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 208), bits); }
    // 0x60de8c: 0x3c014252  lui         $at, 0x4252
    ctx->pc = 0x60de8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16978 << 16));
    // 0x60de90: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60de90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x60de94: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x60de94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60de98: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x60de98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x60de9c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60de9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60dea0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60dea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60dea4: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x60dea4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x60dea8: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x60dea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x60deac: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60deacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60deb0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60deb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60deb4: 0xe62200d8  swc1        $f2, 0xD8($s1)
    ctx->pc = 0x60deb4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 216), bits); }
    // 0x60deb8: 0xe62100dc  swc1        $f1, 0xDC($s1)
    ctx->pc = 0x60deb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 220), bits); }
    // 0x60debc: 0x46030029  min.s       $f0, $f0, $f3
    ctx->pc = 0x60debcu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[3]);
    // 0x60dec0: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x60dec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x60dec4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60dec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60dec8: 0xe62000d4  swc1        $f0, 0xD4($s1)
    ctx->pc = 0x60dec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 212), bits); }
    // 0x60decc: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x60deccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x60ded0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x60ded0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60ded4: 0x0  nop
    ctx->pc = 0x60ded4u;
    // NOP
    // 0x60ded8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x60DED8u;
    {
        const bool branch_taken_0x60ded8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60ded8) {
            ctx->pc = 0x60DEF0u;
            goto label_60def0;
        }
    }
    ctx->pc = 0x60DEE0u;
    // 0x60dee0: 0x3c014128  lui         $at, 0x4128
    ctx->pc = 0x60dee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16680 << 16));
    // 0x60dee4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60dee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60dee8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x60DEE8u;
    {
        const bool branch_taken_0x60dee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DEE8u;
        // 0x60deec: 0x46001000  add.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60dee8) {
            ctx->pc = 0x60DEF8u;
            goto label_60def8;
        }
    }
    ctx->pc = 0x60DEF0u;
label_60def0:
    // 0x60def0: 0x3c014264  lui         $at, 0x4264
    ctx->pc = 0x60def0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16996 << 16));
    // 0x60def4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60def4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_60def8:
    // 0x60def8: 0x0  nop
    ctx->pc = 0x60def8u;
    // NOP
    // 0x60defc: 0xe6200090  swc1        $f0, 0x90($s1)
    ctx->pc = 0x60defcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 144), bits); }
    // 0x60df00: 0xe62000a0  swc1        $f0, 0xA0($s1)
    ctx->pc = 0x60df00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 160), bits); }
    // 0x60df04: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x60df04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60df08: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x60df08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x60df0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60df0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60df10: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x60df10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x60df14: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60df14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60df18: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x60df18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60df1c: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x60df1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x60df20: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60df20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60df24: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60df24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x60df28: 0x46023040  add.s       $f1, $f6, $f2
    ctx->pc = 0x60df28u;
    ctx->f[1] = FPU_ADD_S(ctx->f[6], ctx->f[2]);
    // 0x60df2c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x60df2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x60df30: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60df30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60df34: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x60df34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x60df38: 0x46023081  sub.s       $f2, $f6, $f2
    ctx->pc = 0x60df38u;
    ctx->f[2] = FPU_SUB_S(ctx->f[6], ctx->f[2]);
    // 0x60df3c: 0x3c014228  lui         $at, 0x4228
    ctx->pc = 0x60df3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16936 << 16));
    // 0x60df40: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x60df40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x60df44: 0xe5200004  swc1        $f0, 0x4($t1)
    ctx->pc = 0x60df44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
    // 0x60df48: 0xe6200094  swc1        $f0, 0x94($s1)
    ctx->pc = 0x60df48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 148), bits); }
    // 0x60df4c: 0xe6230098  swc1        $f3, 0x98($s1)
    ctx->pc = 0x60df4cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 152), bits); }
    // 0x60df50: 0xe622009c  swc1        $f2, 0x9C($s1)
    ctx->pc = 0x60df50u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 156), bits); }
    // 0x60df54: 0xe62100a8  swc1        $f1, 0xA8($s1)
    ctx->pc = 0x60df54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 168), bits); }
    // 0x60df58: 0xe62400ac  swc1        $f4, 0xAC($s1)
    ctx->pc = 0x60df58u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 172), bits); }
    // 0x60df5c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x60df5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60df60: 0x46050834  c.lt.s      $f1, $f5
    ctx->pc = 0x60df60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60df64: 0x0  nop
    ctx->pc = 0x60df64u;
    // NOP
    // 0x60df68: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x60DF68u;
    {
        const bool branch_taken_0x60df68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60df68) {
            ctx->pc = 0x60DF80u;
            goto label_60df80;
        }
    }
    ctx->pc = 0x60DF70u;
    // 0x60df70: 0x3c0141d8  lui         $at, 0x41D8
    ctx->pc = 0x60df70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16856 << 16));
    // 0x60df74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60df74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60df78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x60DF78u;
    {
        const bool branch_taken_0x60df78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DF78u;
        // 0x60df7c: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60df78) {
            ctx->pc = 0x60DF88u;
            goto label_60df88;
        }
    }
    ctx->pc = 0x60DF80u;
label_60df80:
    // 0x60df80: 0x3c014264  lui         $at, 0x4264
    ctx->pc = 0x60df80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16996 << 16));
    // 0x60df84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60df84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_60df88:
    // 0x60df88: 0x0  nop
    ctx->pc = 0x60df88u;
    // NOP
    // 0x60df8c: 0xe62000b0  swc1        $f0, 0xB0($s1)
    ctx->pc = 0x60df8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 176), bits); }
    // 0x60df90: 0xe62000c0  swc1        $f0, 0xC0($s1)
    ctx->pc = 0x60df90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 192), bits); }
    // 0x60df94: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x60df94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60df98: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x60df98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x60df9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60df9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60dfa0: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x60dfa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x60dfa4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60dfa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60dfa8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x60dfa8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x60dfac: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x60dfacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x60dfb0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60dfb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60dfb4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x60dfb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x60dfb8: 0x46023100  add.s       $f4, $f6, $f2
    ctx->pc = 0x60dfb8u;
    ctx->f[4] = FPU_ADD_S(ctx->f[6], ctx->f[2]);
    // 0x60dfbc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x60dfbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x60dfc0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x60dfc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x60dfc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60dfc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60dfc8: 0x46023081  sub.s       $f2, $f6, $f2
    ctx->pc = 0x60dfc8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[6], ctx->f[2]);
    // 0x60dfcc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x60dfccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60dfd0: 0xe5400004  swc1        $f0, 0x4($t2)
    ctx->pc = 0x60dfd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4), bits); }
    // 0x60dfd4: 0xe62100cc  swc1        $f1, 0xCC($s1)
    ctx->pc = 0x60dfd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 204), bits); }
    // 0x60dfd8: 0xe62000b4  swc1        $f0, 0xB4($s1)
    ctx->pc = 0x60dfd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 180), bits); }
    // 0x60dfdc: 0xe62300b8  swc1        $f3, 0xB8($s1)
    ctx->pc = 0x60dfdcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 184), bits); }
    // 0x60dfe0: 0xe62200bc  swc1        $f2, 0xBC($s1)
    ctx->pc = 0x60dfe0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 188), bits); }
    // 0x60dfe4: 0xe62400c8  swc1        $f4, 0xC8($s1)
    ctx->pc = 0x60dfe4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 200), bits); }
    // 0x60dfe8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x60dfe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60dfec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x60dfecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60dff0: 0x3e00008  jr          $ra
    ctx->pc = 0x60DFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60DFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60DFF0u;
        // 0x60dff4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60DFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60DFF8u;
}
