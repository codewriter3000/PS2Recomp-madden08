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

// Function: sub_0079E9D0
// Address: 0x79e9d0 - 0x79ea40
void sub_0079E9D0_0x79e9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079E9D0_0x79e9d0");
#endif

    switch (ctx->pc) {
        case 0x79ea08u: goto label_79ea08;
        default: break;
    }

    ctx->pc = 0x79e9d0u;

    // 0x79e9d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x79e9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x79e9d4: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x79e9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x79e9d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x79e9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x79e9dc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x79e9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79e9e0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x79e9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x79e9e4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x79e9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x79e9e8: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x79e9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x79e9ec: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x79e9ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x79e9f0: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x79e9f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x79e9f4: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x79e9f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79e9f8: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x79e9f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79e9fc: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x79e9fcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79ea00: 0xc1e44f8  jal         func_7913E0
    ctx->pc = 0x79EA00u;
    SET_GPR_U32(ctx, 31, 0x79EA08u);
    ctx->pc = 0x7913E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7913E0u, 0x79EA00u, 0x79EA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79EA08u;
label_79ea08:
    // 0x79ea08: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x79ea08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79ea0c: 0x3e00008  jr          $ra
    ctx->pc = 0x79EA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EA0Cu;
        // 0x79ea10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79EA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79EA14u;
    // 0x79ea14: 0x0  nop
    ctx->pc = 0x79ea14u;
    // NOP
    // 0x79ea18: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x79ea18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x79ea1c: 0x0  nop
    ctx->pc = 0x79ea1cu;
    // NOP
    // 0x79ea20: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x79ea20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x79ea24: 0x0  nop
    ctx->pc = 0x79ea24u;
    // NOP
    // 0x79ea28: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x79ea28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x79ea2c: 0x0  nop
    ctx->pc = 0x79ea2cu;
    // NOP
    // 0x79ea30: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x79ea30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x79ea34: 0x0  nop
    ctx->pc = 0x79ea34u;
    // NOP
    // 0x79ea38: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x79ea38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x79ea3c: 0x0  nop
    ctx->pc = 0x79ea3cu;
    // NOP
}
