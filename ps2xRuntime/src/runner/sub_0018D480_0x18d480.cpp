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

// Function: sub_0018D480
// Address: 0x18d480 - 0x18d538
void sub_0018D480_0x18d480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D480_0x18d480");
#endif

    switch (ctx->pc) {
        case 0x18d4a0u: goto label_18d4a0;
        case 0x18d4b8u: goto label_18d4b8;
        default: break;
    }

    ctx->pc = 0x18d480u;

    // 0x18d480: 0x8c8a0000  lw          $t2, 0x0($a0)
    ctx->pc = 0x18d480u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18d484: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18d484u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18d488: 0x2542ffff  addiu       $v0, $t2, -0x1
    ctx->pc = 0x18d488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x18d48c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x18D48Cu;
    {
        const bool branch_taken_0x18d48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D48Cu;
        // 0x18d490: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d48c) {
            ctx->pc = 0x18D52Cu;
            goto label_18d52c;
        }
    }
    ctx->pc = 0x18D494u;
    // 0x18d494: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x18d494u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d498: 0x24670001  addiu       $a3, $v1, 0x1
    ctx->pc = 0x18d498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18d49c: 0x0  nop
    ctx->pc = 0x18d49cu;
    // NOP
label_18d4a0:
    // 0x18d4a0: 0xea102b  sltu        $v0, $a3, $t2
    ctx->pc = 0x18d4a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x18d4a4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x18D4A4u;
    {
        const bool branch_taken_0x18d4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D4A4u;
        // 0x18d4a8: 0xe0582d  daddu       $t3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d4a4) {
            ctx->pc = 0x18D51Cu;
            goto label_18d51c;
        }
    }
    ctx->pc = 0x18D4ACu;
    // 0x18d4ac: 0x34880  sll         $t1, $v1, 2
    ctx->pc = 0x18d4acu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18d4b0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x18d4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x18d4b4: 0x0  nop
    ctx->pc = 0x18d4b4u;
    // NOP
label_18d4b8:
    // 0x18d4b8: 0x74080  sll         $t0, $a3, 2
    ctx->pc = 0x18d4b8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x18d4bc: 0x1023021  addu        $a2, $t0, $v0
    ctx->pc = 0x18d4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x18d4c0: 0x1222821  addu        $a1, $t1, $v0
    ctx->pc = 0x18d4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x18d4c4: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x18d4c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18d4c8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x18d4c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18d4cc: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x18d4ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x18d4d0: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x18D4D0u;
    {
        const bool branch_taken_0x18d4d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D4D0u;
        // 0x18d4d4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d4d0) {
            ctx->pc = 0x18D510u;
            goto label_18d510;
        }
    }
    ctx->pc = 0x18D4D8u;
    // 0x18d4d8: 0x88a20003  lwl         $v0, 0x3($a1)
    ctx->pc = 0x18d4d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x18d4dc: 0x98a20000  lwr         $v0, 0x0($a1)
    ctx->pc = 0x18d4dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x18d4e0: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x18d4e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x18d4e4: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x18d4e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x18d4e8: 0x88c20003  lwl         $v0, 0x3($a2)
    ctx->pc = 0x18d4e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x18d4ec: 0x98c20000  lwr         $v0, 0x0($a2)
    ctx->pc = 0x18d4ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x18d4f0: 0xa8a20003  swl         $v0, 0x3($a1)
    ctx->pc = 0x18d4f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x18d4f4: 0xb8a20000  swr         $v0, 0x0($a1)
    ctx->pc = 0x18d4f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x18d4f8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x18d4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x18d4fc: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x18d4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x18d500: 0x8ba30003  lwl         $v1, 0x3($sp)
    ctx->pc = 0x18d500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x18d504: 0x9ba30000  lwr         $v1, 0x0($sp)
    ctx->pc = 0x18d504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x18d508: 0xa8430003  swl         $v1, 0x3($v0)
    ctx->pc = 0x18d508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x18d50c: 0xb8430000  swr         $v1, 0x0($v0)
    ctx->pc = 0x18d50cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_18d510:
    // 0x18d510: 0xea102b  sltu        $v0, $a3, $t2
    ctx->pc = 0x18d510u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x18d514: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x18D514u;
    {
        const bool branch_taken_0x18d514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d514) {
            ctx->pc = 0x18D518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D514u;
            // 0x18d518: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D4B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18d4b8;
        }
    }
    ctx->pc = 0x18D51Cu;
label_18d51c:
    // 0x18d51c: 0x160182d  daddu       $v1, $t3, $zero
    ctx->pc = 0x18d51cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d520: 0x6c102b  sltu        $v0, $v1, $t4
    ctx->pc = 0x18d520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x18d524: 0x5440ffde  bnel        $v0, $zero, . + 4 + (-0x22 << 2)
    ctx->pc = 0x18D524u;
    {
        const bool branch_taken_0x18d524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d524) {
            ctx->pc = 0x18D528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D524u;
            // 0x18d528: 0x24670001  addiu       $a3, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D4A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18d4a0;
        }
    }
    ctx->pc = 0x18D52Cu;
label_18d52c:
    // 0x18d52c: 0x3e00008  jr          $ra
    ctx->pc = 0x18D52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D52Cu;
        // 0x18d530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D534u;
    // 0x18d534: 0x0  nop
    ctx->pc = 0x18d534u;
    // NOP
}
