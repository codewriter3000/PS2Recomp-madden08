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

// Function: sub_005CC550
// Address: 0x5cc550 - 0x5cc620
void sub_005CC550_0x5cc550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CC550_0x5cc550");
#endif

    switch (ctx->pc) {
        case 0x5cc56cu: goto label_5cc56c;
        case 0x5cc57cu: goto label_5cc57c;
        case 0x5cc58cu: goto label_5cc58c;
        case 0x5cc59cu: goto label_5cc59c;
        case 0x5cc5ccu: goto label_5cc5cc;
        case 0x5cc5e4u: goto label_5cc5e4;
        case 0x5cc5ecu: goto label_5cc5ec;
        case 0x5cc600u: goto label_5cc600;
        default: break;
    }

    ctx->pc = 0x5cc550u;

    // 0x5cc550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5cc550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5cc554: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5cc554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5cc558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5cc558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5cc55c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5cc55cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cc560: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cc560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cc564: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5CC564u;
    SET_GPR_U32(ctx, 31, 0x5CC56Cu);
    ctx->pc = 0x5CC568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC564u;
    // 0x5cc568: 0x309100ff  andi        $s1, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5CC564u, 0x5CC56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC56Cu;
label_5cc56c:
    // 0x5cc56c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5CC56Cu;
    {
        const bool branch_taken_0x5cc56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC56Cu;
        // 0x5cc570: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc56c) {
            ctx->pc = 0x5CC608u;
            goto label_5cc608;
        }
    }
    ctx->pc = 0x5CC574u;
    // 0x5cc574: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5CC574u;
    SET_GPR_U32(ctx, 31, 0x5CC57Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5CC574u, 0x5CC57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC57Cu;
label_5cc57c:
    // 0x5cc57c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CC57Cu;
    {
        const bool branch_taken_0x5cc57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cc57c) {
            ctx->pc = 0x5CC594u;
            goto label_5cc594;
        }
    }
    ctx->pc = 0x5CC584u;
    // 0x5cc584: 0xc1737ca  jal         func_5CDF28
    ctx->pc = 0x5CC584u;
    SET_GPR_U32(ctx, 31, 0x5CC58Cu);
    ctx->pc = 0x5CDF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CDF28u, 0x5CC584u, 0x5CC58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC58Cu;
label_5cc58c:
    // 0x5cc58c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5CC58Cu;
    {
        const bool branch_taken_0x5cc58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC58Cu;
        // 0x5cc590: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc58c) {
            ctx->pc = 0x5CC604u;
            goto label_5cc604;
        }
    }
    ctx->pc = 0x5CC594u;
label_5cc594:
    // 0x5cc594: 0xc1521a0  jal         func_548680
    ctx->pc = 0x5CC594u;
    SET_GPR_U32(ctx, 31, 0x5CC59Cu);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x5CC594u, 0x5CC59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC59Cu;
label_5cc59c:
    // 0x5cc59c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CC59Cu;
    {
        const bool branch_taken_0x5cc59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC59Cu;
        // 0x5cc5a0: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc59c) {
            ctx->pc = 0x5CC5ACu;
            goto label_5cc5ac;
        }
    }
    ctx->pc = 0x5CC5A4u;
    // 0x5cc5a4: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5CC5A4u;
    {
        const bool branch_taken_0x5cc5a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cc5a4) {
            ctx->pc = 0x5CC5F8u;
            goto label_5cc5f8;
        }
    }
    ctx->pc = 0x5CC5ACu;
label_5cc5ac:
    // 0x5cc5ac: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CC5ACu;
    {
        const bool branch_taken_0x5cc5ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC5ACu;
        // 0x5cc5b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc5ac) {
            ctx->pc = 0x5CC5BCu;
            goto label_5cc5bc;
        }
    }
    ctx->pc = 0x5CC5B4u;
    // 0x5cc5b4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5cc5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5cc5b8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5cc5b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5cc5bc:
    // 0x5cc5bc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5CC5BCu;
    {
        const bool branch_taken_0x5cc5bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cc5bc) {
            ctx->pc = 0x5CC5F8u;
            goto label_5cc5f8;
        }
    }
    ctx->pc = 0x5CC5C4u;
    // 0x5cc5c4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5CC5C4u;
    SET_GPR_U32(ctx, 31, 0x5CC5CCu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5CC5C4u, 0x5CC5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC5CCu;
label_5cc5cc:
    // 0x5cc5cc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5CC5CCu;
    {
        const bool branch_taken_0x5cc5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cc5cc) {
            ctx->pc = 0x5CC5F8u;
            goto label_5cc5f8;
        }
    }
    ctx->pc = 0x5CC5D4u;
    // 0x5cc5d4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CC5D4u;
    {
        const bool branch_taken_0x5cc5d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cc5d4) {
            ctx->pc = 0x5CC5F8u;
            goto label_5cc5f8;
        }
    }
    ctx->pc = 0x5CC5DCu;
    // 0x5cc5dc: 0xc1a081e  jal         func_682078
    ctx->pc = 0x5CC5DCu;
    SET_GPR_U32(ctx, 31, 0x5CC5E4u);
    ctx->pc = 0x682078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682078u, 0x5CC5DCu, 0x5CC5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC5E4u;
label_5cc5e4:
    // 0x5cc5e4: 0xc1a0530  jal         func_6814C0
    ctx->pc = 0x5CC5E4u;
    SET_GPR_U32(ctx, 31, 0x5CC5ECu);
    ctx->pc = 0x5CC5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC5E4u;
    // 0x5cc5e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6814C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814C0u, 0x5CC5E4u, 0x5CC5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC5ECu;
label_5cc5ec:
    // 0x5cc5ec: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x5cc5ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x5cc5f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5CC5F0u;
    {
        const bool branch_taken_0x5cc5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC5F0u;
        // 0x5cc5f4: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc5f0) {
            ctx->pc = 0x5CC604u;
            goto label_5cc604;
        }
    }
    ctx->pc = 0x5CC5F8u;
label_5cc5f8:
    // 0x5cc5f8: 0xc1a0530  jal         func_6814C0
    ctx->pc = 0x5CC5F8u;
    SET_GPR_U32(ctx, 31, 0x5CC600u);
    ctx->pc = 0x6814C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814C0u, 0x5CC5F8u, 0x5CC600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC600u;
label_5cc600:
    // 0x5cc600: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cc600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5cc604:
    // 0x5cc604: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5cc604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5cc608:
    // 0x5cc608: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5cc608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cc60c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5cc60cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cc610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cc610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cc614: 0x3e00008  jr          $ra
    ctx->pc = 0x5CC614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CC618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC614u;
        // 0x5cc618: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CC614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CC61Cu;
    // 0x5cc61c: 0x0  nop
    ctx->pc = 0x5cc61cu;
    // NOP
}
