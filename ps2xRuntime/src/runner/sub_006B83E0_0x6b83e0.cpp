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

// Function: sub_006B83E0
// Address: 0x6b83e0 - 0x6b84a8
void sub_006B83E0_0x6b83e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B83E0_0x6b83e0");
#endif

    switch (ctx->pc) {
        case 0x6b8400u: goto label_6b8400;
        case 0x6b8408u: goto label_6b8408;
        case 0x6b8414u: goto label_6b8414;
        case 0x6b8428u: goto label_6b8428;
        case 0x6b8434u: goto label_6b8434;
        case 0x6b843cu: goto label_6b843c;
        case 0x6b8444u: goto label_6b8444;
        case 0x6b846cu: goto label_6b846c;
        case 0x6b847cu: goto label_6b847c;
        case 0x6b8484u: goto label_6b8484;
        default: break;
    }

    ctx->pc = 0x6b83e0u;

    // 0x6b83e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b83e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b83e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6b83e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6b83e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6b83e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6b83ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6b83ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6b83f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6b83f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6b83f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b83f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b83f8: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B83F8u;
    SET_GPR_U32(ctx, 31, 0x6B8400u);
    ctx->pc = 0x6B83FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B83F8u;
    // 0x6b83fc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B83F8u, 0x6B8400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8400u;
label_6b8400:
    // 0x6b8400: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6B8400u;
    SET_GPR_U32(ctx, 31, 0x6B8408u);
    ctx->pc = 0x6B8404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8400u;
    // 0x6b8404: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6B8400u, 0x6B8408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8408u;
label_6b8408:
    // 0x6b8408: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6b8408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b840c: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6B840Cu;
    SET_GPR_U32(ctx, 31, 0x6B8414u);
    ctx->pc = 0x6B8410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B840Cu;
    // 0x6b8410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6B840Cu, 0x6B8414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8414u;
label_6b8414:
    // 0x6b8414: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b8414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8418: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x6b8418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x6b841c: 0x244418f4  addiu       $a0, $v0, 0x18F4
    ctx->pc = 0x6b841cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6388));
    // 0x6b8420: 0xc1bbaa4  jal         func_6EEA90
    ctx->pc = 0x6B8420u;
    SET_GPR_U32(ctx, 31, 0x6B8428u);
    ctx->pc = 0x6B8424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8420u;
    // 0x6b8424: 0xac4318f4  sw          $v1, 0x18F4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 6388), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EEA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EEA90u, 0x6B8420u, 0x6B8428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8428u;
label_6b8428:
    // 0x6b8428: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6b8428u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b842c: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6B842Cu;
    SET_GPR_U32(ctx, 31, 0x6B8434u);
    ctx->pc = 0x6B8430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B842Cu;
    // 0x6b8430: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6B842Cu, 0x6B8434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8434u;
label_6b8434:
    // 0x6b8434: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6B8434u;
    SET_GPR_U32(ctx, 31, 0x6B843Cu);
    ctx->pc = 0x6B8438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8434u;
    // 0x6b8438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6B8434u, 0x6B843Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B843Cu;
label_6b843c:
    // 0x6b843c: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B843Cu;
    SET_GPR_U32(ctx, 31, 0x6B8444u);
    ctx->pc = 0x6B8440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B843Cu;
    // 0x6b8440: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B843Cu, 0x6B8444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8444u;
label_6b8444:
    // 0x6b8444: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b8444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b8448: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x6b8448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6b844c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B844Cu;
    {
        const bool branch_taken_0x6b844c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B844Cu;
        // 0x6b8450: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b844c) {
            ctx->pc = 0x6B8464u;
            goto label_6b8464;
        }
    }
    ctx->pc = 0x6B8454u;
    // 0x6b8454: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B8454u;
    {
        const bool branch_taken_0x6b8454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B8458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8454u;
        // 0x6b8458: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8454) {
            ctx->pc = 0x6B8474u;
            goto label_6b8474;
        }
    }
    ctx->pc = 0x6B845Cu;
    // 0x6b845c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6B845Cu;
    {
        const bool branch_taken_0x6b845c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B845Cu;
        // 0x6b8460: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b845c) {
            ctx->pc = 0x6B848Cu;
            goto label_6b848c;
        }
    }
    ctx->pc = 0x6B8464u;
label_6b8464:
    // 0x6b8464: 0xc1add76  jal         func_6B75D8
    ctx->pc = 0x6B8464u;
    SET_GPR_U32(ctx, 31, 0x6B846Cu);
    ctx->pc = 0x6B75D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B75D8u, 0x6B8464u, 0x6B846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B846Cu;
label_6b846c:
    // 0x6b846c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6B846Cu;
    {
        const bool branch_taken_0x6b846c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B846Cu;
        // 0x6b8470: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b846c) {
            ctx->pc = 0x6B8488u;
            goto label_6b8488;
        }
    }
    ctx->pc = 0x6B8474u;
label_6b8474:
    // 0x6b8474: 0xc1add76  jal         func_6B75D8
    ctx->pc = 0x6B8474u;
    SET_GPR_U32(ctx, 31, 0x6B847Cu);
    ctx->pc = 0x6B75D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B75D8u, 0x6B8474u, 0x6B847Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B847Cu;
label_6b847c:
    // 0x6b847c: 0xc1add64  jal         func_6B7590
    ctx->pc = 0x6B847Cu;
    SET_GPR_U32(ctx, 31, 0x6B8484u);
    ctx->pc = 0x6B7590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7590u, 0x6B847Cu, 0x6B8484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8484u;
label_6b8484:
    // 0x6b8484: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6b8484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6b8488:
    // 0x6b8488: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6b8488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6b848c:
    // 0x6b848c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6b848cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b8490: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6b8490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b8494: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6b8494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b8498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b8498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b849c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B849Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B84A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B849Cu;
        // 0x6b84a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B849Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B84A4u;
    // 0x6b84a4: 0x0  nop
    ctx->pc = 0x6b84a4u;
    // NOP
}
