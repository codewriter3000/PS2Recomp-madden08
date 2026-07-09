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

// Function: FUN_0041d108
// Address: 0x41d108 - 0x41d190
void FUN_0041d108_0x41d108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041d108_0x41d108");
#endif

    switch (ctx->pc) {
        case 0x41d11cu: goto label_41d11c;
        case 0x41d168u: goto label_41d168;
        case 0x41d170u: goto label_41d170;
        case 0x41d178u: goto label_41d178;
        case 0x41d180u: goto label_41d180;
        default: break;
    }

    ctx->pc = 0x41d108u;

    // 0x41d108: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x41d108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41d10c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x41d10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x41d110: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x41d110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x41d114: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41D114u;
    SET_GPR_U32(ctx, 31, 0x41D11Cu);
    ctx->pc = 0x41D118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41D114u;
    // 0x41d118: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41D114u, 0x41D11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D11Cu;
label_41d11c:
    // 0x41d11c: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x41d11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x41d120: 0x240300dc  addiu       $v1, $zero, 0xDC
    ctx->pc = 0x41d120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x41d124: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41d124u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41d128: 0x2048018  mult        $s0, $s0, $a0
    ctx->pc = 0x41d128u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x41d12c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41d12cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41d130: 0x24638c34  addiu       $v1, $v1, -0x73CC
    ctx->pc = 0x41d130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937652));
    // 0x41d134: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x41d134u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x41d138: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x41d138u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x41d13c: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x41d13cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x41d140: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x41d140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x41d144: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x41d144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41d148: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x41d148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41d14c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x41d14cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x41d150: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x41d150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x41d154: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x41d154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41d158: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x41d158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41d15c: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x41d15cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41d160: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x41D160u;
    SET_GPR_U32(ctx, 31, 0x41D168u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x41D160u, 0x41D168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D168u;
label_41d168:
    // 0x41d168: 0xc17831c  jal         func_5E0C70
    ctx->pc = 0x41D168u;
    SET_GPR_U32(ctx, 31, 0x41D170u);
    ctx->pc = 0x5E0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C70u, 0x41D168u, 0x41D170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D170u;
label_41d170:
    // 0x41d170: 0xc181556  jal         func_605558
    ctx->pc = 0x41D170u;
    SET_GPR_U32(ctx, 31, 0x41D178u);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x41D170u, 0x41D178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D178u;
label_41d178:
    // 0x41d178: 0xc105bf2  jal         func_416FC8
    ctx->pc = 0x41D178u;
    SET_GPR_U32(ctx, 31, 0x41D180u);
    ctx->pc = 0x416FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FC8u, 0x41D178u, 0x41D180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41D180u;
label_41d180:
    // 0x41d180: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41d180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41d184: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x41d184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41d188: 0x3e00008  jr          $ra
    ctx->pc = 0x41D188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41D188u;
        // 0x41d18c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41D188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41D190u;
}
