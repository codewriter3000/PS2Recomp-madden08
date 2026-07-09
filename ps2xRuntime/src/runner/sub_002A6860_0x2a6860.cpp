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

// Function: sub_002A6860
// Address: 0x2a6860 - 0x2a6940
void sub_002A6860_0x2a6860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A6860_0x2a6860");
#endif

    switch (ctx->pc) {
        case 0x2a6880u: goto label_2a6880;
        case 0x2a68c8u: goto label_2a68c8;
        case 0x2a68f0u: goto label_2a68f0;
        case 0x2a6910u: goto label_2a6910;
        default: break;
    }

    ctx->pc = 0x2a6860u;

    // 0x2a6860: 0x8f83ff58  lw          $v1, -0xA8($gp)
    ctx->pc = 0x2a6860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967128)));
    // 0x2a6864: 0x28620009  slti        $v0, $v1, 0x9
    ctx->pc = 0x2a6864u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2a6868: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2A6868u;
    {
        const bool branch_taken_0x2a6868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6868u;
        // 0x2a686c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6868) {
            ctx->pc = 0x2A68A8u;
            goto label_2a68a8;
        }
    }
    ctx->pc = 0x2A6870u;
    // 0x2a6870: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a6870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a6874: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x2a6874u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
    // 0x2a6878: 0x2443e6a0  addiu       $v1, $v0, -0x1960
    ctx->pc = 0x2a6878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960800));
    // 0x2a687c: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x2a687cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
label_2a6880:
    // 0x2a6880: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2a6880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a6884: 0x1044001a  beq         $v0, $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2A6884u;
    {
        const bool branch_taken_0x2a6884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x2A6888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6884u;
        // 0x2a6888: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6884) {
            ctx->pc = 0x2A68F0u;
            goto label_2a68f0;
        }
    }
    ctx->pc = 0x2A688Cu;
    // 0x2a688c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x2a688cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x2a6890: 0x22e03  sra         $a1, $v0, 24
    ctx->pc = 0x2a6890u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a6894: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2a6894u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2a6898: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2A6898u;
    {
        const bool branch_taken_0x2a6898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6898u;
        // 0x2a689c: 0xc73021  addu        $a2, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6898) {
            ctx->pc = 0x2A6880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a6880;
        }
    }
    ctx->pc = 0x2A68A0u;
    // 0x2a68a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A68A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A68A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A68A0u;
        // 0x2a68a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A68A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A68A8u;
label_2a68a8:
    // 0x2a68a8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2a68a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2a68ac: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2A68ACu;
    {
        const bool branch_taken_0x2a68ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A68B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A68ACu;
        // 0x2a68b0: 0x2462fff4  addiu       $v0, $v1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a68ac) {
            ctx->pc = 0x2A68F8u;
            goto label_2a68f8;
        }
    }
    ctx->pc = 0x2A68B4u;
    // 0x2a68b4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a68b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a68b8: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x2a68b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
    // 0x2a68bc: 0x2443e6c0  addiu       $v1, $v0, -0x1940
    ctx->pc = 0x2a68bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960832));
    // 0x2a68c0: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x2a68c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
    // 0x2a68c4: 0x0  nop
    ctx->pc = 0x2a68c4u;
    // NOP
label_2a68c8:
    // 0x2a68c8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2a68c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a68cc: 0x10440008  beq         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A68CCu;
    {
        const bool branch_taken_0x2a68cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x2A68D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A68CCu;
        // 0x2a68d0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a68cc) {
            ctx->pc = 0x2A68F0u;
            goto label_2a68f0;
        }
    }
    ctx->pc = 0x2A68D4u;
    // 0x2a68d4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x2a68d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x2a68d8: 0x22e03  sra         $a1, $v0, 24
    ctx->pc = 0x2a68d8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a68dc: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2a68dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2a68e0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2A68E0u;
    {
        const bool branch_taken_0x2a68e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A68E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A68E0u;
        // 0x2a68e4: 0xc73021  addu        $a2, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a68e0) {
            ctx->pc = 0x2A68C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a68c8;
        }
    }
    ctx->pc = 0x2A68E8u;
    // 0x2a68e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2A68E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A68ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A68E8u;
        // 0x2a68ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A68E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A68F0u;
label_2a68f0:
    // 0x2a68f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A68F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A68F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A68F0u;
        // 0x2a68f4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A68F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A68F8u;
label_2a68f8:
    // 0x2a68f8: 0x2c42000f  sltiu       $v0, $v0, 0xF
    ctx->pc = 0x2a68f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x2a68fc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2A68FCu;
    {
        const bool branch_taken_0x2a68fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A68FCu;
        // 0x2a6900: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a68fc) {
            ctx->pc = 0x2A6930u;
            goto label_2a6930;
        }
    }
    ctx->pc = 0x2A6904u;
    // 0x2a6904: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x2a6904u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
    // 0x2a6908: 0x2443e6e0  addiu       $v1, $v0, -0x1920
    ctx->pc = 0x2a6908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960864));
    // 0x2a690c: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x2a690cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
label_2a6910:
    // 0x2a6910: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2a6910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a6914: 0x1044fff6  beq         $v0, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2A6914u;
    {
        const bool branch_taken_0x2a6914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x2A6918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6914u;
        // 0x2a6918: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6914) {
            ctx->pc = 0x2A68F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a68f0;
        }
    }
    ctx->pc = 0x2A691Cu;
    // 0x2a691c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x2a691cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x2a6920: 0x22e03  sra         $a1, $v0, 24
    ctx->pc = 0x2a6920u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a6924: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2a6924u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2a6928: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2A6928u;
    {
        const bool branch_taken_0x2a6928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6928u;
        // 0x2a692c: 0xc73021  addu        $a2, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6928) {
            ctx->pc = 0x2A6910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a6910;
        }
    }
    ctx->pc = 0x2A6930u;
label_2a6930:
    // 0x2a6930: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2a6930u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6934: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A693Cu;
    // 0x2a693c: 0x0  nop
    ctx->pc = 0x2a693cu;
    // NOP
}
