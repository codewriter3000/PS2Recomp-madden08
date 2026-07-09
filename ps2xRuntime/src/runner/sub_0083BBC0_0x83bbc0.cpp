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

// Function: sub_0083BBC0
// Address: 0x83bbc0 - 0x83bbf8
void sub_0083BBC0_0x83bbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083BBC0_0x83bbc0");
#endif

    switch (ctx->pc) {
        case 0x83bbc0u: goto label_83bbc0;
        case 0x83bbc4u: goto label_83bbc4;
        case 0x83bbc8u: goto label_83bbc8;
        case 0x83bbccu: goto label_83bbcc;
        case 0x83bbd0u: goto label_83bbd0;
        case 0x83bbd4u: goto label_83bbd4;
        case 0x83bbd8u: goto label_83bbd8;
        case 0x83bbdcu: goto label_83bbdc;
        case 0x83bbe0u: goto label_83bbe0;
        case 0x83bbe4u: goto label_83bbe4;
        case 0x83bbe8u: goto label_83bbe8;
        case 0x83bbecu: goto label_83bbec;
        case 0x83bbf0u: goto label_83bbf0;
        case 0x83bbf4u: goto label_83bbf4;
        default: break;
    }

    ctx->pc = 0x83bbc0u;

label_83bbc0:
    // 0x83bbc0: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x83bbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_83bbc4:
    // 0x83bbc4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83bbc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83bbc8:
    // 0x83bbc8: 0x823018  mult        $a2, $a0, $v0
    ctx->pc = 0x83bbc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_83bbcc:
    // 0x83bbcc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x83bbccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_83bbd0:
    // 0x83bbd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bbd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83bbd4:
    // 0x83bbd4: 0x24634578  addiu       $v1, $v1, 0x4578
    ctx->pc = 0x83bbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17784));
label_83bbd8:
    // 0x83bbd8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x83bbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_83bbdc:
    // 0x83bbdc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83bbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_83bbe0:
    // 0x83bbe0: 0x40f809  jalr        $v0
label_83bbe4:
    if (ctx->pc == 0x83BBE4u) {
        ctx->pc = 0x83BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BBE0u;
        // 0x83bbe4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BBE8u;
        goto label_83bbe8;
    }
    ctx->pc = 0x83BBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83BBE8u);
        ctx->pc = 0x83BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BBE0u;
        // 0x83bbe4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BBE0u, 0x83BBE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83BBE8u;
label_83bbe8:
    // 0x83bbe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bbe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83bbec:
    // 0x83bbec: 0x3e00008  jr          $ra
label_83bbf0:
    if (ctx->pc == 0x83BBF0u) {
        ctx->pc = 0x83BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BBECu;
        // 0x83bbf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BBF4u;
        goto label_83bbf4;
    }
    ctx->pc = 0x83BBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BBECu;
        // 0x83bbf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BBF4u;
label_83bbf4:
    // 0x83bbf4: 0x0  nop
    ctx->pc = 0x83bbf4u;
    // NOP
}
