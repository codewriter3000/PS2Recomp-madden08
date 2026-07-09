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

// Function: FUN_0040e038
// Address: 0x40e038 - 0x40e0a0
void FUN_0040e038_0x40e038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040e038_0x40e038");
#endif

    ctx->pc = 0x40e038u;

    // 0x40e038: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40e038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e03c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x40e03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x40e040: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40E040u;
    {
        const bool branch_taken_0x40e040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40E044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E040u;
        // 0x40e044: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40e040) {
            ctx->pc = 0x40E058u;
            goto label_40e058;
        }
    }
    ctx->pc = 0x40E048u;
    // 0x40e048: 0x3c01c1a0  lui         $at, 0xC1A0
    ctx->pc = 0x40e048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49568 << 16));
    // 0x40e04c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40e04cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40e050: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x40e050u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x40e054: 0xe4600038  swc1        $f0, 0x38($v1)
    ctx->pc = 0x40e054u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
label_40e058:
    // 0x40e058: 0x8f8408f0  lw          $a0, 0x8F0($gp)
    ctx->pc = 0x40e058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40e05c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x40e05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x40e060: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x40e060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x40e064: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x40e064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x40e068: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x40e068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x40e06c: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x40e06cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x40e070: 0x6886003b  ldl         $a2, 0x3B($a0)
    ctx->pc = 0x40e070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x40e074: 0x6c860034  ldr         $a2, 0x34($a0)
    ctx->pc = 0x40e074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x40e078: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x40e078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40e07c: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x40e07cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40e080: 0x9fa40000  lwu         $a0, 0x0($sp)
    ctx->pc = 0x40e080u;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40e084: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x40e084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x40e088: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x40e088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x40e08c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x40e08cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x40e090: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x40e090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x40e094: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x40e094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x40e098: 0x3e00008  jr          $ra
    ctx->pc = 0x40E098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40E09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40E098u;
        // 0x40e09c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40E098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40E0A0u;
}
