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

// Function: FUN_00395fc0
// Address: 0x395fc0 - 0x396040
void FUN_00395fc0_0x395fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00395fc0_0x395fc0");
#endif

    switch (ctx->pc) {
        case 0x395fc0u: goto label_395fc0;
        case 0x395fc4u: goto label_395fc4;
        case 0x395fc8u: goto label_395fc8;
        case 0x395fccu: goto label_395fcc;
        case 0x395fd0u: goto label_395fd0;
        case 0x395fd4u: goto label_395fd4;
        case 0x395fd8u: goto label_395fd8;
        case 0x395fdcu: goto label_395fdc;
        case 0x395fe0u: goto label_395fe0;
        case 0x395fe4u: goto label_395fe4;
        case 0x395fe8u: goto label_395fe8;
        case 0x395fecu: goto label_395fec;
        case 0x395ff0u: goto label_395ff0;
        case 0x395ff4u: goto label_395ff4;
        case 0x395ff8u: goto label_395ff8;
        case 0x395ffcu: goto label_395ffc;
        case 0x396000u: goto label_396000;
        case 0x396004u: goto label_396004;
        case 0x396008u: goto label_396008;
        case 0x39600cu: goto label_39600c;
        case 0x396010u: goto label_396010;
        case 0x396014u: goto label_396014;
        case 0x396018u: goto label_396018;
        case 0x39601cu: goto label_39601c;
        case 0x396020u: goto label_396020;
        case 0x396024u: goto label_396024;
        case 0x396028u: goto label_396028;
        case 0x39602cu: goto label_39602c;
        case 0x396030u: goto label_396030;
        case 0x396034u: goto label_396034;
        case 0x396038u: goto label_396038;
        case 0x39603cu: goto label_39603c;
        default: break;
    }

    ctx->pc = 0x395fc0u;

label_395fc0:
    // 0x395fc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x395fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_395fc4:
    // 0x395fc4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x395fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_395fc8:
    // 0x395fc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x395fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_395fcc:
    // 0x395fcc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x395fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_395fd0:
    // 0x395fd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395fd4:
    // 0x395fd4: 0xc0df54c  jal         func_37D530
label_395fd8:
    if (ctx->pc == 0x395FD8u) {
        ctx->pc = 0x395FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395FD4u;
        // 0x395fd8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395FDCu;
        goto label_395fdc;
    }
    ctx->pc = 0x395FD4u;
    SET_GPR_U32(ctx, 31, 0x395FDCu);
    ctx->pc = 0x395FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395FD4u;
    // 0x395fd8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x395FD4u, 0x395FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395FDCu;
label_395fdc:
    // 0x395fdc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395fe0:
    // 0x395fe0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395fe0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395fe4:
    // 0x395fe4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x395fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395fe8:
    // 0x395fe8: 0xa0f809  jalr        $a1
label_395fec:
    if (ctx->pc == 0x395FECu) {
        ctx->pc = 0x395FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395FE8u;
        // 0x395fec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395FF0u;
        goto label_395ff0;
    }
    ctx->pc = 0x395FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395FF0u);
        ctx->pc = 0x395FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395FE8u;
        // 0x395fec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395FE8u, 0x395FF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395FF0u;
label_395ff0:
    // 0x395ff0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395ff4:
    // 0x395ff4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395ff8:
    // 0x395ff8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x395ff8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_395ffc:
    // 0x395ffc: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x395ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_396000:
    // 0x396000: 0xc0f809  jalr        $a2
label_396004:
    if (ctx->pc == 0x396004u) {
        ctx->pc = 0x396004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396000u;
        // 0x396004: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396008u;
        goto label_396008;
    }
    ctx->pc = 0x396000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x396008u);
        ctx->pc = 0x396004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396000u;
        // 0x396004: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396000u, 0x396008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396008u;
label_396008:
    // 0x396008: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39600c:
    if (ctx->pc == 0x39600Cu) {
        ctx->pc = 0x39600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396008u;
        // 0x39600c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396010u;
        goto label_396010;
    }
    ctx->pc = 0x396008u;
    {
        const bool branch_taken_0x396008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396008u;
        // 0x39600c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396008) {
            ctx->pc = 0x396028u;
            goto label_396028;
        }
    }
    ctx->pc = 0x396010u;
label_396010:
    // 0x396010: 0xc0e087e  jal         func_3821F8
label_396014:
    if (ctx->pc == 0x396014u) {
        ctx->pc = 0x396014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396010u;
        // 0x396014: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396018u;
        goto label_396018;
    }
    ctx->pc = 0x396010u;
    SET_GPR_U32(ctx, 31, 0x396018u);
    ctx->pc = 0x396014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396010u;
    // 0x396014: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x396010u, 0x396018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396018u;
label_396018:
    // 0x396018: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_39601c:
    if (ctx->pc == 0x39601Cu) {
        ctx->pc = 0x39601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396018u;
        // 0x39601c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396020u;
        goto label_396020;
    }
    ctx->pc = 0x396018u;
    {
        const bool branch_taken_0x396018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x396018) {
            ctx->pc = 0x39601Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396018u;
            // 0x39601c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39602Cu;
            goto label_39602c;
        }
    }
    ctx->pc = 0x396020u;
label_396020:
    // 0x396020: 0x10000002  b           . + 4 + (0x2 << 2)
label_396024:
    if (ctx->pc == 0x396024u) {
        ctx->pc = 0x396024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396020u;
        // 0x396024: 0x8c420020  lw          $v0, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396028u;
        goto label_396028;
    }
    ctx->pc = 0x396020u;
    {
        const bool branch_taken_0x396020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x396024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396020u;
        // 0x396024: 0x8c420020  lw          $v0, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396020) {
            ctx->pc = 0x39602Cu;
            goto label_39602c;
        }
    }
    ctx->pc = 0x396028u;
label_396028:
    // 0x396028: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x396028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39602c:
    // 0x39602c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39602cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396030:
    // 0x396030: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x396030u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_396034:
    // 0x396034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396038:
    // 0x396038: 0x3e00008  jr          $ra
label_39603c:
    if (ctx->pc == 0x39603Cu) {
        ctx->pc = 0x39603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396038u;
        // 0x39603c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396040u;
        goto label_fallthrough_0x396038;
    }
    ctx->pc = 0x396038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396038u;
        // 0x39603c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x396038:
    ctx->pc = 0x396040u;
}
