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

// Function: sub_006AB9E8
// Address: 0x6ab9e8 - 0x6aba60
void sub_006AB9E8_0x6ab9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AB9E8_0x6ab9e8");
#endif

    switch (ctx->pc) {
        case 0x6aba04u: goto label_6aba04;
        case 0x6aba1cu: goto label_6aba1c;
        case 0x6aba24u: goto label_6aba24;
        case 0x6aba38u: goto label_6aba38;
        case 0x6aba50u: goto label_6aba50;
        default: break;
    }

    ctx->pc = 0x6ab9e8u;

    // 0x6ab9e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ab9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ab9ec: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6ab9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x6ab9f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ab9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ab9f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ab9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab9f8: 0x34842044  ori         $a0, $a0, 0x2044
    ctx->pc = 0x6ab9f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8260);
    // 0x6ab9fc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x6AB9FCu;
    SET_GPR_U32(ctx, 31, 0x6ABA04u);
    ctx->pc = 0x6ABA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB9FCu;
    // 0x6aba00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x6AB9FCu, 0x6ABA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABA04u;
label_6aba04:
    // 0x6aba04: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x6aba04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x6aba08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6aba08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aba0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6aba0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aba10: 0x34c62044  ori         $a2, $a2, 0x2044
    ctx->pc = 0x6aba10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8260);
    // 0x6aba14: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6ABA14u;
    SET_GPR_U32(ctx, 31, 0x6ABA1Cu);
    ctx->pc = 0x6ABA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABA14u;
    // 0x6aba18: 0xaf82b6f8  sw          $v0, -0x4908($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948600), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6ABA14u, 0x6ABA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABA1Cu;
label_6aba1c:
    // 0x6aba1c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ABA1Cu;
    SET_GPR_U32(ctx, 31, 0x6ABA24u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ABA1Cu, 0x6ABA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABA24u;
label_6aba24:
    // 0x6aba24: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6ABA24u;
    {
        const bool branch_taken_0x6aba24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABA24u;
        // 0x6aba28: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aba24) {
            ctx->pc = 0x6ABA40u;
            goto label_6aba40;
        }
    }
    ctx->pc = 0x6ABA2Cu;
    // 0x6aba2c: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6aba2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6aba30: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x6ABA30u;
    SET_GPR_U32(ctx, 31, 0x6ABA38u);
    ctx->pc = 0x6ABA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABA30u;
    // 0x6aba34: 0x24842cb0  addiu       $a0, $a0, 0x2CB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x6ABA30u, 0x6ABA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABA38u;
label_6aba38:
    // 0x6aba38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6ABA38u;
    {
        const bool branch_taken_0x6aba38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABA38u;
        // 0x6aba3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aba38) {
            ctx->pc = 0x6ABA54u;
            goto label_6aba54;
        }
    }
    ctx->pc = 0x6ABA40u;
label_6aba40:
    // 0x6aba40: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6aba40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6aba44: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6aba44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6aba48: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x6ABA48u;
    SET_GPR_U32(ctx, 31, 0x6ABA50u);
    ctx->pc = 0x6ABA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABA48u;
    // 0x6aba4c: 0x24842cb0  addiu       $a0, $a0, 0x2CB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x6ABA48u, 0x6ABA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABA50u;
label_6aba50:
    // 0x6aba50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6aba50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6aba54:
    // 0x6aba54: 0x3e00008  jr          $ra
    ctx->pc = 0x6ABA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ABA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABA54u;
        // 0x6aba58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ABA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ABA5Cu;
    // 0x6aba5c: 0x0  nop
    ctx->pc = 0x6aba5cu;
    // NOP
}
