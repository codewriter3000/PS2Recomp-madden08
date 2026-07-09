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

// Function: FUN_002c17f8
// Address: 0x2c17f8 - 0x2c1840
void FUN_002c17f8_0x2c17f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c17f8_0x2c17f8");
#endif

    ctx->pc = 0x2c17f8u;

    // 0x2c17f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c17f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c17fc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C17FCu;
    {
        const bool branch_taken_0x2c17fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C17FCu;
        // 0x2c1800: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c17fc) {
            ctx->pc = 0x2C1818u;
            goto label_2c1818;
        }
    }
    ctx->pc = 0x2C1804u;
    // 0x2c1804: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2c1804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c1808: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c1808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c180c: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c180cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c1810: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c1810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c1814: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c1814u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c1818:
    // 0x2c1818: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C1818u;
    {
        const bool branch_taken_0x2c1818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1818u;
        // 0x2c181c: 0x2ca2001a  sltiu       $v0, $a1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1818) {
            ctx->pc = 0x2C1838u;
            goto label_2c1838;
        }
    }
    ctx->pc = 0x2C1820u;
    // 0x2c1820: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C1820u;
    {
        const bool branch_taken_0x2c1820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1820u;
        // 0x2c1824: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1820) {
            ctx->pc = 0x2C1838u;
            goto label_2c1838;
        }
    }
    ctx->pc = 0x2C1828u;
    // 0x2c1828: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2c1828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c182c: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x2c182cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2c1830: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2c1830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c1834: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x2c1834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c1838:
    // 0x2c1838: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1838u;
        // 0x2c183c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1840u;
}
