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

// Function: sub_0079E940
// Address: 0x79e940 - 0x79e9d0
void sub_0079E940_0x79e940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079E940_0x79e940");
#endif

    switch (ctx->pc) {
        case 0x79e950u: goto label_79e950;
        default: break;
    }

    ctx->pc = 0x79e940u;

    // 0x79e940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x79e940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x79e944: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x79e944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x79e948: 0xc1e4442  jal         func_791108
    ctx->pc = 0x79E948u;
    SET_GPR_U32(ctx, 31, 0x79E950u);
    ctx->pc = 0x791108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791108u, 0x79E948u, 0x79E950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79E950u;
label_79e950:
    // 0x79e950: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x79e950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x79e954: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x79e954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79e958: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x79e958u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x79e95c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x79e95cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x79e960: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x79e960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x79e964: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x79e964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x79e968: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x79e968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x79e96c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x79e96cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x79e970: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x79e970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x79e974: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x79e974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x79e978: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x79e978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79e97c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x79e97cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79e980: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x79e980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x79e984: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x79e984u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x79e988: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x79e988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79e98c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x79e98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79e990: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x79e990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x79e994: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x79e994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x79e998: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x79e998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x79e99c: 0x6ba70007  ldl         $a3, 0x7($sp)
    ctx->pc = 0x79e99cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x79e9a0: 0x6fa70000  ldr         $a3, 0x0($sp)
    ctx->pc = 0x79e9a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x79e9a4: 0xb3a70027  sdl         $a3, 0x27($sp)
    ctx->pc = 0x79e9a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79e9a8: 0xb7a70020  sdr         $a3, 0x20($sp)
    ctx->pc = 0x79e9a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79e9ac: 0x9fa30020  lwu         $v1, 0x20($sp)
    ctx->pc = 0x79e9acu;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79e9b0: 0x9fa20024  lwu         $v0, 0x24($sp)
    ctx->pc = 0x79e9b0u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x79e9b4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x79e9b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x79e9b8: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x79e9b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x79e9bc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x79e9bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x79e9c0: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x79e9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x79e9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x79E9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79E9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E9C4u;
        // 0x79e9c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E9CCu;
    // 0x79e9cc: 0x0  nop
    ctx->pc = 0x79e9ccu;
    // NOP
}
