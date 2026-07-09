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

// Function: sub_00383498
// Address: 0x383498 - 0x383510
void sub_00383498_0x383498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00383498_0x383498");
#endif

    switch (ctx->pc) {
        case 0x383498u: goto label_383498;
        case 0x38349cu: goto label_38349c;
        case 0x3834a0u: goto label_3834a0;
        case 0x3834a4u: goto label_3834a4;
        case 0x3834a8u: goto label_3834a8;
        case 0x3834acu: goto label_3834ac;
        case 0x3834b0u: goto label_3834b0;
        case 0x3834b4u: goto label_3834b4;
        case 0x3834b8u: goto label_3834b8;
        case 0x3834bcu: goto label_3834bc;
        case 0x3834c0u: goto label_3834c0;
        case 0x3834c4u: goto label_3834c4;
        case 0x3834c8u: goto label_3834c8;
        case 0x3834ccu: goto label_3834cc;
        case 0x3834d0u: goto label_3834d0;
        case 0x3834d4u: goto label_3834d4;
        case 0x3834d8u: goto label_3834d8;
        case 0x3834dcu: goto label_3834dc;
        case 0x3834e0u: goto label_3834e0;
        case 0x3834e4u: goto label_3834e4;
        case 0x3834e8u: goto label_3834e8;
        case 0x3834ecu: goto label_3834ec;
        case 0x3834f0u: goto label_3834f0;
        case 0x3834f4u: goto label_3834f4;
        case 0x3834f8u: goto label_3834f8;
        case 0x3834fcu: goto label_3834fc;
        case 0x383500u: goto label_383500;
        case 0x383504u: goto label_383504;
        case 0x383508u: goto label_383508;
        case 0x38350cu: goto label_38350c;
        default: break;
    }

    ctx->pc = 0x383498u;

label_383498:
    // 0x383498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x383498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38349c:
    // 0x38349c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x38349cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3834a0:
    // 0x3834a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3834a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3834a4:
    // 0x3834a4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3834a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3834a8:
    // 0x3834a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3834a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3834ac:
    // 0x3834ac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3834acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3834b0:
    // 0x3834b0: 0x8c8a001c  lw          $t2, 0x1C($a0)
    ctx->pc = 0x3834b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3834b4:
    // 0x3834b4: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x3834b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
label_3834b8:
    // 0x3834b8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3834b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3834bc:
    // 0x3834bc: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3834bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3834c0:
    // 0x3834c0: 0x40f809  jalr        $v0
label_3834c4:
    if (ctx->pc == 0x3834C4u) {
        ctx->pc = 0x3834C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3834C0u;
        // 0x3834c4: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3834C8u;
        goto label_3834c8;
    }
    ctx->pc = 0x3834C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3834C8u);
        ctx->pc = 0x3834C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3834C0u;
        // 0x3834c4: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3834C0u, 0x3834C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3834C8u;
label_3834c8:
    // 0x3834c8: 0xc0df54c  jal         func_37D530
label_3834cc:
    if (ctx->pc == 0x3834CCu) {
        ctx->pc = 0x3834D0u;
        goto label_3834d0;
    }
    ctx->pc = 0x3834C8u;
    SET_GPR_U32(ctx, 31, 0x3834D0u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3834C8u, 0x3834D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3834D0u;
label_3834d0:
    // 0x3834d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3834d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3834d4:
    // 0x3834d4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3834d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3834d8:
    // 0x3834d8: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x3834d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3834dc:
    // 0x3834dc: 0xa0f809  jalr        $a1
label_3834e0:
    if (ctx->pc == 0x3834E0u) {
        ctx->pc = 0x3834E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3834DCu;
        // 0x3834e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3834E4u;
        goto label_3834e4;
    }
    ctx->pc = 0x3834DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3834E4u);
        ctx->pc = 0x3834E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3834DCu;
        // 0x3834e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3834DCu, 0x3834E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3834E4u;
label_3834e4:
    // 0x3834e4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3834e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3834e8:
    // 0x3834e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3834e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3834ec:
    // 0x3834ec: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3834ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3834f0:
    // 0x3834f0: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x3834f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3834f4:
    // 0x3834f4: 0xc0f809  jalr        $a2
label_3834f8:
    if (ctx->pc == 0x3834F8u) {
        ctx->pc = 0x3834F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3834F4u;
        // 0x3834f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3834FCu;
        goto label_3834fc;
    }
    ctx->pc = 0x3834F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3834FCu);
        ctx->pc = 0x3834F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3834F4u;
        // 0x3834f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3834F4u, 0x3834FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3834FCu;
label_3834fc:
    // 0x3834fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3834fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_383500:
    // 0x383500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_383504:
    // 0x383504: 0x3e00008  jr          $ra
label_383508:
    if (ctx->pc == 0x383508u) {
        ctx->pc = 0x383508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383504u;
        // 0x383508: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38350Cu;
        goto label_38350c;
    }
    ctx->pc = 0x383504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383504u;
        // 0x383508: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38350Cu;
label_38350c:
    // 0x38350c: 0x0  nop
    ctx->pc = 0x38350cu;
    // NOP
}
