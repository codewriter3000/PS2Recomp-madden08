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

// Function: FUN_002c6370
// Address: 0x2c6370 - 0x2c6400
void FUN_002c6370_0x2c6370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c6370_0x2c6370");
#endif

    switch (ctx->pc) {
        case 0x2c63b4u: goto label_2c63b4;
        case 0x2c63c0u: goto label_2c63c0;
        case 0x2c63c8u: goto label_2c63c8;
        case 0x2c63e8u: goto label_2c63e8;
        default: break;
    }

    ctx->pc = 0x2c6370u;

    // 0x2c6370: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c6370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c6374: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c6374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2c6378: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c6378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c637c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2c637cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6380: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c6380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c6384: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c6384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c6388: 0x24475f60  addiu       $a3, $v0, 0x5F60
    ctx->pc = 0x2c6388u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 24416));
    // 0x2c638c: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x2c638cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2c6390: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x2c6390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2c6394: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x2c6394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x2c6398: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x2c6398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x2c639c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2c639cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c63a0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2c63a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c63a4: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x2c63a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c63a8: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x2c63a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2c63ac: 0xc1b6d44  jal         func_6DB510
    ctx->pc = 0x2C63ACu;
    SET_GPR_U32(ctx, 31, 0x2C63B4u);
    ctx->pc = 0x2C63B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C63ACu;
    // 0x2c63b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB510u, 0x2C63ACu, 0x2C63B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C63B4u;
label_2c63b4:
    // 0x2c63b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c63b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c63b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c63b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c63bc: 0x0  nop
    ctx->pc = 0x2c63bcu;
    // NOP
label_2c63c0:
    // 0x2c63c0: 0xc1b6d92  jal         func_6DB648
    ctx->pc = 0x2C63C0u;
    SET_GPR_U32(ctx, 31, 0x2C63C8u);
    ctx->pc = 0x2C63C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C63C0u;
    // 0x2c63c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB648u, 0x2C63C0u, 0x2C63C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C63C8u;
label_2c63c8:
    // 0x2c63c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2c63c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2c63cc: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x2c63ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2c63d0: 0x0  nop
    ctx->pc = 0x2c63d0u;
    // NOP
    // 0x2c63d4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C63D4u;
    {
        const bool branch_taken_0x2c63d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C63D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C63D4u;
        // 0x2c63d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c63d4) {
            ctx->pc = 0x2C63C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c63c0;
        }
    }
    ctx->pc = 0x2C63DCu;
    // 0x2c63dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c63dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c63e0: 0xc1b6d74  jal         func_6DB5D0
    ctx->pc = 0x2C63E0u;
    SET_GPR_U32(ctx, 31, 0x2C63E8u);
    ctx->pc = 0x2C63E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C63E0u;
    // 0x2c63e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB5D0u, 0x2C63E0u, 0x2C63E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C63E8u;
label_2c63e8:
    // 0x2c63e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2c63e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c63ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c63ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c63f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c63f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c63f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c63f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c63f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C63F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C63FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C63F8u;
        // 0x2c63fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C63F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C6400u;
}
