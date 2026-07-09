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

// Function: sub_007830D0
// Address: 0x7830d0 - 0x783170
void sub_007830D0_0x7830d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007830D0_0x7830d0");
#endif

    ctx->pc = 0x7830d0u;

    // 0x7830d0: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x7830d0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7830d4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7830d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7830d8: 0x31b3a  dsrl        $v1, $v1, 12
    ctx->pc = 0x7830d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 12);
    // 0x7830dc: 0x227fe  dsrl32      $a0, $v0, 31
    ctx->pc = 0x7830dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x7830e0: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x7830e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7830e4: 0x2153e  dsrl32      $v0, $v0, 20
    ctx->pc = 0x7830e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 20));
    // 0x7830e8: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x7830e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x7830ec: 0x304407ff  andi        $a0, $v0, 0x7FF
    ctx->pc = 0x7830ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x7830f0: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7830F0u;
    {
        const bool branch_taken_0x7830f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7830F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7830F0u;
        // 0x7830f4: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7830f0) {
            ctx->pc = 0x783108u;
            goto label_783108;
        }
    }
    ctx->pc = 0x7830F8u;
    // 0x7830f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7830f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7830fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7830FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7830FCu;
        // 0x783100: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7830FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783104u;
    // 0x783104: 0x0  nop
    ctx->pc = 0x783104u;
    // NOP
label_783108:
    // 0x783108: 0x5482000f  bnel        $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x783108u;
    {
        const bool branch_taken_0x783108 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x783108) {
            ctx->pc = 0x78310Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x783108u;
            // 0x78310c: 0x31a38  dsll        $v1, $v1, 8 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x783148u;
            goto label_783148;
        }
    }
    ctx->pc = 0x783110u;
    // 0x783110: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x783110u;
    {
        const bool branch_taken_0x783110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x783114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783110u;
        // 0x783114: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783110) {
            ctx->pc = 0x783120u;
            goto label_783120;
        }
    }
    ctx->pc = 0x783118u;
    // 0x783118: 0x3e00008  jr          $ra
    ctx->pc = 0x783118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783118u;
        // 0x78311c: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783120u;
label_783120:
    // 0x783120: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x783120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x783124: 0x2113c  dsll32      $v0, $v0, 4
    ctx->pc = 0x783124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 4));
    // 0x783128: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x783128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x78312c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78312Cu;
    {
        const bool branch_taken_0x78312c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78312Cu;
        // 0x783130: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78312c) {
            ctx->pc = 0x78313Cu;
            goto label_78313c;
        }
    }
    ctx->pc = 0x783134u;
    // 0x783134: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x783134u;
    {
        const bool branch_taken_0x783134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783134u;
        // 0x783138: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783134) {
            ctx->pc = 0x783140u;
            goto label_783140;
        }
    }
    ctx->pc = 0x78313Cu;
label_78313c:
    // 0x78313c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x78313cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_783140:
    // 0x783140: 0x3e00008  jr          $ra
    ctx->pc = 0x783140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783140u;
        // 0x783144: 0xfca30010  sd          $v1, 0x10($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783148u;
label_783148:
    // 0x783148: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x783148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x78314c: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x78314cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x783150: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x783150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x783154: 0x2484fc01  addiu       $a0, $a0, -0x3FF
    ctx->pc = 0x783154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966273));
    // 0x783158: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x783158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x78315c: 0xfca30010  sd          $v1, 0x10($a1)
    ctx->pc = 0x78315cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 3));
    // 0x783160: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x783160u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x783164: 0x3e00008  jr          $ra
    ctx->pc = 0x783164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783164u;
        // 0x783168: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78316Cu;
    // 0x78316c: 0x0  nop
    ctx->pc = 0x78316cu;
    // NOP
}
