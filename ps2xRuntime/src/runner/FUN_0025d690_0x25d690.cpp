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

// Function: FUN_0025d690
// Address: 0x25d690 - 0x25d6e8
void FUN_0025d690_0x25d690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025d690_0x25d690");
#endif

    switch (ctx->pc) {
        case 0x25d6a0u: goto label_25d6a0;
        case 0x25d6b8u: goto label_25d6b8;
        case 0x25d6c0u: goto label_25d6c0;
        case 0x25d6c8u: goto label_25d6c8;
        case 0x25d6d0u: goto label_25d6d0;
        case 0x25d6dcu: goto label_25d6dc;
        default: break;
    }

    ctx->pc = 0x25d690u;

    // 0x25d690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25d690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25d694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d698: 0xc1b9a40  jal         func_6E6900
    ctx->pc = 0x25D698u;
    SET_GPR_U32(ctx, 31, 0x25D6A0u);
    ctx->pc = 0x25D69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D698u;
    // 0x25d69c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6900u, 0x25D698u, 0x25D6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D6A0u;
label_25d6a0:
    // 0x25d6a0: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x25d6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x25d6a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25d6a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d6a8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x25d6a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x25d6ac: 0xa0222ed0  sb          $v0, 0x2ED0($at)
    ctx->pc = 0x25d6acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912ED0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912ED0u, _value); } while (0);
    // 0x25d6b0: 0xc1f2a0e  jal         func_7CA838
    ctx->pc = 0x25D6B0u;
    SET_GPR_U32(ctx, 31, 0x25D6B8u);
    ctx->pc = 0x25D6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D6B0u;
    // 0x25d6b4: 0x24847b58  addiu       $a0, $a0, 0x7B58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA838u, 0x25D6B0u, 0x25D6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D6B8u;
label_25d6b8:
    // 0x25d6b8: 0xc1f2976  jal         func_7CA5D8
    ctx->pc = 0x25D6B8u;
    SET_GPR_U32(ctx, 31, 0x25D6C0u);
    ctx->pc = 0x25D6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D6B8u;
    // 0x25d6bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x25D6B8u, 0x25D6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D6C0u;
label_25d6c0:
    // 0x25d6c0: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x25D6C0u;
    SET_GPR_U32(ctx, 31, 0x25D6C8u);
    ctx->pc = 0x25D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D6C0u;
    // 0x25d6c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x25D6C0u, 0x25D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D6C8u;
label_25d6c8:
    // 0x25d6c8: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x25D6C8u;
    SET_GPR_U32(ctx, 31, 0x25D6D0u);
    ctx->pc = 0x25D6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D6C8u;
    // 0x25d6cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x25D6C8u, 0x25D6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D6D0u;
label_25d6d0:
    // 0x25d6d0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x25d6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x25d6d4: 0xc1a800a  jal         func_6A0028
    ctx->pc = 0x25D6D4u;
    SET_GPR_U32(ctx, 31, 0x25D6DCu);
    ctx->pc = 0x25D6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D6D4u;
    // 0x25d6d8: 0x248450d8  addiu       $a0, $a0, 0x50D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0028u, 0x25D6D4u, 0x25D6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D6DCu;
label_25d6dc:
    // 0x25d6dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d6dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x25D6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D6E0u;
        // 0x25d6e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D6E8u;
}
