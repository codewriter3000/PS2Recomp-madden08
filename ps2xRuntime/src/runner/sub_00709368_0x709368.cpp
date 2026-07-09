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

// Function: sub_00709368
// Address: 0x709368 - 0x709418
void sub_00709368_0x709368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00709368_0x709368");
#endif

    switch (ctx->pc) {
        case 0x709388u: goto label_709388;
        case 0x7093c0u: goto label_7093c0;
        default: break;
    }

    ctx->pc = 0x709368u;

    // 0x709368: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x709368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x70936c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x70936cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709370: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x709370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x709374: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x709374u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709378: 0x244e001c  addiu       $t6, $v0, 0x1C
    ctx->pc = 0x709378u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x70937c: 0x244d0034  addiu       $t5, $v0, 0x34
    ctx->pc = 0x70937cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
    // 0x709380: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x709380u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709384: 0x0  nop
    ctx->pc = 0x709384u;
    // NOP
label_709388:
    // 0x709388: 0x91c2000a  lbu         $v0, 0xA($t6)
    ctx->pc = 0x709388u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 10)));
    // 0x70938c: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x70938Cu;
    {
        const bool branch_taken_0x70938c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70938c) {
            ctx->pc = 0x709390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70938Cu;
            // 0x709390: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7093F8u;
            goto label_7093f8;
        }
    }
    ctx->pc = 0x709394u;
    // 0x709394: 0x508b0004  beql        $a0, $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x709394u;
    {
        const bool branch_taken_0x709394 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 11));
        if (branch_taken_0x709394) {
            ctx->pc = 0x709398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709394u;
            // 0x709398: 0x91c20008  lbu         $v0, 0x8($t6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7093A8u;
            goto label_7093a8;
        }
    }
    ctx->pc = 0x70939Cu;
    // 0x70939c: 0x54800016  bnel        $a0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x70939Cu;
    {
        const bool branch_taken_0x70939c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x70939c) {
            ctx->pc = 0x7093A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70939Cu;
            // 0x7093a0: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7093F8u;
            goto label_7093f8;
        }
    }
    ctx->pc = 0x7093A4u;
    // 0x7093a4: 0x91c20008  lbu         $v0, 0x8($t6)
    ctx->pc = 0x7093a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 8)));
label_7093a8:
    // 0x7093a8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7093A8u;
    {
        const bool branch_taken_0x7093a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7093ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7093A8u;
        // 0x7093ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7093a8) {
            ctx->pc = 0x7093F4u;
            goto label_7093f4;
        }
    }
    ctx->pc = 0x7093B0u;
    // 0x7093b0: 0x1a0502d  daddu       $t2, $t5, $zero
    ctx->pc = 0x7093b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7093b4: 0x1e0482d  daddu       $t1, $t7, $zero
    ctx->pc = 0x7093b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7093b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7093b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7093bc: 0x0  nop
    ctx->pc = 0x7093bcu;
    // NOP
label_7093c0:
    // 0x7093c0: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x7093c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x7093c4: 0x15850005  bne         $t4, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7093C4u;
    {
        const bool branch_taken_0x7093c4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 5));
        ctx->pc = 0x7093C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7093C4u;
        // 0x7093c8: 0x481021  addu        $v0, $v0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7093c4) {
            ctx->pc = 0x7093DCu;
            goto label_7093dc;
        }
    }
    ctx->pc = 0x7093CCu;
    // 0x7093cc: 0xaccb0000  sw          $t3, 0x0($a2)
    ctx->pc = 0x7093ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 11));
    // 0x7093d0: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x7093d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x7093d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7093D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7093D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7093D4u;
        // 0x7093d8: 0x9042000c  lbu         $v0, 0xC($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7093D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7093DCu;
label_7093dc:
    // 0x7093dc: 0x91220008  lbu         $v0, 0x8($t1)
    ctx->pc = 0x7093dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x7093e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7093e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7093e4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x7093e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x7093e8: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7093e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7093ec: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7093ECu;
    {
        const bool branch_taken_0x7093ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7093F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7093ECu;
        // 0x7093f0: 0x2508004c  addiu       $t0, $t0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7093ec) {
            ctx->pc = 0x7093C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7093c0;
        }
    }
    ctx->pc = 0x7093F4u;
label_7093f4:
    // 0x7093f4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x7093f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_7093f8:
    // 0x7093f8: 0x25ce001c  addiu       $t6, $t6, 0x1C
    ctx->pc = 0x7093f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 28));
    // 0x7093fc: 0x25ef001c  addiu       $t7, $t7, 0x1C
    ctx->pc = 0x7093fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28));
    // 0x709400: 0x29620016  slti        $v0, $t3, 0x16
    ctx->pc = 0x709400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x709404: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x709404u;
    {
        const bool branch_taken_0x709404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x709408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709404u;
        // 0x709408: 0x25ad001c  addiu       $t5, $t5, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709404) {
            ctx->pc = 0x709388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_709388;
        }
    }
    ctx->pc = 0x70940Cu;
    // 0x70940c: 0x3e00008  jr          $ra
    ctx->pc = 0x70940Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70940Cu;
        // 0x709410: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70940Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709414u;
    // 0x709414: 0x0  nop
    ctx->pc = 0x709414u;
    // NOP
}
