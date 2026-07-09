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

// Function: sub_0068F260
// Address: 0x68f260 - 0x68f338
void sub_0068F260_0x68f260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068F260_0x68f260");
#endif

    switch (ctx->pc) {
        case 0x68f278u: goto label_68f278;
        case 0x68f298u: goto label_68f298;
        case 0x68f2b0u: goto label_68f2b0;
        case 0x68f2c0u: goto label_68f2c0;
        case 0x68f314u: goto label_68f314;
        default: break;
    }

    ctx->pc = 0x68f260u;

    // 0x68f260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68f260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68f264: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x68f264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x68f268: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68f268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68f26c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68f26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68f270: 0xc1a3c70  jal         func_68F1C0
    ctx->pc = 0x68F270u;
    SET_GPR_U32(ctx, 31, 0x68F278u);
    ctx->pc = 0x68F1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F1C0u, 0x68F270u, 0x68F278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F278u;
label_68f278:
    // 0x68f278: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x68f278u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f27c: 0x9382af19  lbu         $v0, -0x50E7($gp)
    ctx->pc = 0x68f27cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946585)));
    // 0x68f280: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68F280u;
    {
        const bool branch_taken_0x68f280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F280u;
        // 0x68f284: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f280) {
            ctx->pc = 0x68F290u;
            goto label_68f290;
        }
    }
    ctx->pc = 0x68F288u;
    // 0x68f288: 0x16220026  bne         $s1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x68F288u;
    {
        const bool branch_taken_0x68f288 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x68F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F288u;
        // 0x68f28c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f288) {
            ctx->pc = 0x68F324u;
            goto label_68f324;
        }
    }
    ctx->pc = 0x68F290u;
label_68f290:
    // 0x68f290: 0xc1a3c4c  jal         func_68F130
    ctx->pc = 0x68F290u;
    SET_GPR_U32(ctx, 31, 0x68F298u);
    ctx->pc = 0x68F130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F130u, 0x68F290u, 0x68F298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F298u;
label_68f298:
    // 0x68f298: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68f298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f29c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68f29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68f2a0: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x68F2A0u;
    {
        const bool branch_taken_0x68f2a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x68F2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F2A0u;
        // 0x68f2a4: 0x9382af18  lbu         $v0, -0x50E8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f2a0) {
            ctx->pc = 0x68F2CCu;
            goto label_68f2cc;
        }
    }
    ctx->pc = 0x68F2A8u;
    // 0x68f2a8: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x68F2A8u;
    SET_GPR_U32(ctx, 31, 0x68F2B0u);
    ctx->pc = 0x68F2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F2A8u;
    // 0x68f2ac: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x68F2A8u, 0x68F2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F2B0u;
label_68f2b0:
    // 0x68f2b0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x68F2B0u;
    {
        const bool branch_taken_0x68f2b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68f2b0) {
            ctx->pc = 0x68F2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68F2B0u;
            // 0x68f2b4: 0xa390af18  sb          $s0, -0x50E8($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294946584), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68F2C4u;
            goto label_68f2c4;
        }
    }
    ctx->pc = 0x68F2B8u;
    // 0x68f2b8: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x68F2B8u;
    SET_GPR_U32(ctx, 31, 0x68F2C0u);
    ctx->pc = 0x68F2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F2B8u;
    // 0x68f2bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x68F2B8u, 0x68F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F2C0u;
label_68f2c0:
    // 0x68f2c0: 0xa390af18  sb          $s0, -0x50E8($gp)
    ctx->pc = 0x68f2c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946584), (uint8_t)GPR_U32(ctx, 16));
label_68f2c4:
    // 0x68f2c4: 0xa380af19  sb          $zero, -0x50E7($gp)
    ctx->pc = 0x68f2c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946585), (uint8_t)GPR_U32(ctx, 0));
    // 0x68f2c8: 0x9382af18  lbu         $v0, -0x50E8($gp)
    ctx->pc = 0x68f2c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946584)));
label_68f2cc:
    // 0x68f2cc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x68F2CCu;
    {
        const bool branch_taken_0x68f2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F2CCu;
        // 0x68f2d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f2cc) {
            ctx->pc = 0x68F324u;
            goto label_68f324;
        }
    }
    ctx->pc = 0x68F2D4u;
    // 0x68f2d4: 0x8f83af10  lw          $v1, -0x50F0($gp)
    ctx->pc = 0x68f2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946576)));
    // 0x68f2d8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x68f2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x68f2dc: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68F2DCu;
    {
        const bool branch_taken_0x68f2dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x68F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F2DCu;
        // 0x68f2e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f2dc) {
            ctx->pc = 0x68F2F4u;
            goto label_68f2f4;
        }
    }
    ctx->pc = 0x68F2E4u;
    // 0x68f2e4: 0xaf83af0c  sw          $v1, -0x50F4($gp)
    ctx->pc = 0x68f2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946572), GPR_U32(ctx, 3));
    // 0x68f2e8: 0xaf84af10  sw          $a0, -0x50F0($gp)
    ctx->pc = 0x68f2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946576), GPR_U32(ctx, 4));
    // 0x68f2ec: 0xa382af19  sb          $v0, -0x50E7($gp)
    ctx->pc = 0x68f2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946585), (uint8_t)GPR_U32(ctx, 2));
    // 0x68f2f0: 0xa382af18  sb          $v0, -0x50E8($gp)
    ctx->pc = 0x68f2f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946584), (uint8_t)GPR_U32(ctx, 2));
label_68f2f4:
    // 0x68f2f4: 0x9382af18  lbu         $v0, -0x50E8($gp)
    ctx->pc = 0x68f2f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946584)));
    // 0x68f2f8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x68F2F8u;
    {
        const bool branch_taken_0x68f2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F2F8u;
        // 0x68f2fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f2f8) {
            ctx->pc = 0x68F324u;
            goto label_68f324;
        }
    }
    ctx->pc = 0x68F300u;
    // 0x68f300: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68f300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68f304: 0x56220008  bnel        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x68F304u;
    {
        const bool branch_taken_0x68f304 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x68f304) {
            ctx->pc = 0x68F308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68F304u;
            // 0x68f308: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68F328u;
            goto label_68f328;
        }
    }
    ctx->pc = 0x68F30Cu;
    // 0x68f30c: 0xc1a3c66  jal         func_68F198
    ctx->pc = 0x68F30Cu;
    SET_GPR_U32(ctx, 31, 0x68F314u);
    ctx->pc = 0x68F198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F198u, 0x68F30Cu, 0x68F314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F314u;
label_68f314:
    // 0x68f314: 0xaf82af0c  sw          $v0, -0x50F4($gp)
    ctx->pc = 0x68f314u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946572), GPR_U32(ctx, 2));
    // 0x68f318: 0xa391af18  sb          $s1, -0x50E8($gp)
    ctx->pc = 0x68f318u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946584), (uint8_t)GPR_U32(ctx, 17));
    // 0x68f31c: 0xa380af19  sb          $zero, -0x50E7($gp)
    ctx->pc = 0x68f31cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946585), (uint8_t)GPR_U32(ctx, 0));
    // 0x68f320: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68f320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_68f324:
    // 0x68f324: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x68f324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_68f328:
    // 0x68f328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68f328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68f32c: 0x3e00008  jr          $ra
    ctx->pc = 0x68F32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F32Cu;
        // 0x68f330: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F334u;
    // 0x68f334: 0x0  nop
    ctx->pc = 0x68f334u;
    // NOP
}
