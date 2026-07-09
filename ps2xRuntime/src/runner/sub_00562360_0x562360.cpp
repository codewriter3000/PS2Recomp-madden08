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

// Function: sub_00562360
// Address: 0x562360 - 0x562388
void sub_00562360_0x562360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00562360_0x562360");
#endif

    ctx->pc = 0x562360u;

    // 0x562360: 0x9382901a  lbu         $v0, -0x6FE6($gp)
    ctx->pc = 0x562360u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938650)));
    // 0x562364: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x562364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x562368: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x562368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56236c: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x56236cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x562370: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x562370u;
    {
        const bool branch_taken_0x562370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x562374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562370u;
        // 0x562374: 0xa382901a  sb          $v0, -0x6FE6($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938650), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562370) {
            ctx->pc = 0x56237Cu;
            goto label_56237c;
        }
    }
    ctx->pc = 0x562378u;
    // 0x562378: 0xa380901a  sb          $zero, -0x6FE6($gp)
    ctx->pc = 0x562378u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938650), (uint8_t)GPR_U32(ctx, 0));
label_56237c:
    // 0x56237c: 0x3e00008  jr          $ra
    ctx->pc = 0x56237Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56237Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x562384u;
    // 0x562384: 0x0  nop
    ctx->pc = 0x562384u;
    // NOP
}
