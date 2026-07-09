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

// Function: FUN_005b64a8
// Address: 0x5b64a8 - 0x5b6520
void FUN_005b64a8_0x5b64a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b64a8_0x5b64a8");
#endif

    switch (ctx->pc) {
        case 0x5b64b8u: goto label_5b64b8;
        default: break;
    }

    ctx->pc = 0x5b64a8u;

    // 0x5b64a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5b64a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5b64ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5b64acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5b64b0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5B64B0u;
    SET_GPR_U32(ctx, 31, 0x5B64B8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5B64B0u, 0x5B64B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B64B8u;
label_5b64b8:
    // 0x5b64b8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5b64b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5b64bc: 0x8f8498b0  lw          $a0, -0x6750($gp)
    ctx->pc = 0x5b64bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b64c0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5b64c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5b64c4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5b64c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5b64c8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5b64c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5b64cc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5b64ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5b64d0: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5b64d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5b64d4: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5b64d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5b64d8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5b64d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b64dc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5b64dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b64e0: 0x908305c4  lbu         $v1, 0x5C4($a0)
    ctx->pc = 0x5b64e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1476)));
    // 0x5b64e4: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x5b64e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x5b64e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B64E8u;
    {
        const bool branch_taken_0x5b64e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B64ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B64E8u;
        // 0x5b64ec: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b64e8) {
            ctx->pc = 0x5B650Cu;
            goto label_5b650c;
        }
    }
    ctx->pc = 0x5B64F0u;
    // 0x5b64f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5b64f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5b64f4: 0x24425760  addiu       $v0, $v0, 0x5760
    ctx->pc = 0x5b64f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22368));
    // 0x5b64f8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5b64f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b64fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b64fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b6500: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x5b6500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b6504: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B6504u;
    {
        const bool branch_taken_0x5b6504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6504u;
        // 0x5b6508: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6504) {
            ctx->pc = 0x5B6510u;
            goto label_5b6510;
        }
    }
    ctx->pc = 0x5B650Cu;
label_5b650c:
    // 0x5b650c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5b650cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b6510:
    // 0x5b6510: 0xe48005c0  swc1        $f0, 0x5C0($a0)
    ctx->pc = 0x5b6510u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 1472), bits); }
    // 0x5b6514: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5b6514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b6518: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6518u;
        // 0x5b651c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6520u;
}
