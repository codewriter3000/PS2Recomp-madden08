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

// Function: FUN_0039a2c0
// Address: 0x39a2c0 - 0x39a314
void FUN_0039a2c0_0x39a2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a2c0_0x39a2c0");
#endif

    switch (ctx->pc) {
        case 0x39a2c0u: goto label_39a2c0;
        case 0x39a2c4u: goto label_39a2c4;
        case 0x39a2c8u: goto label_39a2c8;
        case 0x39a2ccu: goto label_39a2cc;
        case 0x39a2d0u: goto label_39a2d0;
        case 0x39a2d4u: goto label_39a2d4;
        case 0x39a2d8u: goto label_39a2d8;
        case 0x39a2dcu: goto label_39a2dc;
        case 0x39a2e0u: goto label_39a2e0;
        case 0x39a2e4u: goto label_39a2e4;
        case 0x39a2e8u: goto label_39a2e8;
        case 0x39a2ecu: goto label_39a2ec;
        case 0x39a2f0u: goto label_39a2f0;
        case 0x39a2f4u: goto label_39a2f4;
        case 0x39a2f8u: goto label_39a2f8;
        case 0x39a2fcu: goto label_39a2fc;
        case 0x39a300u: goto label_39a300;
        case 0x39a304u: goto label_39a304;
        case 0x39a308u: goto label_39a308;
        case 0x39a30cu: goto label_39a30c;
        case 0x39a310u: goto label_39a310;
        default: break;
    }

    ctx->pc = 0x39a2c0u;

label_39a2c0:
    // 0x39a2c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a2c4:
    // 0x39a2c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a2c8:
    // 0x39a2c8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a2cc:
    if (ctx->pc == 0x39A2CCu) {
        ctx->pc = 0x39A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2C8u;
        // 0x39a2cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A2D0u;
        goto label_39a2d0;
    }
    ctx->pc = 0x39A2C8u;
    {
        const bool branch_taken_0x39a2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2C8u;
        // 0x39a2cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a2c8) {
            ctx->pc = 0x39A300u;
            goto label_39a300;
        }
    }
    ctx->pc = 0x39A2D0u;
label_39a2d0:
    // 0x39a2d0: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a2d4:
    // 0x39a2d4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a2d8:
    // 0x39a2d8: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a2dc:
    // 0x39a2dc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a2e0:
    // 0x39a2e0: 0x84a40060  lh          $a0, 0x60($a1)
    ctx->pc = 0x39a2e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 96)));
label_39a2e4:
    // 0x39a2e4: 0x8ca20064  lw          $v0, 0x64($a1)
    ctx->pc = 0x39a2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 100)));
label_39a2e8:
    // 0x39a2e8: 0x40f809  jalr        $v0
label_39a2ec:
    if (ctx->pc == 0x39A2ECu) {
        ctx->pc = 0x39A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2E8u;
        // 0x39a2ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A2F0u;
        goto label_39a2f0;
    }
    ctx->pc = 0x39A2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A2F0u);
        ctx->pc = 0x39A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2E8u;
        // 0x39a2ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A2E8u, 0x39A2F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A2F0u;
label_39a2f0:
    // 0x39a2f0: 0xc0e9506  jal         func_3A5418
label_39a2f4:
    if (ctx->pc == 0x39A2F4u) {
        ctx->pc = 0x39A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2F0u;
        // 0x39a2f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A2F8u;
        goto label_39a2f8;
    }
    ctx->pc = 0x39A2F0u;
    SET_GPR_U32(ctx, 31, 0x39A2F8u);
    ctx->pc = 0x39A2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A2F0u;
    // 0x39a2f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39A2F0u, 0x39A2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A2F8u;
label_39a2f8:
    // 0x39a2f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a2fc:
    if (ctx->pc == 0x39A2FCu) {
        ctx->pc = 0x39A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2F8u;
        // 0x39a2fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A300u;
        goto label_39a300;
    }
    ctx->pc = 0x39A2F8u;
    {
        const bool branch_taken_0x39a2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2F8u;
        // 0x39a2fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a2f8) {
            ctx->pc = 0x39A30Cu;
            goto label_39a30c;
        }
    }
    ctx->pc = 0x39A300u;
label_39a300:
    // 0x39a300: 0xc0e94f0  jal         func_3A53C0
label_39a304:
    if (ctx->pc == 0x39A304u) {
        ctx->pc = 0x39A308u;
        goto label_39a308;
    }
    ctx->pc = 0x39A300u;
    SET_GPR_U32(ctx, 31, 0x39A308u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A300u, 0x39A308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A308u;
label_39a308:
    // 0x39a308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a30c:
    // 0x39a30c: 0x3e00008  jr          $ra
label_39a310:
    if (ctx->pc == 0x39A310u) {
        ctx->pc = 0x39A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A30Cu;
        // 0x39a310: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A314u;
        goto label_fallthrough_0x39a30c;
    }
    ctx->pc = 0x39A30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A30Cu;
        // 0x39a310: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a30c:
    ctx->pc = 0x39A314u;
}
