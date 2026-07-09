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

// Function: FUN_00814fe0
// Address: 0x814fe0 - 0x815078
void FUN_00814fe0_0x814fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00814fe0_0x814fe0");
#endif

    switch (ctx->pc) {
        case 0x815024u: goto label_815024;
        case 0x815034u: goto label_815034;
        case 0x815040u: goto label_815040;
        case 0x81504cu: goto label_81504c;
        case 0x815058u: goto label_815058;
        case 0x815064u: goto label_815064;
        default: break;
    }

    ctx->pc = 0x814fe0u;

    // 0x814fe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x814fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x814fe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x814fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x814fe8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x814fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x814fec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x814fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x814ff0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x814ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x814ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x814ff8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x814ff8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814ffc: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x814ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x815000: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x815000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x815004: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x815004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x815008: 0xae0000c8  sw          $zero, 0xC8($s0)
    ctx->pc = 0x815008u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 0));
    // 0x81500c: 0xae0000cc  sw          $zero, 0xCC($s0)
    ctx->pc = 0x81500cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 0));
    // 0x815010: 0xae0000c0  sw          $zero, 0xC0($s0)
    ctx->pc = 0x815010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 0));
    // 0x815014: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x815014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
    // 0x815018: 0xae0000c4  sw          $zero, 0xC4($s0)
    ctx->pc = 0x815018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 0));
    // 0x81501c: 0xc2046ec  jal         func_811BB0
    ctx->pc = 0x81501Cu;
    SET_GPR_U32(ctx, 31, 0x815024u);
    ctx->pc = 0x815020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81501Cu;
    // 0x815020: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811BB0u, 0x81501Cu, 0x815024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815024u;
label_815024:
    // 0x815024: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x815024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x815028: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x815028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81502c: 0xc1ecbdc  jal         func_7B2F70
    ctx->pc = 0x81502Cu;
    SET_GPR_U32(ctx, 31, 0x815034u);
    ctx->pc = 0x815030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81502Cu;
    // 0x815030: 0x26040060  addiu       $a0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F70u, 0x81502Cu, 0x815034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815034u;
label_815034:
    // 0x815034: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x815034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815038: 0xc20573c  jal         func_815CF0
    ctx->pc = 0x815038u;
    SET_GPR_U32(ctx, 31, 0x815040u);
    ctx->pc = 0x81503Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815038u;
    // 0x81503c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815CF0u, 0x815038u, 0x815040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815040u;
label_815040:
    // 0x815040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x815040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815044: 0xc2053f0  jal         func_814FC0
    ctx->pc = 0x815044u;
    SET_GPR_U32(ctx, 31, 0x81504Cu);
    ctx->pc = 0x815048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815044u;
    // 0x815048: 0x24050411  addiu       $a1, $zero, 0x411 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1041));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FC0u, 0x815044u, 0x81504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81504Cu;
label_81504c:
    // 0x81504c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81504cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815050: 0xc205510  jal         func_815440
    ctx->pc = 0x815050u;
    SET_GPR_U32(ctx, 31, 0x815058u);
    ctx->pc = 0x815054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815050u;
    // 0x815054: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815440u, 0x815050u, 0x815058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815058u;
label_815058:
    // 0x815058: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x815058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81505c: 0xc205510  jal         func_815440
    ctx->pc = 0x81505Cu;
    SET_GPR_U32(ctx, 31, 0x815064u);
    ctx->pc = 0x815060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81505Cu;
    // 0x815060: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815440u, 0x81505Cu, 0x815064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815064u;
label_815064:
    // 0x815064: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x815064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x815068: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x815068u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81506c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81506cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x815070: 0x3e00008  jr          $ra
    ctx->pc = 0x815070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x815074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815070u;
        // 0x815074: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815078u;
}
