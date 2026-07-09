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

// Function: sub_006ACE88
// Address: 0x6ace88 - 0x6acf00
void sub_006ACE88_0x6ace88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ACE88_0x6ace88");
#endif

    switch (ctx->pc) {
        case 0x6aceacu: goto label_6aceac;
        case 0x6acec4u: goto label_6acec4;
        default: break;
    }

    ctx->pc = 0x6ace88u;

    // 0x6ace88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ace88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ace8c: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6ace8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6ace90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ace90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ace94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ace94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ace98: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6ace98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ace9c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6ACE9Cu;
    {
        const bool branch_taken_0x6ace9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACE9Cu;
        // 0x6acea0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ace9c) {
            ctx->pc = 0x6ACECCu;
            goto label_6acecc;
        }
    }
    ctx->pc = 0x6ACEA4u;
    // 0x6acea4: 0xc1ab3c0  jal         func_6ACF00
    ctx->pc = 0x6ACEA4u;
    SET_GPR_U32(ctx, 31, 0x6ACEACu);
    ctx->pc = 0x6ACF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACF00u, 0x6ACEA4u, 0x6ACEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACEACu;
label_6aceac:
    // 0x6aceac: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6aceacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6aceb0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6aceb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aceb4: 0x24a530a8  addiu       $a1, $a1, 0x30A8
    ctx->pc = 0x6aceb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12456));
    // 0x6aceb8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6aceb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acebc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ACEBCu;
    SET_GPR_U32(ctx, 31, 0x6ACEC4u);
    ctx->pc = 0x6ACEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACEBCu;
    // 0x6acec0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ACEBCu, 0x6ACEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACEC4u;
label_6acec4:
    // 0x6acec4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6ACEC4u;
    {
        const bool branch_taken_0x6acec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACEC4u;
        // 0x6acec8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acec4) {
            ctx->pc = 0x6ACEF0u;
            goto label_6acef0;
        }
    }
    ctx->pc = 0x6ACECCu;
label_6acecc:
    // 0x6acecc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6aceccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6aced0: 0x24468f58  addiu       $a2, $v0, -0x70A8
    ctx->pc = 0x6aced0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938456));
    // 0x6aced4: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x6aced4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6aced8: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x6aced8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6acedc: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x6acedcu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908F5Cu));
    // 0x6acee0: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x6acee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6acee4: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x6acee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6acee8: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x6acee8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x6aceec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6aceecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6acef0:
    // 0x6acef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6acef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6acef4: 0x3e00008  jr          $ra
    ctx->pc = 0x6ACEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ACEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACEF4u;
        // 0x6acef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ACEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ACEFCu;
    // 0x6acefc: 0x0  nop
    ctx->pc = 0x6acefcu;
    // NOP
}
