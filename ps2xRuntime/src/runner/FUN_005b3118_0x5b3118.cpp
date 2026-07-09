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

// Function: FUN_005b3118
// Address: 0x5b3118 - 0x5b3188
void FUN_005b3118_0x5b3118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b3118_0x5b3118");
#endif

    switch (ctx->pc) {
        case 0x5b316cu: goto label_5b316c;
        default: break;
    }

    ctx->pc = 0x5b3118u;

    // 0x5b3118: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5b3118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5b311c: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b311cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b3120: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5b3120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5b3124: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x5b3124u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x5b3128: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5b3128u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b312c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5b312cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5b3130: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x5b3130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x5b3134: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5b3134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5b3138: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x5b3138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x5b313c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b313cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3140: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x5b3140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x5b3144: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x5b3144u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5b3148: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x5b3148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5b314c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x5b314cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5b3150: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5b3150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b3154: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5b3154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b3158: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x5b3158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x5b315c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b315cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3160: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x5b3160u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b3164: 0xc16c590  jal         func_5B1640
    ctx->pc = 0x5B3164u;
    SET_GPR_U32(ctx, 31, 0x5B316Cu);
    ctx->pc = 0x5B3168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3164u;
    // 0x5b3168: 0x9045027d  lbu         $a1, 0x27D($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 637)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1640u, 0x5B3164u, 0x5B316Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B316Cu;
label_5b316c:
    // 0x5b316c: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x5b316cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x5b3170: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5b3170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b3174: 0xae020270  sw          $v0, 0x270($s0)
    ctx->pc = 0x5b3174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 624), GPR_U32(ctx, 2));
    // 0x5b3178: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5b3178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b317c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5b317cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b3180: 0x3e00008  jr          $ra
    ctx->pc = 0x5B3180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B3184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3180u;
        // 0x5b3184: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B3180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B3188u;
}
