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

// Function: sub_0070DA98
// Address: 0x70da98 - 0x70db70
void sub_0070DA98_0x70da98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070DA98_0x70da98");
#endif

    switch (ctx->pc) {
        case 0x70dadcu: goto label_70dadc;
        case 0x70daf0u: goto label_70daf0;
        case 0x70dafcu: goto label_70dafc;
        case 0x70db34u: goto label_70db34;
        case 0x70db48u: goto label_70db48;
        case 0x70db54u: goto label_70db54;
        default: break;
    }

    ctx->pc = 0x70da98u;

    // 0x70da98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70da98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70da9c: 0x8f84cb50  lw          $a0, -0x34B0($gp)
    ctx->pc = 0x70da9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953808)));
    // 0x70daa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70daa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70daa4: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x70DAA4u;
    {
        const bool branch_taken_0x70daa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x70DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DAA4u;
        // 0x70daa8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70daa4) {
            ctx->pc = 0x70DB04u;
            goto label_70db04;
        }
    }
    ctx->pc = 0x70DAACu;
    // 0x70daac: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x70daacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x70dab0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x70DAB0u;
    {
        const bool branch_taken_0x70dab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70dab0) {
            ctx->pc = 0x70DAB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70DAB0u;
            // 0x70dab4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70DAC8u;
            goto label_70dac8;
        }
    }
    ctx->pc = 0x70DAB8u;
    // 0x70dab8: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x70DAB8u;
    {
        const bool branch_taken_0x70dab8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DAB8u;
        // 0x70dabc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70dab8) {
            ctx->pc = 0x70DAE4u;
            goto label_70dae4;
        }
    }
    ctx->pc = 0x70DAC0u;
    // 0x70dac0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x70DAC0u;
    {
        const bool branch_taken_0x70dac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70dac0) {
            ctx->pc = 0x70DB64u;
            goto label_70db64;
        }
    }
    ctx->pc = 0x70DAC8u;
label_70dac8:
    // 0x70dac8: 0x14820026  bne         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x70DAC8u;
    {
        const bool branch_taken_0x70dac8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x70DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DAC8u;
        // 0x70dacc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70dac8) {
            ctx->pc = 0x70DB64u;
            goto label_70db64;
        }
    }
    ctx->pc = 0x70DAD0u;
    // 0x70dad0: 0x2404007d  addiu       $a0, $zero, 0x7D
    ctx->pc = 0x70dad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x70dad4: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x70DAD4u;
    SET_GPR_U32(ctx, 31, 0x70DADCu);
    ctx->pc = 0x70DAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DAD4u;
    // 0x70dad8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70DAD4u, 0x70DADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DADCu;
label_70dadc:
    // 0x70dadc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x70DADCu;
    {
        const bool branch_taken_0x70dadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DADCu;
        // 0x70dae0: 0x2404007e  addiu       $a0, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70dadc) {
            ctx->pc = 0x70DAF4u;
            goto label_70daf4;
        }
    }
    ctx->pc = 0x70DAE4u;
label_70dae4:
    // 0x70dae4: 0x24040081  addiu       $a0, $zero, 0x81
    ctx->pc = 0x70dae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x70dae8: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x70DAE8u;
    SET_GPR_U32(ctx, 31, 0x70DAF0u);
    ctx->pc = 0x70DAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DAE8u;
    // 0x70daec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70DAE8u, 0x70DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DAF0u;
label_70daf0:
    // 0x70daf0: 0x24040082  addiu       $a0, $zero, 0x82
    ctx->pc = 0x70daf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
label_70daf4:
    // 0x70daf4: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x70DAF4u;
    SET_GPR_U32(ctx, 31, 0x70DAFCu);
    ctx->pc = 0x70DAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DAF4u;
    // 0x70daf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70DAF4u, 0x70DAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DAFCu;
label_70dafc:
    // 0x70dafc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x70DAFCu;
    {
        const bool branch_taken_0x70dafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DAFCu;
        // 0x70db00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70dafc) {
            ctx->pc = 0x70DB64u;
            goto label_70db64;
        }
    }
    ctx->pc = 0x70DB04u;
label_70db04:
    // 0x70db04: 0x8f83cb40  lw          $v1, -0x34C0($gp)
    ctx->pc = 0x70db04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953792)));
    // 0x70db08: 0x50640008  beql        $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x70DB08u;
    {
        const bool branch_taken_0x70db08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x70db08) {
            ctx->pc = 0x70DB0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70DB08u;
            // 0x70db0c: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70DB2Cu;
            goto label_70db2c;
        }
    }
    ctx->pc = 0x70DB10u;
    // 0x70db10: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x70DB10u;
    {
        const bool branch_taken_0x70db10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DB10u;
        // 0x70db14: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70db10) {
            ctx->pc = 0x70DB28u;
            goto label_70db28;
        }
    }
    ctx->pc = 0x70DB18u;
    // 0x70db18: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x70DB18u;
    {
        const bool branch_taken_0x70db18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DB18u;
        // 0x70db1c: 0x8f82cb40  lw          $v0, -0x34C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70db18) {
            ctx->pc = 0x70DB3Cu;
            goto label_70db3c;
        }
    }
    ctx->pc = 0x70DB20u;
    // 0x70db20: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x70DB20u;
    {
        const bool branch_taken_0x70db20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DB20u;
        // 0x70db24: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70db20) {
            ctx->pc = 0x70DB5Cu;
            goto label_70db5c;
        }
    }
    ctx->pc = 0x70DB28u;
label_70db28:
    // 0x70db28: 0x2404007f  addiu       $a0, $zero, 0x7F
    ctx->pc = 0x70db28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_70db2c:
    // 0x70db2c: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x70DB2Cu;
    SET_GPR_U32(ctx, 31, 0x70DB34u);
    ctx->pc = 0x70DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DB2Cu;
    // 0x70db30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70DB2Cu, 0x70DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DB34u;
label_70db34:
    // 0x70db34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x70DB34u;
    {
        const bool branch_taken_0x70db34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DB34u;
        // 0x70db38: 0x8f82cb40  lw          $v0, -0x34C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70db34) {
            ctx->pc = 0x70DB58u;
            goto label_70db58;
        }
    }
    ctx->pc = 0x70DB3Cu;
label_70db3c:
    // 0x70db3c: 0x24040081  addiu       $a0, $zero, 0x81
    ctx->pc = 0x70db3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x70db40: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x70DB40u;
    SET_GPR_U32(ctx, 31, 0x70DB48u);
    ctx->pc = 0x70DB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DB40u;
    // 0x70db44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70DB40u, 0x70DB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DB48u;
label_70db48:
    // 0x70db48: 0x24040082  addiu       $a0, $zero, 0x82
    ctx->pc = 0x70db48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x70db4c: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x70DB4Cu;
    SET_GPR_U32(ctx, 31, 0x70DB54u);
    ctx->pc = 0x70DB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DB4Cu;
    // 0x70db50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70DB4Cu, 0x70DB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DB54u;
label_70db54:
    // 0x70db54: 0x8f82cb40  lw          $v0, -0x34C0($gp)
    ctx->pc = 0x70db54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953792)));
label_70db58:
    // 0x70db58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x70db58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_70db5c:
    // 0x70db5c: 0xaf82cb40  sw          $v0, -0x34C0($gp)
    ctx->pc = 0x70db5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953792), GPR_U32(ctx, 2));
    // 0x70db60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70db60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_70db64:
    // 0x70db64: 0x3e00008  jr          $ra
    ctx->pc = 0x70DB64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DB64u;
        // 0x70db68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70DB64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70DB6Cu;
    // 0x70db6c: 0x0  nop
    ctx->pc = 0x70db6cu;
    // NOP
}
