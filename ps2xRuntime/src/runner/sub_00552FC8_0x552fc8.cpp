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

// Function: sub_00552FC8
// Address: 0x552fc8 - 0x553090
void sub_00552FC8_0x552fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00552FC8_0x552fc8");
#endif

    switch (ctx->pc) {
        case 0x552ff8u: goto label_552ff8;
        case 0x553050u: goto label_553050;
        case 0x553060u: goto label_553060;
        case 0x553074u: goto label_553074;
        default: break;
    }

    ctx->pc = 0x552fc8u;

label_552fc8:
    // 0x552fc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x552fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x552fcc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x552fccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x552fd0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x552fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x552fd4: 0x24a54b10  addiu       $a1, $a1, 0x4B10
    ctx->pc = 0x552fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19216));
    // 0x552fd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x552fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552fdc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x552fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x552fe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552fe4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x552fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x552fe8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x552fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x552fec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x552fecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552ff0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552FF0u;
    SET_GPR_U32(ctx, 31, 0x552FF8u);
    ctx->pc = 0x552FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552FF0u;
    // 0x552ff4: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552FF0u, 0x552FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552FF8u;
label_552ff8:
    // 0x552ff8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x552ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x552ffc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x552ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x553000: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x553000u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x553004: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x553004u;
    {
        const bool branch_taken_0x553004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x553008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553004u;
        // 0x553008: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553004) {
            ctx->pc = 0x553010u;
            goto label_553010;
        }
    }
    ctx->pc = 0x55300Cu;
    // 0x55300c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x55300cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_553010:
    // 0x553010: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x553010u;
    {
        const bool branch_taken_0x553010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x553014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553010u;
        // 0x553014: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553010) {
            ctx->pc = 0x553020u;
            goto label_553020;
        }
    }
    ctx->pc = 0x553018u;
    // 0x553018: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x553018u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x55301c: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x55301cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_553020:
    // 0x553020: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x553020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x553024: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x553024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x553028: 0x3e00008  jr          $ra
    ctx->pc = 0x553028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553028u;
        // 0x55302c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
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
    goto label_552fc8;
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
