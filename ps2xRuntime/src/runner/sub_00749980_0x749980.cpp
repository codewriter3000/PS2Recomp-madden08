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

// Function: sub_00749980
// Address: 0x749980 - 0x749a10
void sub_00749980_0x749980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00749980_0x749980");
#endif

    switch (ctx->pc) {
        case 0x749994u: goto label_749994;
        case 0x7499a0u: goto label_7499a0;
        case 0x7499a8u: goto label_7499a8;
        case 0x7499c8u: goto label_7499c8;
        case 0x7499d8u: goto label_7499d8;
        case 0x7499e8u: goto label_7499e8;
        case 0x7499f0u: goto label_7499f0;
        case 0x7499fcu: goto label_7499fc;
        default: break;
    }

    ctx->pc = 0x749980u;

    // 0x749980: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x749980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x749984: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x749984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x749988: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x749988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x74998c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x74998Cu;
    SET_GPR_U32(ctx, 31, 0x749994u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x74998Cu, 0x749994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749994u;
label_749994:
    // 0x749994: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x749994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749998: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x749998u;
    SET_GPR_U32(ctx, 31, 0x7499A0u);
    ctx->pc = 0x74999Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749998u;
    // 0x74999c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x749998u, 0x7499A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7499A0u;
label_7499a0:
    // 0x7499a0: 0xc1efd48  jal         func_7BF520
    ctx->pc = 0x7499A0u;
    SET_GPR_U32(ctx, 31, 0x7499A8u);
    ctx->pc = 0x7499A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7499A0u;
    // 0x7499a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x7499A0u, 0x7499A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7499A8u;
label_7499a8:
    // 0x7499a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7499a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7499ac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7499acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7499b0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7499b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7499b4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7499b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7499b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7499b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7499bc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x7499bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7499c0: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x7499C0u;
    SET_GPR_U32(ctx, 31, 0x7499C8u);
    ctx->pc = 0x7499C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7499C0u;
    // 0x7499c4: 0x24060023  addiu       $a2, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x7499C0u, 0x7499C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7499C8u;
label_7499c8:
    // 0x7499c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7499c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7499cc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x7499ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7499d0: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x7499D0u;
    SET_GPR_U32(ctx, 31, 0x7499D8u);
    ctx->pc = 0x7499D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7499D0u;
    // 0x7499d4: 0x24060023  addiu       $a2, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x7499D0u, 0x7499D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7499D8u;
label_7499d8:
    // 0x7499d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7499d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7499dc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x7499dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7499e0: 0xc1d2616  jal         func_749858
    ctx->pc = 0x7499E0u;
    SET_GPR_U32(ctx, 31, 0x7499E8u);
    ctx->pc = 0x7499E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7499E0u;
    // 0x7499e4: 0x24060023  addiu       $a2, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749858u, 0x7499E0u, 0x7499E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7499E8u;
label_7499e8:
    // 0x7499e8: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x7499E8u;
    SET_GPR_U32(ctx, 31, 0x7499F0u);
    ctx->pc = 0x7499ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7499E8u;
    // 0x7499ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x7499E8u, 0x7499F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7499F0u;
label_7499f0:
    // 0x7499f0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7499f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7499f4: 0xc1efd48  jal         func_7BF520
    ctx->pc = 0x7499F4u;
    SET_GPR_U32(ctx, 31, 0x7499FCu);
    ctx->pc = 0x7499F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7499F4u;
    // 0x7499f8: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x7499F4u, 0x7499FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7499FCu;
label_7499fc:
    // 0x7499fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7499fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x749a00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x749a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x749a04: 0x3e00008  jr          $ra
    ctx->pc = 0x749A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749A04u;
        // 0x749a08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749A0Cu;
    // 0x749a0c: 0x0  nop
    ctx->pc = 0x749a0cu;
    // NOP
}
