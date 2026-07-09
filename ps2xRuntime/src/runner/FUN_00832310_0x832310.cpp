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

// Function: FUN_00832310
// Address: 0x832310 - 0x832378
void FUN_00832310_0x832310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00832310_0x832310");
#endif

    ctx->pc = 0x832310u;

    // 0x832310: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x832310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x832314: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x832314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x832318: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x832318u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x83231c: 0x8c6612c4  lw          $a2, 0x12C4($v1)
    ctx->pc = 0x83231cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4804)));
    // 0x832320: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x832320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x832324: 0x24c70010  addiu       $a3, $a2, 0x10
    ctx->pc = 0x832324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x832328: 0x8ce20024  lw          $v0, 0x24($a3)
    ctx->pc = 0x832328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x83232c: 0x5c400003  bgtzl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83232Cu;
    {
        const bool branch_taken_0x83232c = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x83232c) {
            ctx->pc = 0x832330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83232Cu;
            // 0x832330: 0x8cc40030  lw          $a0, 0x30($a2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83233Cu;
            goto label_83233c;
        }
    }
    ctx->pc = 0x832334u;
    // 0x832334: 0x3e00008  jr          $ra
    ctx->pc = 0x832334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x832338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832334u;
        // 0x832338: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83233Cu;
label_83233c:
    // 0x83233c: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x83233cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x832340: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x832340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x832344: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x832344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x832348: 0x94430022  lhu         $v1, 0x22($v0)
    ctx->pc = 0x832348u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x83234c: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x83234cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x832350: 0xacc40030  sw          $a0, 0x30($a2)
    ctx->pc = 0x832350u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 48), GPR_U32(ctx, 4));
    // 0x832354: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x832354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x832358: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x832358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x83235c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x83235Cu;
    {
        const bool branch_taken_0x83235c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83235c) {
            ctx->pc = 0x832360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83235Cu;
            // 0x832360: 0xace00020  sw          $zero, 0x20($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x832364u;
            goto label_832364;
        }
    }
    ctx->pc = 0x832364u;
label_832364:
    // 0x832364: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x832364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x832368: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x832368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83236c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x83236cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x832370: 0x3e00008  jr          $ra
    ctx->pc = 0x832370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x832374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832370u;
        // 0x832374: 0xace30024  sw          $v1, 0x24($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x832378u;
}
