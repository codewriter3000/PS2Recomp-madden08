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

// Function: FUN_00524aa0
// Address: 0x524aa0 - 0x524b60
void FUN_00524aa0_0x524aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00524aa0_0x524aa0");
#endif

    switch (ctx->pc) {
        case 0x524abcu: goto label_524abc;
        case 0x524ad4u: goto label_524ad4;
        case 0x524af0u: goto label_524af0;
        default: break;
    }

    ctx->pc = 0x524aa0u;

    // 0x524aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x524aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x524aa4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x524aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x524aa8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x524aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524aac: 0x24a52450  addiu       $a1, $a1, 0x2450
    ctx->pc = 0x524aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9296));
    // 0x524ab0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x524ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x524ab4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x524AB4u;
    SET_GPR_U32(ctx, 31, 0x524ABCu);
    ctx->pc = 0x524AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524AB4u;
    // 0x524ab8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x524AB4u, 0x524ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524ABCu;
label_524abc:
    // 0x524abc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x524abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x524ac0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x524ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x524ac4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x524ac4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x524ac8: 0x24a52478  addiu       $a1, $a1, 0x2478
    ctx->pc = 0x524ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9336));
    // 0x524acc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x524ACCu;
    SET_GPR_U32(ctx, 31, 0x524AD4u);
    ctx->pc = 0x524AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524ACCu;
    // 0x524ad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x524ACCu, 0x524AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524AD4u;
label_524ad4:
    // 0x524ad4: 0x8f838d48  lw          $v1, -0x72B8($gp)
    ctx->pc = 0x524ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
    // 0x524ad8: 0xa0600060  sb          $zero, 0x60($v1)
    ctx->pc = 0x524ad8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 96), (uint8_t)GPR_U32(ctx, 0));
    // 0x524adc: 0x97828d50  lhu         $v0, -0x72B0($gp)
    ctx->pc = 0x524adcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937936)));
    // 0x524ae0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x524AE0u;
    {
        const bool branch_taken_0x524ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x524AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524AE0u;
        // 0x524ae4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524ae0) {
            ctx->pc = 0x524B54u;
            goto label_524b54;
        }
    }
    ctx->pc = 0x524AE8u;
    // 0x524ae8: 0x8f848d4c  lw          $a0, -0x72B4($gp)
    ctx->pc = 0x524ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937932)));
    // 0x524aec: 0x0  nop
    ctx->pc = 0x524aecu;
    // NOP
label_524af0:
    // 0x524af0: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x524af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x524af4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x524af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x524af8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x524af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x524afc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x524afcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x524b00: 0x54a2000f  bnel        $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x524B00u;
    {
        const bool branch_taken_0x524b00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x524b00) {
            ctx->pc = 0x524B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524B00u;
            // 0x524b04: 0x24c30001  addiu       $v1, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x524B40u;
            goto label_524b40;
        }
    }
    ctx->pc = 0x524B08u;
    // 0x524b08: 0x8f848d48  lw          $a0, -0x72B8($gp)
    ctx->pc = 0x524b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
    // 0x524b0c: 0x90820060  lbu         $v0, 0x60($a0)
    ctx->pc = 0x524b0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x524b10: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x524b10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x524b14: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x524B14u;
    {
        const bool branch_taken_0x524b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x524b14) {
            ctx->pc = 0x524B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524B14u;
            // 0x524b18: 0x24c30001  addiu       $v1, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x524B40u;
            goto label_524b40;
        }
    }
    ctx->pc = 0x524B1Cu;
    // 0x524b1c: 0x90820060  lbu         $v0, 0x60($a0)
    ctx->pc = 0x524b1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x524b20: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x524b20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x524b24: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x524b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x524b28: 0xa043005c  sb          $v1, 0x5C($v0)
    ctx->pc = 0x524b28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 92), (uint8_t)GPR_U32(ctx, 3));
    // 0x524b2c: 0x8f848d48  lw          $a0, -0x72B8($gp)
    ctx->pc = 0x524b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
    // 0x524b30: 0x90820060  lbu         $v0, 0x60($a0)
    ctx->pc = 0x524b30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x524b34: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x524b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x524b38: 0xa0820060  sb          $v0, 0x60($a0)
    ctx->pc = 0x524b38u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 96), (uint8_t)GPR_U32(ctx, 2));
    // 0x524b3c: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x524b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_524b40:
    // 0x524b40: 0x97828d50  lhu         $v0, -0x72B0($gp)
    ctx->pc = 0x524b40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937936)));
    // 0x524b44: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x524b44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x524b48: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x524b48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x524b4c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x524B4Cu;
    {
        const bool branch_taken_0x524b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x524B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524B4Cu;
        // 0x524b50: 0x8f848d4c  lw          $a0, -0x72B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524b4c) {
            ctx->pc = 0x524AF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_524af0;
        }
    }
    ctx->pc = 0x524B54u;
label_524b54:
    // 0x524b54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x524b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x524b58: 0x3e00008  jr          $ra
    ctx->pc = 0x524B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x524B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524B58u;
        // 0x524b5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524B60u;
}
