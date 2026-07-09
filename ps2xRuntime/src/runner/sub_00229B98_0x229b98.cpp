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

// Function: sub_00229B98
// Address: 0x229b98 - 0x229c38
void sub_00229B98_0x229b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229B98_0x229b98");
#endif

    switch (ctx->pc) {
        case 0x229bf0u: goto label_229bf0;
        case 0x229bf8u: goto label_229bf8;
        case 0x229c0cu: goto label_229c0c;
        case 0x229c1cu: goto label_229c1c;
        default: break;
    }

    ctx->pc = 0x229b98u;

    // 0x229b98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x229b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x229b9c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x229b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x229ba0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x229ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x229ba4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x229ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x229ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x229ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x229bac: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x229BACu;
    {
        const bool branch_taken_0x229bac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x229BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BACu;
        // 0x229bb0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229bac) {
            ctx->pc = 0x229C14u;
            goto label_229c14;
        }
    }
    ctx->pc = 0x229BB4u;
    // 0x229bb4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x229bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x229bb8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x229BB8u;
    {
        const bool branch_taken_0x229bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229bb8) {
            ctx->pc = 0x229BD4u;
            goto label_229bd4;
        }
    }
    ctx->pc = 0x229BC0u;
    // 0x229bc0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x229bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x229bc4: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x229BC4u;
    {
        const bool branch_taken_0x229bc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x229BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BC4u;
        // 0x229bc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229bc4) {
            ctx->pc = 0x229C00u;
            goto label_229c00;
        }
    }
    ctx->pc = 0x229BCCu;
    // 0x229bcc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x229BCCu;
    {
        const bool branch_taken_0x229bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BCCu;
        // 0x229bd0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229bcc) {
            ctx->pc = 0x229C28u;
            goto label_229c28;
        }
    }
    ctx->pc = 0x229BD4u;
label_229bd4:
    // 0x229bd4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x229bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x229bd8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x229bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x229bdc: 0x14820011  bne         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x229BDCu;
    {
        const bool branch_taken_0x229bdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x229BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BDCu;
        // 0x229be0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229bdc) {
            ctx->pc = 0x229C24u;
            goto label_229c24;
        }
    }
    ctx->pc = 0x229BE4u;
    // 0x229be4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x229be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x229be8: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x229BE8u;
    SET_GPR_U32(ctx, 31, 0x229BF0u);
    ctx->pc = 0x229BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229BE8u;
    // 0x229bec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x229BE8u, 0x229BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229BF0u;
label_229bf0:
    // 0x229bf0: 0xc1c071a  jal         func_701C68
    ctx->pc = 0x229BF0u;
    SET_GPR_U32(ctx, 31, 0x229BF8u);
    ctx->pc = 0x701C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C68u, 0x229BF0u, 0x229BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229BF8u;
label_229bf8:
    // 0x229bf8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x229BF8u;
    {
        const bool branch_taken_0x229bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229BF8u;
        // 0x229bfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229bf8) {
            ctx->pc = 0x229C24u;
            goto label_229c24;
        }
    }
    ctx->pc = 0x229C00u;
label_229c00:
    // 0x229c00: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x229c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x229c04: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x229C04u;
    SET_GPR_U32(ctx, 31, 0x229C0Cu);
    ctx->pc = 0x229C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229C04u;
    // 0x229c08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x229C04u, 0x229C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229C0Cu;
label_229c0c:
    // 0x229c0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x229C0Cu;
    {
        const bool branch_taken_0x229c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229C0Cu;
        // 0x229c10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229c0c) {
            ctx->pc = 0x229C20u;
            goto label_229c20;
        }
    }
    ctx->pc = 0x229C14u;
label_229c14:
    // 0x229c14: 0xc08a6d2  jal         func_229B48
    ctx->pc = 0x229C14u;
    SET_GPR_U32(ctx, 31, 0x229C1Cu);
    ctx->pc = 0x229B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229B48u, 0x229C14u, 0x229C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229C1Cu;
label_229c1c:
    // 0x229c1c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x229c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_229c20:
    // 0x229c20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x229c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_229c24:
    // 0x229c24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x229c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_229c28:
    // 0x229c28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x229c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x229C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229C2Cu;
        // 0x229c30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229C34u;
    // 0x229c34: 0x0  nop
    ctx->pc = 0x229c34u;
    // NOP
}
