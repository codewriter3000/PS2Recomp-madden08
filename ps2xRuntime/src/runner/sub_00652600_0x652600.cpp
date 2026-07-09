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

// Function: sub_00652600
// Address: 0x652600 - 0x652648
void sub_00652600_0x652600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00652600_0x652600");
#endif

    ctx->pc = 0x652600u;

    // 0x652600: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x652600u;
    {
        const bool branch_taken_0x652600 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x652604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652600u;
        // 0x652604: 0x2ca20012  sltiu       $v0, $a1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x652600) {
            ctx->pc = 0x652610u;
            goto label_652610;
        }
    }
    ctx->pc = 0x652608u;
    // 0x652608: 0x3e00008  jr          $ra
    ctx->pc = 0x652608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652608u;
        // 0x65260c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652610u;
label_652610:
    // 0x652610: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x652610u;
    {
        const bool branch_taken_0x652610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x652614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652610u;
        // 0x652614: 0x41100  sll         $v0, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652610) {
            ctx->pc = 0x65262Cu;
            goto label_65262c;
        }
    }
    ctx->pc = 0x652618u;
    // 0x652618: 0x8f83a09c  lw          $v1, -0x5F64($gp)
    ctx->pc = 0x652618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942876)));
    // 0x65261c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x65261cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x652620: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x652620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x652624: 0x3e00008  jr          $ra
    ctx->pc = 0x652624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652624u;
        // 0x652628: 0x80420010  lb          $v0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65262Cu;
label_65262c:
    // 0x65262c: 0x8f83a09c  lw          $v1, -0x5F64($gp)
    ctx->pc = 0x65262cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942876)));
    // 0x652630: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x652630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x652634: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x652634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x652638: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x652638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x65263c: 0x3e00008  jr          $ra
    ctx->pc = 0x65263Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65263Cu;
        // 0x652640: 0x8042ffff  lb          $v0, -0x1($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65263Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652644u;
    // 0x652644: 0x0  nop
    ctx->pc = 0x652644u;
    // NOP
}
