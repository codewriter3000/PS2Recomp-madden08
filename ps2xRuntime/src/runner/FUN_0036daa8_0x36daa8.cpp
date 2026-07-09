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

// Function: FUN_0036daa8
// Address: 0x36daa8 - 0x36db34
void FUN_0036daa8_0x36daa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036daa8_0x36daa8");
#endif

    switch (ctx->pc) {
        case 0x36daa8u: goto label_36daa8;
        case 0x36daacu: goto label_36daac;
        case 0x36dab0u: goto label_36dab0;
        case 0x36dab4u: goto label_36dab4;
        case 0x36dab8u: goto label_36dab8;
        case 0x36dabcu: goto label_36dabc;
        case 0x36dac0u: goto label_36dac0;
        case 0x36dac4u: goto label_36dac4;
        case 0x36dac8u: goto label_36dac8;
        case 0x36daccu: goto label_36dacc;
        case 0x36dad0u: goto label_36dad0;
        case 0x36dad4u: goto label_36dad4;
        case 0x36dad8u: goto label_36dad8;
        case 0x36dadcu: goto label_36dadc;
        case 0x36dae0u: goto label_36dae0;
        case 0x36dae4u: goto label_36dae4;
        case 0x36dae8u: goto label_36dae8;
        case 0x36daecu: goto label_36daec;
        case 0x36daf0u: goto label_36daf0;
        case 0x36daf4u: goto label_36daf4;
        case 0x36daf8u: goto label_36daf8;
        case 0x36dafcu: goto label_36dafc;
        case 0x36db00u: goto label_36db00;
        case 0x36db04u: goto label_36db04;
        case 0x36db08u: goto label_36db08;
        case 0x36db0cu: goto label_36db0c;
        case 0x36db10u: goto label_36db10;
        case 0x36db14u: goto label_36db14;
        case 0x36db18u: goto label_36db18;
        case 0x36db1cu: goto label_36db1c;
        case 0x36db20u: goto label_36db20;
        case 0x36db24u: goto label_36db24;
        case 0x36db28u: goto label_36db28;
        case 0x36db2cu: goto label_36db2c;
        case 0x36db30u: goto label_36db30;
        default: break;
    }

    ctx->pc = 0x36daa8u;

label_36daa8:
    // 0x36daa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36daa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36daac:
    // 0x36daac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36daacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36dab0:
    // 0x36dab0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36dab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36dab4:
    // 0x36dab4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36dab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36dab8:
    // 0x36dab8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36dab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36dabc:
    // 0x36dabc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36dabcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36dac0:
    // 0x36dac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dac4:
    // 0x36dac4: 0x2442b498  addiu       $v0, $v0, -0x4B68
    ctx->pc = 0x36dac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947992));
label_36dac8:
    // 0x36dac8: 0x2463b4b8  addiu       $v1, $v1, -0x4B48
    ctx->pc = 0x36dac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948024));
label_36dacc:
    // 0x36dacc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36daccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36dad0:
    // 0x36dad0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x36dad0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36dad4:
    // 0x36dad4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36dad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_36dad8:
    // 0x36dad8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_36dadc:
    if (ctx->pc == 0x36DADCu) {
        ctx->pc = 0x36DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DAD8u;
        // 0x36dadc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DAE0u;
        goto label_36dae0;
    }
    ctx->pc = 0x36DAD8u;
    {
        const bool branch_taken_0x36dad8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x36DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DAD8u;
        // 0x36dadc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36dad8) {
            ctx->pc = 0x36DAF4u;
            goto label_36daf4;
        }
    }
    ctx->pc = 0x36DAE0u;
label_36dae0:
    // 0x36dae0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x36dae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_36dae4:
    // 0x36dae4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36dae4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36dae8:
    // 0x36dae8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36dae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36daec:
    // 0x36daec: 0x60f809  jalr        $v1
label_36daf0:
    if (ctx->pc == 0x36DAF0u) {
        ctx->pc = 0x36DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DAECu;
        // 0x36daf0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DAF4u;
        goto label_36daf4;
    }
    ctx->pc = 0x36DAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36DAF4u);
        ctx->pc = 0x36DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DAECu;
        // 0x36daf0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DAECu, 0x36DAF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DAF4u;
label_36daf4:
    // 0x36daf4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x36daf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_36daf8:
    // 0x36daf8: 0xc0db88e  jal         func_36E238
label_36dafc:
    if (ctx->pc == 0x36DAFCu) {
        ctx->pc = 0x36DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DAF8u;
        // 0x36dafc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB00u;
        goto label_36db00;
    }
    ctx->pc = 0x36DAF8u;
    SET_GPR_U32(ctx, 31, 0x36DB00u);
    ctx->pc = 0x36DAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DAF8u;
    // 0x36dafc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E238u, 0x36DAF8u, 0x36DB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DB00u;
label_36db00:
    // 0x36db00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36db00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36db04:
    // 0x36db04: 0xc0ddb36  jal         func_376CD8
label_36db08:
    if (ctx->pc == 0x36DB08u) {
        ctx->pc = 0x36DB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB04u;
        // 0x36db08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB0Cu;
        goto label_36db0c;
    }
    ctx->pc = 0x36DB04u;
    SET_GPR_U32(ctx, 31, 0x36DB0Cu);
    ctx->pc = 0x36DB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DB04u;
    // 0x36db08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376CD8u, 0x36DB04u, 0x36DB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DB0Cu;
label_36db0c:
    // 0x36db0c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x36db0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_36db10:
    // 0x36db10: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_36db14:
    if (ctx->pc == 0x36DB14u) {
        ctx->pc = 0x36DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB10u;
        // 0x36db14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB18u;
        goto label_36db18;
    }
    ctx->pc = 0x36DB10u;
    {
        const bool branch_taken_0x36db10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36db10) {
            ctx->pc = 0x36DB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36DB10u;
            // 0x36db14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36DB24u;
            goto label_36db24;
        }
    }
    ctx->pc = 0x36DB18u;
label_36db18:
    // 0x36db18: 0xc115cfa  jal         func_4573E8
label_36db1c:
    if (ctx->pc == 0x36DB1Cu) {
        ctx->pc = 0x36DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB18u;
        // 0x36db1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB20u;
        goto label_36db20;
    }
    ctx->pc = 0x36DB18u;
    SET_GPR_U32(ctx, 31, 0x36DB20u);
    ctx->pc = 0x36DB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36DB18u;
    // 0x36db1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36DB18u, 0x36DB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36DB20u;
label_36db20:
    // 0x36db20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36db20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36db24:
    // 0x36db24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36db24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36db28:
    // 0x36db28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36db28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36db2c:
    // 0x36db2c: 0x3e00008  jr          $ra
label_36db30:
    if (ctx->pc == 0x36DB30u) {
        ctx->pc = 0x36DB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB2Cu;
        // 0x36db30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DB34u;
        goto label_fallthrough_0x36db2c;
    }
    ctx->pc = 0x36DB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DB2Cu;
        // 0x36db30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36db2c:
    ctx->pc = 0x36DB34u;
}
