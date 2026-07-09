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

// Function: FUN_007e0c50
// Address: 0x7e0c50 - 0x7e0ca8
void FUN_007e0c50_0x7e0c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e0c50_0x7e0c50");
#endif

    switch (ctx->pc) {
        case 0x7e0c68u: goto label_7e0c68;
        case 0x7e0c98u: goto label_7e0c98;
        default: break;
    }

    ctx->pc = 0x7e0c50u;

    // 0x7e0c50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e0c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e0c54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e0c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e0c58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e0c58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0c5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e0c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e0c60: 0xc208058  jal         func_820160
    ctx->pc = 0x7E0C60u;
    SET_GPR_U32(ctx, 31, 0x7E0C68u);
    ctx->pc = 0x7E0C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0C60u;
    // 0x7e0c64: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820160u, 0x7E0C60u, 0x7E0C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0C68u;
label_7e0c68:
    // 0x7e0c68: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7e0c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7e0c6c: 0x2467b000  addiu       $a3, $v1, -0x5000
    ctx->pc = 0x7e0c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946816));
    // 0x7e0c70: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x7e0c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x7e0c74: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x7e0c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x7e0c78: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x7e0c78u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x95B008u));
    // 0x7e0c7c: 0xb2040007  sdl         $a0, 0x7($s0)
    ctx->pc = 0x7e0c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e0c80: 0xb6040000  sdr         $a0, 0x0($s0)
    ctx->pc = 0x7e0c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7e0c84: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x7e0c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    // 0x7e0c88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E0C88u;
    {
        const bool branch_taken_0x7e0c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0C88u;
        // 0x7e0c8c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0c88) {
            ctx->pc = 0x7E0C9Cu;
            goto label_7e0c9c;
        }
    }
    ctx->pc = 0x7E0C90u;
    // 0x7e0c90: 0xc208072  jal         func_8201C8
    ctx->pc = 0x7E0C90u;
    SET_GPR_U32(ctx, 31, 0x7E0C98u);
    ctx->pc = 0x7E0C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0C90u;
    // 0x7e0c94: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8201C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8201C8u, 0x7E0C90u, 0x7E0C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0C98u;
label_7e0c98:
    // 0x7e0c98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e0c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7e0c9c:
    // 0x7e0c9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e0c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e0ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0CA0u;
        // 0x7e0ca4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0CA8u;
}
