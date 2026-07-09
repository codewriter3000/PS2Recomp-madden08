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

// Function: sub_00792BC8
// Address: 0x792bc8 - 0x792c50
void sub_00792BC8_0x792bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00792BC8_0x792bc8");
#endif

    switch (ctx->pc) {
        case 0x792c10u: goto label_792c10;
        default: break;
    }

    ctx->pc = 0x792bc8u;

    // 0x792bc8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x792bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x792bcc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x792bccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x792bd0: 0x8c435510  lw          $v1, 0x5510($v0)
    ctx->pc = 0x792bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x945510u));
    // 0x792bd4: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x792bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x792bd8: 0x91060023  lbu         $a2, 0x23($t0)
    ctx->pc = 0x792bd8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 35)));
    // 0x792bdc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x792bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x792be0: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x792be0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x792be4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x792be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x792be8: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x792be8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x792bec: 0x2442f6a2  addiu       $v0, $v0, -0x95E
    ctx->pc = 0x792becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964898));
    // 0x792bf0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x792bf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x792bf4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x792bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x792bf8: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x792BF8u;
    {
        const bool branch_taken_0x792bf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x792BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792BF8u;
        // 0x792bfc: 0x644821  addu        $t1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792bf8) {
            ctx->pc = 0x792C44u;
            goto label_792c44;
        }
    }
    ctx->pc = 0x792C00u;
    // 0x792c00: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x792c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x792c04: 0x240b0090  addiu       $t3, $zero, 0x90
    ctx->pc = 0x792c04u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x792c08: 0x244a01f8  addiu       $t2, $v0, 0x1F8
    ctx->pc = 0x792c08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x792c0c: 0x25060004  addiu       $a2, $t0, 0x4
    ctx->pc = 0x792c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
label_792c10:
    // 0x792c10: 0x84c50000  lh          $a1, 0x0($a2)
    ctx->pc = 0x792c10u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x792c14: 0x1271021  addu        $v0, $t1, $a3
    ctx->pc = 0x792c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x792c18: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x792c18u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x792c1c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x792c1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x792c20: 0xab2818  mult        $a1, $a1, $t3
    ctx->pc = 0x792c20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x792c24: 0x8d4301d4  lw          $v1, 0x1D4($t2)
    ctx->pc = 0x792c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 468)));
    // 0x792c28: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x792c28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x792c2c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x792c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x792c30: 0xa464001c  sh          $a0, 0x1C($v1)
    ctx->pc = 0x792c30u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x792c34: 0x91020023  lbu         $v0, 0x23($t0)
    ctx->pc = 0x792c34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 35)));
    // 0x792c38: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x792c38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x792c3c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x792C3Cu;
    {
        const bool branch_taken_0x792c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x792C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792C3Cu;
        // 0x792c40: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792c3c) {
            ctx->pc = 0x792C10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_792c10;
        }
    }
    ctx->pc = 0x792C44u;
label_792c44:
    // 0x792c44: 0x3e00008  jr          $ra
    ctx->pc = 0x792C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792C4Cu;
    // 0x792c4c: 0x0  nop
    ctx->pc = 0x792c4cu;
    // NOP
}
