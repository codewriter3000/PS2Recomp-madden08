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

// Function: sub_0024B448
// Address: 0x24b448 - 0x24b540
void sub_0024B448_0x24b448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B448_0x24b448");
#endif

    switch (ctx->pc) {
        case 0x24b478u: goto label_24b478;
        case 0x24b494u: goto label_24b494;
        case 0x24b4a8u: goto label_24b4a8;
        case 0x24b4c4u: goto label_24b4c4;
        case 0x24b4ecu: goto label_24b4ec;
        case 0x24b508u: goto label_24b508;
        case 0x24b520u: goto label_24b520;
        default: break;
    }

    ctx->pc = 0x24b448u;

    // 0x24b448: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24b448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24b44c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x24b44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x24b450: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x24b450u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b454: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x24b454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x24b458: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24b458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b45c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24b45cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24b460: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x24b460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x24b464: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24b464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24b468: 0x24a51318  addiu       $a1, $a1, 0x1318
    ctx->pc = 0x24b468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4888));
    // 0x24b46c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24b46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24b470: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24B470u;
    SET_GPR_U32(ctx, 31, 0x24B478u);
    ctx->pc = 0x24B474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B470u;
    // 0x24b474: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24B470u, 0x24B478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B478u;
label_24b478:
    // 0x24b478: 0x8f83e4c0  lw          $v1, -0x1B40($gp)
    ctx->pc = 0x24b478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960320)));
    // 0x24b47c: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x24B47Cu;
    {
        const bool branch_taken_0x24b47c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B47Cu;
        // 0x24b480: 0x8f85e4c4  lw          $a1, -0x1B3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b47c) {
            ctx->pc = 0x24B4E4u;
            goto label_24b4e4;
        }
    }
    ctx->pc = 0x24B484u;
    // 0x24b484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24b484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b488: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x24b488u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b48c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24B48Cu;
    SET_GPR_U32(ctx, 31, 0x24B494u);
    ctx->pc = 0x24B490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B48Cu;
    // 0x24b490: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24B48Cu, 0x24B494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B494u;
label_24b494:
    // 0x24b494: 0x8f83e4c0  lw          $v1, -0x1B40($gp)
    ctx->pc = 0x24b494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960320)));
    // 0x24b498: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x24b498u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24b49c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x24B49Cu;
    {
        const bool branch_taken_0x24b49c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B49Cu;
        // 0x24b4a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b49c) {
            ctx->pc = 0x24B4D4u;
            goto label_24b4d4;
        }
    }
    ctx->pc = 0x24B4A4u;
    // 0x24b4a4: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x24b4a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_24b4a8:
    // 0x24b4a8: 0x8f84e4c4  lw          $a0, -0x1B3C($gp)
    ctx->pc = 0x24b4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960324)));
    // 0x24b4ac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x24b4acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b4b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x24b4b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24b4b4: 0x912821  addu        $a1, $a0, $s1
    ctx->pc = 0x24b4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x24b4b8: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x24b4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x24b4bc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24B4BCu;
    SET_GPR_U32(ctx, 31, 0x24B4C4u);
    ctx->pc = 0x24B4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B4BCu;
    // 0x24b4c0: 0x263100ff  addiu       $s1, $s1, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24B4BCu, 0x24B4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B4C4u;
label_24b4c4:
    // 0x24b4c4: 0x8f82e4c0  lw          $v0, -0x1B40($gp)
    ctx->pc = 0x24b4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960320)));
    // 0x24b4c8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x24b4c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24b4cc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x24B4CCu;
    {
        const bool branch_taken_0x24b4cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B4CCu;
        // 0x24b4d0: 0x265200ff  addiu       $s2, $s2, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b4cc) {
            ctx->pc = 0x24B4A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_24b4a8;
        }
    }
    ctx->pc = 0x24B4D4u;
label_24b4d4:
    // 0x24b4d4: 0x8f82e4c0  lw          $v0, -0x1B40($gp)
    ctx->pc = 0x24b4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960320)));
    // 0x24b4d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x24b4dc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x24B4DCu;
    {
        const bool branch_taken_0x24b4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B4DCu;
        // 0x24b4e0: 0xaf82e4c0  sw          $v0, -0x1B40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294960320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b4dc) {
            ctx->pc = 0x24B520u;
            goto label_24b520;
        }
    }
    ctx->pc = 0x24B4E4u;
label_24b4e4:
    // 0x24b4e4: 0xc09276c  jal         func_249DB0
    ctx->pc = 0x24B4E4u;
    SET_GPR_U32(ctx, 31, 0x24B4ECu);
    ctx->pc = 0x249DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249DB0u, 0x24B4E4u, 0x24B4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B4ECu;
label_24b4ec:
    // 0x24b4ec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24B4ECu;
    {
        const bool branch_taken_0x24b4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B4ECu;
        // 0x24b4f0: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b4ec) {
            ctx->pc = 0x24B510u;
            goto label_24b510;
        }
    }
    ctx->pc = 0x24B4F4u;
    // 0x24b4f4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24b4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24b4f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24b4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b4fc: 0x24a51338  addiu       $a1, $a1, 0x1338
    ctx->pc = 0x24b4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4920));
    // 0x24b500: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24B500u;
    SET_GPR_U32(ctx, 31, 0x24B508u);
    ctx->pc = 0x24B504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B500u;
    // 0x24b504: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24B500u, 0x24B508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B508u;
label_24b508:
    // 0x24b508: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24B508u;
    {
        const bool branch_taken_0x24b508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B508u;
        // 0x24b50c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b508) {
            ctx->pc = 0x24B524u;
            goto label_24b524;
        }
    }
    ctx->pc = 0x24B510u;
label_24b510:
    // 0x24b510: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24b510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b514: 0x24a51378  addiu       $a1, $a1, 0x1378
    ctx->pc = 0x24b514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4984));
    // 0x24b518: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24B518u;
    SET_GPR_U32(ctx, 31, 0x24B520u);
    ctx->pc = 0x24B51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B518u;
    // 0x24b51c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24B518u, 0x24B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B520u;
label_24b520:
    // 0x24b520: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x24b520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_24b524:
    // 0x24b524: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x24b524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24b528: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24b528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24b52c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x24b52cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24b530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b534: 0x3e00008  jr          $ra
    ctx->pc = 0x24B534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B534u;
        // 0x24b538: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B53Cu;
    // 0x24b53c: 0x0  nop
    ctx->pc = 0x24b53cu;
    // NOP
}
