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

// Function: FUN_006849a8
// Address: 0x6849a8 - 0x684a20
void FUN_006849a8_0x6849a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006849a8_0x6849a8");
#endif

    switch (ctx->pc) {
        case 0x6849dcu: goto label_6849dc;
        case 0x6849f4u: goto label_6849f4;
        default: break;
    }

    ctx->pc = 0x6849a8u;

    // 0x6849a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6849a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6849ac: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6849acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6849b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6849b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6849b4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6849b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6849b8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6849b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6849bc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6849bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6849c0: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x6849c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6849c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6849c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6849c8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6849c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6849cc: 0x24a5a5e8  addiu       $a1, $a1, -0x5A18
    ctx->pc = 0x6849ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944232));
    // 0x6849d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6849d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6849d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6849D4u;
    SET_GPR_U32(ctx, 31, 0x6849DCu);
    ctx->pc = 0x6849D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6849D4u;
    // 0x6849d8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6849D4u, 0x6849DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6849DCu;
label_6849dc:
    // 0x6849dc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6849DCu;
    {
        const bool branch_taken_0x6849dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6849E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6849DCu;
        // 0x6849e0: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6849dc) {
            ctx->pc = 0x6849FCu;
            goto label_6849fc;
        }
    }
    ctx->pc = 0x6849E4u;
    // 0x6849e4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6849e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6849e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6849e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6849ec: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x6849ECu;
    SET_GPR_U32(ctx, 31, 0x6849F4u);
    ctx->pc = 0x6849F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6849ECu;
    // 0x6849f0: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x6849ECu, 0x6849F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6849F4u;
label_6849f4:
    // 0x6849f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6849F4u;
    {
        const bool branch_taken_0x6849f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6849F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6849F4u;
        // 0x6849f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6849f4) {
            ctx->pc = 0x684A14u;
            goto label_684a14;
        }
    }
    ctx->pc = 0x6849FCu;
label_6849fc:
    // 0x6849fc: 0x244684f8  addiu       $a2, $v0, -0x7B08
    ctx->pc = 0x6849fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935800));
    // 0x684a00: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x684a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x684a04: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x684a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x684a08: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x684a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x684a0c: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x684a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x684a10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x684a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_684a14:
    // 0x684a14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x684a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x684a18: 0x3e00008  jr          $ra
    ctx->pc = 0x684A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x684A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684A18u;
        // 0x684a1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x684A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x684A20u;
}
