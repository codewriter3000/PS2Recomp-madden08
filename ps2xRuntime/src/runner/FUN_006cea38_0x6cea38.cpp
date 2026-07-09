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

// Function: FUN_006cea38
// Address: 0x6cea38 - 0x6ceae0
void FUN_006cea38_0x6cea38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cea38_0x6cea38");
#endif

    switch (ctx->pc) {
        case 0x6ceaa4u: goto label_6ceaa4;
        case 0x6ceab4u: goto label_6ceab4;
        case 0x6ceac8u: goto label_6ceac8;
        default: break;
    }

    ctx->pc = 0x6cea38u;

    // 0x6cea38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cea38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cea3c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6cea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6cea40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6cea40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6cea44: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6cea44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6cea48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cea48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cea4c: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6CEA4Cu;
    {
        const bool branch_taken_0x6cea4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CEA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEA4Cu;
        // 0x6cea50: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cea4c) {
            ctx->pc = 0x6CEAACu;
            goto label_6ceaac;
        }
    }
    ctx->pc = 0x6CEA54u;
    // 0x6cea54: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6cea54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6cea58: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6CEA58u;
    {
        const bool branch_taken_0x6cea58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6cea58) {
            ctx->pc = 0x6CEA74u;
            goto label_6cea74;
        }
    }
    ctx->pc = 0x6CEA60u;
    // 0x6cea60: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6cea60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6cea64: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6CEA64u;
    {
        const bool branch_taken_0x6cea64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CEA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEA64u;
        // 0x6cea68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cea64) {
            ctx->pc = 0x6CEA9Cu;
            goto label_6cea9c;
        }
    }
    ctx->pc = 0x6CEA6Cu;
    // 0x6cea6c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6CEA6Cu;
    {
        const bool branch_taken_0x6cea6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEA6Cu;
        // 0x6cea70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cea6c) {
            ctx->pc = 0x6CEAD4u;
            goto label_6cead4;
        }
    }
    ctx->pc = 0x6CEA74u;
label_6cea74:
    // 0x6cea74: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6cea74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6cea78: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6cea78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6cea7c: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6CEA7Cu;
    {
        const bool branch_taken_0x6cea7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CEA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEA7Cu;
        // 0x6cea80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cea7c) {
            ctx->pc = 0x6CEAD0u;
            goto label_6cead0;
        }
    }
    ctx->pc = 0x6CEA84u;
    // 0x6cea84: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6cea84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6cea88: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6cea88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6cea8c: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6CEA8Cu;
    {
        const bool branch_taken_0x6cea8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CEA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEA8Cu;
        // 0x6cea90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cea8c) {
            ctx->pc = 0x6CEABCu;
            goto label_6ceabc;
        }
    }
    ctx->pc = 0x6CEA94u;
    // 0x6cea94: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6CEA94u;
    {
        const bool branch_taken_0x6cea94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEA94u;
        // 0x6cea98: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cea94) {
            ctx->pc = 0x6CEAD4u;
            goto label_6cead4;
        }
    }
    ctx->pc = 0x6CEA9Cu;
label_6cea9c:
    // 0x6cea9c: 0xc1b3a8a  jal         func_6CEA28
    ctx->pc = 0x6CEA9Cu;
    SET_GPR_U32(ctx, 31, 0x6CEAA4u);
    ctx->pc = 0x6CEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CEA28u, 0x6CEA9Cu, 0x6CEAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEAA4u;
label_6ceaa4:
    // 0x6ceaa4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6CEAA4u;
    {
        const bool branch_taken_0x6ceaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEAA4u;
        // 0x6ceaa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceaa4) {
            ctx->pc = 0x6CEAD0u;
            goto label_6cead0;
        }
    }
    ctx->pc = 0x6CEAACu;
label_6ceaac:
    // 0x6ceaac: 0xc1b3a8c  jal         func_6CEA30
    ctx->pc = 0x6CEAACu;
    SET_GPR_U32(ctx, 31, 0x6CEAB4u);
    ctx->pc = 0x6CEA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CEA30u, 0x6CEAACu, 0x6CEAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEAB4u;
label_6ceab4:
    // 0x6ceab4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CEAB4u;
    {
        const bool branch_taken_0x6ceab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEAB4u;
        // 0x6ceab8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceab4) {
            ctx->pc = 0x6CEAD0u;
            goto label_6cead0;
        }
    }
    ctx->pc = 0x6CEABCu;
label_6ceabc:
    // 0x6ceabc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x6ceabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6ceac0: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x6CEAC0u;
    SET_GPR_U32(ctx, 31, 0x6CEAC8u);
    ctx->pc = 0x6CEAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CEAC0u;
    // 0x6ceac4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x6CEAC0u, 0x6CEAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEAC8u;
label_6ceac8:
    // 0x6ceac8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6ceac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6ceacc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ceaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6cead0:
    // 0x6cead0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6cead0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6cead4:
    // 0x6cead4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cead4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cead8: 0x3e00008  jr          $ra
    ctx->pc = 0x6CEAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CEADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEAD8u;
        // 0x6ceadc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CEAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CEAE0u;
}
