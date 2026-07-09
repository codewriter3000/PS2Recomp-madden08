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

// Function: sub_002A85E8
// Address: 0x2a85e8 - 0x2a8630
void sub_002A85E8_0x2a85e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A85E8_0x2a85e8");
#endif

    switch (ctx->pc) {
        case 0x2a8614u: goto label_2a8614;
        default: break;
    }

    ctx->pc = 0x2a85e8u;

    // 0x2a85e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a85e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a85ec: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a85ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a85f0: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2a85f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2a85f4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2a85f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a85f8: 0x8f88ffc8  lw          $t0, -0x38($gp)
    ctx->pc = 0x2a85f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967240)));
    // 0x2a85fc: 0x24a5ec60  addiu       $a1, $a1, -0x13A0
    ctx->pc = 0x2a85fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962272));
    // 0x2a8600: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a8600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a8604: 0x24c660b0  addiu       $a2, $a2, 0x60B0
    ctx->pc = 0x2a8604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24752));
    // 0x2a8608: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a8608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a860c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A860Cu;
    SET_GPR_U32(ctx, 31, 0x2A8614u);
    ctx->pc = 0x2A8610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A860Cu;
    // 0x2a8610: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A860Cu, 0x2A8614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8614u;
label_2a8614:
    // 0x2a8614: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A8614u;
    {
        const bool branch_taken_0x2a8614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A8618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8614u;
        // 0x2a8618: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8614) {
            ctx->pc = 0x2A8624u;
            goto label_2a8624;
        }
    }
    ctx->pc = 0x2A861Cu;
    // 0x2a861c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2a861cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a8620: 0xaf82ffd0  sw          $v0, -0x30($gp)
    ctx->pc = 0x2a8620u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967248), GPR_U32(ctx, 2));
label_2a8624:
    // 0x2a8624: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8624u;
        // 0x2a8628: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A862Cu;
    // 0x2a862c: 0x0  nop
    ctx->pc = 0x2a862cu;
    // NOP
}
