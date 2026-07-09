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

// Function: FUN_003fa170
// Address: 0x3fa170 - 0x3fa220
void FUN_003fa170_0x3fa170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa170_0x3fa170");
#endif

    switch (ctx->pc) {
        case 0x3fa1a8u: goto label_3fa1a8;
        case 0x3fa1b4u: goto label_3fa1b4;
        case 0x3fa1e4u: goto label_3fa1e4;
        default: break;
    }

    ctx->pc = 0x3fa170u;

    // 0x3fa170: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3fa170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3fa174: 0x3c066164  lui         $a2, 0x6164
    ctx->pc = 0x3fa174u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24932 << 16));
    // 0x3fa178: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3fa178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3fa17c: 0x34c66472  ori         $a2, $a2, 0x6472
    ctx->pc = 0x3fa17cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25714);
    // 0x3fa180: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3fa180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3fa184: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3fa184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa188: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3fa188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3fa18c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fa18cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa190: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3fa190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3fa194: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3fa194u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3fa198: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fa198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fa19c: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x3fa19cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3fa1a0: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3FA1A0u;
    SET_GPR_U32(ctx, 31, 0x3FA1A8u);
    ctx->pc = 0x3FA1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA1A0u;
    // 0x3fa1a4: 0x34a56470  ori         $a1, $a1, 0x6470 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25712);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3FA1A0u, 0x3FA1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA1A8u;
label_3fa1a8:
    // 0x3fa1a8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3fa1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3fa1ac: 0xc208032  jal         func_8200C8
    ctx->pc = 0x3FA1ACu;
    SET_GPR_U32(ctx, 31, 0x3FA1B4u);
    ctx->pc = 0x3FA1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA1ACu;
    // 0x3fa1b0: 0x2485003f  addiu       $a1, $a0, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8200C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8200C8u, 0x3FA1ACu, 0x3FA1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA1B4u;
label_3fa1b4:
    // 0x3fa1b4: 0x8e0a0004  lw          $t2, 0x4($s0)
    ctx->pc = 0x3fa1b4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3fa1b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3fa1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fa1bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3fa1bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa1c0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fa1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fa1c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3fa1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fa1c8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3fa1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3fa1cc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3fa1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3fa1d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fa1d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa1d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3fa1d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa1d8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3fa1d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa1dc: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3FA1DCu;
    SET_GPR_U32(ctx, 31, 0x3FA1E4u);
    ctx->pc = 0x3FA1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA1DCu;
    // 0x3fa1e0: 0x240b0040  addiu       $t3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3FA1DCu, 0x3FA1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA1E4u;
label_3fa1e4:
    // 0x3fa1e4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3fa1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3fa1e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3fa1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3fa1ec: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x3fa1ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3fa1f0: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x3fa1f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3fa1f4: 0x6864000f  ldl         $a0, 0xF($v1)
    ctx->pc = 0x3fa1f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3fa1f8: 0x6c640008  ldr         $a0, 0x8($v1)
    ctx->pc = 0x3fa1f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3fa1fc: 0xb2420007  sdl         $v0, 0x7($s2)
    ctx->pc = 0x3fa1fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fa200: 0xb6420000  sdr         $v0, 0x0($s2)
    ctx->pc = 0x3fa200u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fa204: 0xb244000f  sdl         $a0, 0xF($s2)
    ctx->pc = 0x3fa204u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fa208: 0xb6440008  sdr         $a0, 0x8($s2)
    ctx->pc = 0x3fa208u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fa20c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3fa20cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fa210: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3fa210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fa214: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3fa214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fa218: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA218u;
        // 0x3fa21c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA220u;
}
