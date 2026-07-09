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

// Function: FUN_0039a4c0
// Address: 0x39a4c0 - 0x39a514
void FUN_0039a4c0_0x39a4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a4c0_0x39a4c0");
#endif

    switch (ctx->pc) {
        case 0x39a4c0u: goto label_39a4c0;
        case 0x39a4c4u: goto label_39a4c4;
        case 0x39a4c8u: goto label_39a4c8;
        case 0x39a4ccu: goto label_39a4cc;
        case 0x39a4d0u: goto label_39a4d0;
        case 0x39a4d4u: goto label_39a4d4;
        case 0x39a4d8u: goto label_39a4d8;
        case 0x39a4dcu: goto label_39a4dc;
        case 0x39a4e0u: goto label_39a4e0;
        case 0x39a4e4u: goto label_39a4e4;
        case 0x39a4e8u: goto label_39a4e8;
        case 0x39a4ecu: goto label_39a4ec;
        case 0x39a4f0u: goto label_39a4f0;
        case 0x39a4f4u: goto label_39a4f4;
        case 0x39a4f8u: goto label_39a4f8;
        case 0x39a4fcu: goto label_39a4fc;
        case 0x39a500u: goto label_39a500;
        case 0x39a504u: goto label_39a504;
        case 0x39a508u: goto label_39a508;
        case 0x39a50cu: goto label_39a50c;
        case 0x39a510u: goto label_39a510;
        default: break;
    }

    ctx->pc = 0x39a4c0u;

label_39a4c0:
    // 0x39a4c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a4c4:
    // 0x39a4c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a4c8:
    // 0x39a4c8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a4cc:
    if (ctx->pc == 0x39A4CCu) {
        ctx->pc = 0x39A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4C8u;
        // 0x39a4cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A4D0u;
        goto label_39a4d0;
    }
    ctx->pc = 0x39A4C8u;
    {
        const bool branch_taken_0x39a4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4C8u;
        // 0x39a4cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a4c8) {
            ctx->pc = 0x39A500u;
            goto label_39a500;
        }
    }
    ctx->pc = 0x39A4D0u;
label_39a4d0:
    // 0x39a4d0: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a4d4:
    // 0x39a4d4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a4d8:
    // 0x39a4d8: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a4dc:
    // 0x39a4dc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a4e0:
    // 0x39a4e0: 0x84a40090  lh          $a0, 0x90($a1)
    ctx->pc = 0x39a4e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 144)));
label_39a4e4:
    // 0x39a4e4: 0x8ca20094  lw          $v0, 0x94($a1)
    ctx->pc = 0x39a4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 148)));
label_39a4e8:
    // 0x39a4e8: 0x40f809  jalr        $v0
label_39a4ec:
    if (ctx->pc == 0x39A4ECu) {
        ctx->pc = 0x39A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4E8u;
        // 0x39a4ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A4F0u;
        goto label_39a4f0;
    }
    ctx->pc = 0x39A4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A4F0u);
        ctx->pc = 0x39A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4E8u;
        // 0x39a4ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A4E8u, 0x39A4F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A4F0u;
label_39a4f0:
    // 0x39a4f0: 0xc0e9516  jal         func_3A5458
label_39a4f4:
    if (ctx->pc == 0x39A4F4u) {
        ctx->pc = 0x39A4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4F0u;
        // 0x39a4f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A4F8u;
        goto label_39a4f8;
    }
    ctx->pc = 0x39A4F0u;
    SET_GPR_U32(ctx, 31, 0x39A4F8u);
    ctx->pc = 0x39A4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A4F0u;
    // 0x39a4f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39A4F0u, 0x39A4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A4F8u;
label_39a4f8:
    // 0x39a4f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a4fc:
    if (ctx->pc == 0x39A4FCu) {
        ctx->pc = 0x39A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4F8u;
        // 0x39a4fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A500u;
        goto label_39a500;
    }
    ctx->pc = 0x39A4F8u;
    {
        const bool branch_taken_0x39a4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4F8u;
        // 0x39a4fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a4f8) {
            ctx->pc = 0x39A50Cu;
            goto label_39a50c;
        }
    }
    ctx->pc = 0x39A500u;
label_39a500:
    // 0x39a500: 0xc0e94f0  jal         func_3A53C0
label_39a504:
    if (ctx->pc == 0x39A504u) {
        ctx->pc = 0x39A508u;
        goto label_39a508;
    }
    ctx->pc = 0x39A500u;
    SET_GPR_U32(ctx, 31, 0x39A508u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A500u, 0x39A508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A508u;
label_39a508:
    // 0x39a508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a50c:
    // 0x39a50c: 0x3e00008  jr          $ra
label_39a510:
    if (ctx->pc == 0x39A510u) {
        ctx->pc = 0x39A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A50Cu;
        // 0x39a510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A514u;
        goto label_fallthrough_0x39a50c;
    }
    ctx->pc = 0x39A50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A50Cu;
        // 0x39a510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a50c:
    ctx->pc = 0x39A514u;
}
