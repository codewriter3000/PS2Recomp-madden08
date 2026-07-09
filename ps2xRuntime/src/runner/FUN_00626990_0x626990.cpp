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

// Function: FUN_00626990
// Address: 0x626990 - 0x6269f8
void FUN_00626990_0x626990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00626990_0x626990");
#endif

    switch (ctx->pc) {
        case 0x6269a4u: goto label_6269a4;
        case 0x6269c0u: goto label_6269c0;
        default: break;
    }

    ctx->pc = 0x626990u;

    // 0x626990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x626990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x626994: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x626994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x626998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x626998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62699c: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x62699Cu;
    SET_GPR_U32(ctx, 31, 0x6269A4u);
    ctx->pc = 0x6269A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62699Cu;
    // 0x6269a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x62699Cu, 0x6269A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6269A4u;
label_6269a4:
    // 0x6269a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6269a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6269a8: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x6269a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6269ac: 0x90620130  lbu         $v0, 0x130($v1)
    ctx->pc = 0x6269acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 304)));
    // 0x6269b0: 0x1045000a  beq         $v0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x6269B0u;
    {
        const bool branch_taken_0x6269b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x6269B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6269B0u;
        // 0x6269b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6269b0) {
            ctx->pc = 0x6269DCu;
            goto label_6269dc;
        }
    }
    ctx->pc = 0x6269B8u;
    // 0x6269b8: 0x24660130  addiu       $a2, $v1, 0x130
    ctx->pc = 0x6269b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 304));
    // 0x6269bc: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x6269bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_6269c0:
    // 0x6269c0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x6269c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6269c4: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x6269c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6269c8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6269C8u;
    {
        const bool branch_taken_0x6269c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6269CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6269C8u;
        // 0x6269cc: 0x861021  addu        $v0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6269c8) {
            ctx->pc = 0x6269E0u;
            goto label_6269e0;
        }
    }
    ctx->pc = 0x6269D0u;
    // 0x6269d0: 0x9043ffff  lbu         $v1, -0x1($v0)
    ctx->pc = 0x6269d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x6269d4: 0x1465fffa  bne         $v1, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6269D4u;
    {
        const bool branch_taken_0x6269d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x6269D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6269D4u;
        // 0x6269d8: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6269d4) {
            ctx->pc = 0x6269C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6269c0;
        }
    }
    ctx->pc = 0x6269DCu;
label_6269dc:
    // 0x6269dc: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x6269dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_6269e0:
    // 0x6269e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6269e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6269e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6269e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6269e8: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x6269e8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x6269ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6269ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6269f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6269F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6269F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6269F0u;
        // 0x6269f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6269F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6269F8u;
}
