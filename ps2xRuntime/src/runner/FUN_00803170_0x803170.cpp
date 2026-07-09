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

// Function: FUN_00803170
// Address: 0x803170 - 0x8031cc
void FUN_00803170_0x803170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00803170_0x803170");
#endif

    ctx->pc = 0x803170u;

    // 0x803170: 0x51142  srl         $v0, $a1, 5
    ctx->pc = 0x803170u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 5));
    // 0x803174: 0x25080  sll         $t2, $v0, 2
    ctx->pc = 0x803174u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x803178: 0x8a4821  addu        $t1, $a0, $t2
    ctx->pc = 0x803178u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x80317c: 0x6d2b0000  ldr         $t3, 0x0($t1)
    ctx->pc = 0x80317cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x803180: 0x692b0007  ldl         $t3, 0x7($t1)
    ctx->pc = 0x803180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x803184: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x803184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x803188: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x803188u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x80318c: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x80318cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x803190: 0x1064023  subu        $t0, $t0, $a2
    ctx->pc = 0x803190u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x803194: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x803194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x803198: 0x9ce20000  lwu         $v0, 0x0($a3)
    ctx->pc = 0x803198u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x80319c: 0x1031816  dsrlv       $v1, $v1, $t0
    ctx->pc = 0x80319cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (GPR_U32(ctx, 8) & 0x3F));
    // 0x8031a0: 0xa31814  dsllv       $v1, $v1, $a1
    ctx->pc = 0x8031a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 5) & 0x3F));
    // 0x8031a4: 0xa21014  dsllv       $v0, $v0, $a1
    ctx->pc = 0x8031a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 5) & 0x3F));
    // 0x8031a8: 0x33027  nor         $a2, $zero, $v1
    ctx->pc = 0x8031a8u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x8031ac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x8031acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x8031b0: 0x1665824  and         $t3, $t3, $a2
    ctx->pc = 0x8031b0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 6));
    // 0x8031b4: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x8031b4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x8031b8: 0xb52b0000  sdr         $t3, 0x0($t1)
    ctx->pc = 0x8031b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8031bc: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x8031bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x8031c0: 0xb08b0007  sdl         $t3, 0x7($a0)
    ctx->pc = 0x8031c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x8031c4: 0x3e00008  jr          $ra
    ctx->pc = 0x8031C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8031C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8031CCu;
}
