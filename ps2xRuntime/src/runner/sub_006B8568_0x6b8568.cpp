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

// Function: sub_006B8568
// Address: 0x6b8568 - 0x6b8600
void sub_006B8568_0x6b8568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B8568_0x6b8568");
#endif

    switch (ctx->pc) {
        case 0x6b858cu: goto label_6b858c;
        case 0x6b85c0u: goto label_6b85c0;
        case 0x6b85c8u: goto label_6b85c8;
        case 0x6b85d8u: goto label_6b85d8;
        default: break;
    }

    ctx->pc = 0x6b8568u;

    // 0x6b8568: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6b8568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6b856c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b856cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b8570: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6b8570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6b8574: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b8574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8578: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b8578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b857c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6b857cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6b8580: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b8580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b8584: 0xc1ae196  jal         func_6B8658
    ctx->pc = 0x6B8584u;
    SET_GPR_U32(ctx, 31, 0x6B858Cu);
    ctx->pc = 0x6B8588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8584u;
    // 0x6b8588: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B8658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B8658u, 0x6B8584u, 0x6B858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B858Cu;
label_6b858c:
    // 0x6b858c: 0x8f84b908  lw          $a0, -0x46F8($gp)
    ctx->pc = 0x6b858cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8590: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6b8590u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8594: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x6b8594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x6b8598: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6b8598u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6b859c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B859Cu;
    {
        const bool branch_taken_0x6b859c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B85A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B859Cu;
        // 0x6b85a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b859c) {
            ctx->pc = 0x6B85B8u;
            goto label_6b85b8;
        }
    }
    ctx->pc = 0x6B85A4u;
    // 0x6b85a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6b85a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6b85a8: 0x8c429084  lw          $v0, -0x6F7C($v0)
    ctx->pc = 0x6b85a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x909084u));
    // 0x6b85ac: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6B85ACu;
    {
        const bool branch_taken_0x6b85ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B85B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B85ACu;
        // 0x6b85b0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b85ac) {
            ctx->pc = 0x6B85E4u;
            goto label_6b85e4;
        }
    }
    ctx->pc = 0x6B85B4u;
    // 0x6b85b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b85b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6b85b8:
    // 0x6b85b8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B85B8u;
    SET_GPR_U32(ctx, 31, 0x6B85C0u);
    ctx->pc = 0x6B85BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B85B8u;
    // 0x6b85bc: 0x248430be  addiu       $a0, $a0, 0x30BE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12478));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B85B8u, 0x6B85C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B85C0u;
label_6b85c0:
    // 0x6b85c0: 0xc1adfe8  jal         func_6B7FA0
    ctx->pc = 0x6B85C0u;
    SET_GPR_U32(ctx, 31, 0x6B85C8u);
    ctx->pc = 0x6B85C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B85C0u;
    // 0x6b85c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7FA0u, 0x6B85C0u, 0x6B85C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B85C8u;
label_6b85c8:
    // 0x6b85c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6b85c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b85cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b85ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b85d0: 0xc1ae196  jal         func_6B8658
    ctx->pc = 0x6B85D0u;
    SET_GPR_U32(ctx, 31, 0x6B85D8u);
    ctx->pc = 0x6B85D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B85D0u;
    // 0x6b85d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B8658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B8658u, 0x6B85D0u, 0x6B85D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B85D8u;
label_6b85d8:
    // 0x6b85d8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6b85d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6b85dc: 0xac229084  sw          $v0, -0x6F7C($at)
    ctx->pc = 0x6b85dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x909084u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909084u, _value); } while (0);
    // 0x6b85e0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6b85e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6b85e4:
    // 0x6b85e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b85e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b85e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6b85e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b85ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6b85ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b85f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b85f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b85f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B85F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B85F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B85F4u;
        // 0x6b85f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B85F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B85FCu;
    // 0x6b85fc: 0x0  nop
    ctx->pc = 0x6b85fcu;
    // NOP
}
