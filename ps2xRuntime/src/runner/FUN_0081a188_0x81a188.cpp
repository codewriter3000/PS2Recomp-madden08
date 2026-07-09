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

// Function: FUN_0081a188
// Address: 0x81a188 - 0x81a1d0
void FUN_0081a188_0x81a188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081a188_0x81a188");
#endif

    switch (ctx->pc) {
        case 0x81a188u: goto label_81a188;
        case 0x81a18cu: goto label_81a18c;
        case 0x81a190u: goto label_81a190;
        case 0x81a194u: goto label_81a194;
        case 0x81a198u: goto label_81a198;
        case 0x81a19cu: goto label_81a19c;
        case 0x81a1a0u: goto label_81a1a0;
        case 0x81a1a4u: goto label_81a1a4;
        case 0x81a1a8u: goto label_81a1a8;
        case 0x81a1acu: goto label_81a1ac;
        case 0x81a1b0u: goto label_81a1b0;
        case 0x81a1b4u: goto label_81a1b4;
        case 0x81a1b8u: goto label_81a1b8;
        case 0x81a1bcu: goto label_81a1bc;
        case 0x81a1c0u: goto label_81a1c0;
        case 0x81a1c4u: goto label_81a1c4;
        case 0x81a1c8u: goto label_81a1c8;
        case 0x81a1ccu: goto label_81a1cc;
        default: break;
    }

    ctx->pc = 0x81a188u;

label_81a188:
    // 0x81a188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81a188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_81a18c:
    // 0x81a18c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x81a18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_81a190:
    // 0x81a190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_81a194:
    // 0x81a194: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81a194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_81a198:
    // 0x81a198: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x81a198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_81a19c:
    // 0x81a19c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_81a1a0:
    if (ctx->pc == 0x81A1A0u) {
        ctx->pc = 0x81A1A4u;
        goto label_81a1a4;
    }
    ctx->pc = 0x81A19Cu;
    {
        const bool branch_taken_0x81a19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81a19c) {
            ctx->pc = 0x81A1B0u;
            goto label_81a1b0;
        }
    }
    ctx->pc = 0x81A1A4u;
label_81a1a4:
    // 0x81a1a4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x81a1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_81a1a8:
    // 0x81a1a8: 0x40f809  jalr        $v0
label_81a1ac:
    if (ctx->pc == 0x81A1ACu) {
        ctx->pc = 0x81A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A1A8u;
        // 0x81a1ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81A1B0u;
        goto label_81a1b0;
    }
    ctx->pc = 0x81A1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x81A1B0u);
        ctx->pc = 0x81A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A1A8u;
        // 0x81a1ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A1A8u, 0x81A1B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x81A1B0u;
label_81a1b0:
    // 0x81a1b0: 0xc20668c  jal         func_819A30
label_81a1b4:
    if (ctx->pc == 0x81A1B4u) {
        ctx->pc = 0x81A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A1B0u;
        // 0x81a1b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81A1B8u;
        goto label_81a1b8;
    }
    ctx->pc = 0x81A1B0u;
    SET_GPR_U32(ctx, 31, 0x81A1B8u);
    ctx->pc = 0x81A1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A1B0u;
    // 0x81a1b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819A30u, 0x81A1B0u, 0x81A1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A1B8u;
label_81a1b8:
    // 0x81a1b8: 0xc1f1b9e  jal         func_7C6E78
label_81a1bc:
    if (ctx->pc == 0x81A1BCu) {
        ctx->pc = 0x81A1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A1B8u;
        // 0x81a1bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81A1C0u;
        goto label_81a1c0;
    }
    ctx->pc = 0x81A1B8u;
    SET_GPR_U32(ctx, 31, 0x81A1C0u);
    ctx->pc = 0x81A1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A1B8u;
    // 0x81a1bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x81A1B8u, 0x81A1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A1C0u;
label_81a1c0:
    // 0x81a1c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x81a1c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_81a1c4:
    // 0x81a1c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_81a1c8:
    // 0x81a1c8: 0x3e00008  jr          $ra
label_81a1cc:
    if (ctx->pc == 0x81A1CCu) {
        ctx->pc = 0x81A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A1C8u;
        // 0x81a1cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81A1D0u;
        goto label_fallthrough_0x81a1c8;
    }
    ctx->pc = 0x81A1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A1C8u;
        // 0x81a1cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x81a1c8:
    ctx->pc = 0x81A1D0u;
}
