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

// Function: sub_004366F8
// Address: 0x4366f8 - 0x436750
void sub_004366F8_0x4366f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004366F8_0x4366f8");
#endif

    ctx->pc = 0x4366f8u;

    // 0x4366f8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4366f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4366fc: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x4366FCu;
    {
        const bool branch_taken_0x4366fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x436700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4366FCu;
        // 0x436700: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4366fc) {
            ctx->pc = 0x43672Cu;
            goto label_43672c;
        }
    }
    ctx->pc = 0x436704u;
    // 0x436704: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x436704u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x436708: 0x24428a98  addiu       $v0, $v0, -0x7568
    ctx->pc = 0x436708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937240));
    // 0x43670c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x43670cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x436710: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x436710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x436714: 0x3484feff  ori         $a0, $a0, 0xFEFF
    ctx->pc = 0x436714u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65279);
    // 0x436718: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x436718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43671c: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x43671cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x436720: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x436720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x436724: 0x3e00008  jr          $ra
    ctx->pc = 0x436724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436724u;
        // 0x436728: 0xaca20018  sw          $v0, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43672Cu;
label_43672c:
    // 0x43672c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x43672cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x436730: 0x24428a98  addiu       $v0, $v0, -0x7568
    ctx->pc = 0x436730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937240));
    // 0x436734: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x436734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x436738: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x436738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43673c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x43673cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x436740: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x436740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x436744: 0x3e00008  jr          $ra
    ctx->pc = 0x436744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436744u;
        // 0x436748: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43674Cu;
    // 0x43674c: 0x0  nop
    ctx->pc = 0x43674cu;
    // NOP
}
