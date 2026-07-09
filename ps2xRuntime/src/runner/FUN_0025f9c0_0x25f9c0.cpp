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

// Function: FUN_0025f9c0
// Address: 0x25f9c0 - 0x25fa30
void FUN_0025f9c0_0x25f9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025f9c0_0x25f9c0");
#endif

    switch (ctx->pc) {
        case 0x25f9e0u: goto label_25f9e0;
        case 0x25f9e8u: goto label_25f9e8;
        case 0x25fa1cu: goto label_25fa1c;
        default: break;
    }

    ctx->pc = 0x25f9c0u;

    // 0x25f9c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25f9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25f9c4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x25f9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x25f9c8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x25f9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25f9cc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25f9ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25f9d0: 0x24a582a0  addiu       $a1, $a1, -0x7D60
    ctx->pc = 0x25f9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935200));
    // 0x25f9d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25f9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f9d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25F9D8u;
    SET_GPR_U32(ctx, 31, 0x25F9E0u);
    ctx->pc = 0x25F9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F9D8u;
    // 0x25f9dc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25F9D8u, 0x25F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F9E0u;
label_25f9e0:
    // 0x25f9e0: 0xc097e5a  jal         func_25F968
    ctx->pc = 0x25F9E0u;
    SET_GPR_U32(ctx, 31, 0x25F9E8u);
    ctx->pc = 0x25F968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F968u, 0x25F9E0u, 0x25F9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F9E8u;
label_25f9e8:
    // 0x25f9e8: 0x8f82eb70  lw          $v0, -0x1490($gp)
    ctx->pc = 0x25f9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962032)));
    // 0x25f9ec: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x25f9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x25f9f0: 0x8fa90020  lw          $t1, 0x20($sp)
    ctx->pc = 0x25f9f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25f9f4: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x25f9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x25f9f8: 0x8f8beb74  lw          $t3, -0x148C($gp)
    ctx->pc = 0x25f9f8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962036)));
    // 0x25f9fc: 0x24a582d8  addiu       $a1, $a1, -0x7D28
    ctx->pc = 0x25f9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935256));
    // 0x25fa00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25fa00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25fa04: 0x24c65280  addiu       $a2, $a2, 0x5280
    ctx->pc = 0x25fa04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21120));
    // 0x25fa08: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x25fa08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x25fa0c: 0x3407ff7a  ori         $a3, $zero, 0xFF7A
    ctx->pc = 0x25fa0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65402);
    // 0x25fa10: 0x3408ffba  ori         $t0, $zero, 0xFFBA
    ctx->pc = 0x25fa10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65466);
    // 0x25fa14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25FA14u;
    SET_GPR_U32(ctx, 31, 0x25FA1Cu);
    ctx->pc = 0x25FA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FA14u;
    // 0x25fa18: 0x240a03e0  addiu       $t2, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25FA14u, 0x25FA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FA1Cu;
label_25fa1c:
    // 0x25fa1c: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x25fa1cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25fa20: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25fa20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25fa24: 0xaf83eb68  sw          $v1, -0x1498($gp)
    ctx->pc = 0x25fa24u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962024), GPR_U32(ctx, 3));
    // 0x25fa28: 0x3e00008  jr          $ra
    ctx->pc = 0x25FA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA28u;
        // 0x25fa2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FA30u;
}
