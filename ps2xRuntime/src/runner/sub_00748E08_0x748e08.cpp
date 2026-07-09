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

// Function: sub_00748E08
// Address: 0x748e08 - 0x748f90
void sub_00748E08_0x748e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00748E08_0x748e08");
#endif

    switch (ctx->pc) {
        case 0x748e30u: goto label_748e30;
        case 0x748e50u: goto label_748e50;
        case 0x748e70u: goto label_748e70;
        case 0x748e94u: goto label_748e94;
        case 0x748eb4u: goto label_748eb4;
        case 0x748f18u: goto label_748f18;
        case 0x748f48u: goto label_748f48;
        case 0x748f7cu: goto label_748f7c;
        default: break;
    }

    ctx->pc = 0x748e08u;

label_748e08:
    // 0x748e08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x748e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x748e0c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x748e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x748e10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x748e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x748e14: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x748E14u;
    {
        const bool branch_taken_0x748e14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x748E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748E14u;
        // 0x748e18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748e14) {
            ctx->pc = 0x748E50u;
            goto label_748e50;
        }
    }
    ctx->pc = 0x748E1Cu;
    // 0x748e1c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x748E1Cu;
    {
        const bool branch_taken_0x748e1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x748E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748E1Cu;
        // 0x748e20: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748e1c) {
            ctx->pc = 0x748E40u;
            goto label_748e40;
        }
    }
    ctx->pc = 0x748E24u;
    // 0x748e24: 0x26109ee0  addiu       $s0, $s0, -0x6120
    ctx->pc = 0x748e24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942432));
    // 0x748e28: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x748E28u;
    SET_GPR_U32(ctx, 31, 0x748E30u);
    ctx->pc = 0x748E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748E28u;
    // 0x748e2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x748E28u, 0x748E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748E30u;
label_748e30:
    // 0x748e30: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x748e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x748e34: 0x2463b2b0  addiu       $v1, $v1, -0x4D50
    ctx->pc = 0x748e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947504));
    // 0x748e38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x748E38u;
    {
        const bool branch_taken_0x748e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x748E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748E38u;
        // 0x748e3c: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748e38) {
            ctx->pc = 0x748E50u;
            goto label_748e50;
        }
    }
    ctx->pc = 0x748E40u;
label_748e40:
    // 0x748e40: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x748e40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x748e44: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x748e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x748e48: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x748E48u;
    SET_GPR_U32(ctx, 31, 0x748E50u);
    ctx->pc = 0x748E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748E48u;
    // 0x748e4c: 0x24849ee0  addiu       $a0, $a0, -0x6120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x748E48u, 0x748E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748E50u;
label_748e50:
    // 0x748e50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x748e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x748e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748e58: 0x3e00008  jr          $ra
    ctx->pc = 0x748E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748E58u;
        // 0x748e5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748E60u;
    // 0x748e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748e68: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x748E68u;
    SET_GPR_U32(ctx, 31, 0x748E70u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x748E68u, 0x748E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748E70u;
label_748e70:
    // 0x748e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748e74: 0x3e00008  jr          $ra
    ctx->pc = 0x748E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748E74u;
        // 0x748e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748E7Cu;
    // 0x748e7c: 0x0  nop
    ctx->pc = 0x748e7cu;
    // NOP
    // 0x748e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748e84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x748e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748e8c: 0xc1d2382  jal         func_748E08
    ctx->pc = 0x748E8Cu;
    SET_GPR_U32(ctx, 31, 0x748E94u);
    ctx->pc = 0x748E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748E8Cu;
    // 0x748e90: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748E08u;
    goto label_748e08;
    ctx->pc = 0x748E94u;
label_748e94:
    // 0x748e94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748e98: 0x3e00008  jr          $ra
    ctx->pc = 0x748E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748E98u;
        // 0x748e9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748EA0u;
    // 0x748ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748ea4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x748ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748eac: 0xc1d2382  jal         func_748E08
    ctx->pc = 0x748EACu;
    SET_GPR_U32(ctx, 31, 0x748EB4u);
    ctx->pc = 0x748EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748EACu;
    // 0x748eb0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748E08u;
    goto label_748e08;
    ctx->pc = 0x748EB4u;
label_748eb4:
    // 0x748eb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x748EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748EB8u;
        // 0x748ebc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748EC0u;
    // 0x748ec0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x748ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x748ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x748EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748EC4u;
        // 0x748ec8: 0x24421018  addiu       $v0, $v0, 0x1018 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4120));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748ECCu;
    // 0x748ecc: 0x0  nop
    ctx->pc = 0x748eccu;
    // NOP
    // 0x748ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x748ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748ED0u;
        // 0x748ed4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748ED8u;
    // 0x748ed8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x748ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x748edc: 0x3e00008  jr          $ra
    ctx->pc = 0x748EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748EDCu;
        // 0x748ee0: 0x2442b318  addiu       $v0, $v0, -0x4CE8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748EE4u;
    // 0x748ee4: 0x0  nop
    ctx->pc = 0x748ee4u;
    // NOP
    // 0x748ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748eec: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x748eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x748ef0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x748ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x748ef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748ef8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x748EF8u;
    {
        const bool branch_taken_0x748ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x748EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748EF8u;
        // 0x748efc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748ef8) {
            ctx->pc = 0x748F08u;
            goto label_748f08;
        }
    }
    ctx->pc = 0x748F00u;
    // 0x748f00: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x748f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x748f04: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x748f04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_748f08:
    // 0x748f08: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x748F08u;
    {
        const bool branch_taken_0x748f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x748f08) {
            ctx->pc = 0x748F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x748F08u;
            // 0x748f0c: 0xa380ce01  sb          $zero, -0x31FF($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294954497), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x748F20u;
            goto label_748f20;
        }
    }
    ctx->pc = 0x748F10u;
    // 0x748f10: 0xc1151aa  jal         func_4546A8
    ctx->pc = 0x748F10u;
    SET_GPR_U32(ctx, 31, 0x748F18u);
    ctx->pc = 0x748F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748F10u;
    // 0x748f14: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4546A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4546A8u, 0x748F10u, 0x748F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748F18u;
label_748f18:
    // 0x748f18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748f1c: 0xa382ce01  sb          $v0, -0x31FF($gp)
    ctx->pc = 0x748f1cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954497), (uint8_t)GPR_U32(ctx, 2));
label_748f20:
    // 0x748f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748f24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748f28: 0x3e00008  jr          $ra
    ctx->pc = 0x748F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748F28u;
        // 0x748f2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748F30u;
    // 0x748f30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748f34: 0x9382ce01  lbu         $v0, -0x31FF($gp)
    ctx->pc = 0x748f34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954497)));
    // 0x748f38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x748F38u;
    {
        const bool branch_taken_0x748f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x748F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748F38u;
        // 0x748f3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748f38) {
            ctx->pc = 0x748F48u;
            goto label_748f48;
        }
    }
    ctx->pc = 0x748F40u;
    // 0x748f40: 0xc1151c4  jal         func_454710
    ctx->pc = 0x748F40u;
    SET_GPR_U32(ctx, 31, 0x748F48u);
    ctx->pc = 0x748F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748F40u;
    // 0x748f44: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454710u, 0x748F40u, 0x748F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748F48u;
label_748f48:
    // 0x748f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748f50: 0xa380ce01  sb          $zero, -0x31FF($gp)
    ctx->pc = 0x748f50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954497), (uint8_t)GPR_U32(ctx, 0));
    // 0x748f54: 0x3e00008  jr          $ra
    ctx->pc = 0x748F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748F54u;
        // 0x748f58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748F5Cu;
    // 0x748f5c: 0x0  nop
    ctx->pc = 0x748f5cu;
    // NOP
    // 0x748f60: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x748f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748f64: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748f64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748f68: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x748f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x748f6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748f70: 0x24a5a570  addiu       $a1, $a1, -0x5A90
    ctx->pc = 0x748f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944112));
    // 0x748f74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x748F74u;
    SET_GPR_U32(ctx, 31, 0x748F7Cu);
    ctx->pc = 0x748F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748F74u;
    // 0x748f78: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x748F74u, 0x748F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748F7Cu;
label_748f7c:
    // 0x748f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748f80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x748f80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748f84: 0x3e00008  jr          $ra
    ctx->pc = 0x748F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748F84u;
        // 0x748f88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748F8Cu;
    // 0x748f8c: 0x0  nop
    ctx->pc = 0x748f8cu;
    // NOP
}
