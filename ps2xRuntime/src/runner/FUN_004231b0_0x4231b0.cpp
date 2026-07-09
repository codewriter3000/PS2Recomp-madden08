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

// Function: FUN_004231b0
// Address: 0x4231b0 - 0x423218
void FUN_004231b0_0x4231b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004231b0_0x4231b0");
#endif

    switch (ctx->pc) {
        case 0x4231c0u: goto label_4231c0;
        case 0x4231ccu: goto label_4231cc;
        case 0x42320cu: goto label_42320c;
        default: break;
    }

    ctx->pc = 0x4231b0u;

    // 0x4231b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4231b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4231b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4231b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4231b8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4231B8u;
    SET_GPR_U32(ctx, 31, 0x4231C0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4231B8u, 0x4231C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4231C0u;
label_4231c0:
    // 0x4231c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4231c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4231c4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4231C4u;
    SET_GPR_U32(ctx, 31, 0x4231CCu);
    ctx->pc = 0x4231C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4231C4u;
    // 0x4231c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4231C4u, 0x4231CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4231CCu;
label_4231cc:
    // 0x4231cc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4231ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4231d0: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4231D0u;
    {
        const bool branch_taken_0x4231d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4231D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4231D0u;
        // 0x4231d4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4231d0) {
            ctx->pc = 0x423210u;
            goto label_423210;
        }
    }
    ctx->pc = 0x4231D8u;
    // 0x4231d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4231d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4231dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4231dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4231e0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4231e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4231e4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4231E4u;
    {
        const bool branch_taken_0x4231e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4231E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4231E4u;
        // 0x4231e8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4231e4) {
            ctx->pc = 0x423210u;
            goto label_423210;
        }
    }
    ctx->pc = 0x4231ECu;
    // 0x4231ec: 0x24453a38  addiu       $a1, $v0, 0x3A38
    ctx->pc = 0x4231ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14904));
    // 0x4231f0: 0x90a3002d  lbu         $v1, 0x2D($a1)
    ctx->pc = 0x4231f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 45)));
    // 0x4231f4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4231F4u;
    {
        const bool branch_taken_0x4231f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4231F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4231F4u;
        // 0x4231f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4231f4) {
            ctx->pc = 0x423210u;
            goto label_423210;
        }
    }
    ctx->pc = 0x4231FCu;
    // 0x4231fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4231fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423200: 0xa0a2002d  sb          $v0, 0x2D($a1)
    ctx->pc = 0x423200u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x423204: 0xc108ba0  jal         func_422E80
    ctx->pc = 0x423204u;
    SET_GPR_U32(ctx, 31, 0x42320Cu);
    ctx->pc = 0x423208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423204u;
    // 0x423208: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x422E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x422E80u, 0x423204u, 0x42320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42320Cu;
label_42320c:
    // 0x42320c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42320cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_423210:
    // 0x423210: 0x3e00008  jr          $ra
    ctx->pc = 0x423210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x423214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423210u;
        // 0x423214: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x423210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x423218u;
}
