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

// Function: sub_0043BBD8
// Address: 0x43bbd8 - 0x43bc88
void sub_0043BBD8_0x43bbd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043BBD8_0x43bbd8");
#endif

    switch (ctx->pc) {
        case 0x43bc38u: goto label_43bc38;
        case 0x43bc50u: goto label_43bc50;
        case 0x43bc68u: goto label_43bc68;
        default: break;
    }

    ctx->pc = 0x43bbd8u;

    // 0x43bbd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43bbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43bbdc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bbe0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43bbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43bbe4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43bbe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43bbe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43bbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43bbec: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x43BBECu;
    {
        const bool branch_taken_0x43bbec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BBECu;
        // 0x43bbf0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bbec) {
            ctx->pc = 0x43BC30u;
            goto label_43bc30;
        }
    }
    ctx->pc = 0x43BBF4u;
    // 0x43bbf4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43bbf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43bbf8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43BBF8u;
    {
        const bool branch_taken_0x43bbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43bbf8) {
            ctx->pc = 0x43BC18u;
            goto label_43bc18;
        }
    }
    ctx->pc = 0x43BC00u;
    // 0x43bc00: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bc04: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43bc04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43bc08: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x43BC08u;
    {
        const bool branch_taken_0x43bc08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BC08u;
        // 0x43bc0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bc08) {
            ctx->pc = 0x43BC70u;
            goto label_43bc70;
        }
    }
    ctx->pc = 0x43BC10u;
    // 0x43bc10: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43BC10u;
    {
        const bool branch_taken_0x43bc10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BC10u;
        // 0x43bc14: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bc10) {
            ctx->pc = 0x43BC78u;
            goto label_43bc78;
        }
    }
    ctx->pc = 0x43BC18u;
label_43bc18:
    // 0x43bc18: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bc18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bc1c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43bc1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43bc20: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43BC20u;
    {
        const bool branch_taken_0x43bc20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BC20u;
        // 0x43bc24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bc20) {
            ctx->pc = 0x43BC40u;
            goto label_43bc40;
        }
    }
    ctx->pc = 0x43BC28u;
    // 0x43bc28: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x43BC28u;
    {
        const bool branch_taken_0x43bc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BC28u;
        // 0x43bc2c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bc28) {
            ctx->pc = 0x43BC78u;
            goto label_43bc78;
        }
    }
    ctx->pc = 0x43BC30u;
label_43bc30:
    // 0x43bc30: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43BC30u;
    SET_GPR_U32(ctx, 31, 0x43BC38u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43BC30u, 0x43BC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BC38u;
label_43bc38:
    // 0x43bc38: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43BC38u;
    {
        const bool branch_taken_0x43bc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BC38u;
        // 0x43bc3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bc38) {
            ctx->pc = 0x43BC74u;
            goto label_43bc74;
        }
    }
    ctx->pc = 0x43BC40u;
label_43bc40:
    // 0x43bc40: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x43bc40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x43bc44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43bc44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43bc48: 0xc10ee0e  jal         func_43B838
    ctx->pc = 0x43BC48u;
    SET_GPR_U32(ctx, 31, 0x43BC50u);
    ctx->pc = 0x43BC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BC48u;
    // 0x43bc4c: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B838u, 0x43BC48u, 0x43BC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BC50u;
label_43bc50:
    // 0x43bc50: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x43bc50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43bc54: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43bc54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43bc58: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x43bc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x43bc5c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43bc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43bc60: 0xc10ed8e  jal         func_43B638
    ctx->pc = 0x43BC60u;
    SET_GPR_U32(ctx, 31, 0x43BC68u);
    ctx->pc = 0x43BC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BC60u;
    // 0x43bc64: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B638u, 0x43BC60u, 0x43BC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BC68u;
label_43bc68:
    // 0x43bc68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43BC68u;
    {
        const bool branch_taken_0x43bc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BC68u;
        // 0x43bc6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bc68) {
            ctx->pc = 0x43BC74u;
            goto label_43bc74;
        }
    }
    ctx->pc = 0x43BC70u;
label_43bc70:
    // 0x43bc70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43bc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43bc74:
    // 0x43bc74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43bc74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43bc78:
    // 0x43bc78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43bc78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43bc7c: 0x3e00008  jr          $ra
    ctx->pc = 0x43BC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BC7Cu;
        // 0x43bc80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43BC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43BC84u;
    // 0x43bc84: 0x0  nop
    ctx->pc = 0x43bc84u;
    // NOP
}
