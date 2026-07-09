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

// Function: sub_0024F260
// Address: 0x24f260 - 0x24f360
void sub_0024F260_0x24f260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F260_0x24f260");
#endif

    switch (ctx->pc) {
        case 0x24f278u: goto label_24f278;
        case 0x24f290u: goto label_24f290;
        case 0x24f2a0u: goto label_24f2a0;
        case 0x24f2b8u: goto label_24f2b8;
        case 0x24f2c8u: goto label_24f2c8;
        case 0x24f2e0u: goto label_24f2e0;
        case 0x24f314u: goto label_24f314;
        case 0x24f324u: goto label_24f324;
        case 0x24f334u: goto label_24f334;
        case 0x24f344u: goto label_24f344;
        case 0x24f34cu: goto label_24f34c;
        default: break;
    }

    ctx->pc = 0x24f260u;

    // 0x24f260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f264: 0x3c054552  lui         $a1, 0x4552
    ctx->pc = 0x24f264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17746 << 16));
    // 0x24f268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f26c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f270: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x24F270u;
    SET_GPR_U32(ctx, 31, 0x24F278u);
    ctx->pc = 0x24F274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F270u;
    // 0x24f274: 0x34a55463  ori         $a1, $a1, 0x5463 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21603);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x24F270u, 0x24F278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F278u;
label_24f278:
    // 0x24f278: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x24F278u;
    {
        const bool branch_taken_0x24f278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f278) {
            ctx->pc = 0x24F27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24F278u;
            // 0x24f27c: 0x3c055254  lui         $a1, 0x5254 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21076 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24F294u;
            goto label_24f294;
        }
    }
    ctx->pc = 0x24F280u;
    // 0x24f280: 0x3c054552  lui         $a1, 0x4552
    ctx->pc = 0x24f280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17746 << 16));
    // 0x24f284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f288: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x24F288u;
    SET_GPR_U32(ctx, 31, 0x24F290u);
    ctx->pc = 0x24F28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F288u;
    // 0x24f28c: 0x34a55463  ori         $a1, $a1, 0x5463 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21603);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x24F288u, 0x24F290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F290u;
label_24f290:
    // 0x24f290: 0x3c055254  lui         $a1, 0x5254
    ctx->pc = 0x24f290u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21076 << 16));
label_24f294:
    // 0x24f294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f298: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x24F298u;
    SET_GPR_U32(ctx, 31, 0x24F2A0u);
    ctx->pc = 0x24F29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F298u;
    // 0x24f29c: 0x34a55363  ori         $a1, $a1, 0x5363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21347);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x24F298u, 0x24F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F2A0u;
label_24f2a0:
    // 0x24f2a0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x24F2A0u;
    {
        const bool branch_taken_0x24f2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f2a0) {
            ctx->pc = 0x24F2A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24F2A0u;
            // 0x24f2a4: 0x3c055456  lui         $a1, 0x5456 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21590 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24F2BCu;
            goto label_24f2bc;
        }
    }
    ctx->pc = 0x24F2A8u;
    // 0x24f2a8: 0x3c055254  lui         $a1, 0x5254
    ctx->pc = 0x24f2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21076 << 16));
    // 0x24f2ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f2b0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x24F2B0u;
    SET_GPR_U32(ctx, 31, 0x24F2B8u);
    ctx->pc = 0x24F2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F2B0u;
    // 0x24f2b4: 0x34a55363  ori         $a1, $a1, 0x5363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21347);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x24F2B0u, 0x24F2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F2B8u;
label_24f2b8:
    // 0x24f2b8: 0x3c055456  lui         $a1, 0x5456
    ctx->pc = 0x24f2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21590 << 16));
label_24f2bc:
    // 0x24f2bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f2c0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x24F2C0u;
    SET_GPR_U32(ctx, 31, 0x24F2C8u);
    ctx->pc = 0x24F2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F2C0u;
    // 0x24f2c4: 0x34a54543  ori         $a1, $a1, 0x4543 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17731);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x24F2C0u, 0x24F2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F2C8u;
label_24f2c8:
    // 0x24f2c8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24F2C8u;
    {
        const bool branch_taken_0x24f2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F2C8u;
        // 0x24f2cc: 0x8f82e5c4  lw          $v0, -0x1A3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f2c8) {
            ctx->pc = 0x24F2E4u;
            goto label_24f2e4;
        }
    }
    ctx->pc = 0x24F2D0u;
    // 0x24f2d0: 0x3c055456  lui         $a1, 0x5456
    ctx->pc = 0x24f2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21590 << 16));
    // 0x24f2d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f2d8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x24F2D8u;
    SET_GPR_U32(ctx, 31, 0x24F2E0u);
    ctx->pc = 0x24F2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F2D8u;
    // 0x24f2dc: 0x34a54543  ori         $a1, $a1, 0x4543 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17731);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x24F2D8u, 0x24F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F2E0u;
label_24f2e0:
    // 0x24f2e0: 0x8f82e5c4  lw          $v0, -0x1A3C($gp)
    ctx->pc = 0x24f2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
label_24f2e4:
    // 0x24f2e4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x24f2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24f2e8: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x24f2e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x24f2ec: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x24F2ECu;
    {
        const bool branch_taken_0x24f2ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F2ECu;
        // 0x24f2f0: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f2ec) {
            ctx->pc = 0x24F344u;
            goto label_24f344;
        }
    }
    ctx->pc = 0x24F2F4u;
    // 0x24f2f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24f2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24f2f8: 0x244223b0  addiu       $v0, $v0, 0x23B0
    ctx->pc = 0x24f2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9136));
    // 0x24f2fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24f2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24f300: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24f300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24f304: 0x800008  jr          $a0
    ctx->pc = 0x24F304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24F30Cu: goto label_24f30c;
            case 0x24F31Cu: goto label_24f31c;
            case 0x24F32Cu: goto label_24f32c;
            case 0x24F33Cu: goto label_24f33c;
            case 0x24F344u: goto label_24f344;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F304u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24F30Cu;
label_24f30c:
    // 0x24f30c: 0xc064748  jal         func_191D20
    ctx->pc = 0x24F30Cu;
    SET_GPR_U32(ctx, 31, 0x24F314u);
    ctx->pc = 0x191D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191D20u, 0x24F30Cu, 0x24F314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F314u;
label_24f314:
    // 0x24f314: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24F314u;
    {
        const bool branch_taken_0x24f314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f314) {
            ctx->pc = 0x24F344u;
            goto label_24f344;
        }
    }
    ctx->pc = 0x24F31Cu;
label_24f31c:
    // 0x24f31c: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x24F31Cu;
    SET_GPR_U32(ctx, 31, 0x24F324u);
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x24F31Cu, 0x24F324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F324u;
label_24f324:
    // 0x24f324: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24F324u;
    {
        const bool branch_taken_0x24f324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f324) {
            ctx->pc = 0x24F344u;
            goto label_24f344;
        }
    }
    ctx->pc = 0x24F32Cu;
label_24f32c:
    // 0x24f32c: 0xc089cc0  jal         func_227300
    ctx->pc = 0x24F32Cu;
    SET_GPR_U32(ctx, 31, 0x24F334u);
    ctx->pc = 0x227300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227300u, 0x24F32Cu, 0x24F334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F334u;
label_24f334:
    // 0x24f334: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24F334u;
    {
        const bool branch_taken_0x24f334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f334) {
            ctx->pc = 0x24F344u;
            goto label_24f344;
        }
    }
    ctx->pc = 0x24F33Cu;
label_24f33c:
    // 0x24f33c: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x24F33Cu;
    SET_GPR_U32(ctx, 31, 0x24F344u);
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x24F33Cu, 0x24F344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F344u;
label_24f344:
    // 0x24f344: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x24F344u;
    SET_GPR_U32(ctx, 31, 0x24F34Cu);
    ctx->pc = 0x24F348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F344u;
    // 0x24f348: 0x8f84e5c4  lw          $a0, -0x1A3C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x24F344u, 0x24F34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F34Cu;
label_24f34c:
    // 0x24f34c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f350: 0xaf80e5c4  sw          $zero, -0x1A3C($gp)
    ctx->pc = 0x24f350u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960580), GPR_U32(ctx, 0));
    // 0x24f354: 0x3e00008  jr          $ra
    ctx->pc = 0x24F354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F354u;
        // 0x24f358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F35Cu;
    // 0x24f35c: 0x0  nop
    ctx->pc = 0x24f35cu;
    // NOP
}
