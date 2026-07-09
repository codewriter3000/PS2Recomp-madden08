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

// Function: FUN_00752798
// Address: 0x752798 - 0x752814
void FUN_00752798_0x752798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00752798_0x752798");
#endif

    switch (ctx->pc) {
        case 0x7527acu: goto label_7527ac;
        case 0x7527bcu: goto label_7527bc;
        case 0x7527c8u: goto label_7527c8;
        case 0x7527d0u: goto label_7527d0;
        case 0x7527d8u: goto label_7527d8;
        case 0x7527e0u: goto label_7527e0;
        case 0x7527e8u: goto label_7527e8;
        case 0x7527f0u: goto label_7527f0;
        case 0x752800u: goto label_752800;
        default: break;
    }

    ctx->pc = 0x752798u;

    // 0x752798: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x752798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x75279c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x75279cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7527a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7527a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7527a4: 0xc1f0374  jal         func_7C0DD0
    ctx->pc = 0x7527A4u;
    SET_GPR_U32(ctx, 31, 0x7527ACu);
    ctx->pc = 0x7527A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527A4u;
    // 0x7527a8: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0DD0u, 0x7527A4u, 0x7527ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527ACu;
label_7527ac:
    // 0x7527ac: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x7527acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7527b0: 0x26106580  addiu       $s0, $s0, 0x6580
    ctx->pc = 0x7527b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25984));
    // 0x7527b4: 0xc1f053e  jal         func_7C14F8
    ctx->pc = 0x7527B4u;
    SET_GPR_U32(ctx, 31, 0x7527BCu);
    ctx->pc = 0x7527B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527B4u;
    // 0x7527b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C14F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C14F8u, 0x7527B4u, 0x7527BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527BCu;
label_7527bc:
    // 0x7527bc: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x7527bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7527c0: 0xc1f031c  jal         func_7C0C70
    ctx->pc = 0x7527C0u;
    SET_GPR_U32(ctx, 31, 0x7527C8u);
    ctx->pc = 0x7527C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527C0u;
    // 0x7527c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0C70u, 0x7527C0u, 0x7527C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527C8u;
label_7527c8:
    // 0x7527c8: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x7527C8u;
    SET_GPR_U32(ctx, 31, 0x7527D0u);
    ctx->pc = 0x7527CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527C8u;
    // 0x7527cc: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x7527C8u, 0x7527D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527D0u;
label_7527d0:
    // 0x7527d0: 0xc1f032a  jal         func_7C0CA8
    ctx->pc = 0x7527D0u;
    SET_GPR_U32(ctx, 31, 0x7527D8u);
    ctx->pc = 0x7527D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527D0u;
    // 0x7527d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CA8u, 0x7527D0u, 0x7527D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527D8u;
label_7527d8:
    // 0x7527d8: 0xc1ecc90  jal         func_7B3240
    ctx->pc = 0x7527D8u;
    SET_GPR_U32(ctx, 31, 0x7527E0u);
    ctx->pc = 0x7527DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527D8u;
    // 0x7527dc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3240u, 0x7527D8u, 0x7527E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527E0u;
label_7527e0:
    // 0x7527e0: 0xc1f03a8  jal         func_7C0EA0
    ctx->pc = 0x7527E0u;
    SET_GPR_U32(ctx, 31, 0x7527E8u);
    ctx->pc = 0x7527E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527E0u;
    // 0x7527e4: 0x34048980  ori         $a0, $zero, 0x8980 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35200);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0EA0u, 0x7527E0u, 0x7527E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527E8u;
label_7527e8:
    // 0x7527e8: 0xc1ecc90  jal         func_7B3240
    ctx->pc = 0x7527E8u;
    SET_GPR_U32(ctx, 31, 0x7527F0u);
    ctx->pc = 0x7527ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527E8u;
    // 0x7527ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3240u, 0x7527E8u, 0x7527F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527F0u;
label_7527f0:
    // 0x7527f0: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x7527f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x7527f4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7527f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7527f8: 0xc1efeb0  jal         func_7BFAC0
    ctx->pc = 0x7527F8u;
    SET_GPR_U32(ctx, 31, 0x752800u);
    ctx->pc = 0x7527FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527F8u;
    // 0x7527fc: 0x24a55840  addiu       $a1, $a1, 0x5840 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFAC0u, 0x7527F8u, 0x752800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752800u;
label_752800:
    // 0x752800: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x752800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x752804: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75280c: 0x3e00008  jr          $ra
    ctx->pc = 0x75280Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75280Cu;
        // 0x752810: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75280Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752814u;
}
