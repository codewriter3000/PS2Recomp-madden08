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

// Function: sub_0032E9D0
// Address: 0x32e9d0 - 0x32ea50
void sub_0032E9D0_0x32e9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032E9D0_0x32e9d0");
#endif

    switch (ctx->pc) {
        case 0x32e9f0u: goto label_32e9f0;
        case 0x32ea04u: goto label_32ea04;
        case 0x32ea24u: goto label_32ea24;
        case 0x32ea44u: goto label_32ea44;
        default: break;
    }

    ctx->pc = 0x32e9d0u;

label_32e9d0:
    // 0x32e9d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32e9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32e9d4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x32e9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x32e9d8: 0x14a2000a  bne         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x32E9D8u;
    {
        const bool branch_taken_0x32e9d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x32E9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E9D8u;
        // 0x32e9dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e9d8) {
            ctx->pc = 0x32EA04u;
            goto label_32ea04;
        }
    }
    ctx->pc = 0x32E9E0u;
    // 0x32e9e0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32E9E0u;
    {
        const bool branch_taken_0x32e9e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E9E0u;
        // 0x32e9e4: 0x3c040097  lui         $a0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e9e0) {
            ctx->pc = 0x32E9F8u;
            goto label_32e9f8;
        }
    }
    ctx->pc = 0x32E9E8u;
    // 0x32e9e8: 0xc0cbca6  jal         func_32F298
    ctx->pc = 0x32E9E8u;
    SET_GPR_U32(ctx, 31, 0x32E9F0u);
    ctx->pc = 0x32E9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E9E8u;
    // 0x32e9ec: 0x24844850  addiu       $a0, $a0, 0x4850 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F298u, 0x32E9E8u, 0x32E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E9F0u;
label_32e9f0:
    // 0x32e9f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x32E9F0u;
    {
        const bool branch_taken_0x32e9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E9F0u;
        // 0x32e9f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e9f0) {
            ctx->pc = 0x32EA08u;
            goto label_32ea08;
        }
    }
    ctx->pc = 0x32E9F8u;
label_32e9f8:
    // 0x32e9f8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32e9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32e9fc: 0xc0cbcae  jal         func_32F2B8
    ctx->pc = 0x32E9FCu;
    SET_GPR_U32(ctx, 31, 0x32EA04u);
    ctx->pc = 0x32EA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E9FCu;
    // 0x32ea00: 0x24844850  addiu       $a0, $a0, 0x4850 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32F2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F2B8u, 0x32E9FCu, 0x32EA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EA04u;
label_32ea04:
    // 0x32ea04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ea04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32ea08:
    // 0x32ea08: 0x3e00008  jr          $ra
    ctx->pc = 0x32EA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32EA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EA08u;
        // 0x32ea0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32EA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32EA10u;
    // 0x32ea10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32ea10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32ea14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32ea14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32ea18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ea18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32ea1c: 0xc0cba74  jal         func_32E9D0
    ctx->pc = 0x32EA1Cu;
    SET_GPR_U32(ctx, 31, 0x32EA24u);
    ctx->pc = 0x32EA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EA1Cu;
    // 0x32ea20: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E9D0u;
    goto label_32e9d0;
    ctx->pc = 0x32EA24u;
label_32ea24:
    // 0x32ea24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ea24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32ea28: 0x3e00008  jr          $ra
    ctx->pc = 0x32EA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EA28u;
        // 0x32ea2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32EA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32EA30u;
    // 0x32ea30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32ea30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32ea34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32ea34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ea38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ea38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32ea3c: 0xc0cba74  jal         func_32E9D0
    ctx->pc = 0x32EA3Cu;
    SET_GPR_U32(ctx, 31, 0x32EA44u);
    ctx->pc = 0x32EA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EA3Cu;
    // 0x32ea40: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E9D0u;
    goto label_32e9d0;
    ctx->pc = 0x32EA44u;
label_32ea44:
    // 0x32ea44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ea44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32ea48: 0x3e00008  jr          $ra
    ctx->pc = 0x32EA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32EA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EA48u;
        // 0x32ea4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32EA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32EA50u;
}
