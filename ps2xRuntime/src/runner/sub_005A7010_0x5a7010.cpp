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

// Function: sub_005A7010
// Address: 0x5a7010 - 0x5a70b8
void sub_005A7010_0x5a7010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A7010_0x5a7010");
#endif

    switch (ctx->pc) {
        case 0x5a7034u: goto label_5a7034;
        case 0x5a7044u: goto label_5a7044;
        case 0x5a7054u: goto label_5a7054;
        case 0x5a7090u: goto label_5a7090;
        default: break;
    }

    ctx->pc = 0x5a7010u;

    // 0x5a7010: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5a7010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5a7014: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5a7014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5a7018: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5a7018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5a701c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5a701cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7020: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5a7020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5a7024: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5a7024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7028: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a7028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a702c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5A702Cu;
    SET_GPR_U32(ctx, 31, 0x5A7034u);
    ctx->pc = 0x5A7030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A702Cu;
    // 0x5a7030: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5A702Cu, 0x5A7034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7034u;
label_5a7034:
    // 0x5a7034: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5A7034u;
    {
        const bool branch_taken_0x5a7034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A7038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7034u;
        // 0x5a7038: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7034) {
            ctx->pc = 0x5A706Cu;
            goto label_5a706c;
        }
    }
    ctx->pc = 0x5A703Cu;
    // 0x5a703c: 0xc1699e0  jal         func_5A6780
    ctx->pc = 0x5A703Cu;
    SET_GPR_U32(ctx, 31, 0x5A7044u);
    ctx->pc = 0x5A6780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A6780u, 0x5A703Cu, 0x5A7044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7044u;
label_5a7044:
    // 0x5a7044: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5A7044u;
    {
        const bool branch_taken_0x5a7044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7044u;
        // 0x5a7048: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7044) {
            ctx->pc = 0x5A706Cu;
            goto label_5a706c;
        }
    }
    ctx->pc = 0x5A704Cu;
    // 0x5a704c: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x5A704Cu;
    SET_GPR_U32(ctx, 31, 0x5A7054u);
    ctx->pc = 0x5A7050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A704Cu;
    // 0x5a7050: 0x2404003d  addiu       $a0, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x5A704Cu, 0x5A7054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7054u;
label_5a7054:
    // 0x5a7054: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A7054u;
    {
        const bool branch_taken_0x5a7054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7054u;
        // 0x5a7058: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7054) {
            ctx->pc = 0x5A7068u;
            goto label_5a7068;
        }
    }
    ctx->pc = 0x5A705Cu;
    // 0x5a705c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5a705cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x5a7060: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5A7060u;
    {
        const bool branch_taken_0x5a7060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7060u;
        // 0x5a7064: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7060) {
            ctx->pc = 0x5A7094u;
            goto label_5a7094;
        }
    }
    ctx->pc = 0x5A7068u;
label_5a7068:
    // 0x5a7068: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x5a7068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_5a706c:
    // 0x5a706c: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5A706Cu;
    {
        const bool branch_taken_0x5a706c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A7070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A706Cu;
        // 0x5a7070: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a706c) {
            ctx->pc = 0x5A7094u;
            goto label_5a7094;
        }
    }
    ctx->pc = 0x5A7074u;
    // 0x5a7074: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5a7074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5a7078: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5a7078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a707c: 0x24a5a0c0  addiu       $a1, $a1, -0x5F40
    ctx->pc = 0x5a707cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942912));
    // 0x5a7080: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5a7080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5a7084: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a7084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7088: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5A7088u;
    SET_GPR_U32(ctx, 31, 0x5A7090u);
    ctx->pc = 0x5A708Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7088u;
    // 0x5a708c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5A7088u, 0x5A7090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7090u;
label_5a7090:
    // 0x5a7090: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5a7090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_5a7094:
    // 0x5a7094: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5A7094u;
    {
        const bool branch_taken_0x5a7094 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a7094) {
            ctx->pc = 0x5A7098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A7094u;
            // 0x5a7098: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A709Cu;
            goto label_5a709c;
        }
    }
    ctx->pc = 0x5A709Cu;
label_5a709c:
    // 0x5a709c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5a709cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a70a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5a70a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a70a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5a70a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a70a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a70a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a70ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5A70ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A70B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A70ACu;
        // 0x5a70b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A70ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A70B4u;
    // 0x5a70b4: 0x0  nop
    ctx->pc = 0x5a70b4u;
    // NOP
}
