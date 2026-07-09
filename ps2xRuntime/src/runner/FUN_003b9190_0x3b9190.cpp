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

// Function: FUN_003b9190
// Address: 0x3b9190 - 0x3b91e0
void FUN_003b9190_0x3b9190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9190_0x3b9190");
#endif

    switch (ctx->pc) {
        case 0x3b9190u: goto label_3b9190;
        case 0x3b9194u: goto label_3b9194;
        case 0x3b9198u: goto label_3b9198;
        case 0x3b919cu: goto label_3b919c;
        case 0x3b91a0u: goto label_3b91a0;
        case 0x3b91a4u: goto label_3b91a4;
        case 0x3b91a8u: goto label_3b91a8;
        case 0x3b91acu: goto label_3b91ac;
        case 0x3b91b0u: goto label_3b91b0;
        case 0x3b91b4u: goto label_3b91b4;
        case 0x3b91b8u: goto label_3b91b8;
        case 0x3b91bcu: goto label_3b91bc;
        case 0x3b91c0u: goto label_3b91c0;
        case 0x3b91c4u: goto label_3b91c4;
        case 0x3b91c8u: goto label_3b91c8;
        case 0x3b91ccu: goto label_3b91cc;
        case 0x3b91d0u: goto label_3b91d0;
        case 0x3b91d4u: goto label_3b91d4;
        case 0x3b91d8u: goto label_3b91d8;
        case 0x3b91dcu: goto label_3b91dc;
        default: break;
    }

    ctx->pc = 0x3b9190u;

label_3b9190:
    // 0x3b9190: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b9194:
    // 0x3b9194: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b9198:
    // 0x3b9198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b9198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b919c:
    // 0x3b919c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b919cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b91a0:
    // 0x3b91a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b91a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b91a4:
    // 0x3b91a4: 0xc0e3d18  jal         func_38F460
label_3b91a8:
    if (ctx->pc == 0x3B91A8u) {
        ctx->pc = 0x3B91A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B91A4u;
        // 0x3b91a8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B91ACu;
        goto label_3b91ac;
    }
    ctx->pc = 0x3B91A4u;
    SET_GPR_U32(ctx, 31, 0x3B91ACu);
    ctx->pc = 0x3B91A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B91A4u;
    // 0x3b91a8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3B91A4u, 0x3B91ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B91ACu;
label_3b91ac:
    // 0x3b91ac: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3b91acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b91b0:
    // 0x3b91b0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3b91b4:
    if (ctx->pc == 0x3B91B4u) {
        ctx->pc = 0x3B91B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B91B0u;
        // 0x3b91b4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B91B8u;
        goto label_3b91b8;
    }
    ctx->pc = 0x3B91B0u;
    {
        const bool branch_taken_0x3b91b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B91B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B91B0u;
        // 0x3b91b4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b91b0) {
            ctx->pc = 0x3B91CCu;
            goto label_3b91cc;
        }
    }
    ctx->pc = 0x3B91B8u;
label_3b91b8:
    // 0x3b91b8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3b91b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3b91bc:
    // 0x3b91bc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b91bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b91c0:
    // 0x3b91c0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b91c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b91c4:
    // 0x3b91c4: 0x60f809  jalr        $v1
label_3b91c8:
    if (ctx->pc == 0x3B91C8u) {
        ctx->pc = 0x3B91C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B91C4u;
        // 0x3b91c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B91CCu;
        goto label_3b91cc;
    }
    ctx->pc = 0x3B91C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B91CCu);
        ctx->pc = 0x3B91C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B91C4u;
        // 0x3b91c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B91C4u, 0x3B91CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B91CCu;
label_3b91cc:
    // 0x3b91cc: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3b91ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3b91d0:
    // 0x3b91d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b91d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b91d4:
    // 0x3b91d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b91d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b91d8:
    // 0x3b91d8: 0x3e00008  jr          $ra
label_3b91dc:
    if (ctx->pc == 0x3B91DCu) {
        ctx->pc = 0x3B91DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B91D8u;
        // 0x3b91dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B91E0u;
        goto label_fallthrough_0x3b91d8;
    }
    ctx->pc = 0x3B91D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B91DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B91D8u;
        // 0x3b91dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B91D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b91d8:
    ctx->pc = 0x3B91E0u;
}
