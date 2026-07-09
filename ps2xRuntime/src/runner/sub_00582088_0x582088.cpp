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

// Function: sub_00582088
// Address: 0x582088 - 0x582108
void sub_00582088_0x582088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00582088_0x582088");
#endif

    switch (ctx->pc) {
        case 0x5820a8u: goto label_5820a8;
        case 0x5820e0u: goto label_5820e0;
        default: break;
    }

    ctx->pc = 0x582088u;

    // 0x582088: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x582088u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x58208c: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x58208Cu;
    {
        const bool branch_taken_0x58208c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x582090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58208Cu;
        // 0x582090: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58208c) {
            ctx->pc = 0x5820CCu;
            goto label_5820cc;
        }
    }
    ctx->pc = 0x582094u;
    // 0x582094: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x582094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x582098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x582098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58209c: 0x24420980  addiu       $v0, $v0, 0x980
    ctx->pc = 0x58209cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2432));
    // 0x5820a0: 0x24450002  addiu       $a1, $v0, 0x2
    ctx->pc = 0x5820a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x5820a4: 0x0  nop
    ctx->pc = 0x5820a4u;
    // NOP
label_5820a8:
    // 0x5820a8: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x5820a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5820ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5820acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5820b0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x5820b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x5820b4: 0x2c82004e  sltiu       $v0, $a0, 0x4E
    ctx->pc = 0x5820b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)78) ? 1 : 0);
    // 0x5820b8: 0x0  nop
    ctx->pc = 0x5820b8u;
    // NOP
    // 0x5820bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5820BCu;
    {
        const bool branch_taken_0x5820bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5820C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5820BCu;
        // 0x5820c0: 0xc33021  addu        $a2, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5820bc) {
            ctx->pc = 0x5820A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5820a8;
        }
    }
    ctx->pc = 0x5820C4u;
    // 0x5820c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5820C4u;
    {
        const bool branch_taken_0x5820c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5820C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5820C4u;
        // 0x5820c8: 0x24c6004d  addiu       $a2, $a2, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 77));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5820c4) {
            ctx->pc = 0x5820FCu;
            goto label_5820fc;
        }
    }
    ctx->pc = 0x5820CCu;
label_5820cc:
    // 0x5820cc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5820ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5820d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5820d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5820d4: 0x24420ab8  addiu       $v0, $v0, 0xAB8
    ctx->pc = 0x5820d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2744));
    // 0x5820d8: 0x24450002  addiu       $a1, $v0, 0x2
    ctx->pc = 0x5820d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x5820dc: 0x0  nop
    ctx->pc = 0x5820dcu;
    // NOP
label_5820e0:
    // 0x5820e0: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x5820e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5820e4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5820e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5820e8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x5820e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x5820ec: 0x2c82004b  sltiu       $v0, $a0, 0x4B
    ctx->pc = 0x5820ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x5820f0: 0x0  nop
    ctx->pc = 0x5820f0u;
    // NOP
    // 0x5820f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5820F4u;
    {
        const bool branch_taken_0x5820f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5820F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5820F4u;
        // 0x5820f8: 0xc33021  addu        $a2, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5820f4) {
            ctx->pc = 0x5820E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5820e0;
        }
    }
    ctx->pc = 0x5820FCu;
label_5820fc:
    // 0x5820fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5820FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5820FCu;
        // 0x582100: 0x24c2007c  addiu       $v0, $a2, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 124));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5820FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582104u;
    // 0x582104: 0x0  nop
    ctx->pc = 0x582104u;
    // NOP
}
