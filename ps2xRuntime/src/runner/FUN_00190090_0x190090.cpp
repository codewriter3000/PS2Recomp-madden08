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

// Function: FUN_00190090
// Address: 0x190090 - 0x190138
void FUN_00190090_0x190090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00190090_0x190090");
#endif

    switch (ctx->pc) {
        case 0x1900b8u: goto label_1900b8;
        case 0x1900d0u: goto label_1900d0;
        case 0x1900e0u: goto label_1900e0;
        case 0x1900e8u: goto label_1900e8;
        case 0x1900f0u: goto label_1900f0;
        case 0x1900f8u: goto label_1900f8;
        case 0x190100u: goto label_190100;
        case 0x190120u: goto label_190120;
        default: break;
    }

    ctx->pc = 0x190090u;

    // 0x190090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x190090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x190094: 0x3c054b53  lui         $a1, 0x4B53
    ctx->pc = 0x190094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
    // 0x190098: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x190098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x19009c: 0x34a54346  ori         $a1, $a1, 0x4346
    ctx->pc = 0x19009cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    // 0x1900a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1900a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1900a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1900a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1900a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1900a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1900ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1900acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1900b0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1900B0u;
    SET_GPR_U32(ctx, 31, 0x1900B8u);
    ctx->pc = 0x1900B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1900B0u;
    // 0x1900b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1900B0u, 0x1900B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1900B8u;
label_1900b8:
    // 0x1900b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1900B8u;
    {
        const bool branch_taken_0x1900b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1900BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1900B8u;
        // 0x1900bc: 0x3c054b53  lui         $a1, 0x4B53 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1900b8) {
            ctx->pc = 0x1900D0u;
            goto label_1900d0;
        }
    }
    ctx->pc = 0x1900C0u;
    // 0x1900c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1900c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1900c4: 0x34a54346  ori         $a1, $a1, 0x4346
    ctx->pc = 0x1900c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    // 0x1900c8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1900C8u;
    SET_GPR_U32(ctx, 31, 0x1900D0u);
    ctx->pc = 0x1900CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1900C8u;
    // 0x1900cc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1900C8u, 0x1900D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1900D0u;
label_1900d0:
    // 0x1900d0: 0x5200000c  beql        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1900D0u;
    {
        const bool branch_taken_0x1900d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1900d0) {
            ctx->pc = 0x1900D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1900D0u;
            // 0x1900d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x190104u;
            goto label_190104;
        }
    }
    ctx->pc = 0x1900D8u;
    // 0x1900d8: 0xc063114  jal         func_18C450
    ctx->pc = 0x1900D8u;
    SET_GPR_U32(ctx, 31, 0x1900E0u);
    ctx->pc = 0x1900DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1900D8u;
    // 0x1900dc: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C450u, 0x1900D8u, 0x1900E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1900E0u;
label_1900e0:
    // 0x1900e0: 0xc06330a  jal         func_18CC28
    ctx->pc = 0x1900E0u;
    SET_GPR_U32(ctx, 31, 0x1900E8u);
    ctx->pc = 0x18CC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CC28u, 0x1900E0u, 0x1900E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1900E8u;
label_1900e8:
    // 0x1900e8: 0xc063294  jal         func_18CA50
    ctx->pc = 0x1900E8u;
    SET_GPR_U32(ctx, 31, 0x1900F0u);
    ctx->pc = 0x18CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CA50u, 0x1900E8u, 0x1900F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1900F0u;
label_1900f0:
    // 0x1900f0: 0xc063144  jal         func_18C510
    ctx->pc = 0x1900F0u;
    SET_GPR_U32(ctx, 31, 0x1900F8u);
    ctx->pc = 0x18C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C510u, 0x1900F0u, 0x1900F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1900F8u;
label_1900f8:
    // 0x1900f8: 0xc063d96  jal         func_18F658
    ctx->pc = 0x1900F8u;
    SET_GPR_U32(ctx, 31, 0x190100u);
    ctx->pc = 0x1900FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1900F8u;
    // 0x1900fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F658u, 0x1900F8u, 0x190100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190100u;
label_190100:
    // 0x190100: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x190100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_190104:
    // 0x190104: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x190104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190108: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x190108u;
    {
        const bool branch_taken_0x190108 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x19010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190108u;
        // 0x19010c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190108) {
            ctx->pc = 0x190124u;
            goto label_190124;
        }
    }
    ctx->pc = 0x190110u;
    // 0x190110: 0x3c054b53  lui         $a1, 0x4B53
    ctx->pc = 0x190110u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
    // 0x190114: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190118: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x190118u;
    SET_GPR_U32(ctx, 31, 0x190120u);
    ctx->pc = 0x19011Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190118u;
    // 0x19011c: 0x34a54346  ori         $a1, $a1, 0x4346 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x190118u, 0x190120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190120u;
label_190120:
    // 0x190120: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x190120u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_190124:
    // 0x190124: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x190124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190128: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x190128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19012c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19012cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190130: 0x3e00008  jr          $ra
    ctx->pc = 0x190130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190130u;
        // 0x190134: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190138u;
}
