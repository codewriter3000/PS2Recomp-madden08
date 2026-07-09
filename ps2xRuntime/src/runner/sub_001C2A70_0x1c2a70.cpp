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

// Function: sub_001C2A70
// Address: 0x1c2a70 - 0x1c2b38
void sub_001C2A70_0x1c2a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2A70_0x1c2a70");
#endif

    switch (ctx->pc) {
        case 0x1c2aa4u: goto label_1c2aa4;
        case 0x1c2ad0u: goto label_1c2ad0;
        case 0x1c2af0u: goto label_1c2af0;
        case 0x1c2b18u: goto label_1c2b18;
        default: break;
    }

    ctx->pc = 0x1c2a70u;

    // 0x1c2a70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c2a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c2a74: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1c2a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c2a78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1c2a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1c2a7c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1c2a7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1c2a80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c2a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c2a84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c2a84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2a88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c2a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c2a8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c2a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2a90: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c2a90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c2a94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2a98: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1c2a98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1c2a9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2A9Cu;
    SET_GPR_U32(ctx, 31, 0x1C2AA4u);
    ctx->pc = 0x1C2AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2A9Cu;
    // 0x1c2aa0: 0x24a501d0  addiu       $a1, $a1, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2A9Cu, 0x1C2AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2AA4u;
label_1c2aa4:
    // 0x1c2aa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c2aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2aa8: 0x5480001d  bnel        $a0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C2AA8u;
    {
        const bool branch_taken_0x1c2aa8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2aa8) {
            ctx->pc = 0x1C2AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2AA8u;
            // 0x1c2aac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2B20u;
            goto label_1c2b20;
        }
    }
    ctx->pc = 0x1C2AB0u;
    // 0x1c2ab0: 0x8f82d794  lw          $v0, -0x286C($gp)
    ctx->pc = 0x1c2ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956948)));
    // 0x1c2ab4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C2AB4u;
    {
        const bool branch_taken_0x1c2ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2AB4u;
        // 0x1c2ab8: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ab4) {
            ctx->pc = 0x1C2AF4u;
            goto label_1c2af4;
        }
    }
    ctx->pc = 0x1C2ABCu;
    // 0x1c2abc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c2abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c2ac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2ac4: 0x24a50bf8  addiu       $a1, $a1, 0xBF8
    ctx->pc = 0x1c2ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3064));
    // 0x1c2ac8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2AC8u;
    SET_GPR_U32(ctx, 31, 0x1C2AD0u);
    ctx->pc = 0x1C2ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2AC8u;
    // 0x1c2acc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2AC8u, 0x1C2AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2AD0u;
label_1c2ad0:
    // 0x1c2ad0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c2ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2ad4: 0x54800012  bnel        $a0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C2AD4u;
    {
        const bool branch_taken_0x1c2ad4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2ad4) {
            ctx->pc = 0x1C2AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2AD4u;
            // 0x1c2ad8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2B20u;
            goto label_1c2b20;
        }
    }
    ctx->pc = 0x1C2ADCu;
    // 0x1c2adc: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1c2adcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2ae0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2AE0u;
    {
        const bool branch_taken_0x1c2ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2ae0) {
            ctx->pc = 0x1C2AF4u;
            goto label_1c2af4;
        }
    }
    ctx->pc = 0x1C2AE8u;
    // 0x1c2ae8: 0xc070ace  jal         func_1C2B38
    ctx->pc = 0x1C2AE8u;
    SET_GPR_U32(ctx, 31, 0x1C2AF0u);
    ctx->pc = 0x1C2AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2AE8u;
    // 0x1c2aec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2B38u, 0x1C2AE8u, 0x1C2AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2AF0u;
label_1c2af0:
    // 0x1c2af0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c2af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c2af4:
    // 0x1c2af4: 0x5480000a  bnel        $a0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1C2AF4u;
    {
        const bool branch_taken_0x1c2af4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2af4) {
            ctx->pc = 0x1C2AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2AF4u;
            // 0x1c2af8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2B20u;
            goto label_1c2b20;
        }
    }
    ctx->pc = 0x1C2AFCu;
    // 0x1c2afc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1c2afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c2b00: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1c2b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c2b04: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C2B04u;
    {
        const bool branch_taken_0x1c2b04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c2b04) {
            ctx->pc = 0x1C2B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2B04u;
            // 0x1c2b08: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2B20u;
            goto label_1c2b20;
        }
    }
    ctx->pc = 0x1C2B0Cu;
    // 0x1c2b0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c2b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2b10: 0xc070488  jal         func_1C1220
    ctx->pc = 0x1C2B10u;
    SET_GPR_U32(ctx, 31, 0x1C2B18u);
    ctx->pc = 0x1C2B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2B10u;
    // 0x1c2b14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1220u, 0x1C2B10u, 0x1C2B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2B18u;
label_1c2b18:
    // 0x1c2b18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c2b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2b1c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1c2b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c2b20:
    // 0x1c2b20: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c2b20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2b24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c2b24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c2b28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c2b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c2b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B2Cu;
        // 0x1c2b30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2B34u;
    // 0x1c2b34: 0x0  nop
    ctx->pc = 0x1c2b34u;
    // NOP
}
