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

// Function: FUN_003c44c8
// Address: 0x3c44c8 - 0x3c4538
void FUN_003c44c8_0x3c44c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c44c8_0x3c44c8");
#endif

    switch (ctx->pc) {
        case 0x3c44c8u: goto label_3c44c8;
        case 0x3c44ccu: goto label_3c44cc;
        case 0x3c44d0u: goto label_3c44d0;
        case 0x3c44d4u: goto label_3c44d4;
        case 0x3c44d8u: goto label_3c44d8;
        case 0x3c44dcu: goto label_3c44dc;
        case 0x3c44e0u: goto label_3c44e0;
        case 0x3c44e4u: goto label_3c44e4;
        case 0x3c44e8u: goto label_3c44e8;
        case 0x3c44ecu: goto label_3c44ec;
        case 0x3c44f0u: goto label_3c44f0;
        case 0x3c44f4u: goto label_3c44f4;
        case 0x3c44f8u: goto label_3c44f8;
        case 0x3c44fcu: goto label_3c44fc;
        case 0x3c4500u: goto label_3c4500;
        case 0x3c4504u: goto label_3c4504;
        case 0x3c4508u: goto label_3c4508;
        case 0x3c450cu: goto label_3c450c;
        case 0x3c4510u: goto label_3c4510;
        case 0x3c4514u: goto label_3c4514;
        case 0x3c4518u: goto label_3c4518;
        case 0x3c451cu: goto label_3c451c;
        case 0x3c4520u: goto label_3c4520;
        case 0x3c4524u: goto label_3c4524;
        case 0x3c4528u: goto label_3c4528;
        case 0x3c452cu: goto label_3c452c;
        case 0x3c4530u: goto label_3c4530;
        case 0x3c4534u: goto label_3c4534;
        default: break;
    }

    ctx->pc = 0x3c44c8u;

label_3c44c8:
    // 0x3c44c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c44c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c44cc:
    // 0x3c44cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c44ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c44d0:
    // 0x3c44d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3c44d4:
    if (ctx->pc == 0x3C44D4u) {
        ctx->pc = 0x3C44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44D0u;
        // 0x3c44d4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C44D8u;
        goto label_3c44d8;
    }
    ctx->pc = 0x3C44D0u;
    {
        const bool branch_taken_0x3c44d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44D0u;
        // 0x3c44d4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c44d0) {
            ctx->pc = 0x3C44E8u;
            goto label_3c44e8;
        }
    }
    ctx->pc = 0x3C44D8u;
label_3c44d8:
    // 0x3c44d8: 0xc0e94f0  jal         func_3A53C0
label_3c44dc:
    if (ctx->pc == 0x3C44DCu) {
        ctx->pc = 0x3C44E0u;
        goto label_3c44e0;
    }
    ctx->pc = 0x3C44D8u;
    SET_GPR_U32(ctx, 31, 0x3C44E0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C44D8u, 0x3C44E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C44E0u;
label_3c44e0:
    // 0x3c44e0: 0x10000013  b           . + 4 + (0x13 << 2)
label_3c44e4:
    if (ctx->pc == 0x3C44E4u) {
        ctx->pc = 0x3C44E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44E0u;
        // 0x3c44e4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C44E8u;
        goto label_3c44e8;
    }
    ctx->pc = 0x3C44E0u;
    {
        const bool branch_taken_0x3c44e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C44E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44E0u;
        // 0x3c44e4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c44e0) {
            ctx->pc = 0x3C4530u;
            goto label_3c4530;
        }
    }
    ctx->pc = 0x3C44E8u;
label_3c44e8:
    // 0x3c44e8: 0x8f824ad4  lw          $v0, 0x4AD4($gp)
    ctx->pc = 0x3c44e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
label_3c44ec:
    // 0x3c44ec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c44ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c44f0:
    // 0x3c44f0: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x3c44f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c44f4:
    // 0x3c44f4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3c44f8:
    if (ctx->pc == 0x3C44F8u) {
        ctx->pc = 0x3C44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44F4u;
        // 0x3c44f8: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C44FCu;
        goto label_3c44fc;
    }
    ctx->pc = 0x3C44F4u;
    {
        const bool branch_taken_0x3c44f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c44f4) {
            ctx->pc = 0x3C44F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C44F4u;
            // 0x3c44f8: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C4518u;
            goto label_3c4518;
        }
    }
    ctx->pc = 0x3C44FCu;
label_3c44fc:
    // 0x3c44fc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c44fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c4500:
    // 0x3c4500: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c4500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c4504:
    // 0x3c4504: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c4504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c4508:
    // 0x3c4508: 0x40f809  jalr        $v0
label_3c450c:
    if (ctx->pc == 0x3C450Cu) {
        ctx->pc = 0x3C450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4508u;
        // 0x3c450c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4510u;
        goto label_3c4510;
    }
    ctx->pc = 0x3C4508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C4510u);
        ctx->pc = 0x3C450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4508u;
        // 0x3c450c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4508u, 0x3C4510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4510u;
label_3c4510:
    // 0x3c4510: 0x10000002  b           . + 4 + (0x2 << 2)
label_3c4514:
    if (ctx->pc == 0x3C4514u) {
        ctx->pc = 0x3C4514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4510u;
        // 0x3c4514: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4518u;
        goto label_3c4518;
    }
    ctx->pc = 0x3C4510u;
    {
        const bool branch_taken_0x3c4510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4510u;
        // 0x3c4514: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4510) {
            ctx->pc = 0x3C451Cu;
            goto label_3c451c;
        }
    }
    ctx->pc = 0x3C4518u;
label_3c4518:
    // 0x3c4518: 0x24842228  addiu       $a0, $a0, 0x2228
    ctx->pc = 0x3c4518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8744));
label_3c451c:
    // 0x3c451c: 0xc0e9520  jal         func_3A5480
label_3c4520:
    if (ctx->pc == 0x3C4520u) {
        ctx->pc = 0x3C4524u;
        goto label_3c4524;
    }
    ctx->pc = 0x3C451Cu;
    SET_GPR_U32(ctx, 31, 0x3C4524u);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C451Cu, 0x3C4524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4524u;
label_3c4524:
    // 0x3c4524: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3c4524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3c4528:
    // 0x3c4528: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3c4528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3c452c:
    // 0x3c452c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c452cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4530:
    // 0x3c4530: 0x3e00008  jr          $ra
label_3c4534:
    if (ctx->pc == 0x3C4534u) {
        ctx->pc = 0x3C4534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4530u;
        // 0x3c4534: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4538u;
        goto label_fallthrough_0x3c4530;
    }
    ctx->pc = 0x3C4530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4530u;
        // 0x3c4534: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c4530:
    ctx->pc = 0x3C4538u;
}
