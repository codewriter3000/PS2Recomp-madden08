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

// Function: FUN_0078e858
// Address: 0x78e858 - 0x78e8d0
void FUN_0078e858_0x78e858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078e858_0x78e858");
#endif

    ctx->pc = 0x78e858u;

    // 0x78e858: 0x30820008  andi        $v0, $a0, 0x8
    ctx->pc = 0x78e858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x78e85c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78E85Cu;
    {
        const bool branch_taken_0x78e85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E85Cu;
        // 0x78e860: 0x30820100  andi        $v0, $a0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e85c) {
            ctx->pc = 0x78E878u;
            goto label_78e878;
        }
    }
    ctx->pc = 0x78E864u;
    // 0x78e864: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x78e864u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x78e868: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78e868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78e86c: 0x90430224  lbu         $v1, 0x224($v0)
    ctx->pc = 0x78e86cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x950224u));
    // 0x78e870: 0x3e00008  jr          $ra
    ctx->pc = 0x78E870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E870u;
        // 0x78e874: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E878u;
label_78e878:
    // 0x78e878: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x78E878u;
    {
        const bool branch_taken_0x78e878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E878u;
        // 0x78e87c: 0x30820004  andi        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e878) {
            ctx->pc = 0x78E8A4u;
            goto label_78e8a4;
        }
    }
    ctx->pc = 0x78E880u;
    // 0x78e880: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78e880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x78e884: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x78e884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x78e888: 0x9062002c  lbu         $v0, 0x2C($v1)
    ctx->pc = 0x78e888u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x950224u));
    // 0x78e88c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x78e88cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x78e890: 0x9064002b  lbu         $a0, 0x2B($v1)
    ctx->pc = 0x78e890u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x950223u));
    // 0x78e894: 0x9062002c  lbu         $v0, 0x2C($v1)
    ctx->pc = 0x78e894u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x950224u));
    // 0x78e898: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x78e898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x78e89c: 0x3e00008  jr          $ra
    ctx->pc = 0x78E89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E89Cu;
        // 0x78e8a0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E8A4u;
label_78e8a4:
    // 0x78e8a4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x78E8A4u;
    {
        const bool branch_taken_0x78e8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E8A4u;
        // 0x78e8a8: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e8a4) {
            ctx->pc = 0x78E8C8u;
            goto label_78e8c8;
        }
    }
    ctx->pc = 0x78E8ACu;
    // 0x78e8ac: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x78e8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x78e8b0: 0x9064002b  lbu         $a0, 0x2B($v1)
    ctx->pc = 0x78e8b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 43)));
    // 0x78e8b4: 0x9062002c  lbu         $v0, 0x2C($v1)
    ctx->pc = 0x78e8b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x78e8b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x78e8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x78e8bc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x78e8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x78e8c0: 0x8464016c  lh          $a0, 0x16C($v1)
    ctx->pc = 0x78e8c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 364)));
    // 0x78e8c4: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x78e8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
label_78e8c8:
    // 0x78e8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x78E8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E8D0u;
}
