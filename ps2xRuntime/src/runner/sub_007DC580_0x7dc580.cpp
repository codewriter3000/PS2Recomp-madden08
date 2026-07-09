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

// Function: sub_007DC580
// Address: 0x7dc580 - 0x7dc650
void sub_007DC580_0x7dc580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC580_0x7dc580");
#endif

    switch (ctx->pc) {
        case 0x7dc5ccu: goto label_7dc5cc;
        case 0x7dc5e0u: goto label_7dc5e0;
        case 0x7dc5f4u: goto label_7dc5f4;
        case 0x7dc604u: goto label_7dc604;
        case 0x7dc618u: goto label_7dc618;
        default: break;
    }

    ctx->pc = 0x7dc580u;

    // 0x7dc580: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7dc580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7dc584: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc588: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7dc588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7dc58c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7dc58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7dc590: 0x24519880  addiu       $s1, $v0, -0x6780
    ctx->pc = 0x7dc590u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dc594: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7dc594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7dc598: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7dc598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc59c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7dc59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7dc5a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dc5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dc5a4: 0x92220039  lbu         $v0, 0x39($s1)
    ctx->pc = 0x7dc5a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9598B9u));
    // 0x7dc5a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC5A8u;
    {
        const bool branch_taken_0x7dc5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DC5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC5A8u;
        // 0x7dc5ac: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc5a8) {
            ctx->pc = 0x7DC5BCu;
            goto label_7dc5bc;
        }
    }
    ctx->pc = 0x7DC5B0u;
    // 0x7dc5b0: 0x9222003a  lbu         $v0, 0x3A($s1)
    ctx->pc = 0x7dc5b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x7dc5b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DC5B4u;
    {
        const bool branch_taken_0x7dc5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dc5b4) {
            ctx->pc = 0x7DC5C4u;
            goto label_7dc5c4;
        }
    }
    ctx->pc = 0x7DC5BCu;
label_7dc5bc:
    // 0x7dc5bc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x7DC5BCu;
    {
        const bool branch_taken_0x7dc5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DC5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC5BCu;
        // 0x7dc5c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc5bc) {
            ctx->pc = 0x7DC630u;
            goto label_7dc630;
        }
    }
    ctx->pc = 0x7DC5C4u;
label_7dc5c4:
    // 0x7dc5c4: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7DC5C4u;
    SET_GPR_U32(ctx, 31, 0x7DC5CCu);
    ctx->pc = 0x7DC5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC5C4u;
    // 0x7dc5c8: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7DC5C4u, 0x7DC5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC5CCu;
label_7dc5cc:
    // 0x7dc5cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7dc5ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc5d0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7dc5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7dc5d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dc5d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc5d8: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7DC5D8u;
    SET_GPR_U32(ctx, 31, 0x7DC5E0u);
    ctx->pc = 0x7DC5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC5D8u;
    // 0x7dc5dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7DC5D8u, 0x7DC5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC5E0u;
label_7dc5e0:
    // 0x7dc5e0: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x7dc5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x7dc5e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7dc5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc5e8: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x7dc5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x7dc5ec: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7DC5ECu;
    SET_GPR_U32(ctx, 31, 0x7DC5F4u);
    ctx->pc = 0x7DC5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC5ECu;
    // 0x7dc5f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7DC5ECu, 0x7DC5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC5F4u;
label_7dc5f4:
    // 0x7dc5f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7dc5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc5f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dc5f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc5fc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7DC5FCu;
    SET_GPR_U32(ctx, 31, 0x7DC604u);
    ctx->pc = 0x7DC600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC5FCu;
    // 0x7dc600: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7DC5FCu, 0x7DC604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC604u;
label_7dc604:
    // 0x7dc604: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7dc604u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc608: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7dc608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc60c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7dc60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc610: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x7DC610u;
    SET_GPR_U32(ctx, 31, 0x7DC618u);
    ctx->pc = 0x7DC614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC610u;
    // 0x7dc614: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x7DC610u, 0x7DC618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC618u;
label_7dc618:
    // 0x7dc618: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7dc618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dc61c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7dc61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7dc620: 0xa2030010  sb          $v1, 0x10($s0)
    ctx->pc = 0x7dc620u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x7dc624: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7dc624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc628: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x7dc628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x7dc62c: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x7dc62cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
label_7dc630:
    // 0x7dc630: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7dc630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dc634: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7dc634u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dc638: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7dc638u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dc63c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7dc63cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dc640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc644: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC644u;
        // 0x7dc648: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC64Cu;
    // 0x7dc64c: 0x0  nop
    ctx->pc = 0x7dc64cu;
    // NOP
}
