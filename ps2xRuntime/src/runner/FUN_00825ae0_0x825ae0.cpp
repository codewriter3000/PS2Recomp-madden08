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

// Function: FUN_00825ae0
// Address: 0x825ae0 - 0x825b50
void FUN_00825ae0_0x825ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00825ae0_0x825ae0");
#endif

    ctx->pc = 0x825ae0u;

    // 0x825ae0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x825ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x825ae4: 0x24470cb0  addiu       $a3, $v0, 0xCB0
    ctx->pc = 0x825ae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 3248));
    // 0x825ae8: 0x8ce60014  lw          $a2, 0x14($a3)
    ctx->pc = 0x825ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x890CC4u));
    // 0x825aec: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x825AECu;
    {
        const bool branch_taken_0x825aec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x825aec) {
            ctx->pc = 0x825B00u;
            goto label_825b00;
        }
    }
    ctx->pc = 0x825AF4u;
    // 0x825af4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x825af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x825af8: 0x3e00008  jr          $ra
    ctx->pc = 0x825AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x825AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825AF8u;
        // 0x825afc: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825B00u;
label_825b00:
    // 0x825b00: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x825b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x825b04: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x825b04u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x825b08: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x825b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x825b0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x825b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x825b10: 0xacc00028  sw          $zero, 0x28($a2)
    ctx->pc = 0x825b10u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 40), GPR_U32(ctx, 0));
    // 0x825b14: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x825b14u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x825b18: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x825b18u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x825b1c: 0xace40014  sw          $a0, 0x14($a3)
    ctx->pc = 0x825b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 4));
    // 0x825b20: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x825b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x825b24: 0xfcc00018  sd          $zero, 0x18($a2)
    ctx->pc = 0x825b24u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 0));
    // 0x825b28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x825b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x825b2c: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x825b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x825b30: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x825b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x825b34: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x825b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x825b38: 0x304203fe  andi        $v0, $v0, 0x3FE
    ctx->pc = 0x825b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1022);
    // 0x825b3c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x825b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x825b40: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x825b40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x825b44: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x825b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x825b48: 0x3e00008  jr          $ra
    ctx->pc = 0x825B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x825B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825B48u;
        // 0x825b4c: 0xa21025  or          $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825B50u;
}
