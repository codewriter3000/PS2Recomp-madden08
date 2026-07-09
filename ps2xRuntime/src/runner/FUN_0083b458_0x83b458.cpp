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

// Function: FUN_0083b458
// Address: 0x83b458 - 0x83b4d0
void FUN_0083b458_0x83b458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083b458_0x83b458");
#endif

    ctx->pc = 0x83b458u;

    // 0x83b458: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x83b458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x83b45c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x83B45Cu;
    {
        const bool branch_taken_0x83b45c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x83B460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B45Cu;
        // 0x83b460: 0x2482003f  addiu       $v0, $a0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b45c) {
            ctx->pc = 0x83B470u;
            goto label_83b470;
        }
    }
    ctx->pc = 0x83B464u;
    // 0x83b464: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x83b464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x83b468: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x83B468u;
    {
        const bool branch_taken_0x83b468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B468u;
        // 0x83b46c: 0x24040141  addiu       $a0, $zero, 0x141 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 321));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b468) {
            ctx->pc = 0x83B480u;
            goto label_83b480;
        }
    }
    ctx->pc = 0x83B470u;
label_83b470:
    // 0x83b470: 0x22183  sra         $a0, $v0, 6
    ctx->pc = 0x83b470u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 6));
    // 0x83b474: 0x28830141  slti        $v1, $a0, 0x141
    ctx->pc = 0x83b474u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)321) ? 1 : 0);
    // 0x83b478: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x83B478u;
    {
        const bool branch_taken_0x83b478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x83B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B478u;
        // 0x83b47c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b478) {
            ctx->pc = 0x83B4BCu;
            goto label_83b4bc;
        }
    }
    ctx->pc = 0x83B480u;
label_83b480:
    // 0x83b480: 0x24435600  addiu       $v1, $v0, 0x5600
    ctx->pc = 0x83b480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x83b484: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x83b484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b488: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x83b488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x83b48c: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83B48Cu;
    {
        const bool branch_taken_0x83b48c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x83B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B48Cu;
        // 0x83b490: 0xa4641a9a  sh          $a0, 0x1A9A($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 6810), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b48c) {
            ctx->pc = 0x83B4A4u;
            goto label_83b4a4;
        }
    }
    ctx->pc = 0x83B494u;
    // 0x83b494: 0x24c35600  addiu       $v1, $a2, 0x5600
    ctx->pc = 0x83b494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 22016));
    // 0x83b498: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x83b498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x83b49c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x83B49Cu;
    {
        const bool branch_taken_0x83b49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B49Cu;
        // 0x83b4a0: 0xa4621a9c  sh          $v0, 0x1A9C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 6812), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b49c) {
            ctx->pc = 0x83B4C8u;
            goto label_83b4c8;
        }
    }
    ctx->pc = 0x83B4A4u;
label_83b4a4:
    // 0x83b4a4: 0x24a3003f  addiu       $v1, $a1, 0x3F
    ctx->pc = 0x83b4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
    // 0x83b4a8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x83b4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x83b4ac: 0x32983  sra         $a1, $v1, 6
    ctx->pc = 0x83b4acu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 6));
    // 0x83b4b0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x83b4b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x83b4b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83B4B4u;
    {
        const bool branch_taken_0x83b4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B4B4u;
        // 0x83b4b8: 0x24c25600  addiu       $v0, $a2, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b4b4) {
            ctx->pc = 0x83B4C4u;
            goto label_83b4c4;
        }
    }
    ctx->pc = 0x83B4BCu;
label_83b4bc:
    // 0x83b4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x83B4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B4BCu;
        // 0x83b4c0: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B4C4u;
label_83b4c4:
    // 0x83b4c4: 0xa4451a9c  sh          $a1, 0x1A9C($v0)
    ctx->pc = 0x83b4c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6812), (uint16_t)GPR_U32(ctx, 5));
label_83b4c8:
    // 0x83b4c8: 0x3e00008  jr          $ra
    ctx->pc = 0x83B4C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B4C8u;
        // 0x83b4cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B4C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B4D0u;
}
