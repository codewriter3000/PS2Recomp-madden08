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

// Function: FUN_003db550
// Address: 0x3db550 - 0x3db5c8
void FUN_003db550_0x3db550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003db550_0x3db550");
#endif

    switch (ctx->pc) {
        case 0x3db560u: goto label_3db560;
        case 0x3db564u: goto label_3db564;
        case 0x3db588u: goto label_3db588;
        default: break;
    }

    ctx->pc = 0x3db550u;

    // 0x3db550: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3db550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3db554: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3db554u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3db558: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x3db558u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db55c: 0x24490580  addiu       $t1, $v0, 0x580
    ctx->pc = 0x3db55cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1408));
label_3db560:
    // 0x3db560: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3db560u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_3db564:
    // 0x3db564: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x3db564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x3db568: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3db568u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3db56c: 0x0  nop
    ctx->pc = 0x3db56cu;
    // NOP
    // 0x3db570: 0x0  nop
    ctx->pc = 0x3db570u;
    // NOP
    // 0x3db574: 0x1068fffa  beq         $v1, $t0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DB574u;
    {
        const bool branch_taken_0x3db574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x3DB578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB574u;
        // 0x3db578: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db574) {
            ctx->pc = 0x3DB560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3db560;
        }
    }
    ctx->pc = 0x3DB57Cu;
    // 0x3db57c: 0x25470580  addiu       $a3, $t2, 0x580
    ctx->pc = 0x3db57cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 1408));
    // 0x3db580: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3db580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3db584: 0x0  nop
    ctx->pc = 0x3db584u;
    // NOP
label_3db588:
    // 0x3db588: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x3db588u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3db58c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x3db58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x3db590: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x3db590u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3db594: 0x0  nop
    ctx->pc = 0x3db594u;
    // NOP
    // 0x3db598: 0x0  nop
    ctx->pc = 0x3db598u;
    // NOP
    // 0x3db59c: 0x1046fffa  beq         $v0, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DB59Cu;
    {
        const bool branch_taken_0x3db59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x3DB5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB59Cu;
        // 0x3db5a0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db59c) {
            ctx->pc = 0x3DB588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3db588;
        }
    }
    ctx->pc = 0x3DB5A4u;
    // 0x3db5a4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x3db5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3db5a8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DB5A8u;
    {
        const bool branch_taken_0x3db5a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3db5a8) {
            ctx->pc = 0x3DB5C0u;
            goto label_3db5c0;
        }
    }
    ctx->pc = 0x3DB5B0u;
    // 0x3db5b0: 0x5460ffec  bnel        $v1, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x3DB5B0u;
    {
        const bool branch_taken_0x3db5b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3db5b0) {
            ctx->pc = 0x3DB5B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB5B0u;
            // 0x3db5b4: 0x80820000  lb          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB564u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3db564;
        }
    }
    ctx->pc = 0x3DB5B8u;
    // 0x3db5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB5B8u;
        // 0x3db5bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB5C0u;
label_3db5c0:
    // 0x3db5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB5C8u;
}
