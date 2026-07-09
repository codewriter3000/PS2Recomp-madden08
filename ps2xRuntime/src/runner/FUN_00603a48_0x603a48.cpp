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

// Function: FUN_00603a48
// Address: 0x603a48 - 0x603ae8
void FUN_00603a48_0x603a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00603a48_0x603a48");
#endif

    switch (ctx->pc) {
        case 0x603a7cu: goto label_603a7c;
        case 0x603a90u: goto label_603a90;
        case 0x603ab0u: goto label_603ab0;
        case 0x603ad0u: goto label_603ad0;
        default: break;
    }

    ctx->pc = 0x603a48u;

    // 0x603a48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x603a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x603a4c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x603a4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x603a50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x603a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x603a54: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x603a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x603a58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x603a58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603a5c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x603a5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x603a60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x603a60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603a64: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x603a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x603a68: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x603a68u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x603a6c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x603a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x603a70: 0x24050540  addiu       $a1, $zero, 0x540
    ctx->pc = 0x603a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1344));
    // 0x603a74: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x603A74u;
    SET_GPR_U32(ctx, 31, 0x603A7Cu);
    ctx->pc = 0x603A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603A74u;
    // 0x603a78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x603A74u, 0x603A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603A7Cu;
label_603a7c:
    // 0x603a7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x603a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x603a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603a84: 0x24050540  addiu       $a1, $zero, 0x540
    ctx->pc = 0x603a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1344));
    // 0x603a88: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x603A88u;
    SET_GPR_U32(ctx, 31, 0x603A90u);
    ctx->pc = 0x603A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603A88u;
    // 0x603a8c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x603A88u, 0x603A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603A90u;
label_603a90:
    // 0x603a90: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x603a90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x603a94: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x603a94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x603a98: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x603a98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603a9c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x603a9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603aa0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x603aa0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x603aa4: 0xdfa50010  ld          $a1, 0x10($sp)
    ctx->pc = 0x603aa4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x603aa8: 0xc180236  jal         func_6008D8
    ctx->pc = 0x603AA8u;
    SET_GPR_U32(ctx, 31, 0x603AB0u);
    ctx->pc = 0x603AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603AA8u;
    // 0x603aac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6008D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6008D8u, 0x603AA8u, 0x603AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603AB0u;
label_603ab0:
    // 0x603ab0: 0x6ba60007  ldl         $a2, 0x7($sp)
    ctx->pc = 0x603ab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x603ab4: 0x6fa60000  ldr         $a2, 0x0($sp)
    ctx->pc = 0x603ab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x603ab8: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x603ab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603abc: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x603abcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603ac0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x603ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603ac4: 0xdfa50010  ld          $a1, 0x10($sp)
    ctx->pc = 0x603ac4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x603ac8: 0xc18018a  jal         func_600628
    ctx->pc = 0x603AC8u;
    SET_GPR_U32(ctx, 31, 0x603AD0u);
    ctx->pc = 0x603ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603AC8u;
    // 0x603acc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x600628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x600628u, 0x603AC8u, 0x603AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603AD0u;
label_603ad0:
    // 0x603ad0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x603ad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x603ad4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x603ad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x603ad8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x603ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x603adc: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x603adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x603ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x603AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x603AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603AE0u;
        // 0x603ae4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x603AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x603AE8u;
}
