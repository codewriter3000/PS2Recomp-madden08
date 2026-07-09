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

// Function: sub_006B8B68
// Address: 0x6b8b68 - 0x6b8d40
void sub_006B8B68_0x6b8b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B8B68_0x6b8b68");
#endif

    switch (ctx->pc) {
        case 0x6b8b90u: goto label_6b8b90;
        case 0x6b8c54u: goto label_6b8c54;
        case 0x6b8c64u: goto label_6b8c64;
        default: break;
    }

    ctx->pc = 0x6b8b68u;

    // 0x6b8b68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b8b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b8b6c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x6b8b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6b8b70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6b8b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6b8b74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6b8b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6b8b78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b8b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8b7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b8b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8b80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6b8b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8b84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6b8b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6b8b88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B8B88u;
    SET_GPR_U32(ctx, 31, 0x6B8B90u);
    ctx->pc = 0x6B8B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8B88u;
    // 0x6b8b8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B8B88u, 0x6B8B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8B90u;
label_6b8b90:
    // 0x6b8b90: 0x8f84b908  lw          $a0, -0x46F8($gp)
    ctx->pc = 0x6b8b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8b94: 0x8c8317f8  lw          $v1, 0x17F8($a0)
    ctx->pc = 0x6b8b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6136)));
    // 0x6b8b98: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x6b8b98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6b8b9c: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x6B8B9Cu;
    {
        const bool branch_taken_0x6b8b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b8b9c) {
            ctx->pc = 0x6B8BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B8B9Cu;
            // 0x6b8ba0: 0x2470ffff  addiu       $s0, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B8BFCu;
            goto label_6b8bfc;
        }
    }
    ctx->pc = 0x6B8BA4u;
    // 0x6b8ba4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B8BA4u;
    {
        const bool branch_taken_0x6b8ba4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8BA4u;
        // 0x6b8ba8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8ba4) {
            ctx->pc = 0x6B8BC4u;
            goto label_6b8bc4;
        }
    }
    ctx->pc = 0x6B8BACu;
    // 0x6b8bac: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x6b8bacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6b8bb0: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x6b8bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6b8bb4: 0x684417ef  ldl         $a0, 0x17EF($v0)
    ctx->pc = 0x6b8bb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 6127); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b8bb8: 0x6c4417e8  ldr         $a0, 0x17E8($v0)
    ctx->pc = 0x6b8bb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 6120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b8bbc: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x6b8bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8bc0: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x6b8bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6b8bc4:
    // 0x6b8bc4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6b8bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b8bc8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x6b8bc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b8bcc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x6b8bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b8bd0: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x6b8bd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b8bd4: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x6b8bd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x6b8bd8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6b8bd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6b8bdc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6b8bdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6b8be0: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b8be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8be4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6b8be4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6b8be8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x6b8be8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x6b8bec: 0x244217fc  addiu       $v0, $v0, 0x17FC
    ctx->pc = 0x6b8becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6140));
    // 0x6b8bf0: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x6b8bf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b8bf4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6B8BF4u;
    {
        const bool branch_taken_0x6b8bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8BF4u;
        // 0x6b8bf8: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8bf4) {
            ctx->pc = 0x6B8C40u;
            goto label_6b8c40;
        }
    }
    ctx->pc = 0x6B8BFCu;
label_6b8bfc:
    // 0x6b8bfc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6b8bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b8c00: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x6b8c00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b8c04: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x6b8c04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x6b8c08: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6b8c08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6b8c0c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6b8c0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6b8c10: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x6b8c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6b8c14: 0x686817ef  ldl         $t0, 0x17EF($v1)
    ctx->pc = 0x6b8c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 6127); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b8c18: 0x6c6817e8  ldr         $t0, 0x17E8($v1)
    ctx->pc = 0x6b8c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 6120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b8c1c: 0xb3a80007  sdl         $t0, 0x7($sp)
    ctx->pc = 0x6b8c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8c20: 0xb7a80000  sdr         $t0, 0x0($sp)
    ctx->pc = 0x6b8c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b8c24: 0x244217fc  addiu       $v0, $v0, 0x17FC
    ctx->pc = 0x6b8c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6140));
    // 0x6b8c28: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x6b8c28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b8c2c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x6b8c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b8c30: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6b8c30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6b8c34: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x6b8c34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x6b8c38: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x6b8c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b8c3c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x6b8c3cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_6b8c40:
    // 0x6b8c40: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x6b8c40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x6b8c44: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6b8c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6b8c48: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6b8c48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8c4c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6B8C4Cu;
    SET_GPR_U32(ctx, 31, 0x6B8C54u);
    ctx->pc = 0x6B8C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8C4Cu;
    // 0x6b8c50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6B8C4Cu, 0x6B8C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8C54u;
label_6b8c54:
    // 0x6b8c54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6b8c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8c58: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x6b8c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x6b8c5c: 0xc1ae2bc  jal         func_6B8AF0
    ctx->pc = 0x6B8C5Cu;
    SET_GPR_U32(ctx, 31, 0x6B8C64u);
    ctx->pc = 0x6B8C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8C5Cu;
    // 0x6b8c60: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B8AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B8AF0u, 0x6B8C5Cu, 0x6B8C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8C64u;
label_6b8c64:
    // 0x6b8c64: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x6b8c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b8c68: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x6b8c68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x6b8c6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b8c6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b8c70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6b8c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b8c74: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6b8c74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6b8c78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6b8c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b8c7c: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x6b8c7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x6b8c80: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6b8c80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b8c84: 0x3e00008  jr          $ra
    ctx->pc = 0x6B8C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B8C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8C84u;
        // 0x6b8c88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B8C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B8C8Cu;
    // 0x6b8c8c: 0x0  nop
    ctx->pc = 0x6b8c8cu;
    // NOP
    // 0x6b8c90: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x6b8c90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6b8c94: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x6b8c94u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6b8c98: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x6b8c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6b8c9c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x6b8c9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6b8ca0: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b8ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8ca4: 0xc42818  mult        $a1, $a2, $a0
    ctx->pc = 0x6b8ca4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6b8ca8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6b8ca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6b8cac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6b8cacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6b8cb0: 0x2442197c  addiu       $v0, $v0, 0x197C
    ctx->pc = 0x6b8cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6524));
    // 0x6b8cb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b8cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b8cb8: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x6b8cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6b8cbc: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x6b8cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b8cc0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x6b8cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b8cc4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x6b8cc4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x6b8cc8: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x6b8cc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b8ccc: 0x0  nop
    ctx->pc = 0x6b8cccu;
    // NOP
    // 0x6b8cd0: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x6B8CD0u;
    {
        const bool branch_taken_0x6b8cd0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6B8CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8CD0u;
        // 0x6b8cd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8cd0) {
            ctx->pc = 0x6B8D20u;
            goto label_6b8d20;
        }
    }
    ctx->pc = 0x6B8CD8u;
    // 0x6b8cd8: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x6b8cd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b8cdc: 0x0  nop
    ctx->pc = 0x6b8cdcu;
    // NOP
    // 0x6b8ce0: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x6B8CE0u;
    {
        const bool branch_taken_0x6b8ce0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6b8ce0) {
            ctx->pc = 0x6B8CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B8CE0u;
            // 0x6b8ce4: 0xc4610004  lwc1        $f1, 0x4($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B8CF0u;
            goto label_6b8cf0;
        }
    }
    ctx->pc = 0x6B8CE8u;
    // 0x6b8ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B8CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B8CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8CE8u;
        // 0x6b8cec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B8CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B8CF0u;
label_6b8cf0:
    // 0x6b8cf0: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x6b8cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b8cf4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x6b8cf4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x6b8cf8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x6b8cf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b8cfc: 0x0  nop
    ctx->pc = 0x6b8cfcu;
    // NOP
    // 0x6b8d00: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x6B8D00u;
    {
        const bool branch_taken_0x6b8d00 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6B8D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8D00u;
        // 0x6b8d04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8d00) {
            ctx->pc = 0x6B8D20u;
            goto label_6b8d20;
        }
    }
    ctx->pc = 0x6B8D08u;
    // 0x6b8d08: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6b8d08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b8d0c: 0x0  nop
    ctx->pc = 0x6b8d0cu;
    // NOP
    // 0x6b8d10: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x6B8D10u;
    {
        const bool branch_taken_0x6b8d10 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6B8D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8D10u;
        // 0x6b8d14: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8d10) {
            ctx->pc = 0x6B8D20u;
            goto label_6b8d20;
        }
    }
    ctx->pc = 0x6B8D18u;
    // 0x6b8d18: 0x3e00008  jr          $ra
    ctx->pc = 0x6B8D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B8D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8D18u;
        // 0x6b8d1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B8D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B8D20u;
label_6b8d20:
    // 0x6b8d20: 0x3e00008  jr          $ra
    ctx->pc = 0x6B8D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B8D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B8D28u;
    // 0x6b8d28: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x6b8d28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6b8d2c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x6b8d2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6b8d30: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x6b8d30u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b8d34: 0x3e00008  jr          $ra
    ctx->pc = 0x6B8D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B8D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8D34u;
        // 0x6b8d38: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B8D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B8D3Cu;
    // 0x6b8d3c: 0x0  nop
    ctx->pc = 0x6b8d3cu;
    // NOP
}
