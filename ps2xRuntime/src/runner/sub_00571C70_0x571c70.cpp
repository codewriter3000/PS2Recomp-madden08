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

// Function: sub_00571C70
// Address: 0x571c70 - 0x571d38
void sub_00571C70_0x571c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00571C70_0x571c70");
#endif

    switch (ctx->pc) {
        case 0x571c84u: goto label_571c84;
        case 0x571ca4u: goto label_571ca4;
        case 0x571cc0u: goto label_571cc0;
        case 0x571cc8u: goto label_571cc8;
        case 0x571cecu: goto label_571cec;
        case 0x571d14u: goto label_571d14;
        default: break;
    }

    ctx->pc = 0x571c70u;

    // 0x571c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x571c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x571c74: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x571c74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x571c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x571c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x571c7c: 0xc15480a  jal         func_552028
    ctx->pc = 0x571C7Cu;
    SET_GPR_U32(ctx, 31, 0x571C84u);
    ctx->pc = 0x571C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571C7Cu;
    // 0x571c80: 0x24841ec8  addiu       $a0, $a0, 0x1EC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x571C7Cu, 0x571C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571C84u;
label_571c84:
    // 0x571c84: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x571c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x571c88: 0x9062010f  lbu         $v0, 0x10F($v1)
    ctx->pc = 0x571c88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 271)));
    // 0x571c8c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x571C8Cu;
    {
        const bool branch_taken_0x571c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x571C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571C8Cu;
        // 0x571c90: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571c8c) {
            ctx->pc = 0x571D20u;
            goto label_571d20;
        }
    }
    ctx->pc = 0x571C94u;
    // 0x571c94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x571C94u;
    {
        const bool branch_taken_0x571c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x571C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571C94u;
        // 0x571c98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571c94) {
            ctx->pc = 0x571CACu;
            goto label_571cac;
        }
    }
    ctx->pc = 0x571C9Cu;
    // 0x571c9c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x571C9Cu;
    SET_GPR_U32(ctx, 31, 0x571CA4u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x571C9Cu, 0x571CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571CA4u;
label_571ca4:
    // 0x571ca4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x571CA4u;
    {
        const bool branch_taken_0x571ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571CA4u;
        // 0x571ca8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x571ca4) {
            ctx->pc = 0x571CB0u;
            goto label_571cb0;
        }
    }
    ctx->pc = 0x571CACu;
label_571cac:
    // 0x571cac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x571cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_571cb0:
    // 0x571cb0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x571CB0u;
    {
        const bool branch_taken_0x571cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x571cb0) {
            ctx->pc = 0x571CC0u;
            goto label_571cc0;
        }
    }
    ctx->pc = 0x571CB8u;
    // 0x571cb8: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x571CB8u;
    SET_GPR_U32(ctx, 31, 0x571CC0u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x571CB8u, 0x571CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571CC0u;
label_571cc0:
    // 0x571cc0: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x571CC0u;
    SET_GPR_U32(ctx, 31, 0x571CC8u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x571CC0u, 0x571CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571CC8u;
label_571cc8:
    // 0x571cc8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x571cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x571ccc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x571CCCu;
    {
        const bool branch_taken_0x571ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x571CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571CCCu;
        // 0x571cd0: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571ccc) {
            ctx->pc = 0x571CDCu;
            goto label_571cdc;
        }
    }
    ctx->pc = 0x571CD4u;
    // 0x571cd4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x571CD4u;
    {
        const bool branch_taken_0x571cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571CD4u;
        // 0x571cd8: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571cd4) {
            ctx->pc = 0x571D20u;
            goto label_571d20;
        }
    }
    ctx->pc = 0x571CDCu;
label_571cdc:
    // 0x571cdc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x571CDCu;
    {
        const bool branch_taken_0x571cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x571CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571CDCu;
        // 0x571ce0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571cdc) {
            ctx->pc = 0x571CF4u;
            goto label_571cf4;
        }
    }
    ctx->pc = 0x571CE4u;
    // 0x571ce4: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x571CE4u;
    SET_GPR_U32(ctx, 31, 0x571CECu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x571CE4u, 0x571CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571CECu;
label_571cec:
    // 0x571cec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x571CECu;
    {
        const bool branch_taken_0x571cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571CECu;
        // 0x571cf0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x571cec) {
            ctx->pc = 0x571CF8u;
            goto label_571cf8;
        }
    }
    ctx->pc = 0x571CF4u;
label_571cf4:
    // 0x571cf4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x571cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_571cf8:
    // 0x571cf8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x571CF8u;
    {
        const bool branch_taken_0x571cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x571CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571CF8u;
        // 0x571cfc: 0x8f839238  lw          $v1, -0x6DC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571cf8) {
            ctx->pc = 0x571D20u;
            goto label_571d20;
        }
    }
    ctx->pc = 0x571D00u;
    // 0x571d00: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x571d00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x571d04: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x571d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x571d08: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x571d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x571d0c: 0xc1baa0c  jal         func_6EA830
    ctx->pc = 0x571D0Cu;
    SET_GPR_U32(ctx, 31, 0x571D14u);
    ctx->pc = 0x571D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571D0Cu;
    // 0x571d10: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x571D0Cu, 0x571D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571D14u;
label_571d14:
    // 0x571d14: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x571d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x571d18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x571D18u;
    {
        const bool branch_taken_0x571d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571D18u;
        // 0x571d1c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571d18) {
            ctx->pc = 0x571D24u;
            goto label_571d24;
        }
    }
    ctx->pc = 0x571D20u;
label_571d20:
    // 0x571d20: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x571d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_571d24:
    // 0x571d24: 0xac620108  sw          $v0, 0x108($v1)
    ctx->pc = 0x571d24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
    // 0x571d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x571d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x571d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x571D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571D2Cu;
        // 0x571d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571D34u;
    // 0x571d34: 0x0  nop
    ctx->pc = 0x571d34u;
    // NOP
}
