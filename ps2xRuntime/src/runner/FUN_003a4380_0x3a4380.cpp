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

// Function: FUN_003a4380
// Address: 0x3a4380 - 0x3a43f0
void FUN_003a4380_0x3a4380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4380_0x3a4380");
#endif

    switch (ctx->pc) {
        case 0x3a4380u: goto label_3a4380;
        case 0x3a4384u: goto label_3a4384;
        case 0x3a4388u: goto label_3a4388;
        case 0x3a438cu: goto label_3a438c;
        case 0x3a4390u: goto label_3a4390;
        case 0x3a4394u: goto label_3a4394;
        case 0x3a4398u: goto label_3a4398;
        case 0x3a439cu: goto label_3a439c;
        case 0x3a43a0u: goto label_3a43a0;
        case 0x3a43a4u: goto label_3a43a4;
        case 0x3a43a8u: goto label_3a43a8;
        case 0x3a43acu: goto label_3a43ac;
        case 0x3a43b0u: goto label_3a43b0;
        case 0x3a43b4u: goto label_3a43b4;
        case 0x3a43b8u: goto label_3a43b8;
        case 0x3a43bcu: goto label_3a43bc;
        case 0x3a43c0u: goto label_3a43c0;
        case 0x3a43c4u: goto label_3a43c4;
        case 0x3a43c8u: goto label_3a43c8;
        case 0x3a43ccu: goto label_3a43cc;
        case 0x3a43d0u: goto label_3a43d0;
        case 0x3a43d4u: goto label_3a43d4;
        case 0x3a43d8u: goto label_3a43d8;
        case 0x3a43dcu: goto label_3a43dc;
        case 0x3a43e0u: goto label_3a43e0;
        case 0x3a43e4u: goto label_3a43e4;
        case 0x3a43e8u: goto label_3a43e8;
        case 0x3a43ecu: goto label_3a43ec;
        default: break;
    }

    ctx->pc = 0x3a4380u;

label_3a4380:
    // 0x3a4380: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a4380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3a4384:
    // 0x3a4384: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4388:
    // 0x3a4388: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a4388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3a438c:
    // 0x3a438c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3a4390:
    if (ctx->pc == 0x3A4390u) {
        ctx->pc = 0x3A4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A438Cu;
        // 0x3a4390: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4394u;
        goto label_3a4394;
    }
    ctx->pc = 0x3A438Cu;
    {
        const bool branch_taken_0x3a438c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A438Cu;
        // 0x3a4390: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a438c) {
            ctx->pc = 0x3A43D8u;
            goto label_3a43d8;
        }
    }
    ctx->pc = 0x3A4394u;
label_3a4394:
    // 0x3a4394: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a4394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a4398:
    // 0x3a4398: 0xc0e94b8  jal         func_3A52E0
label_3a439c:
    if (ctx->pc == 0x3A439Cu) {
        ctx->pc = 0x3A439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4398u;
        // 0x3a439c: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A43A0u;
        goto label_3a43a0;
    }
    ctx->pc = 0x3A4398u;
    SET_GPR_U32(ctx, 31, 0x3A43A0u);
    ctx->pc = 0x3A439Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4398u;
    // 0x3a439c: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4398u, 0x3A43A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A43A0u;
label_3a43a0:
    // 0x3a43a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a43a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a43a4:
    // 0x3a43a4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3a43a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a43a8:
    // 0x3a43a8: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x3a43a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_3a43ac:
    // 0x3a43ac: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3a43acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a43b0:
    // 0x3a43b0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3a43b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3a43b4:
    // 0x3a43b4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3a43b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3a43b8:
    // 0x3a43b8: 0x40f809  jalr        $v0
label_3a43bc:
    if (ctx->pc == 0x3A43BCu) {
        ctx->pc = 0x3A43BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43B8u;
        // 0x3a43bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A43C0u;
        goto label_3a43c0;
    }
    ctx->pc = 0x3A43B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A43C0u);
        ctx->pc = 0x3A43BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43B8u;
        // 0x3a43bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A43B8u, 0x3A43C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A43C0u;
label_3a43c0:
    // 0x3a43c0: 0xc0e9520  jal         func_3A5480
label_3a43c4:
    if (ctx->pc == 0x3A43C4u) {
        ctx->pc = 0x3A43C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43C0u;
        // 0x3a43c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A43C8u;
        goto label_3a43c8;
    }
    ctx->pc = 0x3A43C0u;
    SET_GPR_U32(ctx, 31, 0x3A43C8u);
    ctx->pc = 0x3A43C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A43C0u;
    // 0x3a43c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A43C0u, 0x3A43C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A43C8u;
label_3a43c8:
    // 0x3a43c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a43c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a43cc:
    // 0x3a43cc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3a43ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3a43d0:
    // 0x3a43d0: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a43d4:
    if (ctx->pc == 0x3A43D4u) {
        ctx->pc = 0x3A43D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43D0u;
        // 0x3a43d4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A43D8u;
        goto label_3a43d8;
    }
    ctx->pc = 0x3A43D0u;
    {
        const bool branch_taken_0x3a43d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A43D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43D0u;
        // 0x3a43d4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a43d0) {
            ctx->pc = 0x3A43E0u;
            goto label_3a43e0;
        }
    }
    ctx->pc = 0x3A43D8u;
label_3a43d8:
    // 0x3a43d8: 0xc0e94f0  jal         func_3A53C0
label_3a43dc:
    if (ctx->pc == 0x3A43DCu) {
        ctx->pc = 0x3A43E0u;
        goto label_3a43e0;
    }
    ctx->pc = 0x3A43D8u;
    SET_GPR_U32(ctx, 31, 0x3A43E0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A43D8u, 0x3A43E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A43E0u;
label_3a43e0:
    // 0x3a43e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a43e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a43e4:
    // 0x3a43e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a43e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3a43e8:
    // 0x3a43e8: 0x3e00008  jr          $ra
label_3a43ec:
    if (ctx->pc == 0x3A43ECu) {
        ctx->pc = 0x3A43ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43E8u;
        // 0x3a43ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A43F0u;
        goto label_fallthrough_0x3a43e8;
    }
    ctx->pc = 0x3A43E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A43ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43E8u;
        // 0x3a43ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A43E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a43e8:
    ctx->pc = 0x3A43F0u;
}
