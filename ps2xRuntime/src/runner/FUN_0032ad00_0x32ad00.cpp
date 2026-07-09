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

// Function: FUN_0032ad00
// Address: 0x32ad00 - 0x32ada8
void FUN_0032ad00_0x32ad00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032ad00_0x32ad00");
#endif

    switch (ctx->pc) {
        case 0x32ad00u: goto label_32ad00;
        case 0x32ad04u: goto label_32ad04;
        case 0x32ad08u: goto label_32ad08;
        case 0x32ad0cu: goto label_32ad0c;
        case 0x32ad10u: goto label_32ad10;
        case 0x32ad14u: goto label_32ad14;
        case 0x32ad18u: goto label_32ad18;
        case 0x32ad1cu: goto label_32ad1c;
        case 0x32ad20u: goto label_32ad20;
        case 0x32ad24u: goto label_32ad24;
        case 0x32ad28u: goto label_32ad28;
        case 0x32ad2cu: goto label_32ad2c;
        case 0x32ad30u: goto label_32ad30;
        case 0x32ad34u: goto label_32ad34;
        case 0x32ad38u: goto label_32ad38;
        case 0x32ad3cu: goto label_32ad3c;
        case 0x32ad40u: goto label_32ad40;
        case 0x32ad44u: goto label_32ad44;
        case 0x32ad48u: goto label_32ad48;
        case 0x32ad4cu: goto label_32ad4c;
        case 0x32ad50u: goto label_32ad50;
        case 0x32ad54u: goto label_32ad54;
        case 0x32ad58u: goto label_32ad58;
        case 0x32ad5cu: goto label_32ad5c;
        case 0x32ad60u: goto label_32ad60;
        case 0x32ad64u: goto label_32ad64;
        case 0x32ad68u: goto label_32ad68;
        case 0x32ad6cu: goto label_32ad6c;
        case 0x32ad70u: goto label_32ad70;
        case 0x32ad74u: goto label_32ad74;
        case 0x32ad78u: goto label_32ad78;
        case 0x32ad7cu: goto label_32ad7c;
        case 0x32ad80u: goto label_32ad80;
        case 0x32ad84u: goto label_32ad84;
        case 0x32ad88u: goto label_32ad88;
        case 0x32ad8cu: goto label_32ad8c;
        case 0x32ad90u: goto label_32ad90;
        case 0x32ad94u: goto label_32ad94;
        case 0x32ad98u: goto label_32ad98;
        case 0x32ad9cu: goto label_32ad9c;
        case 0x32ada0u: goto label_32ada0;
        case 0x32ada4u: goto label_32ada4;
        default: break;
    }

    ctx->pc = 0x32ad00u;

label_32ad00:
    // 0x32ad00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32ad00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32ad04:
    // 0x32ad04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32ad04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32ad08:
    // 0x32ad08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32ad08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32ad0c:
    // 0x32ad0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32ad0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32ad10:
    // 0x32ad10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ad10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32ad14:
    // 0x32ad14: 0xc0cb2c6  jal         func_32CB18
label_32ad18:
    if (ctx->pc == 0x32AD18u) {
        ctx->pc = 0x32AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD14u;
        // 0x32ad18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD1Cu;
        goto label_32ad1c;
    }
    ctx->pc = 0x32AD14u;
    SET_GPR_U32(ctx, 31, 0x32AD1Cu);
    ctx->pc = 0x32AD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD14u;
    // 0x32ad18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CB18u, 0x32AD14u, 0x32AD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD1Cu;
label_32ad1c:
    // 0x32ad1c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_32ad20:
    if (ctx->pc == 0x32AD20u) {
        ctx->pc = 0x32AD24u;
        goto label_32ad24;
    }
    ctx->pc = 0x32AD1Cu;
    {
        const bool branch_taken_0x32ad1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ad1c) {
            ctx->pc = 0x32AD40u;
            goto label_32ad40;
        }
    }
    ctx->pc = 0x32AD24u;
label_32ad24:
    // 0x32ad24: 0xc0cb2d0  jal         func_32CB40
label_32ad28:
    if (ctx->pc == 0x32AD28u) {
        ctx->pc = 0x32AD2Cu;
        goto label_32ad2c;
    }
    ctx->pc = 0x32AD24u;
    SET_GPR_U32(ctx, 31, 0x32AD2Cu);
    ctx->pc = 0x32CB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CB40u, 0x32AD24u, 0x32AD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD2Cu;
label_32ad2c:
    // 0x32ad2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32ad2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32ad30:
    // 0x32ad30: 0xc0cb2d4  jal         func_32CB50
label_32ad34:
    if (ctx->pc == 0x32AD34u) {
        ctx->pc = 0x32AD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD30u;
        // 0x32ad34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD38u;
        goto label_32ad38;
    }
    ctx->pc = 0x32AD30u;
    SET_GPR_U32(ctx, 31, 0x32AD38u);
    ctx->pc = 0x32AD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD30u;
    // 0x32ad34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CB50u, 0x32AD30u, 0x32AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD38u;
label_32ad38:
    // 0x32ad38: 0x10000017  b           . + 4 + (0x17 << 2)
label_32ad3c:
    if (ctx->pc == 0x32AD3Cu) {
        ctx->pc = 0x32AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD38u;
        // 0x32ad3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD40u;
        goto label_32ad40;
    }
    ctx->pc = 0x32AD38u;
    {
        const bool branch_taken_0x32ad38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD38u;
        // 0x32ad3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ad38) {
            ctx->pc = 0x32AD98u;
            goto label_32ad98;
        }
    }
    ctx->pc = 0x32AD40u;
label_32ad40:
    // 0x32ad40: 0xc0cc288  jal         func_330A20
label_32ad44:
    if (ctx->pc == 0x32AD44u) {
        ctx->pc = 0x32AD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD40u;
        // 0x32ad44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD48u;
        goto label_32ad48;
    }
    ctx->pc = 0x32AD40u;
    SET_GPR_U32(ctx, 31, 0x32AD48u);
    ctx->pc = 0x32AD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD40u;
    // 0x32ad44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A20u, 0x32AD40u, 0x32AD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD48u;
label_32ad48:
    // 0x32ad48: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_32ad4c:
    if (ctx->pc == 0x32AD4Cu) {
        ctx->pc = 0x32AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD48u;
        // 0x32ad4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD50u;
        goto label_32ad50;
    }
    ctx->pc = 0x32AD48u;
    {
        const bool branch_taken_0x32ad48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD48u;
        // 0x32ad4c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ad48) {
            ctx->pc = 0x32AD6Cu;
            goto label_32ad6c;
        }
    }
    ctx->pc = 0x32AD50u;
label_32ad50:
    // 0x32ad50: 0xc0cc292  jal         func_330A48
label_32ad54:
    if (ctx->pc == 0x32AD54u) {
        ctx->pc = 0x32AD58u;
        goto label_32ad58;
    }
    ctx->pc = 0x32AD50u;
    SET_GPR_U32(ctx, 31, 0x32AD58u);
    ctx->pc = 0x330A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A48u, 0x32AD50u, 0x32AD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD58u;
label_32ad58:
    // 0x32ad58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32ad58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32ad5c:
    // 0x32ad5c: 0xc0cc296  jal         func_330A58
label_32ad60:
    if (ctx->pc == 0x32AD60u) {
        ctx->pc = 0x32AD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD5Cu;
        // 0x32ad60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD64u;
        goto label_32ad64;
    }
    ctx->pc = 0x32AD5Cu;
    SET_GPR_U32(ctx, 31, 0x32AD64u);
    ctx->pc = 0x32AD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AD5Cu;
    // 0x32ad60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A58u, 0x32AD5Cu, 0x32AD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AD64u;
label_32ad64:
    // 0x32ad64: 0x1000000c  b           . + 4 + (0xC << 2)
label_32ad68:
    if (ctx->pc == 0x32AD68u) {
        ctx->pc = 0x32AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD64u;
        // 0x32ad68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD6Cu;
        goto label_32ad6c;
    }
    ctx->pc = 0x32AD64u;
    {
        const bool branch_taken_0x32ad64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD64u;
        // 0x32ad68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ad64) {
            ctx->pc = 0x32AD98u;
            goto label_32ad98;
        }
    }
    ctx->pc = 0x32AD6Cu;
label_32ad6c:
    // 0x32ad6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32ad6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32ad70:
    // 0x32ad70: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32ad70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32ad74:
    // 0x32ad74: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32ad74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32ad78:
    // 0x32ad78: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32ad78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32ad7c:
    // 0x32ad7c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x32ad7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32ad80:
    // 0x32ad80: 0x8ce30060  lw          $v1, 0x60($a3)
    ctx->pc = 0x32ad80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_32ad84:
    // 0x32ad84: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x32ad84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_32ad88:
    // 0x32ad88: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x32ad88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_32ad8c:
    // 0x32ad8c: 0x40f809  jalr        $v0
label_32ad90:
    if (ctx->pc == 0x32AD90u) {
        ctx->pc = 0x32AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD8Cu;
        // 0x32ad90: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AD94u;
        goto label_32ad94;
    }
    ctx->pc = 0x32AD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32AD94u);
        ctx->pc = 0x32AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AD8Cu;
        // 0x32ad90: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AD8Cu, 0x32AD94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32AD94u;
label_32ad94:
    // 0x32ad94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32ad94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32ad98:
    // 0x32ad98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32ad98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32ad9c:
    // 0x32ad9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ad9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32ada0:
    // 0x32ada0: 0x3e00008  jr          $ra
label_32ada4:
    if (ctx->pc == 0x32ADA4u) {
        ctx->pc = 0x32ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADA0u;
        // 0x32ada4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ADA8u;
        goto label_fallthrough_0x32ada0;
    }
    ctx->pc = 0x32ADA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADA0u;
        // 0x32ada4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32ADA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32ada0:
    ctx->pc = 0x32ADA8u;
}
