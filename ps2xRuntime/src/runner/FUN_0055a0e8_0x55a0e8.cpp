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

// Function: FUN_0055a0e8
// Address: 0x55a0e8 - 0x55a158
void FUN_0055a0e8_0x55a0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055a0e8_0x55a0e8");
#endif

    switch (ctx->pc) {
        case 0x55a0f8u: goto label_55a0f8;
        case 0x55a100u: goto label_55a100;
        case 0x55a108u: goto label_55a108;
        case 0x55a118u: goto label_55a118;
        case 0x55a124u: goto label_55a124;
        case 0x55a12cu: goto label_55a12c;
        case 0x55a138u: goto label_55a138;
        default: break;
    }

    ctx->pc = 0x55a0e8u;

    // 0x55a0e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55a0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55a0ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55a0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55a0f0: 0xc156a24  jal         func_55A890
    ctx->pc = 0x55A0F0u;
    SET_GPR_U32(ctx, 31, 0x55A0F8u);
    ctx->pc = 0x55A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A890u, 0x55A0F0u, 0x55A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A0F8u;
label_55a0f8:
    // 0x55a0f8: 0xc156dbc  jal         func_55B6F0
    ctx->pc = 0x55A0F8u;
    SET_GPR_U32(ctx, 31, 0x55A100u);
    ctx->pc = 0x55B6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B6F0u, 0x55A0F8u, 0x55A100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A100u;
label_55a100:
    // 0x55a100: 0xc14e914  jal         func_53A450
    ctx->pc = 0x55A100u;
    SET_GPR_U32(ctx, 31, 0x55A108u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x55A100u, 0x55A108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A108u;
label_55a108:
    // 0x55a108: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x55A108u;
    {
        const bool branch_taken_0x55a108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A108u;
        // 0x55a10c: 0x8f828fd8  lw          $v0, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a108) {
            ctx->pc = 0x55A13Cu;
            goto label_55a13c;
        }
    }
    ctx->pc = 0x55A110u;
    // 0x55a110: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x55A110u;
    SET_GPR_U32(ctx, 31, 0x55A118u);
    ctx->pc = 0x55A114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A110u;
    // 0x55a114: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x55A110u, 0x55A118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A118u;
label_55a118:
    // 0x55a118: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55a118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a11c: 0xc14ea48  jal         func_53A920
    ctx->pc = 0x55A11Cu;
    SET_GPR_U32(ctx, 31, 0x55A124u);
    ctx->pc = 0x55A120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A11Cu;
    // 0x55a120: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A920u, 0x55A11Cu, 0x55A124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A124u;
label_55a124:
    // 0x55a124: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x55A124u;
    SET_GPR_U32(ctx, 31, 0x55A12Cu);
    ctx->pc = 0x55A128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A124u;
    // 0x55a128: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x55A124u, 0x55A12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A12Cu;
label_55a12c:
    // 0x55a12c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55a12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a130: 0xc14ea48  jal         func_53A920
    ctx->pc = 0x55A130u;
    SET_GPR_U32(ctx, 31, 0x55A138u);
    ctx->pc = 0x55A134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A130u;
    // 0x55a134: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A920u, 0x55A130u, 0x55A138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A138u;
label_55a138:
    // 0x55a138: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55a138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55a13c:
    // 0x55a13c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x55a13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x55a140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55a140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55a144: 0xa0440118  sb          $a0, 0x118($v0)
    ctx->pc = 0x55a144u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 280), (uint8_t)GPR_U32(ctx, 4));
    // 0x55a148: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55a148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a14c: 0xa0640119  sb          $a0, 0x119($v1)
    ctx->pc = 0x55a14cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 281), (uint8_t)GPR_U32(ctx, 4));
    // 0x55a150: 0x3e00008  jr          $ra
    ctx->pc = 0x55A150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A150u;
        // 0x55a154: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A158u;
}
