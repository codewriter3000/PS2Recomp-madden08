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

// Function: FUN_0039a0b0
// Address: 0x39a0b0 - 0x39a104
void FUN_0039a0b0_0x39a0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a0b0_0x39a0b0");
#endif

    switch (ctx->pc) {
        case 0x39a0b0u: goto label_39a0b0;
        case 0x39a0b4u: goto label_39a0b4;
        case 0x39a0b8u: goto label_39a0b8;
        case 0x39a0bcu: goto label_39a0bc;
        case 0x39a0c0u: goto label_39a0c0;
        case 0x39a0c4u: goto label_39a0c4;
        case 0x39a0c8u: goto label_39a0c8;
        case 0x39a0ccu: goto label_39a0cc;
        case 0x39a0d0u: goto label_39a0d0;
        case 0x39a0d4u: goto label_39a0d4;
        case 0x39a0d8u: goto label_39a0d8;
        case 0x39a0dcu: goto label_39a0dc;
        case 0x39a0e0u: goto label_39a0e0;
        case 0x39a0e4u: goto label_39a0e4;
        case 0x39a0e8u: goto label_39a0e8;
        case 0x39a0ecu: goto label_39a0ec;
        case 0x39a0f0u: goto label_39a0f0;
        case 0x39a0f4u: goto label_39a0f4;
        case 0x39a0f8u: goto label_39a0f8;
        case 0x39a0fcu: goto label_39a0fc;
        case 0x39a100u: goto label_39a100;
        default: break;
    }

    ctx->pc = 0x39a0b0u;

label_39a0b0:
    // 0x39a0b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a0b4:
    // 0x39a0b4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a0b8:
    // 0x39a0b8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a0bc:
    if (ctx->pc == 0x39A0BCu) {
        ctx->pc = 0x39A0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0B8u;
        // 0x39a0bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A0C0u;
        goto label_39a0c0;
    }
    ctx->pc = 0x39A0B8u;
    {
        const bool branch_taken_0x39a0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0B8u;
        // 0x39a0bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a0b8) {
            ctx->pc = 0x39A0F0u;
            goto label_39a0f0;
        }
    }
    ctx->pc = 0x39A0C0u;
label_39a0c0:
    // 0x39a0c0: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a0c4:
    // 0x39a0c4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a0c8:
    // 0x39a0c8: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a0cc:
    // 0x39a0cc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a0d0:
    // 0x39a0d0: 0x84a40050  lh          $a0, 0x50($a1)
    ctx->pc = 0x39a0d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 80)));
label_39a0d4:
    // 0x39a0d4: 0x8ca20054  lw          $v0, 0x54($a1)
    ctx->pc = 0x39a0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
label_39a0d8:
    // 0x39a0d8: 0x40f809  jalr        $v0
label_39a0dc:
    if (ctx->pc == 0x39A0DCu) {
        ctx->pc = 0x39A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0D8u;
        // 0x39a0dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A0E0u;
        goto label_39a0e0;
    }
    ctx->pc = 0x39A0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A0E0u);
        ctx->pc = 0x39A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0D8u;
        // 0x39a0dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A0D8u, 0x39A0E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A0E0u;
label_39a0e0:
    // 0x39a0e0: 0xc0e9506  jal         func_3A5418
label_39a0e4:
    if (ctx->pc == 0x39A0E4u) {
        ctx->pc = 0x39A0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0E0u;
        // 0x39a0e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A0E8u;
        goto label_39a0e8;
    }
    ctx->pc = 0x39A0E0u;
    SET_GPR_U32(ctx, 31, 0x39A0E8u);
    ctx->pc = 0x39A0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A0E0u;
    // 0x39a0e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39A0E0u, 0x39A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A0E8u;
label_39a0e8:
    // 0x39a0e8: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a0ec:
    if (ctx->pc == 0x39A0ECu) {
        ctx->pc = 0x39A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0E8u;
        // 0x39a0ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A0F0u;
        goto label_39a0f0;
    }
    ctx->pc = 0x39A0E8u;
    {
        const bool branch_taken_0x39a0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0E8u;
        // 0x39a0ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a0e8) {
            ctx->pc = 0x39A0FCu;
            goto label_39a0fc;
        }
    }
    ctx->pc = 0x39A0F0u;
label_39a0f0:
    // 0x39a0f0: 0xc0e94f0  jal         func_3A53C0
label_39a0f4:
    if (ctx->pc == 0x39A0F4u) {
        ctx->pc = 0x39A0F8u;
        goto label_39a0f8;
    }
    ctx->pc = 0x39A0F0u;
    SET_GPR_U32(ctx, 31, 0x39A0F8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A0F0u, 0x39A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A0F8u;
label_39a0f8:
    // 0x39a0f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a0fc:
    // 0x39a0fc: 0x3e00008  jr          $ra
label_39a100:
    if (ctx->pc == 0x39A100u) {
        ctx->pc = 0x39A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0FCu;
        // 0x39a100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A104u;
        goto label_fallthrough_0x39a0fc;
    }
    ctx->pc = 0x39A0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0FCu;
        // 0x39a100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a0fc:
    ctx->pc = 0x39A104u;
}
