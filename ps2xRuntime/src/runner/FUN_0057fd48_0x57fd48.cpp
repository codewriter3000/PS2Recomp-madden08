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

// Function: FUN_0057fd48
// Address: 0x57fd48 - 0x57fe20
void FUN_0057fd48_0x57fd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057fd48_0x57fd48");
#endif

    switch (ctx->pc) {
        case 0x57fd64u: goto label_57fd64;
        case 0x57fd70u: goto label_57fd70;
        case 0x57fd80u: goto label_57fd80;
        case 0x57fda0u: goto label_57fda0;
        case 0x57fdb0u: goto label_57fdb0;
        case 0x57fdd8u: goto label_57fdd8;
        case 0x57fe00u: goto label_57fe00;
        case 0x57fe0cu: goto label_57fe0c;
        default: break;
    }

    ctx->pc = 0x57fd48u;

    // 0x57fd48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57fd48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57fd4c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x57fd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x57fd50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57fd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57fd54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57fd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57fd58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57fd58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57fd5c: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x57FD5Cu;
    SET_GPR_U32(ctx, 31, 0x57FD64u);
    ctx->pc = 0x57FD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FD5Cu;
    // 0x57fd60: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x57FD5Cu, 0x57FD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FD64u;
label_57fd64:
    // 0x57fd64: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x57fd64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x57fd68: 0xc11b7bc  jal         func_46DEF0
    ctx->pc = 0x57FD68u;
    SET_GPR_U32(ctx, 31, 0x57FD70u);
    ctx->pc = 0x57FD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FD68u;
    // 0x57fd6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DEF0u, 0x57FD68u, 0x57FD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FD70u;
label_57fd70:
    // 0x57fd70: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x57fd70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x57fd74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x57fd74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57fd78: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x57FD78u;
    SET_GPR_U32(ctx, 31, 0x57FD80u);
    ctx->pc = 0x57FD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FD78u;
    // 0x57fd7c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x57FD78u, 0x57FD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FD80u;
label_57fd80:
    // 0x57fd80: 0x8f8393b0  lw          $v1, -0x6C50($gp)
    ctx->pc = 0x57fd80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57fd84: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x57FD84u;
    {
        const bool branch_taken_0x57fd84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FD84u;
        // 0x57fd88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fd84) {
            ctx->pc = 0x57FE00u;
            goto label_57fe00;
        }
    }
    ctx->pc = 0x57FD8Cu;
    // 0x57fd8c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x57fd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x57fd90: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x57fd90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x57fd94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x57fd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x57fd98: 0xc15fed0  jal         func_57FB40
    ctx->pc = 0x57FD98u;
    SET_GPR_U32(ctx, 31, 0x57FDA0u);
    ctx->pc = 0x57FD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FD98u;
    // 0x57fd9c: 0xac620084  sw          $v0, 0x84($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 132), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57FB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FB40u, 0x57FD98u, 0x57FDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FDA0u;
label_57fda0:
    // 0x57fda0: 0x8f8493b0  lw          $a0, -0x6C50($gp)
    ctx->pc = 0x57fda0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57fda4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x57fda4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x57fda8: 0xc15fe62  jal         func_57F988
    ctx->pc = 0x57FDA8u;
    SET_GPR_U32(ctx, 31, 0x57FDB0u);
    ctx->pc = 0x57FDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FDA8u;
    // 0x57fdac: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F988u, 0x57FDA8u, 0x57FDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FDB0u;
label_57fdb0:
    // 0x57fdb0: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x57fdb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x57fdb4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x57FDB4u;
    {
        const bool branch_taken_0x57fdb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57FDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FDB4u;
        // 0x57fdb8: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fdb4) {
            ctx->pc = 0x57FDA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57fda0;
        }
    }
    ctx->pc = 0x57FDBCu;
    // 0x57fdbc: 0x8f8393b0  lw          $v1, -0x6C50($gp)
    ctx->pc = 0x57fdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57fdc0: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x57fdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x57fdc4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x57fdc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x57fdc8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x57FDC8u;
    {
        const bool branch_taken_0x57fdc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57fdc8) {
            ctx->pc = 0x57FE00u;
            goto label_57fe00;
        }
    }
    ctx->pc = 0x57FDD0u;
    // 0x57fdd0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x57FDD0u;
    SET_GPR_U32(ctx, 31, 0x57FDD8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x57FDD0u, 0x57FDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FDD8u;
label_57fdd8:
    // 0x57fdd8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x57FDD8u;
    {
        const bool branch_taken_0x57fdd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FDD8u;
        // 0x57fddc: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fdd8) {
            ctx->pc = 0x57FE00u;
            goto label_57fe00;
        }
    }
    ctx->pc = 0x57FDE0u;
    // 0x57fde0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x57FDE0u;
    {
        const bool branch_taken_0x57fde0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FDE0u;
        // 0x57fde4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fde0) {
            ctx->pc = 0x57FDF0u;
            goto label_57fdf0;
        }
    }
    ctx->pc = 0x57FDE8u;
    // 0x57fde8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x57fde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x57fdec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x57fdecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_57fdf0:
    // 0x57fdf0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57FDF0u;
    {
        const bool branch_taken_0x57fdf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57fdf0) {
            ctx->pc = 0x57FE00u;
            goto label_57fe00;
        }
    }
    ctx->pc = 0x57FDF8u;
    // 0x57fdf8: 0xc15fe7e  jal         func_57F9F8
    ctx->pc = 0x57FDF8u;
    SET_GPR_U32(ctx, 31, 0x57FE00u);
    ctx->pc = 0x57F9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F9F8u, 0x57FDF8u, 0x57FE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FE00u;
label_57fe00:
    // 0x57fe00: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x57fe00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x57fe04: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x57FE04u;
    SET_GPR_U32(ctx, 31, 0x57FE0Cu);
    ctx->pc = 0x57FE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FE04u;
    // 0x57fe08: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x57FE04u, 0x57FE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57FE0Cu;
label_57fe0c:
    // 0x57fe0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57fe0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57fe10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57fe10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57fe14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57fe14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57fe18: 0x3e00008  jr          $ra
    ctx->pc = 0x57FE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FE18u;
        // 0x57fe1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57FE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57FE20u;
}
