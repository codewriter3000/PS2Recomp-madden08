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

// Function: FUN_00410ae8
// Address: 0x410ae8 - 0x410b60
void FUN_00410ae8_0x410ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00410ae8_0x410ae8");
#endif

    switch (ctx->pc) {
        case 0x410af8u: goto label_410af8;
        case 0x410b08u: goto label_410b08;
        case 0x410b10u: goto label_410b10;
        case 0x410b24u: goto label_410b24;
        case 0x410b34u: goto label_410b34;
        case 0x410b3cu: goto label_410b3c;
        case 0x410b44u: goto label_410b44;
        case 0x410b4cu: goto label_410b4c;
        case 0x410b54u: goto label_410b54;
        default: break;
    }

    ctx->pc = 0x410ae8u;

    // 0x410ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x410ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x410aec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x410aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x410af0: 0xc104384  jal         func_410E10
    ctx->pc = 0x410AF0u;
    SET_GPR_U32(ctx, 31, 0x410AF8u);
    ctx->pc = 0x410AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410AF0u;
    // 0x410af4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E10u, 0x410AF0u, 0x410AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410AF8u;
label_410af8:
    // 0x410af8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x410af8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x410afc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x410afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410b00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x410B00u;
    SET_GPR_U32(ctx, 31, 0x410B08u);
    ctx->pc = 0x410B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410B00u;
    // 0x410b04: 0x24a54680  addiu       $a1, $a1, 0x4680 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x410B00u, 0x410B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410B08u;
label_410b08:
    // 0x410b08: 0xc104380  jal         func_410E00
    ctx->pc = 0x410B08u;
    SET_GPR_U32(ctx, 31, 0x410B10u);
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x410B08u, 0x410B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410B10u;
label_410b10:
    // 0x410b10: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x410B10u;
    {
        const bool branch_taken_0x410b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x410B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410B10u;
        // 0x410b14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410b10) {
            ctx->pc = 0x410B44u;
            goto label_410b44;
        }
    }
    ctx->pc = 0x410B18u;
    // 0x410b18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x410b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410b1c: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x410B1Cu;
    SET_GPR_U32(ctx, 31, 0x410B24u);
    ctx->pc = 0x410B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410B1Cu;
    // 0x410b20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x410B1Cu, 0x410B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410B24u;
label_410b24:
    // 0x410b24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x410b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x410b28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x410b28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x410b2c: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x410B2Cu;
    SET_GPR_U32(ctx, 31, 0x410B34u);
    ctx->pc = 0x410B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410B2Cu;
    // 0x410b30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x410B2Cu, 0x410B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410B34u;
label_410b34:
    // 0x410b34: 0xc1935fc  jal         func_64D7F0
    ctx->pc = 0x410B34u;
    SET_GPR_U32(ctx, 31, 0x410B3Cu);
    ctx->pc = 0x410B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410B34u;
    // 0x410b38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D7F0u, 0x410B34u, 0x410B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410B3Cu;
label_410b3c:
    // 0x410b3c: 0xc19361c  jal         func_64D870
    ctx->pc = 0x410B3Cu;
    SET_GPR_U32(ctx, 31, 0x410B44u);
    ctx->pc = 0x410B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410B3Cu;
    // 0x410b40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D870u, 0x410B3Cu, 0x410B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410B44u;
label_410b44:
    // 0x410b44: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x410B44u;
    SET_GPR_U32(ctx, 31, 0x410B4Cu);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x410B44u, 0x410B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410B4Cu;
label_410b4c:
    // 0x410b4c: 0xc10432e  jal         func_410CB8
    ctx->pc = 0x410B4Cu;
    SET_GPR_U32(ctx, 31, 0x410B54u);
    ctx->pc = 0x410B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410B4Cu;
    // 0x410b50: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410CB8u, 0x410B4Cu, 0x410B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x410B54u;
label_410b54:
    // 0x410b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x410b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x410b58: 0x3e00008  jr          $ra
    ctx->pc = 0x410B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410B58u;
        // 0x410b5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x410B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410B60u;
}
