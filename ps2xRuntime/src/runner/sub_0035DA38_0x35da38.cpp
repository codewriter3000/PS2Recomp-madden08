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

// Function: sub_0035DA38
// Address: 0x35da38 - 0x35db48
void sub_0035DA38_0x35da38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035DA38_0x35da38");
#endif

    switch (ctx->pc) {
        case 0x35da6cu: goto label_35da6c;
        case 0x35da8cu: goto label_35da8c;
        case 0x35da94u: goto label_35da94;
        case 0x35daa4u: goto label_35daa4;
        case 0x35db00u: goto label_35db00;
        case 0x35db14u: goto label_35db14;
        case 0x35db20u: goto label_35db20;
        case 0x35db34u: goto label_35db34;
        default: break;
    }

    ctx->pc = 0x35da38u;

    // 0x35da38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35da38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x35da3c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35da3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x35da40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35da40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35da44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35da44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x35da48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35da48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x35da4c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x35da4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35da50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x35da50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x35da54: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x35da54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35da58: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x35da58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x35da5c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x35da5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35da60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35da60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35da64: 0xc115cd0  jal         func_457340
    ctx->pc = 0x35DA64u;
    SET_GPR_U32(ctx, 31, 0x35DA6Cu);
    ctx->pc = 0x35DA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DA64u;
    // 0x35da68: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35DA64u, 0x35DA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DA6Cu;
label_35da6c:
    // 0x35da6c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35da6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35da70: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x35da70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x35da74: 0x2463a000  addiu       $v1, $v1, -0x6000
    ctx->pc = 0x35da74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942720));
    // 0x35da78: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x35da78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
    // 0x35da7c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x35DA7Cu;
    {
        const bool branch_taken_0x35da7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x35DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DA7Cu;
        // 0x35da80: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35da7c) {
            ctx->pc = 0x35DA8Cu;
            goto label_35da8c;
        }
    }
    ctx->pc = 0x35DA84u;
    // 0x35da84: 0xc115d28  jal         func_4574A0
    ctx->pc = 0x35DA84u;
    SET_GPR_U32(ctx, 31, 0x35DA8Cu);
    ctx->pc = 0x35DA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DA84u;
    // 0x35da88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x35DA84u, 0x35DA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DA8Cu;
label_35da8c:
    // 0x35da8c: 0xc117194  jal         func_45C650
    ctx->pc = 0x35DA8Cu;
    SET_GPR_U32(ctx, 31, 0x35DA94u);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x35DA8Cu, 0x35DA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DA94u;
label_35da94:
    // 0x35da94: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x35da94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x35da98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x35da98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35da9c: 0xc117ac4  jal         func_45EB10
    ctx->pc = 0x35DA9Cu;
    SET_GPR_U32(ctx, 31, 0x35DAA4u);
    ctx->pc = 0x35DAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DA9Cu;
    // 0x35daa0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x35DA9Cu, 0x35DAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DAA4u;
label_35daa4:
    // 0x35daa4: 0xae130030  sw          $s3, 0x30($s0)
    ctx->pc = 0x35daa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 19));
    // 0x35daa8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35daa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35daac: 0xae140034  sw          $s4, 0x34($s0)
    ctx->pc = 0x35daacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 20));
    // 0x35dab0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35dab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x35dab4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35dab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35dab8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35dab8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35dabc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x35dabcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35dac0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x35dac0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35dac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35dac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35dac8: 0x3e00008  jr          $ra
    ctx->pc = 0x35DAC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DAC8u;
        // 0x35dacc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DAC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35DAD0u;
    // 0x35dad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35dad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35dad4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35dad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35dad8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35dad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35dadc: 0x2442a000  addiu       $v0, $v0, -0x6000
    ctx->pc = 0x35dadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942720));
    // 0x35dae0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35dae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35dae4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35dae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35dae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35dae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35daec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35daecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35daf0: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x35daf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x35daf4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x35daf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x35daf8: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x35DAF8u;
    SET_GPR_U32(ctx, 31, 0x35DB00u);
    ctx->pc = 0x35DAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DAF8u;
    // 0x35dafc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x35DAF8u, 0x35DB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DB00u;
label_35db00:
    // 0x35db00: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x35db00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x35db04: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x35DB04u;
    {
        const bool branch_taken_0x35db04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35db04) {
            ctx->pc = 0x35DB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35DB04u;
            // 0x35db08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35DB18u;
            goto label_35db18;
        }
    }
    ctx->pc = 0x35DB0Cu;
    // 0x35db0c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x35DB0Cu;
    SET_GPR_U32(ctx, 31, 0x35DB14u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35DB0Cu, 0x35DB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DB14u;
label_35db14:
    // 0x35db14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35db14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35db18:
    // 0x35db18: 0xc1170ca  jal         func_45C328
    ctx->pc = 0x35DB18u;
    SET_GPR_U32(ctx, 31, 0x35DB20u);
    ctx->pc = 0x35DB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DB18u;
    // 0x35db1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C328u, 0x35DB18u, 0x35DB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DB20u;
label_35db20:
    // 0x35db20: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35db20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x35db24: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x35DB24u;
    {
        const bool branch_taken_0x35db24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35db24) {
            ctx->pc = 0x35DB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35DB24u;
            // 0x35db28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35DB38u;
            goto label_35db38;
        }
    }
    ctx->pc = 0x35DB2Cu;
    // 0x35db2c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35DB2Cu;
    SET_GPR_U32(ctx, 31, 0x35DB34u);
    ctx->pc = 0x35DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DB2Cu;
    // 0x35db30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35DB2Cu, 0x35DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DB34u;
label_35db34:
    // 0x35db34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35db34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35db38:
    // 0x35db38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35db38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35db3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35db3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35db40: 0x3e00008  jr          $ra
    ctx->pc = 0x35DB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35DB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DB40u;
        // 0x35db44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35DB48u;
}
