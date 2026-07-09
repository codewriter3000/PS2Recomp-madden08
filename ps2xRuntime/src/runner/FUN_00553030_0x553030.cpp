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

// Function: FUN_00553030
// Address: 0x553030 - 0x553090
void FUN_00553030_0x553030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00553030_0x553030");
#endif

    switch (ctx->pc) {
        case 0x553050u: goto label_553050;
        case 0x553060u: goto label_553060;
        case 0x553074u: goto label_553074;
        default: break;
    }

    ctx->pc = 0x553030u;

    // 0x553030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x553030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x553034: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x553034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x553038: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x553038u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55303c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x55303cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x553040: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x553040u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x553044: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x553044u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x553048: 0xc154be2  jal         func_552F88
    ctx->pc = 0x553048u;
    SET_GPR_U32(ctx, 31, 0x553050u);
    ctx->pc = 0x55304Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553048u;
    // 0x55304c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552F88u, 0x553048u, 0x553050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553050u;
label_553050:
    // 0x553050: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x553050u;
    {
        const bool branch_taken_0x553050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x553054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553050u;
        // 0x553054: 0x93868f61  lbu         $a2, -0x709F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938465)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553050) {
            ctx->pc = 0x553064u;
            goto label_553064;
        }
    }
    ctx->pc = 0x553058u;
    // 0x553058: 0xc154bf2  jal         func_552FC8
    ctx->pc = 0x553058u;
    SET_GPR_U32(ctx, 31, 0x553060u);
    ctx->pc = 0x55305Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553058u;
    // 0x55305c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552FC8u, 0x553058u, 0x553060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553060u;
label_553060:
    // 0x553060: 0x93868f61  lbu         $a2, -0x709F($gp)
    ctx->pc = 0x553060u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938465)));
label_553064:
    // 0x553064: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x553064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x553068: 0x24a54b48  addiu       $a1, $a1, 0x4B48
    ctx->pc = 0x553068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19272));
    // 0x55306c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x55306Cu;
    SET_GPR_U32(ctx, 31, 0x553074u);
    ctx->pc = 0x553070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55306Cu;
    // 0x553070: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x55306Cu, 0x553074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553074u;
label_553074:
    // 0x553074: 0xa3908f63  sb          $s0, -0x709D($gp)
    ctx->pc = 0x553074u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938467), (uint8_t)GPR_U32(ctx, 16));
    // 0x553078: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x553078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55307c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x55307cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x553080: 0xa3808f60  sb          $zero, -0x70A0($gp)
    ctx->pc = 0x553080u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938464), (uint8_t)GPR_U32(ctx, 0));
    // 0x553084: 0xa7808f64  sh          $zero, -0x709C($gp)
    ctx->pc = 0x553084u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938468), (uint16_t)GPR_U32(ctx, 0));
    // 0x553088: 0x3e00008  jr          $ra
    ctx->pc = 0x553088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553088u;
        // 0x55308c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x553090u;
}
