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

// Function: FUN_004c44e8
// Address: 0x4c44e8 - 0x4c4688
void FUN_004c44e8_0x4c44e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c44e8_0x4c44e8");
#endif

    switch (ctx->pc) {
        case 0x4c4570u: goto label_4c4570;
        case 0x4c4584u: goto label_4c4584;
        case 0x4c45b8u: goto label_4c45b8;
        case 0x4c45d0u: goto label_4c45d0;
        case 0x4c45dcu: goto label_4c45dc;
        case 0x4c45e8u: goto label_4c45e8;
        case 0x4c4604u: goto label_4c4604;
        case 0x4c4618u: goto label_4c4618;
        case 0x4c4630u: goto label_4c4630;
        case 0x4c463cu: goto label_4c463c;
        case 0x4c4648u: goto label_4c4648;
        case 0x4c4668u: goto label_4c4668;
        default: break;
    }

    ctx->pc = 0x4c44e8u;

    // 0x4c44e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4c44e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4c44ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c44ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c44f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4c44f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4c44f4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4c44f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4c44f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4c44f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4c44fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4c44fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4500: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4c4500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4c4504: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4c4504u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4508: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4c4508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4c450c: 0x26710238  addiu       $s1, $s3, 0x238
    ctx->pc = 0x4c450cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 568));
    // 0x4c4510: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4c4510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4c4514: 0x92630238  lbu         $v1, 0x238($s3)
    ctx->pc = 0x4c4514u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 568)));
    // 0x4c4518: 0x14620053  bne         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4C4518u;
    {
        const bool branch_taken_0x4c4518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4518u;
        // 0x4c451c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4518) {
            ctx->pc = 0x4C4668u;
            goto label_4c4668;
        }
    }
    ctx->pc = 0x4C4520u;
    // 0x4c4520: 0x92230036  lbu         $v1, 0x36($s1)
    ctx->pc = 0x4c4520u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x4c4524: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4c4524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4c4528: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C4528u;
    {
        const bool branch_taken_0x4c4528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4528u;
        // 0x4c452c: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4528) {
            ctx->pc = 0x4C4550u;
            goto label_4c4550;
        }
    }
    ctx->pc = 0x4C4530u;
    // 0x4c4530: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C4530u;
    {
        const bool branch_taken_0x4c4530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c4530) {
            ctx->pc = 0x4C4534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4530u;
            // 0x4c4534: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4548u;
            goto label_4c4548;
        }
    }
    ctx->pc = 0x4C4538u;
    // 0x4c4538: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C4538u;
    {
        const bool branch_taken_0x4c4538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4538u;
        // 0x4c453c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4538) {
            ctx->pc = 0x4C4550u;
            goto label_4c4550;
        }
    }
    ctx->pc = 0x4C4540u;
    // 0x4c4540: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x4C4540u;
    {
        const bool branch_taken_0x4c4540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4540u;
        // 0x4c4544: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4540) {
            ctx->pc = 0x4C4670u;
            goto label_4c4670;
        }
    }
    ctx->pc = 0x4C4548u;
label_4c4548:
    // 0x4c4548: 0x14620048  bne         $v1, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x4C4548u;
    {
        const bool branch_taken_0x4c4548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4548u;
        // 0x4c454c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4548) {
            ctx->pc = 0x4C466Cu;
            goto label_4c466c;
        }
    }
    ctx->pc = 0x4C4550u;
label_4c4550:
    // 0x4c4550: 0x12400045  beqz        $s2, . + 4 + (0x45 << 2)
    ctx->pc = 0x4C4550u;
    {
        const bool branch_taken_0x4c4550 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4550u;
        // 0x4c4554: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4550) {
            ctx->pc = 0x4C4668u;
            goto label_4c4668;
        }
    }
    ctx->pc = 0x4C4558u;
    // 0x4c4558: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4c4558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4c455c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c455cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c4560: 0x14430042  bne         $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x4C4560u;
    {
        const bool branch_taken_0x4c4560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C4564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4560u;
        // 0x4c4564: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4560) {
            ctx->pc = 0x4C466Cu;
            goto label_4c466c;
        }
    }
    ctx->pc = 0x4C4568u;
    // 0x4c4568: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4C4568u;
    SET_GPR_U32(ctx, 31, 0x4C4570u);
    ctx->pc = 0x4C456Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4568u;
    // 0x4c456c: 0x26240028  addiu       $a0, $s1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4C4568u, 0x4C4570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4570u;
label_4c4570:
    // 0x4c4570: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c4570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4574: 0x5212000c  beql        $s0, $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x4C4574u;
    {
        const bool branch_taken_0x4c4574 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x4c4574) {
            ctx->pc = 0x4C4578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4574u;
            // 0x4c4578: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C45A8u;
            goto label_4c45a8;
        }
    }
    ctx->pc = 0x4C457Cu;
    // 0x4c457c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4C457Cu;
    SET_GPR_U32(ctx, 31, 0x4C4584u);
    ctx->pc = 0x4C4580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C457Cu;
    // 0x4c4580: 0x2624002c  addiu       $a0, $s1, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4C457Cu, 0x4C4584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4584u;
label_4c4584:
    // 0x4c4584: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c4584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4588: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C4588u;
    {
        const bool branch_taken_0x4c4588 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4588u;
        // 0x4c458c: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4588) {
            ctx->pc = 0x4C45A8u;
            goto label_4c45a8;
        }
    }
    ctx->pc = 0x4C4590u;
    // 0x4c4590: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4c4590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c4594: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c4594u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c4598: 0x50640003  beql        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C4598u;
    {
        const bool branch_taken_0x4c4598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4c4598) {
            ctx->pc = 0x4C459Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4598u;
            // 0x4c459c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C45A8u;
            goto label_4c45a8;
        }
    }
    ctx->pc = 0x4C45A0u;
    // 0x4c45a0: 0x52120001  beql        $s0, $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C45A0u;
    {
        const bool branch_taken_0x4c45a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x4c45a0) {
            ctx->pc = 0x4C45A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C45A0u;
            // 0x4c45a4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C45A8u;
            goto label_4c45a8;
        }
    }
    ctx->pc = 0x4C45A8u;
label_4c45a8:
    // 0x4c45a8: 0x1280002f  beqz        $s4, . + 4 + (0x2F << 2)
    ctx->pc = 0x4C45A8u;
    {
        const bool branch_taken_0x4c45a8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C45ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C45A8u;
        // 0x4c45ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c45a8) {
            ctx->pc = 0x4C4668u;
            goto label_4c4668;
        }
    }
    ctx->pc = 0x4C45B0u;
    // 0x4c45b0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C45B0u;
    SET_GPR_U32(ctx, 31, 0x4C45B8u);
    ctx->pc = 0x4C45B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C45B0u;
    // 0x4c45b4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C45B0u, 0x4C45B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C45B8u;
label_4c45b8:
    // 0x4c45b8: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x4c45b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x4c45bc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4C45BCu;
    {
        const bool branch_taken_0x4c45bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C45C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C45BCu;
        // 0x4c45c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c45bc) {
            ctx->pc = 0x4C460Cu;
            goto label_4c460c;
        }
    }
    ctx->pc = 0x4C45C4u;
    // 0x4c45c4: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x4c45c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4c45c8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C45C8u;
    SET_GPR_U32(ctx, 31, 0x4C45D0u);
    ctx->pc = 0x4C45CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C45C8u;
    // 0x4c45cc: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C45C8u, 0x4C45D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C45D0u;
label_4c45d0:
    // 0x4c45d0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4c45d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c45d4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C45D4u;
    SET_GPR_U32(ctx, 31, 0x4C45DCu);
    ctx->pc = 0x4C45D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C45D4u;
    // 0x4c45d8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C45D4u, 0x4C45DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C45DCu;
label_4c45dc:
    // 0x4c45dc: 0x8e0501d0  lw          $a1, 0x1D0($s0)
    ctx->pc = 0x4c45dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4c45e0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C45E0u;
    SET_GPR_U32(ctx, 31, 0x4C45E8u);
    ctx->pc = 0x4C45E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C45E0u;
    // 0x4c45e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C45E0u, 0x4C45E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C45E8u;
label_4c45e8:
    // 0x4c45e8: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4c45e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4c45ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c45ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c45f0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c45f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c45f4: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x4C45F4u;
    {
        const bool branch_taken_0x4c45f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C45F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C45F4u;
        // 0x4c45f8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c45f4) {
            ctx->pc = 0x4C466Cu;
            goto label_4c466c;
        }
    }
    ctx->pc = 0x4C45FCu;
    // 0x4c45fc: 0xc1301a2  jal         func_4C0688
    ctx->pc = 0x4C45FCu;
    SET_GPR_U32(ctx, 31, 0x4C4604u);
    ctx->pc = 0x4C4600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C45FCu;
    // 0x4c4600: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0688u, 0x4C45FCu, 0x4C4604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4604u;
label_4c4604:
    // 0x4c4604: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4C4604u;
    {
        const bool branch_taken_0x4c4604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4604u;
        // 0x4c4608: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4604) {
            ctx->pc = 0x4C466Cu;
            goto label_4c466c;
        }
    }
    ctx->pc = 0x4C460Cu;
label_4c460c:
    // 0x4c460c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c460cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4610: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C4610u;
    SET_GPR_U32(ctx, 31, 0x4C4618u);
    ctx->pc = 0x4C4614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4610u;
    // 0x4c4614: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C4610u, 0x4C4618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4618u;
label_4c4618:
    // 0x4c4618: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x4c4618u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x4c461c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C461Cu;
    {
        const bool branch_taken_0x4c461c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C461Cu;
        // 0x4c4620: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c461c) {
            ctx->pc = 0x4C4668u;
            goto label_4c4668;
        }
    }
    ctx->pc = 0x4C4624u;
    // 0x4c4624: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x4c4624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4c4628: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C4628u;
    SET_GPR_U32(ctx, 31, 0x4C4630u);
    ctx->pc = 0x4C462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4628u;
    // 0x4c462c: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C4628u, 0x4C4630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4630u;
label_4c4630:
    // 0x4c4630: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4c4630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c4634: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C4634u;
    SET_GPR_U32(ctx, 31, 0x4C463Cu);
    ctx->pc = 0x4C4638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4634u;
    // 0x4c4638: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C4634u, 0x4C463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C463Cu;
label_4c463c:
    // 0x4c463c: 0x8e0501d0  lw          $a1, 0x1D0($s0)
    ctx->pc = 0x4c463cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4c4640: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C4640u;
    SET_GPR_U32(ctx, 31, 0x4C4648u);
    ctx->pc = 0x4C4644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4640u;
    // 0x4c4644: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C4640u, 0x4C4648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4648u;
label_4c4648:
    // 0x4c4648: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4c4648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4c464c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c464cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c4650: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c4650u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c4654: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C4654u;
    {
        const bool branch_taken_0x4c4654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c4654) {
            ctx->pc = 0x4C4658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4654u;
            // 0x4c4658: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C466Cu;
            goto label_4c466c;
        }
    }
    ctx->pc = 0x4C465Cu;
    // 0x4c465c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c465cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4660: 0xc1392cc  jal         func_4E4B30
    ctx->pc = 0x4C4660u;
    SET_GPR_U32(ctx, 31, 0x4C4668u);
    ctx->pc = 0x4C4664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4660u;
    // 0x4c4664: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4B30u, 0x4C4660u, 0x4C4668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4668u;
label_4c4668:
    // 0x4c4668: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4c4668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4c466c:
    // 0x4c466c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4c466cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4c4670:
    // 0x4c4670: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4c4670u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c4674: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4c4674u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c4678: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4c4678u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c467c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4c467cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c4680: 0x3e00008  jr          $ra
    ctx->pc = 0x4C4680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C4684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4680u;
        // 0x4c4684: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C4680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C4688u;
}
