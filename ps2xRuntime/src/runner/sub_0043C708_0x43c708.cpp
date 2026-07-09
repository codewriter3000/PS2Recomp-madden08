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

// Function: sub_0043C708
// Address: 0x43c708 - 0x43c838
void sub_0043C708_0x43c708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043C708_0x43c708");
#endif

    switch (ctx->pc) {
        case 0x43c73cu: goto label_43c73c;
        case 0x43c74cu: goto label_43c74c;
        case 0x43c754u: goto label_43c754;
        case 0x43c764u: goto label_43c764;
        case 0x43c77cu: goto label_43c77c;
        case 0x43c784u: goto label_43c784;
        case 0x43c79cu: goto label_43c79c;
        case 0x43c7a4u: goto label_43c7a4;
        case 0x43c7b8u: goto label_43c7b8;
        case 0x43c7d8u: goto label_43c7d8;
        case 0x43c7f4u: goto label_43c7f4;
        case 0x43c7fcu: goto label_43c7fc;
        case 0x43c814u: goto label_43c814;
        default: break;
    }

    ctx->pc = 0x43c708u;

    // 0x43c708: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x43c708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x43c70c: 0x8f850d94  lw          $a1, 0xD94($gp)
    ctx->pc = 0x43c70cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43c710: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x43c710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x43c714: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x43c714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x43c718: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x43c718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x43c71c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x43c71cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c720: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x43c720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x43c724: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43c724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43c728: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x43c728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x43c72c: 0x8ca3008c  lw          $v1, 0x8C($a1)
    ctx->pc = 0x43c72cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 140)));
    // 0x43c730: 0x8ca20084  lw          $v0, 0x84($a1)
    ctx->pc = 0x43c730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
    // 0x43c734: 0xc19e43a  jal         func_6790E8
    ctx->pc = 0x43C734u;
    SET_GPR_U32(ctx, 31, 0x43C73Cu);
    ctx->pc = 0x43C738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C734u;
    // 0x43c738: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6790E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6790E8u, 0x43C734u, 0x43C73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C73Cu;
label_43c73c:
    // 0x43c73c: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x43C73Cu;
    {
        const bool branch_taken_0x43c73c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43C740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C73Cu;
        // 0x43c740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c73c) {
            ctx->pc = 0x43C7C0u;
            goto label_43c7c0;
        }
    }
    ctx->pc = 0x43C744u;
    // 0x43c744: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43C744u;
    SET_GPR_U32(ctx, 31, 0x43C74Cu);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43C744u, 0x43C74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C74Cu;
label_43c74c:
    // 0x43c74c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43C74Cu;
    SET_GPR_U32(ctx, 31, 0x43C754u);
    ctx->pc = 0x43C750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C74Cu;
    // 0x43c750: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43C74Cu, 0x43C754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C754u;
label_43c754:
    // 0x43c754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43c754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c758: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x43c758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c75c: 0xc10579a  jal         func_415E68
    ctx->pc = 0x43C75Cu;
    SET_GPR_U32(ctx, 31, 0x43C764u);
    ctx->pc = 0x43C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C75Cu;
    // 0x43c760: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415E68u, 0x43C75Cu, 0x43C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C764u;
label_43c764:
    // 0x43c764: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x43c764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c768: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x43c768u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x43c76c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x43C76Cu;
    {
        const bool branch_taken_0x43c76c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43c76c) {
            ctx->pc = 0x43C794u;
            goto label_43c794;
        }
    }
    ctx->pc = 0x43C774u;
    // 0x43c774: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43C774u;
    SET_GPR_U32(ctx, 31, 0x43C77Cu);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43C774u, 0x43C77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C77Cu;
label_43c77c:
    // 0x43c77c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43C77Cu;
    SET_GPR_U32(ctx, 31, 0x43C784u);
    ctx->pc = 0x43C780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C77Cu;
    // 0x43c780: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43C77Cu, 0x43C784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C784u;
label_43c784:
    // 0x43c784: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43c784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c788: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x43c788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c78c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x43C78Cu;
    {
        const bool branch_taken_0x43c78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C78Cu;
        // 0x43c790: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c78c) {
            ctx->pc = 0x43C7B0u;
            goto label_43c7b0;
        }
    }
    ctx->pc = 0x43C794u;
label_43c794:
    // 0x43c794: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43C794u;
    SET_GPR_U32(ctx, 31, 0x43C79Cu);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43C794u, 0x43C79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C79Cu;
label_43c79c:
    // 0x43c79c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43C79Cu;
    SET_GPR_U32(ctx, 31, 0x43C7A4u);
    ctx->pc = 0x43C7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C79Cu;
    // 0x43c7a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43C79Cu, 0x43C7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C7A4u;
label_43c7a4:
    // 0x43c7a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43c7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c7a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x43c7a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c7ac: 0x26260001  addiu       $a2, $s1, 0x1
    ctx->pc = 0x43c7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_43c7b0:
    // 0x43c7b0: 0xc10577c  jal         func_415DF0
    ctx->pc = 0x43C7B0u;
    SET_GPR_U32(ctx, 31, 0x43C7B8u);
    ctx->pc = 0x415DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DF0u, 0x43C7B0u, 0x43C7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C7B8u;
label_43c7b8:
    // 0x43c7b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x43C7B8u;
    {
        const bool branch_taken_0x43c7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C7B8u;
        // 0x43c7bc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c7b8) {
            ctx->pc = 0x43C7E4u;
            goto label_43c7e4;
        }
    }
    ctx->pc = 0x43C7C0u;
label_43c7c0:
    // 0x43c7c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43c7c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c7c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43c7c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c7c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x43c7c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c7cc: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x43c7ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c7d0: 0xc19e3ba  jal         func_678EE8
    ctx->pc = 0x43C7D0u;
    SET_GPR_U32(ctx, 31, 0x43C7D8u);
    ctx->pc = 0x43C7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C7D0u;
    // 0x43c7d4: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678EE8u, 0x43C7D0u, 0x43C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C7D8u;
label_43c7d8:
    // 0x43c7d8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x43c7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43c7dc: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x43c7dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x43c7e0: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x43c7e0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_43c7e4:
    // 0x43c7e4: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x43C7E4u;
    {
        const bool branch_taken_0x43c7e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C7E4u;
        // 0x43c7e8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c7e4) {
            ctx->pc = 0x43C818u;
            goto label_43c818;
        }
    }
    ctx->pc = 0x43C7ECu;
    // 0x43c7ec: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43C7ECu;
    SET_GPR_U32(ctx, 31, 0x43C7F4u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43C7ECu, 0x43C7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C7F4u;
label_43c7f4:
    // 0x43c7f4: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43C7F4u;
    SET_GPR_U32(ctx, 31, 0x43C7FCu);
    ctx->pc = 0x43C7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C7F4u;
    // 0x43c7f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43C7F4u, 0x43C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C7FCu;
label_43c7fc:
    // 0x43c7fc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x43c7fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43c800: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43c800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c804: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x43c804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c808: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x43c808u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c80c: 0xc1057b4  jal         func_415ED0
    ctx->pc = 0x43C80Cu;
    SET_GPR_U32(ctx, 31, 0x43C814u);
    ctx->pc = 0x43C810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C80Cu;
    // 0x43c810: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415ED0u, 0x43C80Cu, 0x43C814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C814u;
label_43c814:
    // 0x43c814: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x43c814u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_43c818:
    // 0x43c818: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x43c818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43c81c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x43c81cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43c820: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x43c820u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43c824: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x43c824u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43c828: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43c828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43c82c: 0x3e00008  jr          $ra
    ctx->pc = 0x43C82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C82Cu;
        // 0x43c830: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43C82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43C834u;
    // 0x43c834: 0x0  nop
    ctx->pc = 0x43c834u;
    // NOP
}
