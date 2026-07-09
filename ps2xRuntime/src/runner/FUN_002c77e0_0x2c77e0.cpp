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

// Function: FUN_002c77e0
// Address: 0x2c77e0 - 0x2c7854
void FUN_002c77e0_0x2c77e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c77e0_0x2c77e0");
#endif

    switch (ctx->pc) {
        case 0x2c7814u: goto label_2c7814;
        case 0x2c782cu: goto label_2c782c;
        case 0x2c783cu: goto label_2c783c;
        case 0x2c7844u: goto label_2c7844;
        default: break;
    }

    ctx->pc = 0x2c77e0u;

    // 0x2c77e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c77e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c77e4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2c77e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2c77e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c77e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c77ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c77ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c77f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c77f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c77f4: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2c77f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2c77f8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C77F8u;
    {
        const bool branch_taken_0x2c77f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2C77FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C77F8u;
        // 0x2c77fc: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c77f8) {
            ctx->pc = 0x2C7814u;
            goto label_2c7814;
        }
    }
    ctx->pc = 0x2C7800u;
    // 0x2c7800: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2c7800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c7804: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2c7804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c7808: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2c7808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2c780c: 0xc1f35c8  jal         func_7CD720
    ctx->pc = 0x2C780Cu;
    SET_GPR_U32(ctx, 31, 0x2C7814u);
    ctx->pc = 0x2C7810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C780Cu;
    // 0x2c7810: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD720u, 0x2C780Cu, 0x2C7814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7814u;
label_2c7814:
    // 0x2c7814: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x2c7814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x2c7818: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c7818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c781c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C781Cu;
    {
        const bool branch_taken_0x2c781c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c781c) {
            ctx->pc = 0x2C783Cu;
            goto label_2c783c;
        }
    }
    ctx->pc = 0x2C7824u;
    // 0x2c7824: 0xc0b1fdc  jal         func_2C7F70
    ctx->pc = 0x2C7824u;
    SET_GPR_U32(ctx, 31, 0x2C782Cu);
    ctx->pc = 0x2C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7F70u, 0x2C7824u, 0x2C782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C782Cu;
label_2c782c:
    // 0x2c782c: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x2c782cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x2c7830: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c7830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7834: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x2C7834u;
    SET_GPR_U32(ctx, 31, 0x2C783Cu);
    ctx->pc = 0x2C7838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7834u;
    // 0x2c7838: 0x8e060044  lw          $a2, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C7834u, 0x2C783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C783Cu;
label_2c783c:
    // 0x2c783c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C783Cu;
    SET_GPR_U32(ctx, 31, 0x2C7844u);
    ctx->pc = 0x2C7840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C783Cu;
    // 0x2c7840: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C783Cu, 0x2C7844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7844u;
label_2c7844:
    // 0x2c7844: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c7844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c784c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C784Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C784Cu;
        // 0x2c7850: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C784Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7854u;
}
