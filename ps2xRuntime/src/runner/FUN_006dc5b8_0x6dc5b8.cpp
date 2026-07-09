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

// Function: FUN_006dc5b8
// Address: 0x6dc5b8 - 0x6dc6a8
void FUN_006dc5b8_0x6dc5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dc5b8_0x6dc5b8");
#endif

    switch (ctx->pc) {
        case 0x6dc63cu: goto label_6dc63c;
        case 0x6dc658u: goto label_6dc658;
        default: break;
    }

    ctx->pc = 0x6dc5b8u;

    // 0x6dc5b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6dc5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6dc5bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6dc5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6dc5c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6dc5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6dc5c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dc5c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc5c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6dc5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6dc5cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6dc5ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc5d0: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x6dc5d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x6dc5d4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DC5D4u;
    {
        const bool branch_taken_0x6dc5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC5D4u;
        // 0x6dc5d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc5d4) {
            ctx->pc = 0x6DC5F8u;
            goto label_6dc5f8;
        }
    }
    ctx->pc = 0x6DC5DCu;
    // 0x6dc5dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6dc5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6dc5e0: 0x26020007  addiu       $v0, $s0, 0x7
    ctx->pc = 0x6dc5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
    // 0x6dc5e4: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x6dc5e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6dc5e8: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x6dc5e8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x6dc5ec: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x6dc5ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x6dc5f0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6dc5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6dc5f4: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x6dc5f4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_6dc5f8:
    // 0x6dc5f8: 0x26040003  addiu       $a0, $s0, 0x3
    ctx->pc = 0x6dc5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x6dc5fc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6dc5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6dc600: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x6dc600u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6dc604: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6dc604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc608: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x6dc608u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x6dc60c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6dc60cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc610: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x6dc610u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x6dc614: 0x24420031  addiu       $v0, $v0, 0x31
    ctx->pc = 0x6dc614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 49));
    // 0x6dc618: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DC618u;
    {
        const bool branch_taken_0x6dc618 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC618u;
        // 0x6dc61c: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc618) {
            ctx->pc = 0x6DC634u;
            goto label_6dc634;
        }
    }
    ctx->pc = 0x6DC620u;
    // 0x6dc620: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6dc620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6dc624: 0x5602000e  bnel        $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6DC624u;
    {
        const bool branch_taken_0x6dc624 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6dc624) {
            ctx->pc = 0x6DC628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DC624u;
            // 0x6dc628: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DC660u;
            goto label_6dc660;
        }
    }
    ctx->pc = 0x6DC62Cu;
    // 0x6dc62c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DC62Cu;
    {
        const bool branch_taken_0x6dc62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dc62c) {
            ctx->pc = 0x6DC648u;
            goto label_6dc648;
        }
    }
    ctx->pc = 0x6DC634u;
label_6dc634:
    // 0x6dc634: 0xc1f47ae  jal         func_7D1EB8
    ctx->pc = 0x6DC634u;
    SET_GPR_U32(ctx, 31, 0x6DC63Cu);
    ctx->pc = 0x6DC638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC634u;
    // 0x6dc638: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EB8u, 0x6DC634u, 0x6DC63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC63Cu;
label_6dc63c:
    // 0x6dc63c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DC63Cu;
    {
        const bool branch_taken_0x6dc63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC63Cu;
        // 0x6dc640: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc63c) {
            ctx->pc = 0x6DC660u;
            goto label_6dc660;
        }
    }
    ctx->pc = 0x6DC644u;
    // 0x6dc644: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6dc644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_6dc648:
    // 0x6dc648: 0x56020011  bnel        $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6DC648u;
    {
        const bool branch_taken_0x6dc648 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6dc648) {
            ctx->pc = 0x6DC64Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DC648u;
            // 0x6dc64c: 0xa2400001  sb          $zero, 0x1($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DC690u;
            goto label_6dc690;
        }
    }
    ctx->pc = 0x6DC650u;
    // 0x6dc650: 0xc1f47ae  jal         func_7D1EB8
    ctx->pc = 0x6DC650u;
    SET_GPR_U32(ctx, 31, 0x6DC658u);
    ctx->pc = 0x6DC654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC650u;
    // 0x6dc654: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EB8u, 0x6DC650u, 0x6DC658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC658u;
label_6dc658:
    // 0x6dc658: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6DC658u;
    {
        const bool branch_taken_0x6dc658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC658u;
        // 0x6dc65c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc658) {
            ctx->pc = 0x6DC68Cu;
            goto label_6dc68c;
        }
    }
    ctx->pc = 0x6DC660u;
label_6dc660:
    // 0x6dc660: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x6dc660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x6dc664: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x6dc664u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6dc668: 0xa2430001  sb          $v1, 0x1($s2)
    ctx->pc = 0x6dc668u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x6dc66c: 0x202880b  movn        $s1, $s0, $v0
    ctx->pc = 0x6dc66cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
    // 0x6dc670: 0xa2400003  sb          $zero, 0x3($s2)
    ctx->pc = 0x6dc670u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x6dc674: 0x111083  sra         $v0, $s1, 2
    ctx->pc = 0x6dc674u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 2));
    // 0x6dc678: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6dc678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6dc67c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x6dc67cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6dc680: 0x24420041  addiu       $v0, $v0, 0x41
    ctx->pc = 0x6dc680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 65));
    // 0x6dc684: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6DC684u;
    {
        const bool branch_taken_0x6dc684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC684u;
        // 0x6dc688: 0xa2420002  sb          $v0, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc684) {
            ctx->pc = 0x6DC690u;
            goto label_6dc690;
        }
    }
    ctx->pc = 0x6DC68Cu;
label_6dc68c:
    // 0x6dc68c: 0xa2400001  sb          $zero, 0x1($s2)
    ctx->pc = 0x6dc68cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
label_6dc690:
    // 0x6dc690: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6dc690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dc694: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6dc694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dc698: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6dc698u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dc69c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dc69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dc6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC6A0u;
        // 0x6dc6a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC6A8u;
}
