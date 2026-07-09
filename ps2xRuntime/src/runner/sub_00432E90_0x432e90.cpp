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

// Function: sub_00432E90
// Address: 0x432e90 - 0x432f20
void sub_00432E90_0x432e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00432E90_0x432e90");
#endif

    switch (ctx->pc) {
        case 0x432ed8u: goto label_432ed8;
        default: break;
    }

    ctx->pc = 0x432e90u;

    // 0x432e90: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x432E90u;
    {
        const bool branch_taken_0x432e90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x432e90) {
            ctx->pc = 0x432E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432E90u;
            // 0x432e94: 0x8c850008  lw          $a1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x432EA4u;
            goto label_432ea4;
        }
    }
    ctx->pc = 0x432E98u;
    // 0x432e98: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x432e98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x432e9c: 0xa080000c  sb          $zero, 0xC($a0)
    ctx->pc = 0x432e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x432ea0: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x432ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_432ea4:
    // 0x432ea4: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x432ea4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x432ea8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x432ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x432eac: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x432EACu;
    {
        const bool branch_taken_0x432eac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x432eac) {
            ctx->pc = 0x432EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432EACu;
            // 0x432eb0: 0x90860004  lbu         $a2, 0x4($a0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x432EBCu;
            goto label_432ebc;
        }
    }
    ctx->pc = 0x432EB4u;
    // 0x432eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x432EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432EB4u;
        // 0x432eb8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432EBCu;
label_432ebc:
    // 0x432ebc: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x432ebcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432ec0: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x432ec0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x432ec4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x432ec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432ec8: 0x90880005  lbu         $t0, 0x5($a0)
    ctx->pc = 0x432ec8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x432ecc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x432eccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432ed0: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x432ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x432ed4: 0x0  nop
    ctx->pc = 0x432ed4u;
    // NOP
label_432ed8:
    // 0x432ed8: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x432ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x432edc: 0xc3001b  divu        $zero, $a2, $v1
    ctx->pc = 0x432edcu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x432ee0: 0x506b0001  beql        $v1, $t3, . + 4 + (0x1 << 2)
    ctx->pc = 0x432EE0u;
    {
        const bool branch_taken_0x432ee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        if (branch_taken_0x432ee0) {
            ctx->pc = 0x432EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432EE0u;
            // 0x432ee4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x432EE8u;
            goto label_432ee8;
        }
    }
    ctx->pc = 0x432EE8u;
label_432ee8:
    // 0x432ee8: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x432ee8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x432eec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x432eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x432ef0: 0xa082000c  sb          $v0, 0xC($a0)
    ctx->pc = 0x432ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x432ef4: 0x2810  mfhi        $a1
    ctx->pc = 0x432ef4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x432ef8: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x432ef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x432efc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x432EFCu;
    {
        const bool branch_taken_0x432efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x432F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432EFCu;
        // 0x432f00: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432efc) {
            ctx->pc = 0x432F0Cu;
            goto label_432f0c;
        }
    }
    ctx->pc = 0x432F04u;
    // 0x432f04: 0xa0850004  sb          $a1, 0x4($a0)
    ctx->pc = 0x432f04u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x432f08: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x432f08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_432f0c:
    // 0x432f0c: 0x50e0fff2  beql        $a3, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x432F0Cu;
    {
        const bool branch_taken_0x432f0c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x432f0c) {
            ctx->pc = 0x432F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432F0Cu;
            // 0x432f10: 0x8d430000  lw          $v1, 0x0($t2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x432ED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_432ed8;
        }
    }
    ctx->pc = 0x432F14u;
    // 0x432f14: 0x3e00008  jr          $ra
    ctx->pc = 0x432F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432F14u;
        // 0x432f18: 0x90820004  lbu         $v0, 0x4($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432F1Cu;
    // 0x432f1c: 0x0  nop
    ctx->pc = 0x432f1cu;
    // NOP
}
