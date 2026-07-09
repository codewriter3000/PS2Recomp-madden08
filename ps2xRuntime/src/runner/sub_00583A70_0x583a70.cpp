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

// Function: sub_00583A70
// Address: 0x583a70 - 0x583b40
void sub_00583A70_0x583a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00583A70_0x583a70");
#endif

    switch (ctx->pc) {
        case 0x583a90u: goto label_583a90;
        case 0x583ab0u: goto label_583ab0;
        case 0x583ad0u: goto label_583ad0;
        case 0x583ad8u: goto label_583ad8;
        case 0x583af8u: goto label_583af8;
        case 0x583b0cu: goto label_583b0c;
        case 0x583b1cu: goto label_583b1c;
        default: break;
    }

    ctx->pc = 0x583a70u;

    // 0x583a70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x583a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x583a74: 0x93829408  lbu         $v0, -0x6BF8($gp)
    ctx->pc = 0x583a74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939656)));
    // 0x583a78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x583a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x583a7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x583a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x583a80: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x583A80u;
    {
        const bool branch_taken_0x583a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583A80u;
        // 0x583a84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583a80) {
            ctx->pc = 0x583B28u;
            goto label_583b28;
        }
    }
    ctx->pc = 0x583A88u;
    // 0x583a88: 0xc1de5b8  jal         func_7796E0
    ctx->pc = 0x583A88u;
    SET_GPR_U32(ctx, 31, 0x583A90u);
    ctx->pc = 0x7796E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7796E0u, 0x583A88u, 0x583A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583A90u;
label_583a90:
    // 0x583a90: 0x8f8293f8  lw          $v0, -0x6C08($gp)
    ctx->pc = 0x583a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x583a94: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x583A94u;
    {
        const bool branch_taken_0x583a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583A94u;
        // 0x583a98: 0x8f8293fc  lw          $v0, -0x6C04($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939644)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583a94) {
            ctx->pc = 0x583B10u;
            goto label_583b10;
        }
    }
    ctx->pc = 0x583A9Cu;
    // 0x583a9c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x583A9Cu;
    {
        const bool branch_taken_0x583a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583A9Cu;
        // 0x583aa0: 0x93829400  lbu         $v0, -0x6C00($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939648)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583a9c) {
            ctx->pc = 0x583AF8u;
            goto label_583af8;
        }
    }
    ctx->pc = 0x583AA4u;
    // 0x583aa4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x583AA4u;
    {
        const bool branch_taken_0x583aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x583AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583AA4u;
        // 0x583aa8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583aa4) {
            ctx->pc = 0x583AF0u;
            goto label_583af0;
        }
    }
    ctx->pc = 0x583AACu;
    // 0x583aac: 0x8f8393f8  lw          $v1, -0x6C08($gp)
    ctx->pc = 0x583aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939640)));
label_583ab0:
    // 0x583ab0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x583ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x583ab4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x583ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x583ab8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x583ab8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x583abc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x583ABCu;
    {
        const bool branch_taken_0x583abc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x583AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583ABCu;
        // 0x583ac0: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583abc) {
            ctx->pc = 0x583ADCu;
            goto label_583adc;
        }
    }
    ctx->pc = 0x583AC4u;
    // 0x583ac4: 0x8f8493fc  lw          $a0, -0x6C04($gp)
    ctx->pc = 0x583ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x583ac8: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x583AC8u;
    SET_GPR_U32(ctx, 31, 0x583AD0u);
    ctx->pc = 0x583ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583AC8u;
    // 0x583acc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x583AC8u, 0x583AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583AD0u;
label_583ad0:
    // 0x583ad0: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x583AD0u;
    SET_GPR_U32(ctx, 31, 0x583AD8u);
    ctx->pc = 0x583AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583AD0u;
    // 0x583ad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x583AD0u, 0x583AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583AD8u;
label_583ad8:
    // 0x583ad8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x583ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_583adc:
    // 0x583adc: 0x93829400  lbu         $v0, -0x6C00($gp)
    ctx->pc = 0x583adcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939648)));
    // 0x583ae0: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x583ae0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x583ae4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x583ae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x583ae8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x583AE8u;
    {
        const bool branch_taken_0x583ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x583AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583AE8u;
        // 0x583aec: 0x8f8393f8  lw          $v1, -0x6C08($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939640)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583ae8) {
            ctx->pc = 0x583AB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_583ab0;
        }
    }
    ctx->pc = 0x583AF0u;
label_583af0:
    // 0x583af0: 0xc1fd496  jal         func_7F5258
    ctx->pc = 0x583AF0u;
    SET_GPR_U32(ctx, 31, 0x583AF8u);
    ctx->pc = 0x7F5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5258u, 0x583AF0u, 0x583AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583AF8u;
label_583af8:
    // 0x583af8: 0x8f8493f8  lw          $a0, -0x6C08($gp)
    ctx->pc = 0x583af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x583afc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x583AFCu;
    {
        const bool branch_taken_0x583afc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x583afc) {
            ctx->pc = 0x583B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x583AFCu;
            // 0x583b00: 0xaf8093f8  sw          $zero, -0x6C08($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294939640), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x583B10u;
            goto label_583b10;
        }
    }
    ctx->pc = 0x583B04u;
    // 0x583b04: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x583B04u;
    SET_GPR_U32(ctx, 31, 0x583B0Cu);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x583B04u, 0x583B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583B0Cu;
label_583b0c:
    // 0x583b0c: 0xaf8093f8  sw          $zero, -0x6C08($gp)
    ctx->pc = 0x583b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939640), GPR_U32(ctx, 0));
label_583b10:
    // 0x583b10: 0x8f8493fc  lw          $a0, -0x6C04($gp)
    ctx->pc = 0x583b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x583b14: 0xc160e30  jal         func_5838C0
    ctx->pc = 0x583B14u;
    SET_GPR_U32(ctx, 31, 0x583B1Cu);
    ctx->pc = 0x583B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583B14u;
    // 0x583b18: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5838C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5838C0u, 0x583B14u, 0x583B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583B1Cu;
label_583b1c:
    // 0x583b1c: 0xa3809400  sb          $zero, -0x6C00($gp)
    ctx->pc = 0x583b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939648), (uint8_t)GPR_U32(ctx, 0));
    // 0x583b20: 0xa3809408  sb          $zero, -0x6BF8($gp)
    ctx->pc = 0x583b20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939656), (uint8_t)GPR_U32(ctx, 0));
    // 0x583b24: 0xaf8093fc  sw          $zero, -0x6C04($gp)
    ctx->pc = 0x583b24u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939644), GPR_U32(ctx, 0));
label_583b28:
    // 0x583b28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x583b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x583b2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x583b2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x583b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x583b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x583b34: 0x3e00008  jr          $ra
    ctx->pc = 0x583B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x583B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583B34u;
        // 0x583b38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x583B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x583B3Cu;
    // 0x583b3c: 0x0  nop
    ctx->pc = 0x583b3cu;
    // NOP
}
