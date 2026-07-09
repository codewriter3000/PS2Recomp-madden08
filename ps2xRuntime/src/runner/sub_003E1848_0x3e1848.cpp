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

// Function: sub_003E1848
// Address: 0x3e1848 - 0x3e1890
void sub_003E1848_0x3e1848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E1848_0x3e1848");
#endif

    ctx->pc = 0x3e1848u;

    // 0x3e1848: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3e1848u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e184c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3e184cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x3e1850: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3E1850u;
    {
        const bool branch_taken_0x3e1850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E1854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1850u;
        // 0x3e1854: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e1850) {
            ctx->pc = 0x3E1880u;
            goto label_3e1880;
        }
    }
    ctx->pc = 0x3E1858u;
    // 0x3e1858: 0x8c620108  lw          $v0, 0x108($v1)
    ctx->pc = 0x3e1858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 264)));
    // 0x3e185c: 0x240400bc  addiu       $a0, $zero, 0xBC
    ctx->pc = 0x3e185cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x3e1860: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x3e1860u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e1864: 0x443818  mult        $a3, $v0, $a0
    ctx->pc = 0x3e1864u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x3e1868: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x3e1868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x3e186c: 0x8c4301c8  lw          $v1, 0x1C8($v0)
    ctx->pc = 0x3e186cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 456)));
    // 0x3e1870: 0x50660003  beql        $v1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E1870u;
    {
        const bool branch_taken_0x3e1870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x3e1870) {
            ctx->pc = 0x3E1874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E1870u;
            // 0x3e1874: 0x8ca60004  lw          $a2, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E1880u;
            goto label_3e1880;
        }
    }
    ctx->pc = 0x3E1878u;
    // 0x3e1878: 0x3e00008  jr          $ra
    ctx->pc = 0x3E1878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E1878u;
        // 0x3e187c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E1878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1880u;
label_3e1880:
    // 0x3e1880: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x3e1880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1884: 0x3e00008  jr          $ra
    ctx->pc = 0x3E1884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E1884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E188Cu;
    // 0x3e188c: 0x0  nop
    ctx->pc = 0x3e188cu;
    // NOP
}
