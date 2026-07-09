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

// Function: FUN_00693a28
// Address: 0x693a28 - 0x693ae0
void FUN_00693a28_0x693a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00693a28_0x693a28");
#endif

    switch (ctx->pc) {
        case 0x693a38u: goto label_693a38;
        case 0x693a9cu: goto label_693a9c;
        case 0x693ab0u: goto label_693ab0;
        case 0x693ab8u: goto label_693ab8;
        case 0x693ad0u: goto label_693ad0;
        default: break;
    }

    ctx->pc = 0x693a28u;

    // 0x693a28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x693a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x693a2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x693a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x693a30: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x693A30u;
    SET_GPR_U32(ctx, 31, 0x693A38u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x693A30u, 0x693A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693A38u;
label_693a38:
    // 0x693a38: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x693a38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693a3c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x693a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x693a40: 0x8c425ad0  lw          $v0, 0x5AD0($v0)
    ctx->pc = 0x693a40u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x905AD0u));
    // 0x693a44: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x693A44u;
    {
        const bool branch_taken_0x693a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x693a44) {
            ctx->pc = 0x693A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x693A44u;
            // 0x693a48: 0x9382b07c  lbu         $v0, -0x4F84($gp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946940)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x693A60u;
            goto label_693a60;
        }
    }
    ctx->pc = 0x693A4Cu;
    // 0x693a4c: 0x8c421c48  lw          $v0, 0x1C48($v0)
    ctx->pc = 0x693a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7240)));
    // 0x693a50: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x693a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x693a54: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x693A54u;
    {
        const bool branch_taken_0x693a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x693A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693A54u;
        // 0x693a58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693a54) {
            ctx->pc = 0x693AD8u;
            goto label_693ad8;
        }
    }
    ctx->pc = 0x693A5Cu;
    // 0x693a5c: 0x9382b07c  lbu         $v0, -0x4F84($gp)
    ctx->pc = 0x693a5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946940)));
label_693a60:
    // 0x693a60: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x693A60u;
    {
        const bool branch_taken_0x693a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x693A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693A60u;
        // 0x693a64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693a60) {
            ctx->pc = 0x693AD8u;
            goto label_693ad8;
        }
    }
    ctx->pc = 0x693A68u;
    // 0x693a68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x693a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x693a6c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x693A6Cu;
    {
        const bool branch_taken_0x693a6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693A6Cu;
        // 0x693a70: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693a6c) {
            ctx->pc = 0x693A94u;
            goto label_693a94;
        }
    }
    ctx->pc = 0x693A74u;
    // 0x693a74: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x693A74u;
    {
        const bool branch_taken_0x693a74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693A74u;
        // 0x693a78: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693a74) {
            ctx->pc = 0x693A94u;
            goto label_693a94;
        }
    }
    ctx->pc = 0x693A7Cu;
    // 0x693a7c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x693A7Cu;
    {
        const bool branch_taken_0x693a7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693A7Cu;
        // 0x693a80: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693a7c) {
            ctx->pc = 0x693A94u;
            goto label_693a94;
        }
    }
    ctx->pc = 0x693A84u;
    // 0x693a84: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x693A84u;
    {
        const bool branch_taken_0x693a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x693A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693A84u;
        // 0x693a88: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693a84) {
            ctx->pc = 0x693A94u;
            goto label_693a94;
        }
    }
    ctx->pc = 0x693A8Cu;
    // 0x693a8c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x693A8Cu;
    {
        const bool branch_taken_0x693a8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x693a8c) {
            ctx->pc = 0x693AD8u;
            goto label_693ad8;
        }
    }
    ctx->pc = 0x693A94u;
label_693a94:
    // 0x693a94: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x693A94u;
    SET_GPR_U32(ctx, 31, 0x693A9Cu);
    ctx->pc = 0x693A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693A94u;
    // 0x693a98: 0x240400b6  addiu       $a0, $zero, 0xB6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x693A94u, 0x693A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693A9Cu;
label_693a9c:
    // 0x693a9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x693a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x693aa0: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x693AA0u;
    {
        const bool branch_taken_0x693aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x693AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693AA0u;
        // 0x693aa4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693aa0) {
            ctx->pc = 0x693AD8u;
            goto label_693ad8;
        }
    }
    ctx->pc = 0x693AA8u;
    // 0x693aa8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x693AA8u;
    SET_GPR_U32(ctx, 31, 0x693AB0u);
    ctx->pc = 0x693AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693AA8u;
    // 0x693aac: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x693AA8u, 0x693AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693AB0u;
label_693ab0:
    // 0x693ab0: 0xc1ba5f6  jal         func_6E97D8
    ctx->pc = 0x693AB0u;
    SET_GPR_U32(ctx, 31, 0x693AB8u);
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x693AB0u, 0x693AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693AB8u;
label_693ab8:
    // 0x693ab8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x693ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693abc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x693abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x693ac0: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x693ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x693ac4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x693ac4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693ac8: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x693AC8u;
    SET_GPR_U32(ctx, 31, 0x693AD0u);
    ctx->pc = 0x693ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693AC8u;
    // 0x693acc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x693AC8u, 0x693AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693AD0u;
label_693ad0:
    // 0x693ad0: 0xaf80b080  sw          $zero, -0x4F80($gp)
    ctx->pc = 0x693ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946944), GPR_U32(ctx, 0));
    // 0x693ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x693ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_693ad8:
    // 0x693ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x693AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693AD8u;
        // 0x693adc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693AE0u;
}
