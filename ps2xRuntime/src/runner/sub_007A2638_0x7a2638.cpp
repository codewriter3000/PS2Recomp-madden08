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

// Function: sub_007A2638
// Address: 0x7a2638 - 0x7a26d0
void sub_007A2638_0x7a2638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A2638_0x7a2638");
#endif

    switch (ctx->pc) {
        case 0x7a2678u: goto label_7a2678;
        default: break;
    }

    ctx->pc = 0x7a2638u;

    // 0x7a2638: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x7a2638u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a263c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7a263cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2640: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x7a2640u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7a2644: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x7a2644u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x7a2648: 0x80a80004  lb          $t0, 0x4($a1)
    ctx->pc = 0x7a2648u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7a264c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x7a264cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x7a2650: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a2650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7a2654: 0x3042007c  andi        $v0, $v0, 0x7C
    ctx->pc = 0x7a2654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)124);
    // 0x7a2658: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7a2658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7a265c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a265cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a2660: 0x19000018  blez        $t0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7A2660u;
    {
        const bool branch_taken_0x7a2660 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x7A2664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2660u;
        // 0x7a2664: 0x834821  addu        $t1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2660) {
            ctx->pc = 0x7A26C4u;
            goto label_7a26c4;
        }
    }
    ctx->pc = 0x7A2668u;
    // 0x7a2668: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x7a2668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x7a266c: 0x240b00fe  addiu       $t3, $zero, 0xFE
    ctx->pc = 0x7a266cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x7a2670: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7a2670u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a2674: 0x0  nop
    ctx->pc = 0x7a2674u;
    // NOP
label_7a2678:
    // 0x7a2678: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x7a2678u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7a267c: 0x544b000e  bnel        $v0, $t3, . + 4 + (0xE << 2)
    ctx->pc = 0x7A267Cu;
    {
        const bool branch_taken_0x7a267c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x7a267c) {
            ctx->pc = 0x7A2680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A267Cu;
            // 0x7a2680: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A26B8u;
            goto label_7a26b8;
        }
    }
    ctx->pc = 0x7A2684u;
    // 0x7a2684: 0x90a40006  lbu         $a0, 0x6($a1)
    ctx->pc = 0x7a2684u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x7a2688: 0x30820080  andi        $v0, $a0, 0x80
    ctx->pc = 0x7a2688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x7a268c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A268Cu;
    {
        const bool branch_taken_0x7a268c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A268Cu;
        // 0x7a2690: 0x3084007f  andi        $a0, $a0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a268c) {
            ctx->pc = 0x7A26B4u;
            goto label_7a26b4;
        }
    }
    ctx->pc = 0x7A2694u;
    // 0x7a2694: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x7a2694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x7a2698: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7a2698u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7a269c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7a269cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a26a0: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x7a26a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x7a26a4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7a26a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a26a8: 0x6a1804  sllv        $v1, $t2, $v1
    ctx->pc = 0x7a26a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 3) & 0x1F));
    // 0x7a26ac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7a26acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7a26b0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7a26b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_7a26b4:
    // 0x7a26b4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7a26b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_7a26b8:
    // 0x7a26b8: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x7a26b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7a26bc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7A26BCu;
    {
        const bool branch_taken_0x7a26bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A26C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A26BCu;
        // 0x7a26c0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a26bc) {
            ctx->pc = 0x7A2678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a2678;
        }
    }
    ctx->pc = 0x7A26C4u;
label_7a26c4:
    // 0x7a26c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A26C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A26C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A26CCu;
    // 0x7a26cc: 0x0  nop
    ctx->pc = 0x7a26ccu;
    // NOP
}
