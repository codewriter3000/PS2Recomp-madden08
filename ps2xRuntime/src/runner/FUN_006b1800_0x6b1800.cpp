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

// Function: FUN_006b1800
// Address: 0x6b1800 - 0x6b1888
void FUN_006b1800_0x6b1800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b1800_0x6b1800");
#endif

    ctx->pc = 0x6b1800u;

    // 0x6b1800: 0x9382b884  lbu         $v0, -0x477C($gp)
    ctx->pc = 0x6b1800u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948996)));
    // 0x6b1804: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6b1804u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b1808: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6B1808u;
    {
        const bool branch_taken_0x6b1808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1808u;
        // 0x6b180c: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1808) {
            ctx->pc = 0x6B1874u;
            goto label_6b1874;
        }
    }
    ctx->pc = 0x6B1810u;
    // 0x6b1810: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6b1810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6b1814: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x6b1814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b1818: 0x246341f0  addiu       $v1, $v1, 0x41F0
    ctx->pc = 0x6b1818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16880));
    // 0x6b181c: 0x2408001a  addiu       $t0, $zero, 0x1A
    ctx->pc = 0x6b181cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6b1820: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x6b1820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b1824: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x6b1824u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b1828: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x6b1828u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6b182c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x6b182cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6b1830: 0x80e60002  lb          $a2, 0x2($a3)
    ctx->pc = 0x6b1830u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x6b1834: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x6b1834u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1838: 0x882018  mult        $a0, $a0, $t0
    ctx->pc = 0x6b1838u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6b183c: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x6b183cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x6b1840: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x6b1840u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x6b1844: 0x24a5c368  addiu       $a1, $a1, -0x3C98
    ctx->pc = 0x6b1844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951784));
    // 0x6b1848: 0x24840104  addiu       $a0, $a0, 0x104
    ctx->pc = 0x6b1848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 260));
    // 0x6b184c: 0xad240000  sw          $a0, 0x0($t1)
    ctx->pc = 0x6b184cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 4));
    // 0x6b1850: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x6b1850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x6b1854: 0x80620001  lb          $v0, 0x1($v1)
    ctx->pc = 0x6b1854u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x6b1858: 0x21023  negu        $v0, $v0
    ctx->pc = 0x6b1858u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x6b185c: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x6b185cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b1860: 0x2442009c  addiu       $v0, $v0, 0x9C
    ctx->pc = 0x6b1860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 156));
    // 0x6b1864: 0xad220004  sw          $v0, 0x4($t1)
    ctx->pc = 0x6b1864u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 2));
    // 0x6b1868: 0x90a3000c  lbu         $v1, 0xC($a1)
    ctx->pc = 0x6b1868u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6b186c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B186Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B1870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B186Cu;
        // 0x6b1870: 0xad230008  sw          $v1, 0x8($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B186Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B1874u;
label_6b1874:
    // 0x6b1874: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6b1874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6b1878: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x6b1878u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x6b187c: 0xad220008  sw          $v0, 0x8($t1)
    ctx->pc = 0x6b187cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 2));
    // 0x6b1880: 0x3e00008  jr          $ra
    ctx->pc = 0x6B1880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B1884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1880u;
        // 0x6b1884: 0xad200004  sw          $zero, 0x4($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B1880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B1888u;
}
