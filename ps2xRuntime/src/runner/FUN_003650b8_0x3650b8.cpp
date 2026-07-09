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

// Function: FUN_003650b8
// Address: 0x3650b8 - 0x365120
void FUN_003650b8_0x3650b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003650b8_0x3650b8");
#endif

    switch (ctx->pc) {
        case 0x3650d0u: goto label_3650d0;
        case 0x3650ecu: goto label_3650ec;
        case 0x365114u: goto label_365114;
        default: break;
    }

    ctx->pc = 0x3650b8u;

    // 0x3650b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3650b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3650bc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3650bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3650c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3650c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3650c4: 0x24433908  addiu       $v1, $v0, 0x3908
    ctx->pc = 0x3650c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14600));
    // 0x3650c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3650c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3650cc: 0x0  nop
    ctx->pc = 0x3650ccu;
    // NOP
label_3650d0:
    // 0x3650d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3650d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3650d4: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3650D4u;
    {
        const bool branch_taken_0x3650d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x3650D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3650D4u;
        // 0x3650d8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3650d4) {
            ctx->pc = 0x3650F4u;
            goto label_3650f4;
        }
    }
    ctx->pc = 0x3650DCu;
    // 0x3650dc: 0x24a40004  addiu       $a0, $a1, 0x4
    ctx->pc = 0x3650dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x3650e0: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x3650e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3650e4: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3650E4u;
    SET_GPR_U32(ctx, 31, 0x3650ECu);
    ctx->pc = 0x3650E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3650E4u;
    // 0x3650e8: 0x240500c0  addiu       $a1, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3650E4u, 0x3650ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3650ECu;
label_3650ec:
    // 0x3650ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3650ECu;
    {
        const bool branch_taken_0x3650ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3650F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3650ECu;
        // 0x3650f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3650ec) {
            ctx->pc = 0x365118u;
            goto label_365118;
        }
    }
    ctx->pc = 0x3650F4u;
label_3650f4:
    // 0x3650f4: 0x28c201b8  slti        $v0, $a2, 0x1B8
    ctx->pc = 0x3650f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)440) ? 1 : 0);
    // 0x3650f8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3650F8u;
    {
        const bool branch_taken_0x3650f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3650FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3650F8u;
        // 0x3650fc: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3650f8) {
            ctx->pc = 0x3650D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3650d0;
        }
    }
    ctx->pc = 0x365100u;
    // 0x365100: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x365100u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
    // 0x365104: 0x24a40004  addiu       $a0, $a1, 0x4
    ctx->pc = 0x365104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x365108: 0x24c6eea8  addiu       $a2, $a2, -0x1158
    ctx->pc = 0x365108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962856));
    // 0x36510c: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x36510Cu;
    SET_GPR_U32(ctx, 31, 0x365114u);
    ctx->pc = 0x365110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36510Cu;
    // 0x365110: 0x240500c0  addiu       $a1, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x36510Cu, 0x365114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365114u;
label_365114:
    // 0x365114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365118:
    // 0x365118: 0x3e00008  jr          $ra
    ctx->pc = 0x365118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365118u;
        // 0x36511c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365120u;
}
