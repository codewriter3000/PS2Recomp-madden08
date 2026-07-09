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

// Function: FUN_0046d0e0
// Address: 0x46d0e0 - 0x46d170
void FUN_0046d0e0_0x46d0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046d0e0_0x46d0e0");
#endif

    switch (ctx->pc) {
        case 0x46d0f4u: goto label_46d0f4;
        case 0x46d0fcu: goto label_46d0fc;
        case 0x46d104u: goto label_46d104;
        case 0x46d114u: goto label_46d114;
        case 0x46d11cu: goto label_46d11c;
        case 0x46d128u: goto label_46d128;
        case 0x46d130u: goto label_46d130;
        case 0x46d13cu: goto label_46d13c;
        case 0x46d160u: goto label_46d160;
        default: break;
    }

    ctx->pc = 0x46d0e0u;

    // 0x46d0e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46d0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46d0e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46d0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46d0e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46d0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46d0ec: 0xc11b262  jal         func_46C988
    ctx->pc = 0x46D0ECu;
    SET_GPR_U32(ctx, 31, 0x46D0F4u);
    ctx->pc = 0x46D0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D0ECu;
    // 0x46d0f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C988u, 0x46D0ECu, 0x46D0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D0F4u;
label_46d0f4:
    // 0x46d0f4: 0xc11b262  jal         func_46C988
    ctx->pc = 0x46D0F4u;
    SET_GPR_U32(ctx, 31, 0x46D0FCu);
    ctx->pc = 0x46D0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D0F4u;
    // 0x46d0f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C988u, 0x46D0F4u, 0x46D0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D0FCu;
label_46d0fc:
    // 0x46d0fc: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x46D0FCu;
    SET_GPR_U32(ctx, 31, 0x46D104u);
    ctx->pc = 0x46D100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D0FCu;
    // 0x46d100: 0x3c100047  lui         $s0, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)71 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x46D0FCu, 0x46D104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D104u;
label_46d104:
    // 0x46d104: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46d104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d108: 0x2610c388  addiu       $s0, $s0, -0x3C78
    ctx->pc = 0x46d108u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951816));
    // 0x46d10c: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x46D10Cu;
    SET_GPR_U32(ctx, 31, 0x46D114u);
    ctx->pc = 0x46D110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D10Cu;
    // 0x46d110: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x46D10Cu, 0x46D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D114u;
label_46d114:
    // 0x46d114: 0xc1ba5a2  jal         func_6E9688
    ctx->pc = 0x46D114u;
    SET_GPR_U32(ctx, 31, 0x46D11Cu);
    ctx->pc = 0x6E9688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9688u, 0x46D114u, 0x46D11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D11Cu;
label_46d11c:
    // 0x46d11c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46d11cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d120: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x46D120u;
    SET_GPR_U32(ctx, 31, 0x46D128u);
    ctx->pc = 0x46D124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D120u;
    // 0x46d124: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x46D120u, 0x46D128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D128u;
label_46d128:
    // 0x46d128: 0xc1ba5a4  jal         func_6E9690
    ctx->pc = 0x46D128u;
    SET_GPR_U32(ctx, 31, 0x46D130u);
    ctx->pc = 0x6E9690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9690u, 0x46D128u, 0x46D130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D130u;
label_46d130:
    // 0x46d130: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46d130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d134: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x46D134u;
    SET_GPR_U32(ctx, 31, 0x46D13Cu);
    ctx->pc = 0x46D138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D134u;
    // 0x46d138: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x46D134u, 0x46D13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D13Cu;
label_46d13c:
    // 0x46d13c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46d13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x46d140: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x46d140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x46d144: 0x8c453638  lw          $a1, 0x3638($v0)
    ctx->pc = 0x46d144u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x913638u));
    // 0x46d148: 0x3463fff7  ori         $v1, $v1, 0xFFF7
    ctx->pc = 0x46d148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65527);
    // 0x46d14c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x46d14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46d150: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x46d150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x46d154: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x46d154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x46d158: 0xc11b32e  jal         func_46CCB8
    ctx->pc = 0x46D158u;
    SET_GPR_U32(ctx, 31, 0x46D160u);
    ctx->pc = 0x46D15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D158u;
    // 0x46d15c: 0xaca2001c  sw          $v0, 0x1C($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CCB8u, 0x46D158u, 0x46D160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D160u;
label_46d160:
    // 0x46d160: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46d160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46d164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46d164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46d168: 0x3e00008  jr          $ra
    ctx->pc = 0x46D168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D168u;
        // 0x46d16c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D170u;
}
