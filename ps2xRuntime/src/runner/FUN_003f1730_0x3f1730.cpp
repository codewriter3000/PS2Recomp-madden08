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

// Function: FUN_003f1730
// Address: 0x3f1730 - 0x3f17c8
void FUN_003f1730_0x3f1730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f1730_0x3f1730");
#endif

    ctx->pc = 0x3f1730u;

    // 0x3f1730: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3f1730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1734: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x3f1734u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f1738: 0x30820080  andi        $v0, $a0, 0x80
    ctx->pc = 0x3f1738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x3f173c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F173Cu;
    {
        const bool branch_taken_0x3f173c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F1740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F173Cu;
        // 0x3f1740: 0x308300e0  andi        $v1, $a0, 0xE0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)224);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f173c) {
            ctx->pc = 0x3F1754u;
            goto label_3f1754;
        }
    }
    ctx->pc = 0x3F1744u;
    // 0x3f1744: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x3f1744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x3f1748: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3f1748u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f174c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3F174Cu;
    {
        const bool branch_taken_0x3f174c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F174Cu;
        // 0x3f1750: 0xa4c20000  sh          $v0, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f174c) {
            ctx->pc = 0x3F17C0u;
            goto label_3f17c0;
        }
    }
    ctx->pc = 0x3F1754u;
label_3f1754:
    // 0x3f1754: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x3f1754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x3f1758: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3F1758u;
    {
        const bool branch_taken_0x3f1758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1758u;
        // 0x3f175c: 0x308300f0  andi        $v1, $a0, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1758) {
            ctx->pc = 0x3F1784u;
            goto label_3f1784;
        }
    }
    ctx->pc = 0x3F1760u;
    // 0x3f1760: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x3f1760u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f1764: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x3f1764u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3f1768: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x3f1768u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x3f176c: 0x3042ff1f  andi        $v0, $v0, 0xFF1F
    ctx->pc = 0x3f176cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65311);
    // 0x3f1770: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x3f1770u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x3f1774: 0x3063ff3f  andi        $v1, $v1, 0xFF3F
    ctx->pc = 0x3f1774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65343);
    // 0x3f1778: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x3f1778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x3f177c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3F177Cu;
    {
        const bool branch_taken_0x3f177c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F177Cu;
        // 0x3f1780: 0xa4c20000  sh          $v0, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f177c) {
            ctx->pc = 0x3F17C0u;
            goto label_3f17c0;
        }
    }
    ctx->pc = 0x3F1784u;
label_3f1784:
    // 0x3f1784: 0x240200e0  addiu       $v0, $zero, 0xE0
    ctx->pc = 0x3f1784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x3f1788: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3F1788u;
    {
        const bool branch_taken_0x3f1788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1788u;
        // 0x3f178c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1788) {
            ctx->pc = 0x3F17C0u;
            goto label_3f17c0;
        }
    }
    ctx->pc = 0x3F1790u;
    // 0x3f1790: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x3f1790u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f1794: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x3f1794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3f1798: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x3f1798u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x3f179c: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x3f179cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x3f17a0: 0x3042ff0f  andi        $v0, $v0, 0xFF0F
    ctx->pc = 0x3f17a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65295);
    // 0x3f17a4: 0x3063ff3f  andi        $v1, $v1, 0xFF3F
    ctx->pc = 0x3f17a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65343);
    // 0x3f17a8: 0x21300  sll         $v0, $v0, 12
    ctx->pc = 0x3f17a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x3f17ac: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x3f17acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x3f17b0: 0x3084ff3f  andi        $a0, $a0, 0xFF3F
    ctx->pc = 0x3f17b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65343);
    // 0x3f17b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x3f17b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x3f17b8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x3f17b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x3f17bc: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x3f17bcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
label_3f17c0:
    // 0x3f17c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3F17C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F17C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F17C0u;
        // 0x3f17c4: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F17C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F17C8u;
}
