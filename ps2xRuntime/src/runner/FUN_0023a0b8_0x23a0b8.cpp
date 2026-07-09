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

// Function: FUN_0023a0b8
// Address: 0x23a0b8 - 0x23a16c
void FUN_0023a0b8_0x23a0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023a0b8_0x23a0b8");
#endif

    switch (ctx->pc) {
        case 0x23a0d0u: goto label_23a0d0;
        case 0x23a0dcu: goto label_23a0dc;
        case 0x23a0f8u: goto label_23a0f8;
        case 0x23a104u: goto label_23a104;
        case 0x23a10cu: goto label_23a10c;
        case 0x23a114u: goto label_23a114;
        case 0x23a128u: goto label_23a128;
        case 0x23a138u: goto label_23a138;
        case 0x23a140u: goto label_23a140;
        case 0x23a148u: goto label_23a148;
        case 0x23a150u: goto label_23a150;
        default: break;
    }

    ctx->pc = 0x23a0b8u;

    // 0x23a0b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23a0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23a0bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23a0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23a0c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23a0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23a0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a0c8: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x23A0C8u;
    SET_GPR_U32(ctx, 31, 0x23A0D0u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x23A0C8u, 0x23A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A0D0u;
label_23a0d0:
    // 0x23a0d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23a0d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a0d4: 0xc1c484a  jal         func_712128
    ctx->pc = 0x23A0D4u;
    SET_GPR_U32(ctx, 31, 0x23A0DCu);
    ctx->pc = 0x23A0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A0D4u;
    // 0x23a0d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x23A0D4u, 0x23A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A0DCu;
label_23a0dc:
    // 0x23a0dc: 0x8f82de9c  lw          $v0, -0x2164($gp)
    ctx->pc = 0x23a0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958748)));
    // 0x23a0e0: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x23a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x23a0e4: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x23a0e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x23a0e8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x23A0E8u;
    {
        const bool branch_taken_0x23a0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A0E8u;
        // 0x23a0ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a0e8) {
            ctx->pc = 0x23A158u;
            goto label_23a158;
        }
    }
    ctx->pc = 0x23A0F0u;
    // 0x23a0f0: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x23A0F0u;
    SET_GPR_U32(ctx, 31, 0x23A0F8u);
    ctx->pc = 0x23A0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A0F0u;
    // 0x23a0f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x23A0F0u, 0x23A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A0F8u;
label_23a0f8:
    // 0x23a0f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23a0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a0fc: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x23A0FCu;
    SET_GPR_U32(ctx, 31, 0x23A104u);
    ctx->pc = 0x23A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A0FCu;
    // 0x23a100: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x23A0FCu, 0x23A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A104u;
label_23a104:
    // 0x23a104: 0xc1fb108  jal         func_7EC420
    ctx->pc = 0x23A104u;
    SET_GPR_U32(ctx, 31, 0x23A10Cu);
    ctx->pc = 0x23A108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A104u;
    // 0x23a108: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC420u, 0x23A104u, 0x23A10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A10Cu;
label_23a10c:
    // 0x23a10c: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x23A10Cu;
    SET_GPR_U32(ctx, 31, 0x23A114u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x23A10Cu, 0x23A114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A114u;
label_23a114:
    // 0x23a114: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23a114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a118: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23A118u;
    {
        const bool branch_taken_0x23a118 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x23a118) {
            ctx->pc = 0x23A130u;
            goto label_23a130;
        }
    }
    ctx->pc = 0x23A120u;
    // 0x23a120: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x23A120u;
    SET_GPR_U32(ctx, 31, 0x23A128u);
    ctx->pc = 0x23A124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A120u;
    // 0x23a124: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x23A120u, 0x23A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A128u;
label_23a128:
    // 0x23a128: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x23A128u;
    {
        const bool branch_taken_0x23a128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a128) {
            ctx->pc = 0x23A12Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A128u;
            // 0x23a12c: 0xaf91de9c  sw          $s1, -0x2164($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294958748), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A154u;
            goto label_23a154;
        }
    }
    ctx->pc = 0x23A130u;
label_23a130:
    // 0x23a130: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x23A130u;
    SET_GPR_U32(ctx, 31, 0x23A138u);
    ctx->pc = 0x23A134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A130u;
    // 0x23a134: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x23A130u, 0x23A138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A138u;
label_23a138:
    // 0x23a138: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x23A138u;
    SET_GPR_U32(ctx, 31, 0x23A140u);
    ctx->pc = 0x23A13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A138u;
    // 0x23a13c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x23A138u, 0x23A140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A140u;
label_23a140:
    // 0x23a140: 0xc1fb108  jal         func_7EC420
    ctx->pc = 0x23A140u;
    SET_GPR_U32(ctx, 31, 0x23A148u);
    ctx->pc = 0x23A144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A140u;
    // 0x23a144: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC420u, 0x23A140u, 0x23A148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A148u;
label_23a148:
    // 0x23a148: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x23A148u;
    SET_GPR_U32(ctx, 31, 0x23A150u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x23A148u, 0x23A150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A150u;
label_23a150:
    // 0x23a150: 0xaf91de9c  sw          $s1, -0x2164($gp)
    ctx->pc = 0x23a150u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958748), GPR_U32(ctx, 17));
label_23a154:
    // 0x23a154: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23a154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23a158:
    // 0x23a158: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23a158u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a15c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23a15cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a164: 0x3e00008  jr          $ra
    ctx->pc = 0x23A164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A164u;
        // 0x23a168: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A16Cu;
}
