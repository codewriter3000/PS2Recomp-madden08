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

// Function: FUN_0039a1b8
// Address: 0x39a1b8 - 0x39a20c
void FUN_0039a1b8_0x39a1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a1b8_0x39a1b8");
#endif

    switch (ctx->pc) {
        case 0x39a1b8u: goto label_39a1b8;
        case 0x39a1bcu: goto label_39a1bc;
        case 0x39a1c0u: goto label_39a1c0;
        case 0x39a1c4u: goto label_39a1c4;
        case 0x39a1c8u: goto label_39a1c8;
        case 0x39a1ccu: goto label_39a1cc;
        case 0x39a1d0u: goto label_39a1d0;
        case 0x39a1d4u: goto label_39a1d4;
        case 0x39a1d8u: goto label_39a1d8;
        case 0x39a1dcu: goto label_39a1dc;
        case 0x39a1e0u: goto label_39a1e0;
        case 0x39a1e4u: goto label_39a1e4;
        case 0x39a1e8u: goto label_39a1e8;
        case 0x39a1ecu: goto label_39a1ec;
        case 0x39a1f0u: goto label_39a1f0;
        case 0x39a1f4u: goto label_39a1f4;
        case 0x39a1f8u: goto label_39a1f8;
        case 0x39a1fcu: goto label_39a1fc;
        case 0x39a200u: goto label_39a200;
        case 0x39a204u: goto label_39a204;
        case 0x39a208u: goto label_39a208;
        default: break;
    }

    ctx->pc = 0x39a1b8u;

label_39a1b8:
    // 0x39a1b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a1bc:
    // 0x39a1bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a1c0:
    // 0x39a1c0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a1c4:
    if (ctx->pc == 0x39A1C4u) {
        ctx->pc = 0x39A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1C0u;
        // 0x39a1c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A1C8u;
        goto label_39a1c8;
    }
    ctx->pc = 0x39A1C0u;
    {
        const bool branch_taken_0x39a1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1C0u;
        // 0x39a1c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a1c0) {
            ctx->pc = 0x39A1F8u;
            goto label_39a1f8;
        }
    }
    ctx->pc = 0x39A1C8u;
label_39a1c8:
    // 0x39a1c8: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a1cc:
    // 0x39a1cc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a1d0:
    // 0x39a1d0: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a1d4:
    // 0x39a1d4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a1d8:
    // 0x39a1d8: 0x84a40058  lh          $a0, 0x58($a1)
    ctx->pc = 0x39a1d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 88)));
label_39a1dc:
    // 0x39a1dc: 0x8ca2005c  lw          $v0, 0x5C($a1)
    ctx->pc = 0x39a1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
label_39a1e0:
    // 0x39a1e0: 0x40f809  jalr        $v0
label_39a1e4:
    if (ctx->pc == 0x39A1E4u) {
        ctx->pc = 0x39A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1E0u;
        // 0x39a1e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A1E8u;
        goto label_39a1e8;
    }
    ctx->pc = 0x39A1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A1E8u);
        ctx->pc = 0x39A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1E0u;
        // 0x39a1e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A1E0u, 0x39A1E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A1E8u;
label_39a1e8:
    // 0x39a1e8: 0xc0e9506  jal         func_3A5418
label_39a1ec:
    if (ctx->pc == 0x39A1ECu) {
        ctx->pc = 0x39A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1E8u;
        // 0x39a1ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A1F0u;
        goto label_39a1f0;
    }
    ctx->pc = 0x39A1E8u;
    SET_GPR_U32(ctx, 31, 0x39A1F0u);
    ctx->pc = 0x39A1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A1E8u;
    // 0x39a1ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39A1E8u, 0x39A1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A1F0u;
label_39a1f0:
    // 0x39a1f0: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a1f4:
    if (ctx->pc == 0x39A1F4u) {
        ctx->pc = 0x39A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1F0u;
        // 0x39a1f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A1F8u;
        goto label_39a1f8;
    }
    ctx->pc = 0x39A1F0u;
    {
        const bool branch_taken_0x39a1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1F0u;
        // 0x39a1f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a1f0) {
            ctx->pc = 0x39A204u;
            goto label_39a204;
        }
    }
    ctx->pc = 0x39A1F8u;
label_39a1f8:
    // 0x39a1f8: 0xc0e94f0  jal         func_3A53C0
label_39a1fc:
    if (ctx->pc == 0x39A1FCu) {
        ctx->pc = 0x39A200u;
        goto label_39a200;
    }
    ctx->pc = 0x39A1F8u;
    SET_GPR_U32(ctx, 31, 0x39A200u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A1F8u, 0x39A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A200u;
label_39a200:
    // 0x39a200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a204:
    // 0x39a204: 0x3e00008  jr          $ra
label_39a208:
    if (ctx->pc == 0x39A208u) {
        ctx->pc = 0x39A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A204u;
        // 0x39a208: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A20Cu;
        goto label_fallthrough_0x39a204;
    }
    ctx->pc = 0x39A204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A204u;
        // 0x39a208: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a204:
    ctx->pc = 0x39A20Cu;
}
