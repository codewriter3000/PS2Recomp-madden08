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

// Function: sub_006D1700
// Address: 0x6d1700 - 0x6d17a8
void sub_006D1700_0x6d1700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D1700_0x6d1700");
#endif

    switch (ctx->pc) {
        case 0x6d1790u: goto label_6d1790;
        default: break;
    }

    ctx->pc = 0x6d1700u;

    // 0x6d1700: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d1700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d1704: 0x8c4229ac  lw          $v0, 0x29AC($v0)
    ctx->pc = 0x6d1704u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9129ACu));
    // 0x6d1708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d1708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d170c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6d170cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6d1710: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6d1710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6d1714: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d1714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d1718: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D1718u;
    {
        const bool branch_taken_0x6d1718 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x6D171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1718u;
        // 0x6d171c: 0xaf82523c  sw          $v0, 0x523C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21052), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1718) {
            ctx->pc = 0x6D172Cu;
            goto label_6d172c;
        }
    }
    ctx->pc = 0x6D1720u;
    // 0x6d1720: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x6d1720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6d1724: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D1724u;
    {
        const bool branch_taken_0x6d1724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1724u;
        // 0x6d1728: 0xaf82523c  sw          $v0, 0x523C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21052), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1724) {
            ctx->pc = 0x6D1738u;
            goto label_6d1738;
        }
    }
    ctx->pc = 0x6D172Cu;
label_6d172c:
    // 0x6d172c: 0x2842001b  slti        $v0, $v0, 0x1B
    ctx->pc = 0x6d172cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x6d1730: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D1730u;
    {
        const bool branch_taken_0x6d1730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d1730) {
            ctx->pc = 0x6D1734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D1730u;
            // 0x6d1734: 0xaf80523c  sw          $zero, 0x523C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 21052), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D1738u;
            goto label_6d1738;
        }
    }
    ctx->pc = 0x6D1738u;
label_6d1738:
    // 0x6d1738: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6d1738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6d173c: 0x8c6329ac  lw          $v1, 0x29AC($v1)
    ctx->pc = 0x6d173cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9129ACu));
    // 0x6d1740: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6d1740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6d1744: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6D1744u;
    {
        const bool branch_taken_0x6d1744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1744u;
        // 0x6d1748: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1744) {
            ctx->pc = 0x6D1768u;
            goto label_6d1768;
        }
    }
    ctx->pc = 0x6D174Cu;
    // 0x6d174c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6d174cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1750: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x6d1750u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6d1754: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D1754u;
    {
        const bool branch_taken_0x6d1754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d1754) {
            ctx->pc = 0x6D1758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D1754u;
            // 0x6d1758: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D175Cu;
            goto label_6d175c;
        }
    }
    ctx->pc = 0x6D175Cu;
label_6d175c:
    // 0x6d175c: 0x1810  mfhi        $v1
    ctx->pc = 0x6d175cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x6d1760: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D1760u;
    {
        const bool branch_taken_0x6d1760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1760u;
        // 0x6d1764: 0xaf83bff0  sw          $v1, -0x4010($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950896), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1760) {
            ctx->pc = 0x6D176Cu;
            goto label_6d176c;
        }
    }
    ctx->pc = 0x6D1768u;
label_6d1768:
    // 0x6d1768: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6d1768u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d176c:
    // 0x6d176c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d176cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d1770: 0x8c4229ac  lw          $v0, 0x29AC($v0)
    ctx->pc = 0x6d1770u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9129ACu));
    // 0x6d1774: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6d1774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6d1778: 0x2463cd90  addiu       $v1, $v1, -0x3270
    ctx->pc = 0x6d1778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954384));
    // 0x6d177c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6d177cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1780: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6d1780u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6d1784: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d1784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d1788: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D1788u;
    SET_GPR_U32(ctx, 31, 0x6D1790u);
    ctx->pc = 0x6D178Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1788u;
    // 0x6d178c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D1788u, 0x6D1790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1790u;
label_6d1790:
    // 0x6d1790: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6d1790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d1794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d1798: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6d1798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d179c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D179Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D179Cu;
        // 0x6d17a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D179Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D17A4u;
    // 0x6d17a4: 0x0  nop
    ctx->pc = 0x6d17a4u;
    // NOP
}
