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

// Function: FUN_002d4880
// Address: 0x2d4880 - 0x2d4a38
void FUN_002d4880_0x2d4880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d4880_0x2d4880");
#endif

    switch (ctx->pc) {
        case 0x2d48b8u: goto label_2d48b8;
        case 0x2d48e0u: goto label_2d48e0;
        case 0x2d48f8u: goto label_2d48f8;
        case 0x2d4904u: goto label_2d4904;
        case 0x2d490cu: goto label_2d490c;
        case 0x2d4914u: goto label_2d4914;
        case 0x2d4920u: goto label_2d4920;
        case 0x2d4928u: goto label_2d4928;
        case 0x2d4930u: goto label_2d4930;
        case 0x2d4938u: goto label_2d4938;
        case 0x2d4940u: goto label_2d4940;
        case 0x2d4950u: goto label_2d4950;
        case 0x2d4968u: goto label_2d4968;
        case 0x2d497cu: goto label_2d497c;
        case 0x2d498cu: goto label_2d498c;
        case 0x2d4994u: goto label_2d4994;
        case 0x2d49a0u: goto label_2d49a0;
        case 0x2d49a8u: goto label_2d49a8;
        case 0x2d49b0u: goto label_2d49b0;
        case 0x2d49c0u: goto label_2d49c0;
        case 0x2d49d8u: goto label_2d49d8;
        case 0x2d49e0u: goto label_2d49e0;
        case 0x2d49e8u: goto label_2d49e8;
        case 0x2d49f0u: goto label_2d49f0;
        case 0x2d4a10u: goto label_2d4a10;
        case 0x2d4a24u: goto label_2d4a24;
        default: break;
    }

    ctx->pc = 0x2d4880u;

    // 0x2d4880: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2d4880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2d4884: 0x8f8308ac  lw          $v1, 0x8AC($gp)
    ctx->pc = 0x2d4884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2220)));
    // 0x2d4888: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2d4888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2d488c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d488cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d4890: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2d4890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2d4894: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2d4894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2d4898: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x2d4898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x2d489c: 0x1062005d  beq         $v1, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x2D489Cu;
    {
        const bool branch_taken_0x2d489c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D48A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D489Cu;
        // 0x2d48a0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d489c) {
            ctx->pc = 0x2D4A14u;
            goto label_2d4a14;
        }
    }
    ctx->pc = 0x2D48A4u;
    // 0x2d48a4: 0x938208be  lbu         $v0, 0x8BE($gp)
    ctx->pc = 0x2d48a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2238)));
    // 0x2d48a8: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x2D48A8u;
    {
        const bool branch_taken_0x2d48a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d48a8) {
            ctx->pc = 0x2D4A14u;
            goto label_2d4a14;
        }
    }
    ctx->pc = 0x2D48B0u;
    // 0x2d48b0: 0xc0b5150  jal         func_2D4540
    ctx->pc = 0x2D48B0u;
    SET_GPR_U32(ctx, 31, 0x2D48B8u);
    ctx->pc = 0x2D4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4540u, 0x2D48B0u, 0x2D48B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D48B8u;
label_2d48b8:
    // 0x2d48b8: 0x8f8208b8  lw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d48b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2232)));
    // 0x2d48bc: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x2D48BCu;
    {
        const bool branch_taken_0x2d48bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D48C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D48BCu;
        // 0x2d48c0: 0x8f8208ac  lw          $v0, 0x8AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d48bc) {
            ctx->pc = 0x2D4A14u;
            goto label_2d4a14;
        }
    }
    ctx->pc = 0x2D48C4u;
    // 0x2d48c4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2d48c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2d48c8: 0x8f8508a4  lw          $a1, 0x8A4($gp)
    ctx->pc = 0x2d48c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2212)));
    // 0x2d48cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d48ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d48d0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2d48d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2d48d4: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x2d48d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x2d48d8: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x2D48D8u;
    SET_GPR_U32(ctx, 31, 0x2D48E0u);
    ctx->pc = 0x2D48DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D48D8u;
    // 0x2d48dc: 0xa28821  addu        $s1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x2D48D8u, 0x2D48E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D48E0u;
label_2d48e0:
    // 0x2d48e0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2d48e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2d48e4: 0x86240024  lh          $a0, 0x24($s1)
    ctx->pc = 0x2d48e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2d48e8: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x2d48e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x2d48ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2d48ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d48f0: 0xc1f2b28  jal         func_7CACA0
    ctx->pc = 0x2D48F0u;
    SET_GPR_U32(ctx, 31, 0x2D48F8u);
    ctx->pc = 0x2D48F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D48F0u;
    // 0x2d48f4: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACA0u, 0x2D48F0u, 0x2D48F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D48F8u;
label_2d48f8:
    // 0x2d48f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2d48f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d48fc: 0xc1f29ec  jal         func_7CA7B0
    ctx->pc = 0x2D48FCu;
    SET_GPR_U32(ctx, 31, 0x2D4904u);
    ctx->pc = 0x2D4900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D48FCu;
    // 0x2d4900: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x2D48FCu, 0x2D4904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4904u;
label_2d4904:
    // 0x2d4904: 0xc1f2a02  jal         func_7CA808
    ctx->pc = 0x2D4904u;
    SET_GPR_U32(ctx, 31, 0x2D490Cu);
    ctx->pc = 0x2D4908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4904u;
    // 0x2d4908: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x2D4904u, 0x2D490Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D490Cu;
label_2d490c:
    // 0x2d490c: 0xc1f29e0  jal         func_7CA780
    ctx->pc = 0x2D490Cu;
    SET_GPR_U32(ctx, 31, 0x2D4914u);
    ctx->pc = 0x2D4910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D490Cu;
    // 0x2d4910: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA780u, 0x2D490Cu, 0x2D4914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4914u;
label_2d4914:
    // 0x2d4914: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x2d4914u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2d4918: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D4918u;
    SET_GPR_U32(ctx, 31, 0x2D4920u);
    ctx->pc = 0x2D491Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4918u;
    // 0x2d491c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D4918u, 0x2D4920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4920u;
label_2d4920:
    // 0x2d4920: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x2D4920u;
    SET_GPR_U32(ctx, 31, 0x2D4928u);
    ctx->pc = 0x2D4924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4920u;
    // 0x2d4924: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x2D4920u, 0x2D4928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4928u;
label_2d4928:
    // 0x2d4928: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D4928u;
    {
        const bool branch_taken_0x2d4928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4928) {
            ctx->pc = 0x2D4938u;
            goto label_2d4938;
        }
    }
    ctx->pc = 0x2D4930u;
label_2d4930:
    // 0x2d4930: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x2D4930u;
    SET_GPR_U32(ctx, 31, 0x2D4938u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x2D4930u, 0x2D4938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4938u;
label_2d4938:
    // 0x2d4938: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x2D4938u;
    SET_GPR_U32(ctx, 31, 0x2D4940u);
    ctx->pc = 0x2D493Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4938u;
    // 0x2d493c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x2D4938u, 0x2D4940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4940u;
label_2d4940:
    // 0x2d4940: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D4940u;
    {
        const bool branch_taken_0x2d4940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4940u;
        // 0x2d4944: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4940) {
            ctx->pc = 0x2D4958u;
            goto label_2d4958;
        }
    }
    ctx->pc = 0x2D4948u;
    // 0x2d4948: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D4948u;
    SET_GPR_U32(ctx, 31, 0x2D4950u);
    ctx->pc = 0x2D494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4948u;
    // 0x2d494c: 0x27a40034  addiu       $a0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D4948u, 0x2D4950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4950u;
label_2d4950:
    // 0x2d4950: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D4950u;
    {
        const bool branch_taken_0x2d4950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4950u;
        // 0x2d4954: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4950) {
            ctx->pc = 0x2D4930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d4930;
        }
    }
    ctx->pc = 0x2D4958u;
label_2d4958:
    // 0x2d4958: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2D4958u;
    {
        const bool branch_taken_0x2d4958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4958) {
            ctx->pc = 0x2D4A14u;
            goto label_2d4a14;
        }
    }
    ctx->pc = 0x2D4960u;
    // 0x2d4960: 0xc1c1fcc  jal         func_707F30
    ctx->pc = 0x2D4960u;
    SET_GPR_U32(ctx, 31, 0x2D4968u);
    ctx->pc = 0x2D4964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4960u;
    // 0x2d4964: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F30u, 0x2D4960u, 0x2D4968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4968u;
label_2d4968:
    // 0x2d4968: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d4968u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d496c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d496cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4970: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d4970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4974: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2D4974u;
    SET_GPR_U32(ctx, 31, 0x2D497Cu);
    ctx->pc = 0x2D4978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4974u;
    // 0x2d4978: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2D4974u, 0x2D497Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D497Cu;
label_2d497c:
    // 0x2d497c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d497cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4980: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d4980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4984: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x2D4984u;
    SET_GPR_U32(ctx, 31, 0x2D498Cu);
    ctx->pc = 0x2D4988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4984u;
    // 0x2d4988: 0xaf8208c0  sw          $v0, 0x8C0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x2D4984u, 0x2D498Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D498Cu;
label_2d498c:
    // 0x2d498c: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x2D498Cu;
    SET_GPR_U32(ctx, 31, 0x2D4994u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x2D498Cu, 0x2D4994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4994u;
label_2d4994:
    // 0x2d4994: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4994u;
    {
        const bool branch_taken_0x2d4994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4994) {
            ctx->pc = 0x2D49A8u;
            goto label_2d49a8;
        }
    }
    ctx->pc = 0x2D499Cu;
    // 0x2d499c: 0x0  nop
    ctx->pc = 0x2d499cu;
    // NOP
label_2d49a0:
    // 0x2d49a0: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x2D49A0u;
    SET_GPR_U32(ctx, 31, 0x2D49A8u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x2D49A0u, 0x2D49A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D49A8u;
label_2d49a8:
    // 0x2d49a8: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x2D49A8u;
    SET_GPR_U32(ctx, 31, 0x2D49B0u);
    ctx->pc = 0x2D49ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D49A8u;
    // 0x2d49ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x2D49A8u, 0x2D49B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D49B0u;
label_2d49b0:
    // 0x2d49b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D49B0u;
    {
        const bool branch_taken_0x2d49b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D49B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D49B0u;
        // 0x2d49b4: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d49b0) {
            ctx->pc = 0x2D49C8u;
            goto label_2d49c8;
        }
    }
    ctx->pc = 0x2D49B8u;
    // 0x2d49b8: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D49B8u;
    SET_GPR_U32(ctx, 31, 0x2D49C0u);
    ctx->pc = 0x2D49BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D49B8u;
    // 0x2d49bc: 0x27a40034  addiu       $a0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D49B8u, 0x2D49C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D49C0u;
label_2d49c0:
    // 0x2d49c0: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D49C0u;
    {
        const bool branch_taken_0x2d49c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D49C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D49C0u;
        // 0x2d49c4: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d49c0) {
            ctx->pc = 0x2D49A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d49a0;
        }
    }
    ctx->pc = 0x2D49C8u;
label_2d49c8:
    // 0x2d49c8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2D49C8u;
    {
        const bool branch_taken_0x2d49c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d49c8) {
            ctx->pc = 0x2D4A08u;
            goto label_2d4a08;
        }
    }
    ctx->pc = 0x2D49D0u;
    // 0x2d49d0: 0xc1f2c2a  jal         func_7CB0A8
    ctx->pc = 0x2D49D0u;
    SET_GPR_U32(ctx, 31, 0x2D49D8u);
    ctx->pc = 0x7CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB0A8u, 0x2D49D0u, 0x2D49D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D49D8u;
label_2d49d8:
    // 0x2d49d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D49D8u;
    {
        const bool branch_taken_0x2d49d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d49d8) {
            ctx->pc = 0x2D49E8u;
            goto label_2d49e8;
        }
    }
    ctx->pc = 0x2D49E0u;
label_2d49e0:
    // 0x2d49e0: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x2D49E0u;
    SET_GPR_U32(ctx, 31, 0x2D49E8u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x2D49E0u, 0x2D49E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D49E8u;
label_2d49e8:
    // 0x2d49e8: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D49E8u;
    SET_GPR_U32(ctx, 31, 0x2D49F0u);
    ctx->pc = 0x2D49ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D49E8u;
    // 0x2d49ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D49E8u, 0x2D49F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D49F0u;
label_2d49f0:
    // 0x2d49f0: 0x0  nop
    ctx->pc = 0x2d49f0u;
    // NOP
    // 0x2d49f4: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D49F4u;
    {
        const bool branch_taken_0x2d49f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D49F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D49F4u;
        // 0x2d49f8: 0x8f8208c0  lw          $v0, 0x8C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d49f4) {
            ctx->pc = 0x2D49E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d49e0;
        }
    }
    ctx->pc = 0x2D49FCu;
    // 0x2d49fc: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x2d49fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x2d4a00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4A00u;
    {
        const bool branch_taken_0x2d4a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4A00u;
        // 0x2d4a04: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4a00) {
            ctx->pc = 0x2D4A14u;
            goto label_2d4a14;
        }
    }
    ctx->pc = 0x2D4A08u;
label_2d4a08:
    // 0x2d4a08: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2D4A08u;
    SET_GPR_U32(ctx, 31, 0x2D4A10u);
    ctx->pc = 0x2D4A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4A08u;
    // 0x2d4a0c: 0x8f8408c0  lw          $a0, 0x8C0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2D4A08u, 0x2D4A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4A10u;
label_2d4a10:
    // 0x2d4a10: 0xaf8008c0  sw          $zero, 0x8C0($gp)
    ctx->pc = 0x2d4a10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2240), GPR_U32(ctx, 0));
label_2d4a14:
    // 0x2d4a14: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2d4a14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2d4a18: 0x24842f70  addiu       $a0, $a0, 0x2F70
    ctx->pc = 0x2d4a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12144));
    // 0x2d4a1c: 0xc0d1554  jal         func_345550
    ctx->pc = 0x2D4A1Cu;
    SET_GPR_U32(ctx, 31, 0x2D4A24u);
    ctx->pc = 0x2D4A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4A1Cu;
    // 0x2d4a20: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345550u, 0x2D4A1Cu, 0x2D4A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4A24u;
label_2d4a24:
    // 0x2d4a24: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2d4a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d4a28: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2d4a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d4a2c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2d4a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d4a30: 0x3e00008  jr          $ra
    ctx->pc = 0x2D4A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D4A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4A30u;
        // 0x2d4a34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D4A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D4A38u;
}
