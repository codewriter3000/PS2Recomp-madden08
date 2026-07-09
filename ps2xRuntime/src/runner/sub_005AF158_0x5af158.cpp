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

// Function: sub_005AF158
// Address: 0x5af158 - 0x5af1d0
void sub_005AF158_0x5af158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AF158_0x5af158");
#endif

    switch (ctx->pc) {
        case 0x5af1a4u: goto label_5af1a4;
        default: break;
    }

    ctx->pc = 0x5af158u;

    // 0x5af158: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5af158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5af15c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5af15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5af160: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5af160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5af164: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x5af164u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x5af168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5af168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5af16c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5af16cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5af170: 0x2605d620  addiu       $a1, $s0, -0x29E0
    ctx->pc = 0x5af170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956576));
    // 0x5af174: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x5af174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5af178: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x5af178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5af17c: 0x6a23000f  ldl         $v1, 0xF($s1)
    ctx->pc = 0x5af17cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5af180: 0x6e230008  ldr         $v1, 0x8($s1)
    ctx->pc = 0x5af180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5af184: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x5af184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5af188: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x5af188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5af18c: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x5af18cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5af190: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x5af190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5af194: 0x2610d620  addiu       $s0, $s0, -0x29E0
    ctx->pc = 0x5af194u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956576));
    // 0x5af198: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5af198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5af19c: 0xc16ba34  jal         func_5AE8D0
    ctx->pc = 0x5AF19Cu;
    SET_GPR_U32(ctx, 31, 0x5AF1A4u);
    ctx->pc = 0x5AF1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF19Cu;
    // 0x5af1a0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AE8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AE8D0u, 0x5AF19Cu, 0x5AF1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF1A4u;
label_5af1a4:
    // 0x5af1a4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x5af1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5af1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5af1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5af1ac: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x5af1acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x5af1b0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5af1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5af1b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5af1b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5af1b8: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x5af1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x5af1bc: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x5af1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x5af1c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5af1c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5af1c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5AF1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AF1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF1C4u;
        // 0x5af1c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AF1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AF1CCu;
    // 0x5af1cc: 0x0  nop
    ctx->pc = 0x5af1ccu;
    // NOP
}
