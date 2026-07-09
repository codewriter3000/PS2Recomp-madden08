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

// Function: FUN_0032a598
// Address: 0x32a598 - 0x32a658
void FUN_0032a598_0x32a598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032a598_0x32a598");
#endif

    switch (ctx->pc) {
        case 0x32a598u: goto label_32a598;
        case 0x32a59cu: goto label_32a59c;
        case 0x32a5a0u: goto label_32a5a0;
        case 0x32a5a4u: goto label_32a5a4;
        case 0x32a5a8u: goto label_32a5a8;
        case 0x32a5acu: goto label_32a5ac;
        case 0x32a5b0u: goto label_32a5b0;
        case 0x32a5b4u: goto label_32a5b4;
        case 0x32a5b8u: goto label_32a5b8;
        case 0x32a5bcu: goto label_32a5bc;
        case 0x32a5c0u: goto label_32a5c0;
        case 0x32a5c4u: goto label_32a5c4;
        case 0x32a5c8u: goto label_32a5c8;
        case 0x32a5ccu: goto label_32a5cc;
        case 0x32a5d0u: goto label_32a5d0;
        case 0x32a5d4u: goto label_32a5d4;
        case 0x32a5d8u: goto label_32a5d8;
        case 0x32a5dcu: goto label_32a5dc;
        case 0x32a5e0u: goto label_32a5e0;
        case 0x32a5e4u: goto label_32a5e4;
        case 0x32a5e8u: goto label_32a5e8;
        case 0x32a5ecu: goto label_32a5ec;
        case 0x32a5f0u: goto label_32a5f0;
        case 0x32a5f4u: goto label_32a5f4;
        case 0x32a5f8u: goto label_32a5f8;
        case 0x32a5fcu: goto label_32a5fc;
        case 0x32a600u: goto label_32a600;
        case 0x32a604u: goto label_32a604;
        case 0x32a608u: goto label_32a608;
        case 0x32a60cu: goto label_32a60c;
        case 0x32a610u: goto label_32a610;
        case 0x32a614u: goto label_32a614;
        case 0x32a618u: goto label_32a618;
        case 0x32a61cu: goto label_32a61c;
        case 0x32a620u: goto label_32a620;
        case 0x32a624u: goto label_32a624;
        case 0x32a628u: goto label_32a628;
        case 0x32a62cu: goto label_32a62c;
        case 0x32a630u: goto label_32a630;
        case 0x32a634u: goto label_32a634;
        case 0x32a638u: goto label_32a638;
        case 0x32a63cu: goto label_32a63c;
        case 0x32a640u: goto label_32a640;
        case 0x32a644u: goto label_32a644;
        case 0x32a648u: goto label_32a648;
        case 0x32a64cu: goto label_32a64c;
        case 0x32a650u: goto label_32a650;
        case 0x32a654u: goto label_32a654;
        default: break;
    }

    ctx->pc = 0x32a598u;

label_32a598:
    // 0x32a598: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x32a598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_32a59c:
    // 0x32a59c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x32a59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_32a5a0:
    // 0x32a5a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x32a5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_32a5a4:
    // 0x32a5a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32a5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32a5a8:
    // 0x32a5a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32a5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_32a5ac:
    // 0x32a5ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32a5acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32a5b0:
    // 0x32a5b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32a5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_32a5b4:
    // 0x32a5b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x32a5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_32a5b8:
    // 0x32a5b8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_32a5bc:
    if (ctx->pc == 0x32A5BCu) {
        ctx->pc = 0x32A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5B8u;
        // 0x32a5bc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A5C0u;
        goto label_32a5c0;
    }
    ctx->pc = 0x32A5B8u;
    {
        const bool branch_taken_0x32a5b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5B8u;
        // 0x32a5bc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a5b8) {
            ctx->pc = 0x32A5C8u;
            goto label_32a5c8;
        }
    }
    ctx->pc = 0x32A5C0u;
label_32a5c0:
    // 0x32a5c0: 0xc0c26ea  jal         func_309BA8
label_32a5c4:
    if (ctx->pc == 0x32A5C4u) {
        ctx->pc = 0x32A5C8u;
        goto label_32a5c8;
    }
    ctx->pc = 0x32A5C0u;
    SET_GPR_U32(ctx, 31, 0x32A5C8u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x32A5C0u, 0x32A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A5C8u;
label_32a5c8:
    // 0x32a5c8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x32a5c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_32a5cc:
    // 0x32a5cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32a5ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32a5d0:
    // 0x32a5d0: 0x8e432f50  lw          $v1, 0x2F50($s2)
    ctx->pc = 0x32a5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12112)));
label_32a5d4:
    // 0x32a5d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x32a5d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32a5d8:
    // 0x32a5d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32a5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32a5dc:
    // 0x32a5dc: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x32a5dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32a5e0:
    // 0x32a5e0: 0x8ce30060  lw          $v1, 0x60($a3)
    ctx->pc = 0x32a5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_32a5e4:
    // 0x32a5e4: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x32a5e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_32a5e8:
    // 0x32a5e8: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x32a5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_32a5ec:
    // 0x32a5ec: 0x40f809  jalr        $v0
label_32a5f0:
    if (ctx->pc == 0x32A5F0u) {
        ctx->pc = 0x32A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5ECu;
        // 0x32a5f0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A5F4u;
        goto label_32a5f4;
    }
    ctx->pc = 0x32A5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32A5F4u);
        ctx->pc = 0x32A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5ECu;
        // 0x32a5f0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A5ECu, 0x32A5F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A5F4u;
label_32a5f4:
    // 0x32a5f4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_32a5f8:
    if (ctx->pc == 0x32A5F8u) {
        ctx->pc = 0x32A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5F4u;
        // 0x32a5f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A5FCu;
        goto label_32a5fc;
    }
    ctx->pc = 0x32A5F4u;
    {
        const bool branch_taken_0x32a5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5F4u;
        // 0x32a5f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a5f4) {
            ctx->pc = 0x32A620u;
            goto label_32a620;
        }
    }
    ctx->pc = 0x32A5FCu;
label_32a5fc:
    // 0x32a5fc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_32a600:
    if (ctx->pc == 0x32A600u) {
        ctx->pc = 0x32A600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5FCu;
        // 0x32a600: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A604u;
        goto label_32a604;
    }
    ctx->pc = 0x32A5FCu;
    {
        const bool branch_taken_0x32a5fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A5FCu;
        // 0x32a600: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a5fc) {
            ctx->pc = 0x32A60Cu;
            goto label_32a60c;
        }
    }
    ctx->pc = 0x32A604u;
label_32a604:
    // 0x32a604: 0xc0c26ea  jal         func_309BA8
label_32a608:
    if (ctx->pc == 0x32A608u) {
        ctx->pc = 0x32A60Cu;
        goto label_32a60c;
    }
    ctx->pc = 0x32A604u;
    SET_GPR_U32(ctx, 31, 0x32A60Cu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x32A604u, 0x32A60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A60Cu;
label_32a60c:
    // 0x32a60c: 0x8e442f50  lw          $a0, 0x2F50($s2)
    ctx->pc = 0x32a60cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12112)));
label_32a610:
    // 0x32a610: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32a610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32a614:
    // 0x32a614: 0xc0cad76  jal         func_32B5D8
label_32a618:
    if (ctx->pc == 0x32A618u) {
        ctx->pc = 0x32A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A614u;
        // 0x32a618: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A61Cu;
        goto label_32a61c;
    }
    ctx->pc = 0x32A614u;
    SET_GPR_U32(ctx, 31, 0x32A61Cu);
    ctx->pc = 0x32A618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A614u;
    // 0x32a618: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B5D8u, 0x32A614u, 0x32A61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A61Cu;
label_32a61c:
    // 0x32a61c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x32a61cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_32a620:
    // 0x32a620: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_32a624:
    if (ctx->pc == 0x32A624u) {
        ctx->pc = 0x32A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A620u;
        // 0x32a624: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A628u;
        goto label_32a628;
    }
    ctx->pc = 0x32A620u;
    {
        const bool branch_taken_0x32a620 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32a620) {
            ctx->pc = 0x32A624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A620u;
            // 0x32a624: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A644u;
            goto label_32a644;
        }
    }
    ctx->pc = 0x32A628u;
label_32a628:
    // 0x32a628: 0xc0c26ee  jal         func_309BB8
label_32a62c:
    if (ctx->pc == 0x32A62Cu) {
        ctx->pc = 0x32A630u;
        goto label_32a630;
    }
    ctx->pc = 0x32A628u;
    SET_GPR_U32(ctx, 31, 0x32A630u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x32A628u, 0x32A630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A630u;
label_32a630:
    // 0x32a630: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_32a634:
    if (ctx->pc == 0x32A634u) {
        ctx->pc = 0x32A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A630u;
        // 0x32a634: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A638u;
        goto label_32a638;
    }
    ctx->pc = 0x32A630u;
    {
        const bool branch_taken_0x32a630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32a630) {
            ctx->pc = 0x32A634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32A630u;
            // 0x32a634: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A644u;
            goto label_32a644;
        }
    }
    ctx->pc = 0x32A638u;
label_32a638:
    // 0x32a638: 0xc0c26f2  jal         func_309BC8
label_32a63c:
    if (ctx->pc == 0x32A63Cu) {
        ctx->pc = 0x32A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A638u;
        // 0x32a63c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A640u;
        goto label_32a640;
    }
    ctx->pc = 0x32A638u;
    SET_GPR_U32(ctx, 31, 0x32A640u);
    ctx->pc = 0x32A63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A638u;
    // 0x32a63c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x32A638u, 0x32A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A640u;
label_32a640:
    // 0x32a640: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x32a640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_32a644:
    // 0x32a644: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x32a644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32a648:
    // 0x32a648: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32a648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32a64c:
    // 0x32a64c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32a64cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_32a650:
    // 0x32a650: 0x3e00008  jr          $ra
label_32a654:
    if (ctx->pc == 0x32A654u) {
        ctx->pc = 0x32A654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A650u;
        // 0x32a654: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A658u;
        goto label_fallthrough_0x32a650;
    }
    ctx->pc = 0x32A650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A650u;
        // 0x32a654: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32a650:
    ctx->pc = 0x32A658u;
}
