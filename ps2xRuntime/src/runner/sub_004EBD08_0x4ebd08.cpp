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

// Function: sub_004EBD08
// Address: 0x4ebd08 - 0x4ebde0
void sub_004EBD08_0x4ebd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EBD08_0x4ebd08");
#endif

    switch (ctx->pc) {
        case 0x4ebd24u: goto label_4ebd24;
        case 0x4ebd64u: goto label_4ebd64;
        case 0x4ebdacu: goto label_4ebdac;
        default: break;
    }

    ctx->pc = 0x4ebd08u;

    // 0x4ebd08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4ebd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4ebd0c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4ebd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4ebd10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4ebd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4ebd14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ebd14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebd18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4ebd18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4ebd1c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4EBD1Cu;
    SET_GPR_U32(ctx, 31, 0x4EBD24u);
    ctx->pc = 0x4EBD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBD1Cu;
    // 0x4ebd20: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4EBD1Cu, 0x4EBD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBD24u;
label_4ebd24:
    // 0x4ebd24: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ebd24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ebd28: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ebd28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ebd2c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ebd2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ebd30: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4ebd30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4ebd34: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4ebd34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4ebd38: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4ebd38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4ebd3c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4ebd3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4ebd40: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4ebd40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ebd44: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4ebd44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ebd48: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4ebd48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4ebd4c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4ebd4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4ebd50: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4ebd50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ebd54: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4ebd54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ebd58: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x4ebd58u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ebd5c: 0xc15f97c  jal         func_57E5F0
    ctx->pc = 0x4EBD5Cu;
    SET_GPR_U32(ctx, 31, 0x4EBD64u);
    ctx->pc = 0x57E5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E5F0u, 0x4EBD5Cu, 0x4EBD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBD64u;
label_4ebd64:
    // 0x4ebd64: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4ebd64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ebd68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ebd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebd6c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4ebd6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ebd70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4ebd70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebd74: 0x3c01bd48  lui         $at, 0xBD48
    ctx->pc = 0x4ebd74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48456 << 16));
    // 0x4ebd78: 0x3421b439  ori         $at, $at, 0xB439
    ctx->pc = 0x4ebd78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46137);
    // 0x4ebd7c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ebd7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ebd80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4ebd80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ebd84: 0x3c013f45  lui         $at, 0x3F45
    ctx->pc = 0x4ebd84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16197 << 16));
    // 0x4ebd88: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x4ebd88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x4ebd8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ebd8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ebd90: 0x3c070040  lui         $a3, 0x40
    ctx->pc = 0x4ebd90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)64 << 16));
    // 0x4ebd94: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x4ebd94u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x4ebd98: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4ebd98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4ebd9c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4ebd9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ebda0: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4ebda0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4ebda4: 0xc13a3f6  jal         func_4E8FD8
    ctx->pc = 0x4EBDA4u;
    SET_GPR_U32(ctx, 31, 0x4EBDACu);
    ctx->pc = 0x4EBDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBDA4u;
    // 0x4ebda8: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E8FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E8FD8u, 0x4EBDA4u, 0x4EBDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBDACu;
label_4ebdac:
    // 0x4ebdac: 0x86020b9c  lh          $v0, 0xB9C($s0)
    ctx->pc = 0x4ebdacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2972)));
    // 0x4ebdb0: 0x28420096  slti        $v0, $v0, 0x96
    ctx->pc = 0x4ebdb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x4ebdb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EBDB4u;
    {
        const bool branch_taken_0x4ebdb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EBDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBDB4u;
        // 0x4ebdb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebdb4) {
            ctx->pc = 0x4EBDCCu;
            goto label_4ebdcc;
        }
    }
    ctx->pc = 0x4EBDBCu;
    // 0x4ebdbc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4ebdbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4ebdc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ebdc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ebdc4: 0x0  nop
    ctx->pc = 0x4ebdc4u;
    // NOP
    // 0x4ebdc8: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x4ebdc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
label_4ebdcc:
    // 0x4ebdcc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4ebdccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ebdd0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4ebdd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ebdd4: 0x3e00008  jr          $ra
    ctx->pc = 0x4EBDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EBDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBDD4u;
        // 0x4ebdd8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EBDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EBDDCu;
    // 0x4ebddc: 0x0  nop
    ctx->pc = 0x4ebddcu;
    // NOP
}
