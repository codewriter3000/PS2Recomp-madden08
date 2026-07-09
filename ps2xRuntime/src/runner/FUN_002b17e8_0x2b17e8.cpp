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

// Function: FUN_002b17e8
// Address: 0x2b17e8 - 0x2b1878
void FUN_002b17e8_0x2b17e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b17e8_0x2b17e8");
#endif

    switch (ctx->pc) {
        case 0x2b1830u: goto label_2b1830;
        case 0x2b185cu: goto label_2b185c;
        default: break;
    }

    ctx->pc = 0x2b17e8u;

    // 0x2b17e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b17e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b17ec: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b17ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b17f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b17f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b17f4: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x2b17f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x2b17f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b17f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b17fc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b17fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b1800: 0x24a51728  addiu       $a1, $a1, 0x1728
    ctx->pc = 0x2b1800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5928));
    // 0x2b1804: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2b1804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2b1808: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b1808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b180c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2b180cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2b1810: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2b1810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2b1814: 0xaf800228  sw          $zero, 0x228($gp)
    ctx->pc = 0x2b1814u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 552), GPR_U32(ctx, 0));
    // 0x2b1818: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b1818u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b181c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2b181cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1820: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x2b1820u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b1824: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x2b1824u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b1828: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B1828u;
    SET_GPR_U32(ctx, 31, 0x2B1830u);
    ctx->pc = 0x2B182Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1828u;
    // 0x2b182c: 0x240b0004  addiu       $t3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B1828u, 0x2B1830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1830u;
label_2b1830:
    // 0x2b1830: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2B1830u;
    {
        const bool branch_taken_0x2b1830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b1830) {
            ctx->pc = 0x2B1834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B1830u;
            // 0x2b1834: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B186Cu;
            goto label_2b186c;
        }
    }
    ctx->pc = 0x2B1838u;
    // 0x2b1838: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b1838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b183c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b183cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b1840: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x2b1840u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b1844: 0x24a517b0  addiu       $a1, $a1, 0x17B0
    ctx->pc = 0x2b1844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6064));
    // 0x2b1848: 0x24c662c8  addiu       $a2, $a2, 0x62C8
    ctx->pc = 0x2b1848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25288));
    // 0x2b184c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b184cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1850: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2b1850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2b1854: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B1854u;
    SET_GPR_U32(ctx, 31, 0x2B185Cu);
    ctx->pc = 0x2B1858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1854u;
    // 0x2b1858: 0x2409007d  addiu       $t1, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B1854u, 0x2B185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B185Cu;
label_2b185c:
    // 0x2b185c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B185Cu;
    {
        const bool branch_taken_0x2b185c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B185Cu;
        // 0x2b1860: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b185c) {
            ctx->pc = 0x2B186Cu;
            goto label_2b186c;
        }
    }
    ctx->pc = 0x2B1864u;
    // 0x2b1864: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x2b1864u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b1868: 0xaf820228  sw          $v0, 0x228($gp)
    ctx->pc = 0x2b1868u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 552), GPR_U32(ctx, 2));
label_2b186c:
    // 0x2b186c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b186cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b1870: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1870u;
        // 0x2b1874: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1878u;
}
