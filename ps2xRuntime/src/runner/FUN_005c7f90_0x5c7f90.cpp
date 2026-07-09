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

// Function: FUN_005c7f90
// Address: 0x5c7f90 - 0x5c8048
void FUN_005c7f90_0x5c7f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c7f90_0x5c7f90");
#endif

    switch (ctx->pc) {
        case 0x5c7fbcu: goto label_5c7fbc;
        case 0x5c7fc8u: goto label_5c7fc8;
        case 0x5c7fd0u: goto label_5c7fd0;
        case 0x5c7fdcu: goto label_5c7fdc;
        case 0x5c7fe0u: goto label_5c7fe0;
        case 0x5c8008u: goto label_5c8008;
        case 0x5c8014u: goto label_5c8014;
        default: break;
    }

    ctx->pc = 0x5c7f90u;

    // 0x5c7f90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c7f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c7f94: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c7f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c7f98: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c7f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c7f9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c7f9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7fa0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c7fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c7fa4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5c7fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5c7fa8: 0x24130028  addiu       $s3, $zero, 0x28
    ctx->pc = 0x5c7fa8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5c7fac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c7facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c7fb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c7fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c7fb4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C7FB4u;
    SET_GPR_U32(ctx, 31, 0x5C7FBCu);
    ctx->pc = 0x5C7FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7FB4u;
    // 0x5c7fb8: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C7FB4u, 0x5C7FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7FBCu;
label_5c7fbc:
    // 0x5c7fbc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5c7fbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7fc0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5C7FC0u;
    SET_GPR_U32(ctx, 31, 0x5C7FC8u);
    ctx->pc = 0x5C7FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7FC0u;
    // 0x5c7fc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5C7FC0u, 0x5C7FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7FC8u;
label_5c7fc8:
    // 0x5c7fc8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5C7FC8u;
    SET_GPR_U32(ctx, 31, 0x5C7FD0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5C7FC8u, 0x5C7FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7FD0u;
label_5c7fd0:
    // 0x5c7fd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c7fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7fd4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5C7FD4u;
    SET_GPR_U32(ctx, 31, 0x5C7FDCu);
    ctx->pc = 0x5C7FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7FD4u;
    // 0x5c7fd8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5C7FD4u, 0x5C7FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7FDCu;
label_5c7fdc:
    // 0x5c7fdc: 0x2331818  mult        $v1, $s1, $s3
    ctx->pc = 0x5c7fdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5c7fe0:
    // 0x5c7fe0: 0x8f829908  lw          $v0, -0x66F8($gp)
    ctx->pc = 0x5c7fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c7fe4: 0x112840  sll         $a1, $s1, 1
    ctx->pc = 0x5c7fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x5c7fe8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c7fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7fec: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x5c7fecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c7ff0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5c7ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5c7ff4: 0x844301c8  lh          $v1, 0x1C8($v0)
    ctx->pc = 0x5c7ff4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 456)));
    // 0x5c7ff8: 0x10740006  beq         $v1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C7FF8u;
    {
        const bool branch_taken_0x5c7ff8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x5C7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7FF8u;
        // 0x5c7ffc: 0x3065ffff  andi        $a1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7ff8) {
            ctx->pc = 0x5C8014u;
            goto label_5c8014;
        }
    }
    ctx->pc = 0x5C8000u;
    // 0x5c8000: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C8000u;
    SET_GPR_U32(ctx, 31, 0x5C8008u);
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C8000u, 0x5C8008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8008u;
label_5c8008:
    // 0x5c8008: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c800c: 0xc171f12  jal         func_5C7C48
    ctx->pc = 0x5C800Cu;
    SET_GPR_U32(ctx, 31, 0x5C8014u);
    ctx->pc = 0x5C8010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C800Cu;
    // 0x5c8010: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C7C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C7C48u, 0x5C800Cu, 0x5C8014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8014u;
label_5c8014:
    // 0x5c8014: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5c8014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5c8018: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c8018u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c801c: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5c801cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c8020: 0x5460ffef  bnel        $v1, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x5C8020u;
    {
        const bool branch_taken_0x5c8020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c8020) {
            ctx->pc = 0x5C8024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C8020u;
            // 0x5c8024: 0x2331818  mult        $v1, $s1, $s3 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C7FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c7fe0;
        }
    }
    ctx->pc = 0x5C8028u;
    // 0x5c8028: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c8028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c802c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c802cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c8030: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c8030u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c8034: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c8034u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c8038: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5c8038u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c803c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c803cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c8040: 0x3e00008  jr          $ra
    ctx->pc = 0x5C8040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C8044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8040u;
        // 0x5c8044: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C8040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C8048u;
}
