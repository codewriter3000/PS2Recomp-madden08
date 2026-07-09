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

// Function: sub_002A8A68
// Address: 0x2a8a68 - 0x2a8b10
void sub_002A8A68_0x2a8a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A8A68_0x2a8a68");
#endif

    switch (ctx->pc) {
        case 0x2a8aa4u: goto label_2a8aa4;
        case 0x2a8adcu: goto label_2a8adc;
        case 0x2a8afcu: goto label_2a8afc;
        default: break;
    }

    ctx->pc = 0x2a8a68u;

label_2a8a68:
    // 0x2a8a68: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a8a68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a8a6c: 0x9382ffdd  lbu         $v0, -0x23($gp)
    ctx->pc = 0x2a8a6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967261)));
    // 0x2a8a70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a8a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a8a74: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x2a8a74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8a78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a8a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a8a7c: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x2a8a7cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x2a8a80: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x2A8A80u;
    {
        const bool branch_taken_0x2a8a80 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A8A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8A80u;
        // 0x2a8a84: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8a80) {
            ctx->pc = 0x2A8AACu;
            goto label_2a8aac;
        }
    }
    ctx->pc = 0x2A8A88u;
    // 0x2a8a88: 0x8f82ffd0  lw          $v0, -0x30($gp)
    ctx->pc = 0x2a8a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967248)));
    // 0x2a8a8c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2a8a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2a8a90: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x2a8a90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2a8a94: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2A8A94u;
    {
        const bool branch_taken_0x2a8a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8A94u;
        // 0x2a8a98: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8a94) {
            ctx->pc = 0x2A8AFCu;
            goto label_2a8afc;
        }
    }
    ctx->pc = 0x2A8A9Cu;
    // 0x2a8a9c: 0xc0aa29a  jal         func_2A8A68
    ctx->pc = 0x2A8A9Cu;
    SET_GPR_U32(ctx, 31, 0x2A8AA4u);
    ctx->pc = 0x2A8AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8A9Cu;
    // 0x2a8aa0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8A68u;
    goto label_2a8a68;
    ctx->pc = 0x2A8AA4u;
label_2a8aa4:
    // 0x2a8aa4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2A8AA4u;
    {
        const bool branch_taken_0x2a8aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8AA4u;
        // 0x2a8aa8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8aa4) {
            ctx->pc = 0x2A8AFCu;
            goto label_2a8afc;
        }
    }
    ctx->pc = 0x2A8AACu;
label_2a8aac:
    // 0x2a8aac: 0x24c4ffff  addiu       $a0, $a2, -0x1
    ctx->pc = 0x2a8aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2a8ab0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2a8ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2a8ab4: 0x244660b0  addiu       $a2, $v0, 0x60B0
    ctx->pc = 0x2a8ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 24752));
    // 0x2a8ab8: 0x9383ffdc  lbu         $v1, -0x24($gp)
    ctx->pc = 0x2a8ab8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967260)));
    // 0x2a8abc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A8ABCu;
    {
        const bool branch_taken_0x2a8abc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8ABCu;
        // 0x2a8ac0: 0xa4c40004  sh          $a0, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8abc) {
            ctx->pc = 0x2A8AE4u;
            goto label_2a8ae4;
        }
    }
    ctx->pc = 0x2A8AC4u;
    // 0x2a8ac4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a8ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a8ac8: 0x8f87ffc8  lw          $a3, -0x38($gp)
    ctx->pc = 0x2a8ac8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967240)));
    // 0x2a8acc: 0x24a5edb0  addiu       $a1, $a1, -0x1250
    ctx->pc = 0x2a8accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962608));
    // 0x2a8ad0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a8ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8ad4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A8AD4u;
    SET_GPR_U32(ctx, 31, 0x2A8ADCu);
    ctx->pc = 0x2A8AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8AD4u;
    // 0x2a8ad8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A8AD4u, 0x2A8ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8ADCu;
label_2a8adc:
    // 0x2a8adc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A8ADCu;
    {
        const bool branch_taken_0x2a8adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8ADCu;
        // 0x2a8ae0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8adc) {
            ctx->pc = 0x2A8B00u;
            goto label_2a8b00;
        }
    }
    ctx->pc = 0x2A8AE4u;
label_2a8ae4:
    // 0x2a8ae4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a8ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a8ae8: 0x8f87ffc8  lw          $a3, -0x38($gp)
    ctx->pc = 0x2a8ae8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967240)));
    // 0x2a8aec: 0x24a5edd0  addiu       $a1, $a1, -0x1230
    ctx->pc = 0x2a8aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962640));
    // 0x2a8af0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a8af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8af4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A8AF4u;
    SET_GPR_U32(ctx, 31, 0x2A8AFCu);
    ctx->pc = 0x2A8AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8AF4u;
    // 0x2a8af8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A8AF4u, 0x2A8AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8AFCu;
label_2a8afc:
    // 0x2a8afc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a8afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a8b00:
    // 0x2a8b00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a8b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a8b04: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8B04u;
        // 0x2a8b08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8B0Cu;
    // 0x2a8b0c: 0x0  nop
    ctx->pc = 0x2a8b0cu;
    // NOP
}
