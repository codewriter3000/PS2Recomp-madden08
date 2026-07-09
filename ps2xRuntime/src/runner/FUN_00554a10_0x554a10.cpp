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

// Function: FUN_00554a10
// Address: 0x554a10 - 0x554ae0
void FUN_00554a10_0x554a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00554a10_0x554a10");
#endif

    switch (ctx->pc) {
        case 0x554a30u: goto label_554a30;
        case 0x554a40u: goto label_554a40;
        case 0x554a48u: goto label_554a48;
        case 0x554a50u: goto label_554a50;
        case 0x554a60u: goto label_554a60;
        case 0x554a70u: goto label_554a70;
        case 0x554a78u: goto label_554a78;
        case 0x554a88u: goto label_554a88;
        case 0x554a90u: goto label_554a90;
        case 0x554aa0u: goto label_554aa0;
        default: break;
    }

    ctx->pc = 0x554a10u;

    // 0x554a10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x554a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x554a14: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x554a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x554a18: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x554a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x554a1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x554a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x554a20: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x554a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x554a24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x554a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x554a28: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x554A28u;
    SET_GPR_U32(ctx, 31, 0x554A30u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x554A28u, 0x554A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554A30u;
label_554a30:
    // 0x554a30: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x554A30u;
    {
        const bool branch_taken_0x554a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x554A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554A30u;
        // 0x554a34: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554a30) {
            ctx->pc = 0x554AC4u;
            goto label_554ac4;
        }
    }
    ctx->pc = 0x554A38u;
    // 0x554a38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x554a38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554a3c: 0x0  nop
    ctx->pc = 0x554a3cu;
    // NOP
label_554a40:
    // 0x554a40: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x554a40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x554a44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x554a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_554a48:
    // 0x554a48: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x554A48u;
    SET_GPR_U32(ctx, 31, 0x554A50u);
    ctx->pc = 0x554A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554A48u;
    // 0x554a4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x554A48u, 0x554A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554A50u;
label_554a50:
    // 0x554a50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x554a50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554a54: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x554a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x554a58: 0xc15502a  jal         func_5540A8
    ctx->pc = 0x554A58u;
    SET_GPR_U32(ctx, 31, 0x554A60u);
    ctx->pc = 0x554A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554A58u;
    // 0x554a5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5540A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5540A8u, 0x554A58u, 0x554A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554A60u;
label_554a60:
    // 0x554a60: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x554A60u;
    {
        const bool branch_taken_0x554a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x554A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554A60u;
        // 0x554a64: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554a60) {
            ctx->pc = 0x554AA4u;
            goto label_554aa4;
        }
    }
    ctx->pc = 0x554A68u;
    // 0x554a68: 0xc155210  jal         func_554840
    ctx->pc = 0x554A68u;
    SET_GPR_U32(ctx, 31, 0x554A70u);
    ctx->pc = 0x554A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554A68u;
    // 0x554a6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554840u, 0x554A68u, 0x554A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554A70u;
label_554a70:
    // 0x554a70: 0xc154fc0  jal         func_553F00
    ctx->pc = 0x554A70u;
    SET_GPR_U32(ctx, 31, 0x554A78u);
    ctx->pc = 0x554A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554A70u;
    // 0x554a74: 0x2404004a  addiu       $a0, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F00u, 0x554A70u, 0x554A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554A78u;
label_554a78:
    // 0x554a78: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x554a78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554a7c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x554a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x554a80: 0xc155126  jal         func_554498
    ctx->pc = 0x554A80u;
    SET_GPR_U32(ctx, 31, 0x554A88u);
    ctx->pc = 0x554A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554A80u;
    // 0x554a84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554498u, 0x554A80u, 0x554A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554A88u;
label_554a88:
    // 0x554a88: 0xc154fc0  jal         func_553F00
    ctx->pc = 0x554A88u;
    SET_GPR_U32(ctx, 31, 0x554A90u);
    ctx->pc = 0x554A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554A88u;
    // 0x554a8c: 0x2404004b  addiu       $a0, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F00u, 0x554A88u, 0x554A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554A90u;
label_554a90:
    // 0x554a90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x554a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554a94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x554a94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554a98: 0xc155126  jal         func_554498
    ctx->pc = 0x554A98u;
    SET_GPR_U32(ctx, 31, 0x554AA0u);
    ctx->pc = 0x554A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554A98u;
    // 0x554a9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554498u, 0x554A98u, 0x554AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554AA0u;
label_554aa0:
    // 0x554aa0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x554aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_554aa4:
    // 0x554aa4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x554aa4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x554aa8: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x554aa8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x554aac: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x554AACu;
    {
        const bool branch_taken_0x554aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x554AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554AACu;
        // 0x554ab0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554aac) {
            ctx->pc = 0x554A48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554a48;
        }
    }
    ctx->pc = 0x554AB4u;
    // 0x554ab4: 0x327200ff  andi        $s2, $s3, 0xFF
    ctx->pc = 0x554ab4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x554ab8: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x554ab8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x554abc: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x554ABCu;
    {
        const bool branch_taken_0x554abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x554AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554ABCu;
        // 0x554ac0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554abc) {
            ctx->pc = 0x554A40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554a40;
        }
    }
    ctx->pc = 0x554AC4u;
label_554ac4:
    // 0x554ac4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x554ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x554ac8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x554ac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x554acc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x554accu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x554ad0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x554ad0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x554ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x554ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x554ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x554AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554AD8u;
        // 0x554adc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554AE0u;
}
