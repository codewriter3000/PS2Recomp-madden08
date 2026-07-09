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

// Function: FUN_00493148
// Address: 0x493148 - 0x4931e8
void FUN_00493148_0x493148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00493148_0x493148");
#endif

    switch (ctx->pc) {
        case 0x49316cu: goto label_49316c;
        case 0x493180u: goto label_493180;
        case 0x493198u: goto label_493198;
        case 0x4931a8u: goto label_4931a8;
        case 0x4931b8u: goto label_4931b8;
        case 0x4931c0u: goto label_4931c0;
        default: break;
    }

    ctx->pc = 0x493148u;

    // 0x493148: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x493148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x49314c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49314cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493150: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x493150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x493154: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x493154u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493158: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x493158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x49315c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x49315cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x493160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x493160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x493164: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x493164u;
    SET_GPR_U32(ctx, 31, 0x49316Cu);
    ctx->pc = 0x493168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493164u;
    // 0x493168: 0x24041688  addiu       $a0, $zero, 0x1688 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x493164u, 0x49316Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49316Cu;
label_49316c:
    // 0x49316c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49316cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493170: 0x52000017  beql        $s0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x493170u;
    {
        const bool branch_taken_0x493170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x493170) {
            ctx->pc = 0x493174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x493170u;
            // 0x493174: 0xaf908a3c  sw          $s0, -0x75C4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294937148), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4931D0u;
            goto label_4931d0;
        }
    }
    ctx->pc = 0x493178u;
    // 0x493178: 0xc124ae8  jal         func_492BA0
    ctx->pc = 0x493178u;
    SET_GPR_U32(ctx, 31, 0x493180u);
    ctx->pc = 0x492BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492BA0u, 0x493178u, 0x493180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493180u;
label_493180:
    // 0x493180: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x493180u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493184: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x493184u;
    {
        const bool branch_taken_0x493184 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x493188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493184u;
        // 0x493188: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493184) {
            ctx->pc = 0x4931C8u;
            goto label_4931c8;
        }
    }
    ctx->pc = 0x49318Cu;
    // 0x49318c: 0xae000144  sw          $zero, 0x144($s0)
    ctx->pc = 0x49318cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 324), GPR_U32(ctx, 0));
    // 0x493190: 0xc1659f4  jal         func_5967D0
    ctx->pc = 0x493190u;
    SET_GPR_U32(ctx, 31, 0x493198u);
    ctx->pc = 0x493194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493190u;
    // 0x493194: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5967D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5967D0u, 0x493190u, 0x493198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493198u;
label_493198:
    // 0x493198: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x493198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49319c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x49319cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4931a0: 0xc165a0a  jal         func_596828
    ctx->pc = 0x4931A0u;
    SET_GPR_U32(ctx, 31, 0x4931A8u);
    ctx->pc = 0x4931A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4931A0u;
    // 0x4931a4: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596828u, 0x4931A0u, 0x4931A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4931A8u;
label_4931a8:
    // 0x4931a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4931a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4931ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4931acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4931b0: 0xc124b5c  jal         func_492D70
    ctx->pc = 0x4931B0u;
    SET_GPR_U32(ctx, 31, 0x4931B8u);
    ctx->pc = 0x4931B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4931B0u;
    // 0x4931b4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492D70u, 0x4931B0u, 0x4931B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4931B8u;
label_4931b8:
    // 0x4931b8: 0xc124bda  jal         func_492F68
    ctx->pc = 0x4931B8u;
    SET_GPR_U32(ctx, 31, 0x4931C0u);
    ctx->pc = 0x4931BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4931B8u;
    // 0x4931bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492F68u, 0x4931B8u, 0x4931C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4931C0u;
label_4931c0:
    // 0x4931c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4931C0u;
    {
        const bool branch_taken_0x4931c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4931C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4931C0u;
        // 0x4931c4: 0xaf908a3c  sw          $s0, -0x75C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937148), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4931c0) {
            ctx->pc = 0x4931D0u;
            goto label_4931d0;
        }
    }
    ctx->pc = 0x4931C8u;
label_4931c8:
    // 0x4931c8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x4931c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x4931cc: 0xaf908a3c  sw          $s0, -0x75C4($gp)
    ctx->pc = 0x4931ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937148), GPR_U32(ctx, 16));
label_4931d0:
    // 0x4931d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4931d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4931d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4931d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4931d8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4931d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4931dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4931dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4931e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4931E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4931E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4931E0u;
        // 0x4931e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4931E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4931E8u;
}
