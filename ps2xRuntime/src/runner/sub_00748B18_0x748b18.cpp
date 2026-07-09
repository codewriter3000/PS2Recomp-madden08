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

// Function: sub_00748B18
// Address: 0x748b18 - 0x748c98
void sub_00748B18_0x748b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00748B18_0x748b18");
#endif

    switch (ctx->pc) {
        case 0x748b40u: goto label_748b40;
        case 0x748b60u: goto label_748b60;
        case 0x748b80u: goto label_748b80;
        case 0x748ba4u: goto label_748ba4;
        case 0x748bc4u: goto label_748bc4;
        case 0x748c0cu: goto label_748c0c;
        case 0x748c1cu: goto label_748c1c;
        case 0x748c24u: goto label_748c24;
        case 0x748c2cu: goto label_748c2c;
        case 0x748c5cu: goto label_748c5c;
        case 0x748c80u: goto label_748c80;
        case 0x748c88u: goto label_748c88;
        default: break;
    }

    ctx->pc = 0x748b18u;

label_748b18:
    // 0x748b18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x748b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x748b1c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x748b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x748b20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x748b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x748b24: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x748B24u;
    {
        const bool branch_taken_0x748b24 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x748B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748B24u;
        // 0x748b28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748b24) {
            ctx->pc = 0x748B60u;
            goto label_748b60;
        }
    }
    ctx->pc = 0x748B2Cu;
    // 0x748b2c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x748B2Cu;
    {
        const bool branch_taken_0x748b2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x748B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748B2Cu;
        // 0x748b30: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748b2c) {
            ctx->pc = 0x748B50u;
            goto label_748b50;
        }
    }
    ctx->pc = 0x748B34u;
    // 0x748b34: 0x26109ec0  addiu       $s0, $s0, -0x6140
    ctx->pc = 0x748b34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942400));
    // 0x748b38: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x748B38u;
    SET_GPR_U32(ctx, 31, 0x748B40u);
    ctx->pc = 0x748B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748B38u;
    // 0x748b3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x748B38u, 0x748B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748B40u;
label_748b40:
    // 0x748b40: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x748b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x748b44: 0x2463b1c0  addiu       $v1, $v1, -0x4E40
    ctx->pc = 0x748b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947264));
    // 0x748b48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x748B48u;
    {
        const bool branch_taken_0x748b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x748B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748B48u;
        // 0x748b4c: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748b48) {
            ctx->pc = 0x748B60u;
            goto label_748b60;
        }
    }
    ctx->pc = 0x748B50u;
label_748b50:
    // 0x748b50: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x748b50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x748b54: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x748b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x748b58: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x748B58u;
    SET_GPR_U32(ctx, 31, 0x748B60u);
    ctx->pc = 0x748B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748B58u;
    // 0x748b5c: 0x24849ec0  addiu       $a0, $a0, -0x6140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x748B58u, 0x748B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748B60u;
label_748b60:
    // 0x748b60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x748b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x748b64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748b68: 0x3e00008  jr          $ra
    ctx->pc = 0x748B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748B68u;
        // 0x748b6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748B70u;
    // 0x748b70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748b74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748b78: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x748B78u;
    SET_GPR_U32(ctx, 31, 0x748B80u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x748B78u, 0x748B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748B80u;
label_748b80:
    // 0x748b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748b84: 0x3e00008  jr          $ra
    ctx->pc = 0x748B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748B84u;
        // 0x748b88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748B8Cu;
    // 0x748b8c: 0x0  nop
    ctx->pc = 0x748b8cu;
    // NOP
    // 0x748b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748b94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x748b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748b9c: 0xc1d22c6  jal         func_748B18
    ctx->pc = 0x748B9Cu;
    SET_GPR_U32(ctx, 31, 0x748BA4u);
    ctx->pc = 0x748BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748B9Cu;
    // 0x748ba0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748B18u;
    goto label_748b18;
    ctx->pc = 0x748BA4u;
label_748ba4:
    // 0x748ba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x748BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748BA8u;
        // 0x748bac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748BB0u;
    // 0x748bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748bb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x748bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748bbc: 0xc1d22c6  jal         func_748B18
    ctx->pc = 0x748BBCu;
    SET_GPR_U32(ctx, 31, 0x748BC4u);
    ctx->pc = 0x748BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748BBCu;
    // 0x748bc0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748B18u;
    goto label_748b18;
    ctx->pc = 0x748BC4u;
label_748bc4:
    // 0x748bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x748BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748BC8u;
        // 0x748bcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748BD0u;
    // 0x748bd0: 0x2782cdd8  addiu       $v0, $gp, -0x3228
    ctx->pc = 0x748bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294954456));
    // 0x748bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x748BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748BDCu;
    // 0x748bdc: 0x0  nop
    ctx->pc = 0x748bdcu;
    // NOP
    // 0x748be0: 0x3e00008  jr          $ra
    ctx->pc = 0x748BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748BE0u;
        // 0x748be4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748BE8u;
    // 0x748be8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x748be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x748bec: 0x3e00008  jr          $ra
    ctx->pc = 0x748BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748BECu;
        // 0x748bf0: 0x2442a550  addiu       $v0, $v0, -0x5AB0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944080));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748BF4u;
    // 0x748bf4: 0x0  nop
    ctx->pc = 0x748bf4u;
    // NOP
    // 0x748bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748bfc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x748bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x748c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748c04: 0xc1209c6  jal         func_482718
    ctx->pc = 0x748C04u;
    SET_GPR_U32(ctx, 31, 0x748C0Cu);
    ctx->pc = 0x748C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748C04u;
    // 0x748c08: 0x24844198  addiu       $a0, $a0, 0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x482718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x482718u, 0x748C04u, 0x748C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748C0Cu;
label_748c0c:
    // 0x748c0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x748C0Cu;
    {
        const bool branch_taken_0x748c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x748c0c) {
            ctx->pc = 0x748C24u;
            goto label_748c24;
        }
    }
    ctx->pc = 0x748C14u;
    // 0x748c14: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x748C14u;
    SET_GPR_U32(ctx, 31, 0x748C1Cu);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x748C14u, 0x748C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748C1Cu;
label_748c1c:
    // 0x748c1c: 0xc1f03ce  jal         func_7C0F38
    ctx->pc = 0x748C1Cu;
    SET_GPR_U32(ctx, 31, 0x748C24u);
    ctx->pc = 0x7C0F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0F38u, 0x748C1Cu, 0x748C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748C24u;
label_748c24:
    // 0x748c24: 0xc1f03a8  jal         func_7C0EA0
    ctx->pc = 0x748C24u;
    SET_GPR_U32(ctx, 31, 0x748C2Cu);
    ctx->pc = 0x748C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748C24u;
    // 0x748c28: 0x34048980  ori         $a0, $zero, 0x8980 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35200);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0EA0u, 0x748C24u, 0x748C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748C2Cu;
label_748c2c:
    // 0x748c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748c30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748c34: 0x3e00008  jr          $ra
    ctx->pc = 0x748C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748C34u;
        // 0x748c38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748C3Cu;
    // 0x748c3c: 0x0  nop
    ctx->pc = 0x748c3cu;
    // NOP
    // 0x748c40: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x748c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748c44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748c44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748c48: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x748c48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x748c4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748c50: 0x24a5b228  addiu       $a1, $a1, -0x4DD8
    ctx->pc = 0x748c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947368));
    // 0x748c54: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x748C54u;
    SET_GPR_U32(ctx, 31, 0x748C5Cu);
    ctx->pc = 0x748C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748C54u;
    // 0x748c58: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x748C54u, 0x748C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748C5Cu;
label_748c5c:
    // 0x748c5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748c60: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x748c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x748c64: 0x3e00008  jr          $ra
    ctx->pc = 0x748C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748C64u;
        // 0x748c68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748C6Cu;
    // 0x748c6c: 0x0  nop
    ctx->pc = 0x748c6cu;
    // NOP
    // 0x748c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748c74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748c78: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x748C78u;
    SET_GPR_U32(ctx, 31, 0x748C80u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x748C78u, 0x748C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748C80u;
label_748c80:
    // 0x748c80: 0xc1f03ce  jal         func_7C0F38
    ctx->pc = 0x748C80u;
    SET_GPR_U32(ctx, 31, 0x748C88u);
    ctx->pc = 0x7C0F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0F38u, 0x748C80u, 0x748C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748C88u;
label_748c88:
    // 0x748c88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748c8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748c90: 0x3e00008  jr          $ra
    ctx->pc = 0x748C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748C90u;
        // 0x748c94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748C98u;
}
