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

// Function: FUN_00820160
// Address: 0x820160 - 0x8201c8
void FUN_00820160_0x820160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00820160_0x820160");
#endif

    switch (ctx->pc) {
        case 0x820190u: goto label_820190;
        case 0x820198u: goto label_820198;
        case 0x8201b0u: goto label_8201b0;
        default: break;
    }

    ctx->pc = 0x820160u;

    // 0x820160: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x820160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x820164: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x820164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x820168: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x820168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x82016c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x82016cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x820170: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x820170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x820174: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x820174u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x820178: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x820178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x82017c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x82017cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x820180: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x820180u;
    {
        const bool branch_taken_0x820180 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x820180) {
            ctx->pc = 0x820190u;
            goto label_820190;
        }
    }
    ctx->pc = 0x820188u;
    // 0x820188: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x820188u;
    SET_GPR_U32(ctx, 31, 0x820190u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x820188u, 0x820190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820190u;
label_820190:
    // 0x820190: 0xc207d3c  jal         func_81F4F0
    ctx->pc = 0x820190u;
    SET_GPR_U32(ctx, 31, 0x820198u);
    ctx->pc = 0x820194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x820190u;
    // 0x820194: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4F0u, 0x820190u, 0x820198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820198u;
label_820198:
    // 0x820198: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x820198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82019c: 0xf  sync
    ctx->pc = 0x82019cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x8201a0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8201A0u;
    {
        const bool branch_taken_0x8201a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8201A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8201A0u;
        // 0x8201a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8201a0) {
            ctx->pc = 0x8201B4u;
            goto label_8201b4;
        }
    }
    ctx->pc = 0x8201A8u;
    // 0x8201a8: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x8201A8u;
    SET_GPR_U32(ctx, 31, 0x8201B0u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x8201A8u, 0x8201B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8201B0u;
label_8201b0:
    // 0x8201b0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x8201b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8201b4:
    // 0x8201b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8201b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8201b8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8201b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8201bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8201bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8201c0: 0x3e00008  jr          $ra
    ctx->pc = 0x8201C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8201C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8201C0u;
        // 0x8201c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8201C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8201C8u;
}
