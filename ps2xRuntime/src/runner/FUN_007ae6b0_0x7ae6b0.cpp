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

// Function: FUN_007ae6b0
// Address: 0x7ae6b0 - 0x7ae7a8
void FUN_007ae6b0_0x7ae6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ae6b0_0x7ae6b0");
#endif

    switch (ctx->pc) {
        case 0x7ae6ccu: goto label_7ae6cc;
        case 0x7ae6e8u: goto label_7ae6e8;
        case 0x7ae708u: goto label_7ae708;
        case 0x7ae740u: goto label_7ae740;
        case 0x7ae758u: goto label_7ae758;
        default: break;
    }

    ctx->pc = 0x7ae6b0u;

    // 0x7ae6b0: 0x5480000b  bnel        $a0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7AE6B0u;
    {
        const bool branch_taken_0x7ae6b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ae6b0) {
            ctx->pc = 0x7AE6B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE6B0u;
            // 0x7ae6b4: 0xaf841a68  sw          $a0, 0x1A68($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 6760), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE6E0u;
            goto label_7ae6e0;
        }
    }
    ctx->pc = 0x7AE6B8u;
    // 0x7ae6b8: 0x8f821a68  lw          $v0, 0x1A68($gp)
    ctx->pc = 0x7ae6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6760)));
    // 0x7ae6bc: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x7AE6BCu;
    {
        const bool branch_taken_0x7ae6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE6BCu;
        // 0x7ae6c0: 0x8f841a68  lw          $a0, 0x1A68($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae6bc) {
            ctx->pc = 0x7AE794u;
            goto label_7ae794;
        }
    }
    ctx->pc = 0x7AE6C4u;
    // 0x7ae6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE6C4u;
        // 0x7ae6c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE6CCu;
label_7ae6cc:
    // 0x7ae6cc: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x7ae6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ae6d0: 0x8f831a68  lw          $v1, 0x1A68($gp)
    ctx->pc = 0x7ae6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6760)));
    // 0x7ae6d4: 0xaf881a68  sw          $t0, 0x1A68($gp)
    ctx->pc = 0x7ae6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6760), GPR_U32(ctx, 8));
    // 0x7ae6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE6D8u;
        // 0x7ae6dc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE6E0u;
label_7ae6e0:
    // 0x7ae6e0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x7AE6E0u;
    {
        const bool branch_taken_0x7ae6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE6E0u;
        // 0x7ae6e4: 0x8f841a68  lw          $a0, 0x1A68($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae6e0) {
            ctx->pc = 0x7AE794u;
            goto label_7ae794;
        }
    }
    ctx->pc = 0x7AE6E8u;
label_7ae6e8:
    // 0x7ae6e8: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x7ae6e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae6ec: 0x80660000  lb          $a2, 0x0($v1)
    ctx->pc = 0x7ae6ecu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ae6f0: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x7AE6F0u;
    {
        const bool branch_taken_0x7ae6f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE6F0u;
        // 0x7ae6f4: 0x71600  sll         $v0, $a3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae6f0) {
            ctx->pc = 0x7AE72Cu;
            goto label_7ae72c;
        }
    }
    ctx->pc = 0x7AE6F8u;
    // 0x7ae6f8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7ae6f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7ae6fc: 0x50460009  beql        $v0, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x7AE6FCu;
    {
        const bool branch_taken_0x7ae6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x7ae6fc) {
            ctx->pc = 0x7AE700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE6FCu;
            // 0x7ae700: 0x80620000  lb          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE724u;
            goto label_7ae724;
        }
    }
    ctx->pc = 0x7AE704u;
    // 0x7ae704: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7ae704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7ae708:
    // 0x7ae708: 0x80660000  lb          $a2, 0x0($v1)
    ctx->pc = 0x7ae708u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ae70c: 0x50c00008  beql        $a2, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7AE70Cu;
    {
        const bool branch_taken_0x7ae70c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ae70c) {
            ctx->pc = 0x7AE710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE70Cu;
            // 0x7ae710: 0xaf841a68  sw          $a0, 0x1A68($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 6760), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE730u;
            goto label_7ae730;
        }
    }
    ctx->pc = 0x7AE714u;
    // 0x7ae714: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x7ae714u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ae718: 0x5446fffb  bnel        $v0, $a2, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7AE718u;
    {
        const bool branch_taken_0x7ae718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x7ae718) {
            ctx->pc = 0x7AE71Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE718u;
            // 0x7ae71c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae708;
        }
    }
    ctx->pc = 0x7AE720u;
    // 0x7ae720: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x7ae720u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7ae724:
    // 0x7ae724: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x7AE724u;
    {
        const bool branch_taken_0x7ae724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ae724) {
            ctx->pc = 0x7AE728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE724u;
            // 0x7ae728: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE794u;
            goto label_7ae794;
        }
    }
    ctx->pc = 0x7AE72Cu;
label_7ae72c:
    // 0x7ae72c: 0xaf841a68  sw          $a0, 0x1A68($gp)
    ctx->pc = 0x7ae72cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6760), GPR_U32(ctx, 4));
label_7ae730:
    // 0x7ae730: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x7ae730u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ae734: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7AE734u;
    {
        const bool branch_taken_0x7ae734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE734u;
        // 0x7ae738: 0x8f831a68  lw          $v1, 0x1A68($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae734) {
            ctx->pc = 0x7AE788u;
            goto label_7ae788;
        }
    }
    ctx->pc = 0x7AE73Cu;
    // 0x7ae73c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x7ae73cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7ae740:
    // 0x7ae740: 0x24880001  addiu       $t0, $a0, 0x1
    ctx->pc = 0x7ae740u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7ae744: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x7ae744u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ae748: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7AE748u;
    {
        const bool branch_taken_0x7ae748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE748u;
        // 0x7ae74c: 0x90660000  lbu         $a2, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae748) {
            ctx->pc = 0x7AE774u;
            goto label_7ae774;
        }
    }
    ctx->pc = 0x7AE750u;
    // 0x7ae750: 0x80870000  lb          $a3, 0x0($a0)
    ctx->pc = 0x7ae750u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ae754: 0x0  nop
    ctx->pc = 0x7ae754u;
    // NOP
label_7ae758:
    // 0x7ae758: 0x61600  sll         $v0, $a2, 24
    ctx->pc = 0x7ae758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x7ae75c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7ae75cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7ae760: 0x10e2ffda  beq         $a3, $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x7AE760u;
    {
        const bool branch_taken_0x7ae760 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AE764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE760u;
        // 0x7ae764: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae760) {
            ctx->pc = 0x7AE6CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae6cc;
        }
    }
    ctx->pc = 0x7AE768u;
    // 0x7ae768: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x7ae768u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ae76c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AE76Cu;
    {
        const bool branch_taken_0x7ae76c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE76Cu;
        // 0x7ae770: 0x90660000  lbu         $a2, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae76c) {
            ctx->pc = 0x7AE758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae758;
        }
    }
    ctx->pc = 0x7AE774u;
label_7ae774:
    // 0x7ae774: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x7ae774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae778: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x7ae778u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ae77c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7AE77Cu;
    {
        const bool branch_taken_0x7ae77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE77Cu;
        // 0x7ae780: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae77c) {
            ctx->pc = 0x7AE740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae740;
        }
    }
    ctx->pc = 0x7AE784u;
    // 0x7ae784: 0x8f831a68  lw          $v1, 0x1A68($gp)
    ctx->pc = 0x7ae784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6760)));
label_7ae788:
    // 0x7ae788: 0xaf801a68  sw          $zero, 0x1A68($gp)
    ctx->pc = 0x7ae788u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6760), GPR_U32(ctx, 0));
    // 0x7ae78c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE78Cu;
        // 0x7ae790: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE794u;
label_7ae794:
    // 0x7ae794: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x7ae794u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ae798: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x7AE798u;
    {
        const bool branch_taken_0x7ae798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE798u;
        // 0x7ae79c: 0x90870000  lbu         $a3, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae798) {
            ctx->pc = 0x7AE6E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae6e8;
        }
    }
    ctx->pc = 0x7AE7A0u;
    // 0x7ae7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE7A0u;
        // 0x7ae7a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE7A8u;
}
