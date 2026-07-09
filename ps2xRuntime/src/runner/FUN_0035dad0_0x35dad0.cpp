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

// Function: FUN_0035dad0
// Address: 0x35dad0 - 0x35db48
void FUN_0035dad0_0x35dad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035dad0_0x35dad0");
#endif

    switch (ctx->pc) {
        case 0x35db00u: goto label_35db00;
        case 0x35db14u: goto label_35db14;
        case 0x35db20u: goto label_35db20;
        case 0x35db34u: goto label_35db34;
        default: break;
    }

    ctx->pc = 0x35dad0u;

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
