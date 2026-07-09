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

// Function: FUN_003a45a0
// Address: 0x3a45a0 - 0x3a4600
void FUN_003a45a0_0x3a45a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a45a0_0x3a45a0");
#endif

    switch (ctx->pc) {
        case 0x3a45a0u: goto label_3a45a0;
        case 0x3a45a4u: goto label_3a45a4;
        case 0x3a45a8u: goto label_3a45a8;
        case 0x3a45acu: goto label_3a45ac;
        case 0x3a45b0u: goto label_3a45b0;
        case 0x3a45b4u: goto label_3a45b4;
        case 0x3a45b8u: goto label_3a45b8;
        case 0x3a45bcu: goto label_3a45bc;
        case 0x3a45c0u: goto label_3a45c0;
        case 0x3a45c4u: goto label_3a45c4;
        case 0x3a45c8u: goto label_3a45c8;
        case 0x3a45ccu: goto label_3a45cc;
        case 0x3a45d0u: goto label_3a45d0;
        case 0x3a45d4u: goto label_3a45d4;
        case 0x3a45d8u: goto label_3a45d8;
        case 0x3a45dcu: goto label_3a45dc;
        case 0x3a45e0u: goto label_3a45e0;
        case 0x3a45e4u: goto label_3a45e4;
        case 0x3a45e8u: goto label_3a45e8;
        case 0x3a45ecu: goto label_3a45ec;
        case 0x3a45f0u: goto label_3a45f0;
        case 0x3a45f4u: goto label_3a45f4;
        case 0x3a45f8u: goto label_3a45f8;
        case 0x3a45fcu: goto label_3a45fc;
        default: break;
    }

    ctx->pc = 0x3a45a0u;

label_3a45a0:
    // 0x3a45a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a45a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a45a4:
    // 0x3a45a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a45a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a45a8:
    // 0x3a45a8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3a45ac:
    if (ctx->pc == 0x3A45ACu) {
        ctx->pc = 0x3A45ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45A8u;
        // 0x3a45ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A45B0u;
        goto label_3a45b0;
    }
    ctx->pc = 0x3A45A8u;
    {
        const bool branch_taken_0x3a45a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A45ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45A8u;
        // 0x3a45ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a45a8) {
            ctx->pc = 0x3A45ECu;
            goto label_3a45ec;
        }
    }
    ctx->pc = 0x3A45B0u;
label_3a45b0:
    // 0x3a45b0: 0xc0e94b8  jal         func_3A52E0
label_3a45b4:
    if (ctx->pc == 0x3A45B4u) {
        ctx->pc = 0x3A45B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45B0u;
        // 0x3a45b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A45B8u;
        goto label_3a45b8;
    }
    ctx->pc = 0x3A45B0u;
    SET_GPR_U32(ctx, 31, 0x3A45B8u);
    ctx->pc = 0x3A45B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A45B0u;
    // 0x3a45b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A45B0u, 0x3A45B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A45B8u;
label_3a45b8:
    // 0x3a45b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a45b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a45bc:
    // 0x3a45bc: 0x8f8240f8  lw          $v0, 0x40F8($gp)
    ctx->pc = 0x3a45bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
label_3a45c0:
    // 0x3a45c0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x3a45c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3a45c4:
    // 0x3a45c4: 0x8c670020  lw          $a3, 0x20($v1)
    ctx->pc = 0x3a45c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_3a45c8:
    // 0x3a45c8: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x3a45c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3a45cc:
    // 0x3a45cc: 0x84c40048  lh          $a0, 0x48($a2)
    ctx->pc = 0x3a45ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 72)));
label_3a45d0:
    // 0x3a45d0: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x3a45d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_3a45d4:
    // 0x3a45d4: 0x40f809  jalr        $v0
label_3a45d8:
    if (ctx->pc == 0x3A45D8u) {
        ctx->pc = 0x3A45D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45D4u;
        // 0x3a45d8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A45DCu;
        goto label_3a45dc;
    }
    ctx->pc = 0x3A45D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A45DCu);
        ctx->pc = 0x3A45D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45D4u;
        // 0x3a45d8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A45D4u, 0x3A45DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A45DCu;
label_3a45dc:
    // 0x3a45dc: 0xc0e9506  jal         func_3A5418
label_3a45e0:
    if (ctx->pc == 0x3A45E0u) {
        ctx->pc = 0x3A45E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45DCu;
        // 0x3a45e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A45E4u;
        goto label_3a45e4;
    }
    ctx->pc = 0x3A45DCu;
    SET_GPR_U32(ctx, 31, 0x3A45E4u);
    ctx->pc = 0x3A45E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A45DCu;
    // 0x3a45e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A45DCu, 0x3A45E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A45E4u;
label_3a45e4:
    // 0x3a45e4: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a45e8:
    if (ctx->pc == 0x3A45E8u) {
        ctx->pc = 0x3A45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45E4u;
        // 0x3a45e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A45ECu;
        goto label_3a45ec;
    }
    ctx->pc = 0x3A45E4u;
    {
        const bool branch_taken_0x3a45e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45E4u;
        // 0x3a45e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a45e4) {
            ctx->pc = 0x3A45F8u;
            goto label_3a45f8;
        }
    }
    ctx->pc = 0x3A45ECu;
label_3a45ec:
    // 0x3a45ec: 0xc0e94f0  jal         func_3A53C0
label_3a45f0:
    if (ctx->pc == 0x3A45F0u) {
        ctx->pc = 0x3A45F4u;
        goto label_3a45f4;
    }
    ctx->pc = 0x3A45ECu;
    SET_GPR_U32(ctx, 31, 0x3A45F4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A45ECu, 0x3A45F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A45F4u;
label_3a45f4:
    // 0x3a45f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a45f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a45f8:
    // 0x3a45f8: 0x3e00008  jr          $ra
label_3a45fc:
    if (ctx->pc == 0x3A45FCu) {
        ctx->pc = 0x3A45FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45F8u;
        // 0x3a45fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4600u;
        goto label_fallthrough_0x3a45f8;
    }
    ctx->pc = 0x3A45F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A45FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45F8u;
        // 0x3a45fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A45F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a45f8:
    ctx->pc = 0x3A4600u;
}
