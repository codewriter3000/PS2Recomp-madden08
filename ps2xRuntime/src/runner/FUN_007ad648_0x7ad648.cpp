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

// Function: FUN_007ad648
// Address: 0x7ad648 - 0x7ad6f0
void FUN_007ad648_0x7ad648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ad648_0x7ad648");
#endif

    switch (ctx->pc) {
        case 0x7ad688u: goto label_7ad688;
        case 0x7ad6c8u: goto label_7ad6c8;
        default: break;
    }

    ctx->pc = 0x7ad648u;

    // 0x7ad648: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x7ad648u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7ad64c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7AD64Cu;
    {
        const bool branch_taken_0x7ad64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD64Cu;
        // 0x7ad650: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad64c) {
            ctx->pc = 0x7AD6ACu;
            goto label_7ad6ac;
        }
    }
    ctx->pc = 0x7AD654u;
    // 0x7ad654: 0xa63821  addu        $a3, $a1, $a2
    ctx->pc = 0x7ad654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7ad658: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x7ad658u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7ad65c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7AD65Cu;
    {
        const bool branch_taken_0x7ad65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ad65c) {
            ctx->pc = 0x7AD6ACu;
            goto label_7ad6ac;
        }
    }
    ctx->pc = 0x7AD664u;
    // 0x7ad664: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x7ad664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x7ad668: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ad668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ad66c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7ad66cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7ad670: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ad670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ad674: 0x10c2001b  beq         $a2, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7AD674u;
    {
        const bool branch_taken_0x7ad674 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AD678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD674u;
        // 0x7ad678: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad674) {
            ctx->pc = 0x7AD6E4u;
            goto label_7ad6e4;
        }
    }
    ctx->pc = 0x7AD67Cu;
    // 0x7ad67c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7ad67cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x7ad680: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x7ad680u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x7ad684: 0x0  nop
    ctx->pc = 0x7ad684u;
    // NOP
label_7ad688:
    // 0x7ad688: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7ad688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7ad68c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7ad68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7ad690: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x7ad690u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ad694: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7ad694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7ad698: 0x0  nop
    ctx->pc = 0x7ad698u;
    // NOP
    // 0x7ad69c: 0x14c7fffa  bne         $a2, $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AD69Cu;
    {
        const bool branch_taken_0x7ad69c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        ctx->pc = 0x7AD6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD69Cu;
        // 0x7ad6a0: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad69c) {
            ctx->pc = 0x7AD688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ad688;
        }
    }
    ctx->pc = 0x7AD6A4u;
    // 0x7ad6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD6A4u;
        // 0x7ad6a8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD6ACu;
label_7ad6ac:
    // 0x7ad6ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ad6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ad6b0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7ad6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7ad6b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ad6b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ad6b8: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7AD6B8u;
    {
        const bool branch_taken_0x7ad6b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AD6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD6B8u;
        // 0x7ad6bc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad6b8) {
            ctx->pc = 0x7AD6E8u;
            goto label_7ad6e8;
        }
    }
    ctx->pc = 0x7AD6C0u;
    // 0x7ad6c0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7ad6c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x7ad6c4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x7ad6c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
label_7ad6c8:
    // 0x7ad6c8: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x7ad6c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ad6cc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7ad6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7ad6d0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ad6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ad6d4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7ad6d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ad6d8: 0x0  nop
    ctx->pc = 0x7ad6d8u;
    // NOP
    // 0x7ad6dc: 0x14c7fffa  bne         $a2, $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AD6DCu;
    {
        const bool branch_taken_0x7ad6dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        ctx->pc = 0x7AD6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD6DCu;
        // 0x7ad6e0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad6dc) {
            ctx->pc = 0x7AD6C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ad6c8;
        }
    }
    ctx->pc = 0x7AD6E4u;
label_7ad6e4:
    // 0x7ad6e4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7ad6e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7ad6e8:
    // 0x7ad6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD6F0u;
}
