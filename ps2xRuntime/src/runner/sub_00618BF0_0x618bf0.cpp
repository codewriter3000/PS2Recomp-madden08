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

// Function: sub_00618BF0
// Address: 0x618bf0 - 0x618c58
void sub_00618BF0_0x618bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00618BF0_0x618bf0");
#endif

    switch (ctx->pc) {
        case 0x618c10u: goto label_618c10;
        default: break;
    }

    ctx->pc = 0x618bf0u;

    // 0x618bf0: 0x8f829c78  lw          $v0, -0x6388($gp)
    ctx->pc = 0x618bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
    // 0x618bf4: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x618bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x618bf8: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x618bf8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x618bfc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x618bfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618c00: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x618c00u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x618c04: 0x24090018  addiu       $t1, $zero, 0x18
    ctx->pc = 0x618c04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x618c08: 0x94470004  lhu         $a3, 0x4($v0)
    ctx->pc = 0x618c08u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x618c0c: 0xe81021  addu        $v0, $a3, $t0
    ctx->pc = 0x618c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_618c10:
    // 0x618c10: 0x22842  srl         $a1, $v0, 1
    ctx->pc = 0x618c10u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x618c14: 0xa91018  mult        $v0, $a1, $t1
    ctx->pc = 0x618c14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x618c18: 0x4a3021  addu        $a2, $v0, $t2
    ctx->pc = 0x618c18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x618c1c: 0x84c30010  lh          $v1, 0x10($a2)
    ctx->pc = 0x618c1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x618c20: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x618c20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x618c24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x618C24u;
    {
        const bool branch_taken_0x618c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x618C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618C24u;
        // 0x618c28: 0x64102a  slt         $v0, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x618c24) {
            ctx->pc = 0x618C34u;
            goto label_618c34;
        }
    }
    ctx->pc = 0x618C2Cu;
    // 0x618c2c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x618C2Cu;
    {
        const bool branch_taken_0x618c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x618C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618C2Cu;
        // 0x618c30: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618c2c) {
            ctx->pc = 0x618C44u;
            goto label_618c44;
        }
    }
    ctx->pc = 0x618C34u;
label_618c34:
    // 0x618c34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x618C34u;
    {
        const bool branch_taken_0x618c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x618C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618C34u;
        // 0x618c38: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618c34) {
            ctx->pc = 0x618C44u;
            goto label_618c44;
        }
    }
    ctx->pc = 0x618C3Cu;
    // 0x618c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x618C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618C3Cu;
        // 0x618c40: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618C44u;
label_618c44:
    // 0x618c44: 0x1507fff2  bne         $t0, $a3, . + 4 + (-0xE << 2)
    ctx->pc = 0x618C44u;
    {
        const bool branch_taken_0x618c44 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 7));
        ctx->pc = 0x618C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618C44u;
        // 0x618c48: 0xe81021  addu        $v0, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618c44) {
            ctx->pc = 0x618C10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_618c10;
        }
    }
    ctx->pc = 0x618C4Cu;
    // 0x618c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x618C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618C4Cu;
        // 0x618c50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618C54u;
    // 0x618c54: 0x0  nop
    ctx->pc = 0x618c54u;
    // NOP
}
