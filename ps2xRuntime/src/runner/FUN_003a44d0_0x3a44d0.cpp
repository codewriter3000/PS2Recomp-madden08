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

// Function: FUN_003a44d0
// Address: 0x3a44d0 - 0x3a453c
void FUN_003a44d0_0x3a44d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a44d0_0x3a44d0");
#endif

    switch (ctx->pc) {
        case 0x3a44d0u: goto label_3a44d0;
        case 0x3a44d4u: goto label_3a44d4;
        case 0x3a44d8u: goto label_3a44d8;
        case 0x3a44dcu: goto label_3a44dc;
        case 0x3a44e0u: goto label_3a44e0;
        case 0x3a44e4u: goto label_3a44e4;
        case 0x3a44e8u: goto label_3a44e8;
        case 0x3a44ecu: goto label_3a44ec;
        case 0x3a44f0u: goto label_3a44f0;
        case 0x3a44f4u: goto label_3a44f4;
        case 0x3a44f8u: goto label_3a44f8;
        case 0x3a44fcu: goto label_3a44fc;
        case 0x3a4500u: goto label_3a4500;
        case 0x3a4504u: goto label_3a4504;
        case 0x3a4508u: goto label_3a4508;
        case 0x3a450cu: goto label_3a450c;
        case 0x3a4510u: goto label_3a4510;
        case 0x3a4514u: goto label_3a4514;
        case 0x3a4518u: goto label_3a4518;
        case 0x3a451cu: goto label_3a451c;
        case 0x3a4520u: goto label_3a4520;
        case 0x3a4524u: goto label_3a4524;
        case 0x3a4528u: goto label_3a4528;
        case 0x3a452cu: goto label_3a452c;
        case 0x3a4530u: goto label_3a4530;
        case 0x3a4534u: goto label_3a4534;
        case 0x3a4538u: goto label_3a4538;
        default: break;
    }

    ctx->pc = 0x3a44d0u;

label_3a44d0:
    // 0x3a44d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a44d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a44d4:
    // 0x3a44d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a44d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a44d8:
    // 0x3a44d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a44d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a44dc:
    // 0x3a44dc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3a44e0:
    if (ctx->pc == 0x3A44E0u) {
        ctx->pc = 0x3A44E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44DCu;
        // 0x3a44e0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A44E4u;
        goto label_3a44e4;
    }
    ctx->pc = 0x3A44DCu;
    {
        const bool branch_taken_0x3a44dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A44E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44DCu;
        // 0x3a44e0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a44dc) {
            ctx->pc = 0x3A4524u;
            goto label_3a4524;
        }
    }
    ctx->pc = 0x3A44E4u;
label_3a44e4:
    // 0x3a44e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a44e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a44e8:
    // 0x3a44e8: 0xc0e94b8  jal         func_3A52E0
label_3a44ec:
    if (ctx->pc == 0x3A44ECu) {
        ctx->pc = 0x3A44ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44E8u;
        // 0x3a44ec: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A44F0u;
        goto label_3a44f0;
    }
    ctx->pc = 0x3A44E8u;
    SET_GPR_U32(ctx, 31, 0x3A44F0u);
    ctx->pc = 0x3A44ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A44E8u;
    // 0x3a44ec: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A44E8u, 0x3A44F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A44F0u;
label_3a44f0:
    // 0x3a44f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a44f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a44f4:
    // 0x3a44f4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3a44f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a44f8:
    // 0x3a44f8: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x3a44f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_3a44fc:
    // 0x3a44fc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3a44fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a4500:
    // 0x3a4500: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3a4500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3a4504:
    // 0x3a4504: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3a4504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3a4508:
    // 0x3a4508: 0x40f809  jalr        $v0
label_3a450c:
    if (ctx->pc == 0x3A450Cu) {
        ctx->pc = 0x3A450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4508u;
        // 0x3a450c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4510u;
        goto label_3a4510;
    }
    ctx->pc = 0x3A4508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A4510u);
        ctx->pc = 0x3A450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4508u;
        // 0x3a450c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4508u, 0x3A4510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4510u;
label_3a4510:
    // 0x3a4510: 0xc0e9520  jal         func_3A5480
label_3a4514:
    if (ctx->pc == 0x3A4514u) {
        ctx->pc = 0x3A4514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4510u;
        // 0x3a4514: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4518u;
        goto label_3a4518;
    }
    ctx->pc = 0x3A4510u;
    SET_GPR_U32(ctx, 31, 0x3A4518u);
    ctx->pc = 0x3A4514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4510u;
    // 0x3a4514: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A4510u, 0x3A4518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4518u;
label_3a4518:
    // 0x3a4518: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a4518u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a451c:
    // 0x3a451c: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a4520:
    if (ctx->pc == 0x3A4520u) {
        ctx->pc = 0x3A4520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A451Cu;
        // 0x3a4520: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4524u;
        goto label_3a4524;
    }
    ctx->pc = 0x3A451Cu;
    {
        const bool branch_taken_0x3a451c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A451Cu;
        // 0x3a4520: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a451c) {
            ctx->pc = 0x3A452Cu;
            goto label_3a452c;
        }
    }
    ctx->pc = 0x3A4524u;
label_3a4524:
    // 0x3a4524: 0xc0e94f0  jal         func_3A53C0
label_3a4528:
    if (ctx->pc == 0x3A4528u) {
        ctx->pc = 0x3A452Cu;
        goto label_3a452c;
    }
    ctx->pc = 0x3A4524u;
    SET_GPR_U32(ctx, 31, 0x3A452Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4524u, 0x3A452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A452Cu;
label_3a452c:
    // 0x3a452c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a452cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a4530:
    // 0x3a4530: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a4530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4534:
    // 0x3a4534: 0x3e00008  jr          $ra
label_3a4538:
    if (ctx->pc == 0x3A4538u) {
        ctx->pc = 0x3A4538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4534u;
        // 0x3a4538: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A453Cu;
        goto label_fallthrough_0x3a4534;
    }
    ctx->pc = 0x3A4534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4534u;
        // 0x3a4538: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a4534:
    ctx->pc = 0x3A453Cu;
}
