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

// Function: FUN_006f7f48
// Address: 0x6f7f48 - 0x6f7fd8
void FUN_006f7f48_0x6f7f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f7f48_0x6f7f48");
#endif

    switch (ctx->pc) {
        case 0x6f7f60u: goto label_6f7f60;
        case 0x6f7f68u: goto label_6f7f68;
        case 0x6f7f70u: goto label_6f7f70;
        default: break;
    }

    ctx->pc = 0x6f7f48u;

    // 0x6f7f48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f7f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f7f4c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f7f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f7f50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f7f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f7f54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f7f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f7f58: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6F7F58u;
    SET_GPR_U32(ctx, 31, 0x6F7F60u);
    ctx->pc = 0x6F7F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7F58u;
    // 0x6f7f5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6F7F58u, 0x6F7F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7F60u;
label_6f7f60:
    // 0x6f7f60: 0xc1783fe  jal         func_5E0FF8
    ctx->pc = 0x6F7F60u;
    SET_GPR_U32(ctx, 31, 0x6F7F68u);
    ctx->pc = 0x6F7F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7F60u;
    // 0x6f7f64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FF8u, 0x6F7F60u, 0x6F7F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7F68u;
label_6f7f68:
    // 0x6f7f68: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6F7F68u;
    SET_GPR_U32(ctx, 31, 0x6F7F70u);
    ctx->pc = 0x6F7F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7F68u;
    // 0x6f7f6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6F7F68u, 0x6F7F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7F70u;
label_6f7f70:
    // 0x6f7f70: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6f7f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6f7f74: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x6f7f74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x6f7f78: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6f7f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6f7f7c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6f7f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6f7f80: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6f7f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6f7f84: 0x2e100003  sltiu       $s0, $s0, 0x3
    ctx->pc = 0x6f7f84u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f7f88: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x6f7f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x6f7f8c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x6f7f8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6f7f90: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x6f7f90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6f7f94: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6f7f94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f7f98: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x6f7f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f7f9c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F7F9Cu;
    {
        const bool branch_taken_0x6f7f9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7F9Cu;
        // 0x6f7fa0: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7f9c) {
            ctx->pc = 0x6F7FC0u;
            goto label_6f7fc0;
        }
    }
    ctx->pc = 0x6F7FA4u;
    // 0x6f7fa4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x6f7fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x6f7fa8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6f7fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f7fac: 0x0  nop
    ctx->pc = 0x6f7facu;
    // NOP
    // 0x6f7fb0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6f7fb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6f7fb4: 0x0  nop
    ctx->pc = 0x6f7fb4u;
    // NOP
    // 0x6f7fb8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6F7FB8u;
    {
        const bool branch_taken_0x6f7fb8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6f7fb8) {
            ctx->pc = 0x6F7FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7FB8u;
            // 0x6f7fbc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F7FC0u;
            goto label_6f7fc0;
        }
    }
    ctx->pc = 0x6F7FC0u;
label_6f7fc0:
    // 0x6f7fc0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6f7fc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7fc4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f7fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f7fc8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f7fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f7fcc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f7fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f7fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7FD0u;
        // 0x6f7fd4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7FD8u;
}
