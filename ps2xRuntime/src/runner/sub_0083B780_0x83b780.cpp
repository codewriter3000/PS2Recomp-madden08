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

// Function: sub_0083B780
// Address: 0x83b780 - 0x83b828
void sub_0083B780_0x83b780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083B780_0x83b780");
#endif

    switch (ctx->pc) {
        case 0x83b7a0u: goto label_83b7a0;
        case 0x83b7f0u: goto label_83b7f0;
        default: break;
    }

    ctx->pc = 0x83b780u;

    // 0x83b780: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x83b780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x83b784: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x83b784u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x83b788: 0x244b0aa8  addiu       $t3, $v0, 0xAA8
    ctx->pc = 0x83b788u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 2728));
    // 0x83b78c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x83b78cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b790: 0x256d0004  addiu       $t5, $t3, 0x4
    ctx->pc = 0x83b790u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x83b794: 0x160602d  daddu       $t4, $t3, $zero
    ctx->pc = 0x83b794u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b798: 0x354afffc  ori         $t2, $t2, 0xFFFC
    ctx->pc = 0x83b798u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65532);
    // 0x83b79c: 0x338c0  sll         $a3, $v1, 3
    ctx->pc = 0x83b79cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_83b7a0:
    // 0x83b7a0: 0xeb1021  addu        $v0, $a3, $t3
    ctx->pc = 0x83b7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x83b7a4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x83b7a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83b7a8: 0x10c00018  beqz        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x83B7A8u;
    {
        const bool branch_taken_0x83b7a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B7A8u;
        // 0x83b7ac: 0x24690001  addiu       $t1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b7a8) {
            ctx->pc = 0x83B80Cu;
            goto label_83b80c;
        }
    }
    ctx->pc = 0x83B7B0u;
    // 0x83b7b0: 0xed1021  addu        $v0, $a3, $t5
    ctx->pc = 0x83b7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 13)));
    // 0x83b7b4: 0x9c430000  lwu         $v1, 0x0($v0)
    ctx->pc = 0x83b7b4u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83b7b8: 0x14640015  bne         $v1, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x83B7B8u;
    {
        const bool branch_taken_0x83b7b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x83B7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B7B8u;
        // 0x83b7bc: 0x120182d  daddu       $v1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b7b8) {
            ctx->pc = 0x83B810u;
            goto label_83b810;
        }
    }
    ctx->pc = 0x83B7C0u;
    // 0x83b7c0: 0x94c20010  lhu         $v0, 0x10($a2)
    ctx->pc = 0x83b7c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x83b7c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83b7c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b7c8: 0x90c30012  lbu         $v1, 0x12($a2)
    ctx->pc = 0x83b7c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x83b7cc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x83b7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x83b7d0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x83b7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x83b7d4: 0x4a1024  and         $v0, $v0, $t2
    ctx->pc = 0x83b7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x83b7d8: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x83b7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x83b7dc: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x83B7DCu;
    {
        const bool branch_taken_0x83b7dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B7DCu;
        // 0x83b7e0: 0xc24021  addu        $t0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b7dc) {
            ctx->pc = 0x83B80Cu;
            goto label_83b80c;
        }
    }
    ctx->pc = 0x83B7E4u;
    // 0x83b7e4: 0xec3021  addu        $a2, $a3, $t4
    ctx->pc = 0x83b7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x83b7e8: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x83b7e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x83b7ec: 0x1051021  addu        $v0, $t0, $a1
    ctx->pc = 0x83b7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_83b7f0:
    // 0x83b7f0: 0xa0470000  sb          $a3, 0x0($v0)
    ctx->pc = 0x83b7f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x83b7f4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x83b7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x83b7f8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x83b7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x83b7fc: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x83b7fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x83b800: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x83b800u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x83b804: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83B804u;
    {
        const bool branch_taken_0x83b804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83B808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B804u;
        // 0x83b808: 0x1051021  addu        $v0, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b804) {
            ctx->pc = 0x83B7F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83b7f0;
        }
    }
    ctx->pc = 0x83B80Cu;
label_83b80c:
    // 0x83b80c: 0x120182d  daddu       $v1, $t1, $zero
    ctx->pc = 0x83b80cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_83b810:
    // 0x83b810: 0x28620008  slti        $v0, $v1, 0x8
    ctx->pc = 0x83b810u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x83b814: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x83B814u;
    {
        const bool branch_taken_0x83b814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83B818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B814u;
        // 0x83b818: 0x338c0  sll         $a3, $v1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b814) {
            ctx->pc = 0x83B7A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83b7a0;
        }
    }
    ctx->pc = 0x83B81Cu;
    // 0x83b81c: 0x3e00008  jr          $ra
    ctx->pc = 0x83B81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B824u;
    // 0x83b824: 0x0  nop
    ctx->pc = 0x83b824u;
    // NOP
}
