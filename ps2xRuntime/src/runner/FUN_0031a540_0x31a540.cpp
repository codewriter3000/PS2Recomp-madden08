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

// Function: FUN_0031a540
// Address: 0x31a540 - 0x31a5a4
void FUN_0031a540_0x31a540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031a540_0x31a540");
#endif

    switch (ctx->pc) {
        case 0x31a540u: goto label_31a540;
        case 0x31a544u: goto label_31a544;
        case 0x31a548u: goto label_31a548;
        case 0x31a54cu: goto label_31a54c;
        case 0x31a550u: goto label_31a550;
        case 0x31a554u: goto label_31a554;
        case 0x31a558u: goto label_31a558;
        case 0x31a55cu: goto label_31a55c;
        case 0x31a560u: goto label_31a560;
        case 0x31a564u: goto label_31a564;
        case 0x31a568u: goto label_31a568;
        case 0x31a56cu: goto label_31a56c;
        case 0x31a570u: goto label_31a570;
        case 0x31a574u: goto label_31a574;
        case 0x31a578u: goto label_31a578;
        case 0x31a57cu: goto label_31a57c;
        case 0x31a580u: goto label_31a580;
        case 0x31a584u: goto label_31a584;
        case 0x31a588u: goto label_31a588;
        case 0x31a58cu: goto label_31a58c;
        case 0x31a590u: goto label_31a590;
        case 0x31a594u: goto label_31a594;
        case 0x31a598u: goto label_31a598;
        case 0x31a59cu: goto label_31a59c;
        case 0x31a5a0u: goto label_31a5a0;
        default: break;
    }

    ctx->pc = 0x31a540u;

label_31a540:
    // 0x31a540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31a540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31a544:
    // 0x31a544: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31a544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31a548:
    // 0x31a548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31a548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31a54c:
    // 0x31a54c: 0xc0c68f8  jal         func_31A3E0
label_31a550:
    if (ctx->pc == 0x31A550u) {
        ctx->pc = 0x31A550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A54Cu;
        // 0x31a550: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A554u;
        goto label_31a554;
    }
    ctx->pc = 0x31A54Cu;
    SET_GPR_U32(ctx, 31, 0x31A554u);
    ctx->pc = 0x31A550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A54Cu;
    // 0x31a550: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A3E0u, 0x31A54Cu, 0x31A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A554u;
label_31a554:
    // 0x31a554: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31a554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31a558:
    // 0x31a558: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_31a55c:
    if (ctx->pc == 0x31A55Cu) {
        ctx->pc = 0x31A55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A558u;
        // 0x31a55c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A560u;
        goto label_31a560;
    }
    ctx->pc = 0x31A558u;
    {
        const bool branch_taken_0x31a558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a558) {
            ctx->pc = 0x31A55Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A558u;
            // 0x31a55c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A598u;
            goto label_31a598;
        }
    }
    ctx->pc = 0x31A560u;
label_31a560:
    // 0x31a560: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31a560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31a564:
    // 0x31a564: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x31a564u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_31a568:
    // 0x31a568: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31a568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_31a56c:
    // 0x31a56c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_31a570:
    if (ctx->pc == 0x31A570u) {
        ctx->pc = 0x31A570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A56Cu;
        // 0x31a570: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A574u;
        goto label_31a574;
    }
    ctx->pc = 0x31A56Cu;
    {
        const bool branch_taken_0x31a56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a56c) {
            ctx->pc = 0x31A570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A56Cu;
            // 0x31a570: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A598u;
            goto label_31a598;
        }
    }
    ctx->pc = 0x31A574u;
label_31a574:
    // 0x31a574: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x31a574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_31a578:
    // 0x31a578: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x31a578u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_31a57c:
    // 0x31a57c: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x31a57cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31a580:
    // 0x31a580: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31a580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31a584:
    // 0x31a584: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x31a584u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_31a588:
    // 0x31a588: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x31a588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_31a58c:
    // 0x31a58c: 0x60f809  jalr        $v1
label_31a590:
    if (ctx->pc == 0x31A590u) {
        ctx->pc = 0x31A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A58Cu;
        // 0x31a590: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A594u;
        goto label_31a594;
    }
    ctx->pc = 0x31A58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31A594u);
        ctx->pc = 0x31A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A58Cu;
        // 0x31a590: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A58Cu, 0x31A594u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A594u;
label_31a594:
    // 0x31a594: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31a594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31a598:
    // 0x31a598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31a59c:
    // 0x31a59c: 0x3e00008  jr          $ra
label_31a5a0:
    if (ctx->pc == 0x31A5A0u) {
        ctx->pc = 0x31A5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A59Cu;
        // 0x31a5a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A5A4u;
        goto label_fallthrough_0x31a59c;
    }
    ctx->pc = 0x31A59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A59Cu;
        // 0x31a5a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31a59c:
    ctx->pc = 0x31A5A4u;
}
