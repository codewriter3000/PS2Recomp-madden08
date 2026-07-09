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

// Function: sub_00598330
// Address: 0x598330 - 0x5983e8
void sub_00598330_0x598330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00598330_0x598330");
#endif

    switch (ctx->pc) {
        case 0x598330u: goto label_598330;
        case 0x598334u: goto label_598334;
        case 0x598338u: goto label_598338;
        case 0x59833cu: goto label_59833c;
        case 0x598340u: goto label_598340;
        case 0x598344u: goto label_598344;
        case 0x598348u: goto label_598348;
        case 0x59834cu: goto label_59834c;
        case 0x598350u: goto label_598350;
        case 0x598354u: goto label_598354;
        case 0x598358u: goto label_598358;
        case 0x59835cu: goto label_59835c;
        case 0x598360u: goto label_598360;
        case 0x598364u: goto label_598364;
        case 0x598368u: goto label_598368;
        case 0x59836cu: goto label_59836c;
        case 0x598370u: goto label_598370;
        case 0x598374u: goto label_598374;
        case 0x598378u: goto label_598378;
        case 0x59837cu: goto label_59837c;
        case 0x598380u: goto label_598380;
        case 0x598384u: goto label_598384;
        case 0x598388u: goto label_598388;
        case 0x59838cu: goto label_59838c;
        case 0x598390u: goto label_598390;
        case 0x598394u: goto label_598394;
        case 0x598398u: goto label_598398;
        case 0x59839cu: goto label_59839c;
        case 0x5983a0u: goto label_5983a0;
        case 0x5983a4u: goto label_5983a4;
        case 0x5983a8u: goto label_5983a8;
        case 0x5983acu: goto label_5983ac;
        case 0x5983b0u: goto label_5983b0;
        case 0x5983b4u: goto label_5983b4;
        case 0x5983b8u: goto label_5983b8;
        case 0x5983bcu: goto label_5983bc;
        case 0x5983c0u: goto label_5983c0;
        case 0x5983c4u: goto label_5983c4;
        case 0x5983c8u: goto label_5983c8;
        case 0x5983ccu: goto label_5983cc;
        case 0x5983d0u: goto label_5983d0;
        case 0x5983d4u: goto label_5983d4;
        case 0x5983d8u: goto label_5983d8;
        case 0x5983dcu: goto label_5983dc;
        case 0x5983e0u: goto label_5983e0;
        case 0x5983e4u: goto label_5983e4;
        default: break;
    }

    ctx->pc = 0x598330u;

label_598330:
    // 0x598330: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x598330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_598334:
    // 0x598334: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x598334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
label_598338:
    // 0x598338: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x598338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_59833c:
    // 0x59833c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59833cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_598340:
    // 0x598340: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x598340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_598344:
    // 0x598344: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x598344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_598348:
    // 0x598348: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x598348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_59834c:
    // 0x59834c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_598350:
    if (ctx->pc == 0x598350u) {
        ctx->pc = 0x598350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59834Cu;
        // 0x598350: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x598354u;
        goto label_598354;
    }
    ctx->pc = 0x59834Cu;
    {
        const bool branch_taken_0x59834c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x598350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59834Cu;
        // 0x598350: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59834c) {
            ctx->pc = 0x5983C8u;
            goto label_5983c8;
        }
    }
    ctx->pc = 0x598354u;
label_598354:
    // 0x598354: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x598354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_598358:
    // 0x598358: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x598358u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
label_59835c:
    // 0x59835c: 0x24535148  addiu       $s3, $v0, 0x5148
    ctx->pc = 0x59835cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 20808));
label_598360:
    // 0x598360: 0x3652ffef  ori         $s2, $s2, 0xFFEF
    ctx->pc = 0x598360u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65519);
label_598364:
    // 0x598364: 0x8f839744  lw          $v1, -0x68BC($gp)
    ctx->pc = 0x598364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
label_598368:
    // 0x598368: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x598368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_59836c:
    // 0x59836c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x59836cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_598370:
    // 0x598370: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x598370u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_598374:
    // 0x598374: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x598374u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
label_598378:
    // 0x598378: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x598378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_59837c:
    // 0x59837c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x59837cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_598380:
    // 0x598380: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x598380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_598384:
    // 0x598384: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x598384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_598388:
    // 0x598388: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_59838c:
    if (ctx->pc == 0x59838Cu) {
        ctx->pc = 0x59838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598388u;
        // 0x59838c: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x598390u;
        goto label_598390;
    }
    ctx->pc = 0x598388u;
    {
        const bool branch_taken_0x598388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598388u;
        // 0x59838c: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598388) {
            ctx->pc = 0x5983B4u;
            goto label_5983b4;
        }
    }
    ctx->pc = 0x598390u;
label_598390:
    // 0x598390: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x598390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_598394:
    // 0x598394: 0x40f809  jalr        $v0
label_598398:
    if (ctx->pc == 0x598398u) {
        ctx->pc = 0x598398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598394u;
        // 0x598398: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59839Cu;
        goto label_59839c;
    }
    ctx->pc = 0x598394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x59839Cu);
        ctx->pc = 0x598398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598394u;
        // 0x598398: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x598394u, 0x59839Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x59839Cu;
label_59839c:
    // 0x59839c: 0xc165fae  jal         func_597EB8
label_5983a0:
    if (ctx->pc == 0x5983A0u) {
        ctx->pc = 0x5983A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59839Cu;
        // 0x5983a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5983A4u;
        goto label_5983a4;
    }
    ctx->pc = 0x59839Cu;
    SET_GPR_U32(ctx, 31, 0x5983A4u);
    ctx->pc = 0x5983A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59839Cu;
    // 0x5983a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x597EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x597EB8u, 0x59839Cu, 0x5983A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5983A4u;
label_5983a4:
    // 0x5983a4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x5983a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_5983a8:
    // 0x5983a8: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x5983a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_5983ac:
    // 0x5983ac: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x5983acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
label_5983b0:
    // 0x5983b0: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x5983b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_5983b4:
    // 0x5983b4: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x5983b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
label_5983b8:
    // 0x5983b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5983b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5983bc:
    // 0x5983bc: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5983bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5983c0:
    // 0x5983c0: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
label_5983c4:
    if (ctx->pc == 0x5983C4u) {
        ctx->pc = 0x5983C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5983C0u;
        // 0x5983c4: 0x8f839744  lw          $v1, -0x68BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5983C8u;
        goto label_5983c8;
    }
    ctx->pc = 0x5983C0u;
    {
        const bool branch_taken_0x5983c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5983C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5983C0u;
        // 0x5983c4: 0x8f839744  lw          $v1, -0x68BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5983c0) {
            ctx->pc = 0x598368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_598368;
        }
    }
    ctx->pc = 0x5983C8u;
label_5983c8:
    // 0x5983c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5983c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5983cc:
    // 0x5983cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5983ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5983d0:
    // 0x5983d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5983d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5983d4:
    // 0x5983d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5983d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5983d8:
    // 0x5983d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5983d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5983dc:
    // 0x5983dc: 0x3e00008  jr          $ra
label_5983e0:
    if (ctx->pc == 0x5983E0u) {
        ctx->pc = 0x5983E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5983DCu;
        // 0x5983e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5983E4u;
        goto label_5983e4;
    }
    ctx->pc = 0x5983DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5983E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5983DCu;
        // 0x5983e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5983DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5983E4u;
label_5983e4:
    // 0x5983e4: 0x0  nop
    ctx->pc = 0x5983e4u;
    // NOP
}
