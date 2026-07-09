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

// Function: FUN_0068e9f8
// Address: 0x68e9f8 - 0x68ea90
void FUN_0068e9f8_0x68e9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068e9f8_0x68e9f8");
#endif

    switch (ctx->pc) {
        case 0x68ea40u: goto label_68ea40;
        case 0x68ea54u: goto label_68ea54;
        case 0x68ea74u: goto label_68ea74;
        case 0x68ea84u: goto label_68ea84;
        default: break;
    }

    ctx->pc = 0x68e9f8u;

    // 0x68e9f8: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x68e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x68e9fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68e9fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68ea00: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x68ea00u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x68ea04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68ea04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68ea08: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x68ea08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x68ea0c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x68EA0Cu;
    {
        const bool branch_taken_0x68ea0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68ea0c) {
            ctx->pc = 0x68EA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68EA0Cu;
            // 0x68ea10: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x68EA14u;
            goto label_68ea14;
        }
    }
    ctx->pc = 0x68EA14u;
label_68ea14:
    // 0x68ea14: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x68ea14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ea18: 0x3812  mflo        $a3
    ctx->pc = 0x68ea18u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x68ea1c: 0x4010  mfhi        $t0
    ctx->pc = 0x68ea1cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x68ea20: 0x14e0000e  bnez        $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x68EA20u;
    {
        const bool branch_taken_0x68ea20 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x68EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EA20u;
        // 0x68ea24: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ea20) {
            ctx->pc = 0x68EA5Cu;
            goto label_68ea5c;
        }
    }
    ctx->pc = 0x68EA28u;
    // 0x68ea28: 0x2d02000a  sltiu       $v0, $t0, 0xA
    ctx->pc = 0x68ea28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x68ea2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x68EA2Cu;
    {
        const bool branch_taken_0x68ea2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EA2Cu;
        // 0x68ea30: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ea2c) {
            ctx->pc = 0x68EA48u;
            goto label_68ea48;
        }
    }
    ctx->pc = 0x68EA34u;
    // 0x68ea34: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x68ea34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x68ea38: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68EA38u;
    SET_GPR_U32(ctx, 31, 0x68EA40u);
    ctx->pc = 0x68EA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EA38u;
    // 0x68ea3c: 0x24c686d8  addiu       $a2, $a2, -0x7928 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68EA38u, 0x68EA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EA40u;
label_68ea40:
    // 0x68ea40: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x68EA40u;
    {
        const bool branch_taken_0x68ea40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EA40u;
        // 0x68ea44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ea40) {
            ctx->pc = 0x68EA88u;
            goto label_68ea88;
        }
    }
    ctx->pc = 0x68EA48u;
label_68ea48:
    // 0x68ea48: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x68ea48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x68ea4c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68EA4Cu;
    SET_GPR_U32(ctx, 31, 0x68EA54u);
    ctx->pc = 0x68EA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EA4Cu;
    // 0x68ea50: 0x24c686e0  addiu       $a2, $a2, -0x7920 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68EA4Cu, 0x68EA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EA54u;
label_68ea54:
    // 0x68ea54: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x68EA54u;
    {
        const bool branch_taken_0x68ea54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EA54u;
        // 0x68ea58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ea54) {
            ctx->pc = 0x68EA88u;
            goto label_68ea88;
        }
    }
    ctx->pc = 0x68EA5Cu;
label_68ea5c:
    // 0x68ea5c: 0x2d02000a  sltiu       $v0, $t0, 0xA
    ctx->pc = 0x68ea5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x68ea60: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x68EA60u;
    {
        const bool branch_taken_0x68ea60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68ea60) {
            ctx->pc = 0x68EA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68EA60u;
            // 0x68ea64: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68EA7Cu;
            goto label_68ea7c;
        }
    }
    ctx->pc = 0x68EA68u;
    // 0x68ea68: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x68ea68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x68ea6c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68EA6Cu;
    SET_GPR_U32(ctx, 31, 0x68EA74u);
    ctx->pc = 0x68EA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EA6Cu;
    // 0x68ea70: 0x24c686e8  addiu       $a2, $a2, -0x7918 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68EA6Cu, 0x68EA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EA74u;
label_68ea74:
    // 0x68ea74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68EA74u;
    {
        const bool branch_taken_0x68ea74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EA74u;
        // 0x68ea78: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ea74) {
            ctx->pc = 0x68EA88u;
            goto label_68ea88;
        }
    }
    ctx->pc = 0x68EA7Cu;
label_68ea7c:
    // 0x68ea7c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68EA7Cu;
    SET_GPR_U32(ctx, 31, 0x68EA84u);
    ctx->pc = 0x68EA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EA7Cu;
    // 0x68ea80: 0x24c686f0  addiu       $a2, $a2, -0x7910 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68EA7Cu, 0x68EA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EA84u;
label_68ea84:
    // 0x68ea84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68ea84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_68ea88:
    // 0x68ea88: 0x3e00008  jr          $ra
    ctx->pc = 0x68EA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68EA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EA88u;
        // 0x68ea8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68EA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68EA90u;
}
