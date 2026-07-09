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

// Function: sub_007953B0
// Address: 0x7953b0 - 0x795428
void sub_007953B0_0x7953b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007953B0_0x7953b0");
#endif

    switch (ctx->pc) {
        case 0x7953b4u: goto label_7953b4;
        case 0x7953f8u: goto label_7953f8;
        default: break;
    }

    ctx->pc = 0x7953b0u;

    // 0x7953b0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7953b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7953b4:
    // 0x7953b4: 0x9043b9e8  lbu         $v1, -0x4618($v0)
    ctx->pc = 0x7953b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294949352)));
    // 0x7953b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7953b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7953bc: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x7953bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7953c0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x7953c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7953c4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7953C4u;
    {
        const bool branch_taken_0x7953c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7953C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7953C4u;
        // 0x7953c8: 0xa044b9e8  sb          $a0, -0x4618($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294949352), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7953c4) {
            ctx->pc = 0x7953D4u;
            goto label_7953d4;
        }
    }
    ctx->pc = 0x7953CCu;
    // 0x7953cc: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x7953ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7953d0: 0xa0e2b9e8  sb          $v0, -0x4618($a3)
    ctx->pc = 0x7953d0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4294949352), (uint8_t)GPR_U32(ctx, 2));
label_7953d4:
    // 0x7953d4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7953d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7953d8: 0x244201f8  addiu       $v0, $v0, 0x1F8
    ctx->pc = 0x7953d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x7953dc: 0x8445016c  lh          $a1, 0x16C($v0)
    ctx->pc = 0x7953dcu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x950364u));
    // 0x7953e0: 0x18a0000e  blez        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x7953E0u;
    {
        const bool branch_taken_0x7953e0 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x7953E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7953E0u;
        // 0x7953e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7953e0) {
            ctx->pc = 0x79541Cu;
            goto label_79541c;
        }
    }
    ctx->pc = 0x7953E8u;
    // 0x7953e8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7953e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7953ec: 0x8c4301d4  lw          $v1, 0x1D4($v0)
    ctx->pc = 0x7953ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 468)));
    // 0x7953f0: 0x90e5b9e8  lbu         $a1, -0x4618($a3)
    ctx->pc = 0x7953f0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4294949352)));
    // 0x7953f4: 0x0  nop
    ctx->pc = 0x7953f4u;
    // NOP
label_7953f8:
    // 0x7953f8: 0x8062006d  lb          $v0, 0x6D($v1)
    ctx->pc = 0x7953f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 109)));
    // 0x7953fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7953FCu;
    {
        const bool branch_taken_0x7953fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x795400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7953FCu;
        // 0x795400: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7953fc) {
            ctx->pc = 0x795410u;
            goto label_795410;
        }
    }
    ctx->pc = 0x795404u;
    // 0x795404: 0x90620026  lbu         $v0, 0x26($v1)
    ctx->pc = 0x795404u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x795408: 0x1045ffea  beq         $v0, $a1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x795408u;
    {
        const bool branch_taken_0x795408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x79540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795408u;
        // 0x79540c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795408) {
            ctx->pc = 0x7953B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7953b4;
        }
    }
    ctx->pc = 0x795410u;
label_795410:
    // 0x795410: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x795410u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x795414: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x795414u;
    {
        const bool branch_taken_0x795414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x795418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795414u;
        // 0x795418: 0x24630090  addiu       $v1, $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795414) {
            ctx->pc = 0x7953F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7953f8;
        }
    }
    ctx->pc = 0x79541Cu;
label_79541c:
    // 0x79541c: 0x3e00008  jr          $ra
    ctx->pc = 0x79541Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x795420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79541Cu;
        // 0x795420: 0x90e2b9e8  lbu         $v0, -0x4618($a3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4294949352)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79541Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x795424u;
    // 0x795424: 0x0  nop
    ctx->pc = 0x795424u;
    // NOP
}
