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

// Function: sub_005688A0
// Address: 0x5688a0 - 0x568938
void sub_005688A0_0x5688a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005688A0_0x5688a0");
#endif

    switch (ctx->pc) {
        case 0x5688b4u: goto label_5688b4;
        case 0x5688c4u: goto label_5688c4;
        case 0x5688d4u: goto label_5688d4;
        case 0x5688f8u: goto label_5688f8;
        case 0x568900u: goto label_568900;
        case 0x56891cu: goto label_56891c;
        case 0x568924u: goto label_568924;
        default: break;
    }

    ctx->pc = 0x5688a0u;

    // 0x5688a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5688a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5688a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5688a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5688a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5688a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5688ac: 0xc15c528  jal         func_5714A0
    ctx->pc = 0x5688ACu;
    SET_GPR_U32(ctx, 31, 0x5688B4u);
    ctx->pc = 0x5714A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5714A0u, 0x5688ACu, 0x5688B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5688B4u;
label_5688b4:
    // 0x5688b4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5688B4u;
    {
        const bool branch_taken_0x5688b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5688B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5688B4u;
        // 0x5688b8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5688b4) {
            ctx->pc = 0x568928u;
            goto label_568928;
        }
    }
    ctx->pc = 0x5688BCu;
    // 0x5688bc: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5688BCu;
    SET_GPR_U32(ctx, 31, 0x5688C4u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5688BCu, 0x5688C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5688C4u;
label_5688c4:
    // 0x5688c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5688C4u;
    {
        const bool branch_taken_0x5688c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5688C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5688C4u;
        // 0x5688c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5688c4) {
            ctx->pc = 0x5688D8u;
            goto label_5688d8;
        }
    }
    ctx->pc = 0x5688CCu;
    // 0x5688cc: 0xc1872ae  jal         func_61CAB8
    ctx->pc = 0x5688CCu;
    SET_GPR_U32(ctx, 31, 0x5688D4u);
    ctx->pc = 0x61CAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61CAB8u, 0x5688CCu, 0x5688D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5688D4u;
label_5688d4:
    // 0x5688d4: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x5688d4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5688d8:
    // 0x5688d8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5688d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5688dc: 0x9043028c  lbu         $v1, 0x28C($v0)
    ctx->pc = 0x5688dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 652)));
    // 0x5688e0: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5688E0u;
    {
        const bool branch_taken_0x5688e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5688E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5688E0u;
        // 0x5688e4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5688e0) {
            ctx->pc = 0x568928u;
            goto label_568928;
        }
    }
    ctx->pc = 0x5688E8u;
    // 0x5688e8: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5688E8u;
    {
        const bool branch_taken_0x5688e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5688ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5688E8u;
        // 0x5688ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5688e8) {
            ctx->pc = 0x56892Cu;
            goto label_56892c;
        }
    }
    ctx->pc = 0x5688F0u;
    // 0x5688f0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5688F0u;
    SET_GPR_U32(ctx, 31, 0x5688F8u);
    ctx->pc = 0x5688F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5688F0u;
    // 0x5688f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5688F0u, 0x5688F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5688F8u;
label_5688f8:
    // 0x5688f8: 0xc15c528  jal         func_5714A0
    ctx->pc = 0x5688F8u;
    SET_GPR_U32(ctx, 31, 0x568900u);
    ctx->pc = 0x5688FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5688F8u;
    // 0x5688fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5714A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5714A0u, 0x5688F8u, 0x568900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568900u;
label_568900:
    // 0x568900: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x568900u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x568904: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x568904u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x568908: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x568908u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x56890c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56890Cu;
    {
        const bool branch_taken_0x56890c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x568910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56890Cu;
        // 0x568910: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56890c) {
            ctx->pc = 0x568928u;
            goto label_568928;
        }
    }
    ctx->pc = 0x568914u;
    // 0x568914: 0xc15c52c  jal         func_5714B0
    ctx->pc = 0x568914u;
    SET_GPR_U32(ctx, 31, 0x56891Cu);
    ctx->pc = 0x568918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568914u;
    // 0x568918: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5714B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5714B0u, 0x568914u, 0x56891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56891Cu;
label_56891c:
    // 0x56891c: 0xc172eb4  jal         func_5CBAD0
    ctx->pc = 0x56891Cu;
    SET_GPR_U32(ctx, 31, 0x568924u);
    ctx->pc = 0x5CBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CBAD0u, 0x56891Cu, 0x568924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568924u;
label_568924:
    // 0x568924: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x568924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_568928:
    // 0x568928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x568928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_56892c:
    // 0x56892c: 0x3e00008  jr          $ra
    ctx->pc = 0x56892Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x568930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56892Cu;
        // 0x568930: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56892Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x568934u;
    // 0x568934: 0x0  nop
    ctx->pc = 0x568934u;
    // NOP
}
