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

// Function: FUN_003f17c8
// Address: 0x3f17c8 - 0x3f1840
void FUN_003f17c8_0x3f17c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f17c8_0x3f17c8");
#endif

    ctx->pc = 0x3f17c8u;

    // 0x3f17c8: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x3f17c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x3f17cc: 0x2c620080  sltiu       $v0, $v1, 0x80
    ctx->pc = 0x3f17ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x3f17d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F17D0u;
    {
        const bool branch_taken_0x3f17d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F17D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F17D0u;
        // 0x3f17d4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f17d0) {
            ctx->pc = 0x3F17E4u;
            goto label_3f17e4;
        }
    }
    ctx->pc = 0x3F17D8u;
    // 0x3f17d8: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x3f17d8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3f17dc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3F17DCu;
    {
        const bool branch_taken_0x3f17dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F17E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F17DCu;
        // 0x3f17e0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f17dc) {
            ctx->pc = 0x3F1838u;
            goto label_3f1838;
        }
    }
    ctx->pc = 0x3F17E4u;
label_3f17e4:
    // 0x3f17e4: 0x2c620800  sltiu       $v0, $v1, 0x800
    ctx->pc = 0x3f17e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2048) ? 1 : 0);
    // 0x3f17e8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F17E8u;
    {
        const bool branch_taken_0x3f17e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F17ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F17E8u;
        // 0x3f17ec: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f17e8) {
            ctx->pc = 0x3F180Cu;
            goto label_3f180c;
        }
    }
    ctx->pc = 0x3F17F0u;
    // 0x3f17f0: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x3f17f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x3f17f4: 0x31982  srl         $v1, $v1, 6
    ctx->pc = 0x3f17f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 6));
    // 0x3f17f8: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x3f17f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x3f17fc: 0x346300c0  ori         $v1, $v1, 0xC0
    ctx->pc = 0x3f17fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)192);
    // 0x3f1800: 0xa0c20001  sb          $v0, 0x1($a2)
    ctx->pc = 0x3f1800u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x3f1804: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3F1804u;
    {
        const bool branch_taken_0x3f1804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1804u;
        // 0x3f1808: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1804) {
            ctx->pc = 0x3F1838u;
            goto label_3f1838;
        }
    }
    ctx->pc = 0x3F180Cu;
label_3f180c:
    // 0x3f180c: 0x31182  srl         $v0, $v1, 6
    ctx->pc = 0x3f180cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 6));
    // 0x3f1810: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x3f1810u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x3f1814: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x3f1814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x3f1818: 0x31b02  srl         $v1, $v1, 12
    ctx->pc = 0x3f1818u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 12));
    // 0x3f181c: 0x346300e0  ori         $v1, $v1, 0xE0
    ctx->pc = 0x3f181cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)224);
    // 0x3f1820: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x3f1820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x3f1824: 0x34840080  ori         $a0, $a0, 0x80
    ctx->pc = 0x3f1824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    // 0x3f1828: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x3f1828u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3f182c: 0xa0c40002  sb          $a0, 0x2($a2)
    ctx->pc = 0x3f182cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x3f1830: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x3f1830u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3f1834: 0xa0c20001  sb          $v0, 0x1($a2)
    ctx->pc = 0x3f1834u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 2));
label_3f1838:
    // 0x3f1838: 0x3e00008  jr          $ra
    ctx->pc = 0x3F1838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1838u;
        // 0x3f183c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F1840u;
}
