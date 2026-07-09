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

// Function: sub_002D4540
// Address: 0x2d4540 - 0x2d4710
void sub_002D4540_0x2d4540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D4540_0x2d4540");
#endif

    switch (ctx->pc) {
        case 0x2d4578u: goto label_2d4578;
        case 0x2d45a0u: goto label_2d45a0;
        case 0x2d45a8u: goto label_2d45a8;
        case 0x2d45c4u: goto label_2d45c4;
        case 0x2d45ccu: goto label_2d45cc;
        case 0x2d45e8u: goto label_2d45e8;
        case 0x2d45f0u: goto label_2d45f0;
        case 0x2d460cu: goto label_2d460c;
        case 0x2d4630u: goto label_2d4630;
        case 0x2d4640u: goto label_2d4640;
        case 0x2d4648u: goto label_2d4648;
        case 0x2d4670u: goto label_2d4670;
        case 0x2d4678u: goto label_2d4678;
        case 0x2d4698u: goto label_2d4698;
        case 0x2d46f0u: goto label_2d46f0;
        default: break;
    }

    ctx->pc = 0x2d4540u;

    // 0x2d4540: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d4540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2d4544: 0x8f8308b8  lw          $v1, 0x8B8($gp)
    ctx->pc = 0x2d4544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2232)));
    // 0x2d4548: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2d4548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2d454c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d454cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d4550: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2d4550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2d4554: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2d4554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2d4558: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2d4558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2d455c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d455cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d4560: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2d4560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2d4564: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2d4564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2d4568: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2D4568u;
    {
        const bool branch_taken_0x2d4568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4568u;
        // 0x2d456c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4568) {
            ctx->pc = 0x2D4638u;
            goto label_2d4638;
        }
    }
    ctx->pc = 0x2D4570u;
    // 0x2d4570: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x2D4570u;
    SET_GPR_U32(ctx, 31, 0x2D4578u);
    ctx->pc = 0x2D4574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4570u;
    // 0x2d4574: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x2D4570u, 0x2D4578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4578u;
label_2d4578:
    // 0x2d4578: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2d4578u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d457c: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x2d457cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2d4580: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d4580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4584: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2D4584u;
    {
        const bool branch_taken_0x2d4584 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D4588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4584u;
        // 0x2d4588: 0x27b10008  addiu       $s1, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4584) {
            ctx->pc = 0x2D45BCu;
            goto label_2d45bc;
        }
    }
    ctx->pc = 0x2D458Cu;
    // 0x2d458c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d458cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d4590: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D4590u;
    {
        const bool branch_taken_0x2d4590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d4590) {
            ctx->pc = 0x2D45BCu;
            goto label_2d45bc;
        }
    }
    ctx->pc = 0x2D4598u;
    // 0x2d4598: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2d4598u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d459c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x2d459cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d45a0:
    // 0x2d45a0: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x2D45A0u;
    SET_GPR_U32(ctx, 31, 0x2D45A8u);
    ctx->pc = 0x2D45A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D45A0u;
    // 0x2d45a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x2D45A0u, 0x2D45A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D45A8u;
label_2d45a8:
    // 0x2d45a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2d45a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d45ac: 0x10730003  beq         $v1, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D45ACu;
    {
        const bool branch_taken_0x2d45ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x2d45ac) {
            ctx->pc = 0x2D45BCu;
            goto label_2d45bc;
        }
    }
    ctx->pc = 0x2D45B4u;
    // 0x2d45b4: 0x1472fffa  bne         $v1, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D45B4u;
    {
        const bool branch_taken_0x2d45b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x2d45b4) {
            ctx->pc = 0x2D45A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d45a0;
        }
    }
    ctx->pc = 0x2D45BCu;
label_2d45bc:
    // 0x2d45bc: 0xc1f2218  jal         func_7C8860
    ctx->pc = 0x2D45BCu;
    SET_GPR_U32(ctx, 31, 0x2D45C4u);
    ctx->pc = 0x2D45C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D45BCu;
    // 0x2d45c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8860u, 0x2D45BCu, 0x2D45C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D45C4u;
label_2d45c4:
    // 0x2d45c4: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x2D45C4u;
    SET_GPR_U32(ctx, 31, 0x2D45CCu);
    ctx->pc = 0x2D45C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D45C4u;
    // 0x2d45c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x2D45C4u, 0x2D45CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D45CCu;
label_2d45cc:
    // 0x2d45cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2d45ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d45d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d45d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d45d4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D45D4u;
    {
        const bool branch_taken_0x2d45d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D45D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D45D4u;
        // 0x2d45d8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d45d4) {
            ctx->pc = 0x2D4604u;
            goto label_2d4604;
        }
    }
    ctx->pc = 0x2D45DCu;
    // 0x2d45dc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D45DCu;
    {
        const bool branch_taken_0x2d45dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D45E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D45DCu;
        // 0x2d45e0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d45dc) {
            ctx->pc = 0x2D4604u;
            goto label_2d4604;
        }
    }
    ctx->pc = 0x2D45E4u;
    // 0x2d45e4: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x2d45e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d45e8:
    // 0x2d45e8: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x2D45E8u;
    SET_GPR_U32(ctx, 31, 0x2D45F0u);
    ctx->pc = 0x2D45ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D45E8u;
    // 0x2d45ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x2D45E8u, 0x2D45F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D45F0u;
label_2d45f0:
    // 0x2d45f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2d45f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d45f4: 0x10730003  beq         $v1, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D45F4u;
    {
        const bool branch_taken_0x2d45f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x2d45f4) {
            ctx->pc = 0x2D4604u;
            goto label_2d4604;
        }
    }
    ctx->pc = 0x2D45FCu;
    // 0x2d45fc: 0x1472fffa  bne         $v1, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D45FCu;
    {
        const bool branch_taken_0x2d45fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x2d45fc) {
            ctx->pc = 0x2D45E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d45e8;
        }
    }
    ctx->pc = 0x2D4604u;
label_2d4604:
    // 0x2d4604: 0xc1f2202  jal         func_7C8808
    ctx->pc = 0x2D4604u;
    SET_GPR_U32(ctx, 31, 0x2D460Cu);
    ctx->pc = 0x7C8808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8808u, 0x2D4604u, 0x2D460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D460Cu;
label_2d460c:
    // 0x2d460c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2d460cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2d4610: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D4610u;
    {
        const bool branch_taken_0x2d4610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4610u;
        // 0x2d4614: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4610) {
            ctx->pc = 0x2D4620u;
            goto label_2d4620;
        }
    }
    ctx->pc = 0x2D4618u;
    // 0x2d4618: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D4618u;
    {
        const bool branch_taken_0x2d4618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4618u;
        // 0x2d461c: 0xaf8008b8  sw          $zero, 0x8B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4618) {
            ctx->pc = 0x2D4624u;
            goto label_2d4624;
        }
    }
    ctx->pc = 0x2D4620u;
label_2d4620:
    // 0x2d4620: 0xaf8308b8  sw          $v1, 0x8B8($gp)
    ctx->pc = 0x2d4620u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 3));
label_2d4624:
    // 0x2d4624: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d4624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4628: 0xc1f21f0  jal         func_7C87C0
    ctx->pc = 0x2D4628u;
    SET_GPR_U32(ctx, 31, 0x2D4630u);
    ctx->pc = 0x2D462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4628u;
    // 0x2d462c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C87C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C87C0u, 0x2D4628u, 0x2D4630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4630u;
label_2d4630:
    // 0x2d4630: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2D4630u;
    {
        const bool branch_taken_0x2d4630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4630) {
            ctx->pc = 0x2D46E8u;
            goto label_2d46e8;
        }
    }
    ctx->pc = 0x2D4638u;
label_2d4638:
    // 0x2d4638: 0xc1f2218  jal         func_7C8860
    ctx->pc = 0x2D4638u;
    SET_GPR_U32(ctx, 31, 0x2D4640u);
    ctx->pc = 0x2D463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4638u;
    // 0x2d463c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8860u, 0x2D4638u, 0x2D4640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4640u;
label_2d4640:
    // 0x2d4640: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x2D4640u;
    SET_GPR_U32(ctx, 31, 0x2D4648u);
    ctx->pc = 0x2D4644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4640u;
    // 0x2d4644: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x2D4640u, 0x2D4648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4648u;
label_2d4648:
    // 0x2d4648: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2d4648u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d464c: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x2d464cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2d4650: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d4650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4654: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2D4654u;
    {
        const bool branch_taken_0x2d4654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D4658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4654u;
        // 0x2d4658: 0x27b10008  addiu       $s1, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4654) {
            ctx->pc = 0x2D468Cu;
            goto label_2d468c;
        }
    }
    ctx->pc = 0x2D465Cu;
    // 0x2d465c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d465cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d4660: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D4660u;
    {
        const bool branch_taken_0x2d4660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D4664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4660u;
        // 0x2d4664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4660) {
            ctx->pc = 0x2D4690u;
            goto label_2d4690;
        }
    }
    ctx->pc = 0x2D4668u;
    // 0x2d4668: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2d4668u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d466c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x2d466cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d4670:
    // 0x2d4670: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x2D4670u;
    SET_GPR_U32(ctx, 31, 0x2D4678u);
    ctx->pc = 0x2D4674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4670u;
    // 0x2d4674: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x2D4670u, 0x2D4678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4678u;
label_2d4678:
    // 0x2d4678: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2d4678u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d467c: 0x10730004  beq         $v1, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D467Cu;
    {
        const bool branch_taken_0x2d467c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x2D4680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D467Cu;
        // 0x2d4680: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d467c) {
            ctx->pc = 0x2D4690u;
            goto label_2d4690;
        }
    }
    ctx->pc = 0x2D4684u;
    // 0x2d4684: 0x1472fffa  bne         $v1, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D4684u;
    {
        const bool branch_taken_0x2d4684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x2d4684) {
            ctx->pc = 0x2D4670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d4670;
        }
    }
    ctx->pc = 0x2D468Cu;
label_2d468c:
    // 0x2d468c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d468cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d4690:
    // 0x2d4690: 0xc1f21f0  jal         func_7C87C0
    ctx->pc = 0x2D4690u;
    SET_GPR_U32(ctx, 31, 0x2D4698u);
    ctx->pc = 0x2D4694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4690u;
    // 0x2d4694: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C87C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C87C0u, 0x2D4690u, 0x2D4698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4698u;
label_2d4698:
    // 0x2d4698: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2D4698u;
    {
        const bool branch_taken_0x2d4698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4698u;
        // 0x2d469c: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4698) {
            ctx->pc = 0x2D46E8u;
            goto label_2d46e8;
        }
    }
    ctx->pc = 0x2D46A0u;
    // 0x2d46a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2d46a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d46a4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2d46a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2d46a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D46A8u;
    {
        const bool branch_taken_0x2d46a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D46ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D46A8u;
        // 0x2d46ac: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d46a8) {
            ctx->pc = 0x2D46C4u;
            goto label_2d46c4;
        }
    }
    ctx->pc = 0x2D46B0u;
    // 0x2d46b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2d46b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2d46b4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D46B4u;
    {
        const bool branch_taken_0x2d46b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D46B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D46B4u;
        // 0x2d46b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d46b4) {
            ctx->pc = 0x2D46D8u;
            goto label_2d46d8;
        }
    }
    ctx->pc = 0x2D46BCu;
    // 0x2d46bc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2D46BCu;
    {
        const bool branch_taken_0x2d46bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D46C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D46BCu;
        // 0x2d46c0: 0xaf8208b8  sw          $v0, 0x8B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d46bc) {
            ctx->pc = 0x2D46E8u;
            goto label_2d46e8;
        }
    }
    ctx->pc = 0x2D46C4u;
label_2d46c4:
    // 0x2d46c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2d46c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2d46c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D46C8u;
    {
        const bool branch_taken_0x2d46c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D46CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D46C8u;
        // 0x2d46cc: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d46c8) {
            ctx->pc = 0x2D46DCu;
            goto label_2d46dc;
        }
    }
    ctx->pc = 0x2D46D0u;
    // 0x2d46d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D46D0u;
    {
        const bool branch_taken_0x2d46d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D46D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D46D0u;
        // 0x2d46d4: 0xaf8008b8  sw          $zero, 0x8B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d46d0) {
            ctx->pc = 0x2D46E8u;
            goto label_2d46e8;
        }
    }
    ctx->pc = 0x2D46D8u;
label_2d46d8:
    // 0x2d46d8: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x2d46d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_2d46dc:
    // 0x2d46dc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D46DCu;
    {
        const bool branch_taken_0x2d46dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D46DCu;
        // 0x2d46e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d46dc) {
            ctx->pc = 0x2D46E8u;
            goto label_2d46e8;
        }
    }
    ctx->pc = 0x2D46E4u;
    // 0x2d46e4: 0xaf8208b8  sw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d46e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 2));
label_2d46e8:
    // 0x2d46e8: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D46E8u;
    SET_GPR_U32(ctx, 31, 0x2D46F0u);
    ctx->pc = 0x2D46ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D46E8u;
    // 0x2d46ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D46E8u, 0x2D46F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D46F0u;
label_2d46f0:
    // 0x2d46f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2d46f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d46f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2d46f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d46f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2d46f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d46fc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2d46fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d4700: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d4700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d4704: 0x3e00008  jr          $ra
    ctx->pc = 0x2D4704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D4708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4704u;
        // 0x2d4708: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D4704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D470Cu;
    // 0x2d470c: 0x0  nop
    ctx->pc = 0x2d470cu;
    // NOP
}
