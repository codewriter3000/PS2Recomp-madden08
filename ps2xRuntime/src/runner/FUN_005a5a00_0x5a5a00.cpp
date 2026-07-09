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

// Function: FUN_005a5a00
// Address: 0x5a5a00 - 0x5a5a70
void FUN_005a5a00_0x5a5a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a5a00_0x5a5a00");
#endif

    ctx->pc = 0x5a5a00u;

    // 0x5a5a00: 0x938297c9  lbu         $v0, -0x6837($gp)
    ctx->pc = 0x5a5a00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940617)));
    // 0x5a5a04: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x5a5a04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x5a5a08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a5a08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a5a0c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A5A0Cu;
    {
        const bool branch_taken_0x5a5a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5A0Cu;
        // 0x5a5a10: 0x27bdffe0  addiu       $sp, $sp, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5a0c) {
            ctx->pc = 0x5A5A1Cu;
            goto label_5a5a1c;
        }
    }
    ctx->pc = 0x5A5A14u;
    // 0x5a5a14: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x5a5a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x5a5a18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a5a18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5a5a1c:
    // 0x5a5a1c: 0x3c0142dc  lui         $at, 0x42DC
    ctx->pc = 0x5a5a1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17116 << 16));
    // 0x5a5a20: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a5a20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a5a24: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5a5a24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5a5a28: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x5a5a28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5a5a2c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x5a5a2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a5a30: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x5a5a30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a5a34: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x5a5a34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a5a38: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x5a5a38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a5a3c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x5a5a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a5a40: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x5a5a40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x5a5a44: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x5a5a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a5a48: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x5a5a48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x5a5a4c: 0x9fa50010  lwu         $a1, 0x10($sp)
    ctx->pc = 0x5a5a4cu;
    SET_GPR_U32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a5a50: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5a5a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5a5a54: 0x9fa30014  lwu         $v1, 0x14($sp)
    ctx->pc = 0x5a5a54u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5a5a58: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x5a5a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x5a5a5c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x5a5a5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x5a5a60: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x5a5a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x5a5a64: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5a5a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5a5a68: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A5A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5A68u;
        // 0x5a5a6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5A70u;
}
