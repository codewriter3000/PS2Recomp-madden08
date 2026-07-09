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

// Function: sub_008031CC
// Address: 0x8031cc - 0x803210
void sub_008031CC_0x8031cc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008031CC_0x8031cc");
#endif

    ctx->pc = 0x8031ccu;

    // 0x8031cc: 0x51942  srl         $v1, $a1, 5
    ctx->pc = 0x8031ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 5));
    // 0x8031d0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x8031d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x8031d4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x8031d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8031d8: 0x6c890000  ldr         $t1, 0x0($a0)
    ctx->pc = 0x8031d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x8031dc: 0x68890007  ldl         $t1, 0x7($a0)
    ctx->pc = 0x8031dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x8031e0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x8031e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x8031e4: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x8031e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x8031e8: 0x462023  subu        $a0, $v0, $a2
    ctx->pc = 0x8031e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x8031ec: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x8031ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x8031f0: 0x852823  subu        $a1, $a0, $a1
    ctx->pc = 0x8031f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x8031f4: 0xa91814  dsllv       $v1, $t1, $a1
    ctx->pc = 0x8031f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) << (GPR_U32(ctx, 5) & 0x3F));
    // 0x8031f8: 0x831017  dsrav       $v0, $v1, $a0
    ctx->pc = 0x8031f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 3) >> (GPR_U32(ctx, 4) & 0x3F));
    // 0x8031fc: 0x831816  dsrlv       $v1, $v1, $a0
    ctx->pc = 0x8031fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (GPR_U32(ctx, 4) & 0x3F));
    // 0x803200: 0x68100a  movz        $v0, $v1, $t0
    ctx->pc = 0x803200u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x803204: 0x3e00008  jr          $ra
    ctx->pc = 0x803204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x803208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803204u;
        // 0x803208: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80320Cu;
    // 0x80320c: 0x0  nop
    ctx->pc = 0x80320cu;
    // NOP
}
