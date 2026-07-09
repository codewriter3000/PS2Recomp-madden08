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

// Function: FUN_00423398
// Address: 0x423398 - 0x4234c8
void FUN_00423398_0x423398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00423398_0x423398");
#endif

    switch (ctx->pc) {
        case 0x4233c8u: goto label_4233c8;
        case 0x4233e0u: goto label_4233e0;
        case 0x4233f8u: goto label_4233f8;
        case 0x423410u: goto label_423410;
        case 0x423418u: goto label_423418;
        case 0x423424u: goto label_423424;
        case 0x423438u: goto label_423438;
        case 0x423444u: goto label_423444;
        case 0x423450u: goto label_423450;
        case 0x423468u: goto label_423468;
        case 0x423478u: goto label_423478;
        case 0x423488u: goto label_423488;
        case 0x4234a4u: goto label_4234a4;
        default: break;
    }

    ctx->pc = 0x423398u;

    // 0x423398: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x423398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x42339c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x42339cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4233a0: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x4233a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x4233a4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4233a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4233a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4233a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4233ac: 0x261099f0  addiu       $s0, $s0, -0x6610
    ctx->pc = 0x4233acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941168));
    // 0x4233b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4233b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4233b4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4233b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4233b8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4233b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4233bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4233bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4233c0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x4233C0u;
    SET_GPR_U32(ctx, 31, 0x4233C8u);
    ctx->pc = 0x4233C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4233C0u;
    // 0x4233c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x4233C0u, 0x4233C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4233C8u;
label_4233c8:
    // 0x4233c8: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x4233c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4233cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4233ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4233d0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4233d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4233d4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4233d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4233d8: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x4233D8u;
    SET_GPR_U32(ctx, 31, 0x4233E0u);
    ctx->pc = 0x4233DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4233D8u;
    // 0x4233dc: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x4233D8u, 0x4233E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4233E0u;
label_4233e0:
    // 0x4233e0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4233e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4233e4: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x4233e4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
    // 0x4233e8: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x4233e8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    // 0x4233ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4233ECu;
    {
        const bool branch_taken_0x4233ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4233F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4233ECu;
        // 0x4233f0: 0x3c130091  lui         $s3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4233ec) {
            ctx->pc = 0x4233FCu;
            goto label_4233fc;
        }
    }
    ctx->pc = 0x4233F4u;
    // 0x4233f4: 0x0  nop
    ctx->pc = 0x4233f4u;
    // NOP
label_4233f8:
    // 0x4233f8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4233f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4233fc:
    // 0x4233fc: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x4233fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x423400: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x423400u;
    {
        const bool branch_taken_0x423400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x423404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423400u;
        // 0x423404: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423400) {
            ctx->pc = 0x42342Cu;
            goto label_42342c;
        }
    }
    ctx->pc = 0x423408u;
    // 0x423408: 0xc16a5e4  jal         func_5A9790
    ctx->pc = 0x423408u;
    SET_GPR_U32(ctx, 31, 0x423410u);
    ctx->pc = 0x42340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423408u;
    // 0x42340c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9790u, 0x423408u, 0x423410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423410u;
label_423410:
    // 0x423410: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x423410u;
    SET_GPR_U32(ctx, 31, 0x423418u);
    ctx->pc = 0x423414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423410u;
    // 0x423414: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x423410u, 0x423418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423418u;
label_423418:
    // 0x423418: 0x24441590  addiu       $a0, $v0, 0x1590
    ctx->pc = 0x423418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5520));
    // 0x42341c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x42341Cu;
    SET_GPR_U32(ctx, 31, 0x423424u);
    ctx->pc = 0x423420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42341Cu;
    // 0x423420: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x42341Cu, 0x423424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423424u;
label_423424:
    // 0x423424: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x423424u;
    {
        const bool branch_taken_0x423424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x423428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423424u;
        // 0x423428: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423424) {
            ctx->pc = 0x4233F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4233f8;
        }
    }
    ctx->pc = 0x42342Cu;
label_42342c:
    // 0x42342c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42342cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423430: 0xc16a71e  jal         func_5A9C78
    ctx->pc = 0x423430u;
    SET_GPR_U32(ctx, 31, 0x423438u);
    ctx->pc = 0x423434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423430u;
    // 0x423434: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9C78u, 0x423430u, 0x423438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423438u;
label_423438:
    // 0x423438: 0x2671e280  addiu       $s1, $s3, -0x1D80
    ctx->pc = 0x423438u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294959744));
    // 0x42343c: 0xc16a79e  jal         func_5A9E78
    ctx->pc = 0x42343Cu;
    SET_GPR_U32(ctx, 31, 0x423444u);
    ctx->pc = 0x423440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42343Cu;
    // 0x423440: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E78u, 0x42343Cu, 0x423444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423444u;
label_423444:
    // 0x423444: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x423444u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x423448: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x423448u;
    SET_GPR_U32(ctx, 31, 0x423450u);
    ctx->pc = 0x42344Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423448u;
    // 0x42344c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x423448u, 0x423450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423450u;
label_423450:
    // 0x423450: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x423450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x423454: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x423454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423458: 0x2685e2f0  addiu       $a1, $s4, -0x1D10
    ctx->pc = 0x423458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959856));
    // 0x42345c: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x42345cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x423460: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x423460u;
    SET_GPR_U32(ctx, 31, 0x423468u);
    ctx->pc = 0x423464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423460u;
    // 0x423464: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x423460u, 0x423468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423468u;
label_423468:
    // 0x423468: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x423468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42346c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42346cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x423470: 0xc105c9e  jal         func_417278
    ctx->pc = 0x423470u;
    SET_GPR_U32(ctx, 31, 0x423478u);
    ctx->pc = 0x423474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423470u;
    // 0x423474: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x423470u, 0x423478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423478u;
label_423478:
    // 0x423478: 0x26a5e2f8  addiu       $a1, $s5, -0x1D08
    ctx->pc = 0x423478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959864));
    // 0x42347c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42347cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423480: 0xc105c9e  jal         func_417278
    ctx->pc = 0x423480u;
    SET_GPR_U32(ctx, 31, 0x423488u);
    ctx->pc = 0x423484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423480u;
    // 0x423484: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x423480u, 0x423488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423488u;
label_423488:
    // 0x423488: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x423488u;
    {
        const bool branch_taken_0x423488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423488u;
        // 0x42348c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423488) {
            ctx->pc = 0x4234A8u;
            goto label_4234a8;
        }
    }
    ctx->pc = 0x423490u;
    // 0x423490: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x423490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x423494: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x423494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423498: 0x24a5e278  addiu       $a1, $a1, -0x1D88
    ctx->pc = 0x423498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959736));
    // 0x42349c: 0xc105c9e  jal         func_417278
    ctx->pc = 0x42349Cu;
    SET_GPR_U32(ctx, 31, 0x4234A4u);
    ctx->pc = 0x4234A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42349Cu;
    // 0x4234a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x42349Cu, 0x4234A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4234A4u;
label_4234a4:
    // 0x4234a4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4234a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4234a8:
    // 0x4234a8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4234a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4234ac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4234acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4234b0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4234b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4234b4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4234b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4234b8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4234b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4234bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4234bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4234c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4234C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4234C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4234C0u;
        // 0x4234c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4234C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4234C8u;
}
