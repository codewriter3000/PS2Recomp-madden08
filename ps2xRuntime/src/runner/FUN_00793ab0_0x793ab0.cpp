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

// Function: FUN_00793ab0
// Address: 0x793ab0 - 0x793b70
void FUN_00793ab0_0x793ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00793ab0_0x793ab0");
#endif

    switch (ctx->pc) {
        case 0x793b00u: goto label_793b00;
        default: break;
    }

    ctx->pc = 0x793ab0u;

    // 0x793ab0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x793ab0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793ab4: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x793ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x793ab8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x793ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x793abc: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x793abcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x793ac0: 0x244601f8  addiu       $a2, $v0, 0x1F8
    ctx->pc = 0x793ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x793ac4: 0x8cc201d4  lw          $v0, 0x1D4($a2)
    ctx->pc = 0x793ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 468)));
    // 0x793ac8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x793ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x793acc: 0x90870026  lbu         $a3, 0x26($a0)
    ctx->pc = 0x793accu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 38)));
    // 0x793ad0: 0x10e0001f  beqz        $a3, . + 4 + (0x1F << 2)
    ctx->pc = 0x793AD0u;
    {
        const bool branch_taken_0x793ad0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x793AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793AD0u;
        // 0x793ad4: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793ad0) {
            ctx->pc = 0x793B50u;
            goto label_793b50;
        }
    }
    ctx->pc = 0x793AD8u;
    // 0x793ad8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x793ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x793adc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x793adcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x793ae0: 0x84c3016c  lh          $v1, 0x16C($a2)
    ctx->pc = 0x793ae0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 364)));
    // 0x793ae4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x793ae4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x793ae8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x793AE8u;
    {
        const bool branch_taken_0x793ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x793AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793AE8u;
        // 0x793aec: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793ae8) {
            ctx->pc = 0x793B64u;
            goto label_793b64;
        }
    }
    ctx->pc = 0x793AF0u;
    // 0x793af0: 0x240a0090  addiu       $t2, $zero, 0x90
    ctx->pc = 0x793af0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x793af4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x793af4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x793af8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x793af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x793afc: 0x0  nop
    ctx->pc = 0x793afcu;
    // NOP
label_793b00:
    // 0x793b00: 0x8d0401d4  lw          $a0, 0x1D4($t0)
    ctx->pc = 0x793b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 468)));
    // 0x793b04: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x793b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793b08: 0x6a1818  mult        $v1, $v1, $t2
    ctx->pc = 0x793b08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x793b0c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x793b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x793b10: 0x90820026  lbu         $v0, 0x26($a0)
    ctx->pc = 0x793b10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 38)));
    // 0x793b14: 0x14470007  bne         $v0, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x793B14u;
    {
        const bool branch_taken_0x793b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x793B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793B14u;
        // 0x793b18: 0x24c30001  addiu       $v1, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793b14) {
            ctx->pc = 0x793B34u;
            goto label_793b34;
        }
    }
    ctx->pc = 0x793B1Cu;
    // 0x793b1c: 0x8082006d  lb          $v0, 0x6D($a0)
    ctx->pc = 0x793b1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 109)));
    // 0x793b20: 0x54490005  bnel        $v0, $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x793B20u;
    {
        const bool branch_taken_0x793b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x793b20) {
            ctx->pc = 0x793B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x793B20u;
            // 0x793b24: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x793B38u;
            goto label_793b38;
        }
    }
    ctx->pc = 0x793B28u;
    // 0x793b28: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x793b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x793b2c: 0x441000b  bgez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x793B2Cu;
    {
        const bool branch_taken_0x793b2c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x793b2c) {
            ctx->pc = 0x793B5Cu;
            goto label_793b5c;
        }
    }
    ctx->pc = 0x793B34u;
label_793b34:
    // 0x793b34: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x793b34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_793b38:
    // 0x793b38: 0x8502016c  lh          $v0, 0x16C($t0)
    ctx->pc = 0x793b38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 364)));
    // 0x793b3c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x793b3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x793b40: 0x5460ffef  bnel        $v1, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x793B40u;
    {
        const bool branch_taken_0x793b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x793b40) {
            ctx->pc = 0x793B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x793B40u;
            // 0x793b44: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x793B00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_793b00;
        }
    }
    ctx->pc = 0x793B48u;
    // 0x793b48: 0x3e00008  jr          $ra
    ctx->pc = 0x793B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x793B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793B48u;
        // 0x793b4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x793B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x793B50u;
label_793b50:
    // 0x793b50: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x793B50u;
    {
        const bool branch_taken_0x793b50 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x793B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793B50u;
        // 0x793b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793b50) {
            ctx->pc = 0x793B68u;
            goto label_793b68;
        }
    }
    ctx->pc = 0x793B58u;
    // 0x793b58: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x793b58u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
label_793b5c:
    // 0x793b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x793B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x793B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793B5Cu;
        // 0x793b60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x793B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x793B64u;
label_793b64:
    // 0x793b64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x793b64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_793b68:
    // 0x793b68: 0x3e00008  jr          $ra
    ctx->pc = 0x793B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x793B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x793B70u;
}
