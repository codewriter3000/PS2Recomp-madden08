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

// Function: sub_00571D38
// Address: 0x571d38 - 0x571e08
void sub_00571D38_0x571d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00571D38_0x571d38");
#endif

    switch (ctx->pc) {
        case 0x571d5cu: goto label_571d5c;
        case 0x571d94u: goto label_571d94;
        case 0x571db8u: goto label_571db8;
        case 0x571de8u: goto label_571de8;
        case 0x571df8u: goto label_571df8;
        default: break;
    }

    ctx->pc = 0x571d38u;

    // 0x571d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x571d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x571d3c: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x571d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x571d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x571d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x571d44: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x571d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x571d48: 0x8c430108  lw          $v1, 0x108($v0)
    ctx->pc = 0x571d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 264)));
    // 0x571d4c: 0x1064002b  beq         $v1, $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x571D4Cu;
    {
        const bool branch_taken_0x571d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x571D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571D4Cu;
        // 0x571d50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571d4c) {
            ctx->pc = 0x571DFCu;
            goto label_571dfc;
        }
    }
    ctx->pc = 0x571D54u;
    // 0x571d54: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x571D54u;
    SET_GPR_U32(ctx, 31, 0x571D5Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x571D54u, 0x571D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571D5Cu;
label_571d5c:
    // 0x571d5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x571d5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571d60: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x571d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x571d64: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x571D64u;
    {
        const bool branch_taken_0x571d64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x571D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571D64u;
        // 0x571d68: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571d64) {
            ctx->pc = 0x571DF0u;
            goto label_571df0;
        }
    }
    ctx->pc = 0x571D6Cu;
    // 0x571d6c: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x571D6Cu;
    {
        const bool branch_taken_0x571d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x571D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571D6Cu;
        // 0x571d70: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571d6c) {
            ctx->pc = 0x571DF0u;
            goto label_571df0;
        }
    }
    ctx->pc = 0x571D74u;
    // 0x571d74: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x571D74u;
    {
        const bool branch_taken_0x571d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x571D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571D74u;
        // 0x571d78: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571d74) {
            ctx->pc = 0x571DF0u;
            goto label_571df0;
        }
    }
    ctx->pc = 0x571D7Cu;
    // 0x571d7c: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x571D7Cu;
    {
        const bool branch_taken_0x571d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x571D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571D7Cu;
        // 0x571d80: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571d7c) {
            ctx->pc = 0x571DF0u;
            goto label_571df0;
        }
    }
    ctx->pc = 0x571D84u;
    // 0x571d84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x571D84u;
    {
        const bool branch_taken_0x571d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x571D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571D84u;
        // 0x571d88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571d84) {
            ctx->pc = 0x571D9Cu;
            goto label_571d9c;
        }
    }
    ctx->pc = 0x571D8Cu;
    // 0x571d8c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x571D8Cu;
    SET_GPR_U32(ctx, 31, 0x571D94u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x571D8Cu, 0x571D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571D94u;
label_571d94:
    // 0x571d94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x571D94u;
    {
        const bool branch_taken_0x571d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571D94u;
        // 0x571d98: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x571d94) {
            ctx->pc = 0x571DA0u;
            goto label_571da0;
        }
    }
    ctx->pc = 0x571D9Cu;
label_571d9c:
    // 0x571d9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x571d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_571da0:
    // 0x571da0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x571DA0u;
    {
        const bool branch_taken_0x571da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x571DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571DA0u;
        // 0x571da4: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571da0) {
            ctx->pc = 0x571DF0u;
            goto label_571df0;
        }
    }
    ctx->pc = 0x571DA8u;
    // 0x571da8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x571DA8u;
    {
        const bool branch_taken_0x571da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x571DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571DA8u;
        // 0x571dac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571da8) {
            ctx->pc = 0x571DC0u;
            goto label_571dc0;
        }
    }
    ctx->pc = 0x571DB0u;
    // 0x571db0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x571DB0u;
    SET_GPR_U32(ctx, 31, 0x571DB8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x571DB0u, 0x571DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571DB8u;
label_571db8:
    // 0x571db8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x571DB8u;
    {
        const bool branch_taken_0x571db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571DB8u;
        // 0x571dbc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x571db8) {
            ctx->pc = 0x571DC4u;
            goto label_571dc4;
        }
    }
    ctx->pc = 0x571DC0u;
label_571dc0:
    // 0x571dc0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x571dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_571dc4:
    // 0x571dc4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x571DC4u;
    {
        const bool branch_taken_0x571dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x571DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571DC4u;
        // 0x571dc8: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571dc4) {
            ctx->pc = 0x571DF0u;
            goto label_571df0;
        }
    }
    ctx->pc = 0x571DCCu;
    // 0x571dcc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x571DCCu;
    {
        const bool branch_taken_0x571dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x571DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571DCCu;
        // 0x571dd0: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571dcc) {
            ctx->pc = 0x571DF0u;
            goto label_571df0;
        }
    }
    ctx->pc = 0x571DD4u;
    // 0x571dd4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x571DD4u;
    {
        const bool branch_taken_0x571dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x571DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571DD4u;
        // 0x571dd8: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571dd4) {
            ctx->pc = 0x571DF0u;
            goto label_571df0;
        }
    }
    ctx->pc = 0x571DDCu;
    // 0x571ddc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x571ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x571de0: 0xc184d72  jal         func_6135C8
    ctx->pc = 0x571DE0u;
    SET_GPR_U32(ctx, 31, 0x571DE8u);
    ctx->pc = 0x571DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571DE0u;
    // 0x571de4: 0xac620108  sw          $v0, 0x108($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6135C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6135C8u, 0x571DE0u, 0x571DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571DE8u;
label_571de8:
    // 0x571de8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x571DE8u;
    {
        const bool branch_taken_0x571de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571DE8u;
        // 0x571dec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571de8) {
            ctx->pc = 0x571DFCu;
            goto label_571dfc;
        }
    }
    ctx->pc = 0x571DF0u;
label_571df0:
    // 0x571df0: 0xc15c71c  jal         func_571C70
    ctx->pc = 0x571DF0u;
    SET_GPR_U32(ctx, 31, 0x571DF8u);
    ctx->pc = 0x571C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571C70u, 0x571DF0u, 0x571DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571DF8u;
label_571df8:
    // 0x571df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x571df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_571dfc:
    // 0x571dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x571DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571DFCu;
        // 0x571e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571E04u;
    // 0x571e04: 0x0  nop
    ctx->pc = 0x571e04u;
    // NOP
}
