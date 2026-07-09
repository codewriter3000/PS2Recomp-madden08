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

// Function: FUN_00426fd0
// Address: 0x426fd0 - 0x427098
void FUN_00426fd0_0x426fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00426fd0_0x426fd0");
#endif

    switch (ctx->pc) {
        case 0x426fecu: goto label_426fec;
        case 0x426ff4u: goto label_426ff4;
        case 0x426ffcu: goto label_426ffc;
        case 0x427018u: goto label_427018;
        case 0x427020u: goto label_427020;
        case 0x42702cu: goto label_42702c;
        case 0x427044u: goto label_427044;
        case 0x427050u: goto label_427050;
        case 0x427078u: goto label_427078;
        case 0x427080u: goto label_427080;
        default: break;
    }

    ctx->pc = 0x426fd0u;

    // 0x426fd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x426fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x426fd4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x426fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x426fd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x426fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x426fdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x426fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x426fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x426fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x426fe4: 0xc109924  jal         func_426490
    ctx->pc = 0x426FE4u;
    SET_GPR_U32(ctx, 31, 0x426FECu);
    ctx->pc = 0x426490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x426490u, 0x426FE4u, 0x426FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426FECu;
label_426fec:
    // 0x426fec: 0xc1094ba  jal         func_4252E8
    ctx->pc = 0x426FECu;
    SET_GPR_U32(ctx, 31, 0x426FF4u);
    ctx->pc = 0x4252E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4252E8u, 0x426FECu, 0x426FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426FF4u;
label_426ff4:
    // 0x426ff4: 0xc1094fe  jal         func_4253F8
    ctx->pc = 0x426FF4u;
    SET_GPR_U32(ctx, 31, 0x426FFCu);
    ctx->pc = 0x426FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426FF4u;
    // 0x426ff8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4253F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4253F8u, 0x426FF4u, 0x426FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426FFCu;
label_426ffc:
    // 0x426ffc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x426ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x427000: 0x24713a68  addiu       $s1, $v1, 0x3A68
    ctx->pc = 0x427000u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
    // 0x427004: 0x9222004e  lbu         $v0, 0x4E($s1)
    ctx->pc = 0x427004u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943AB6u));
    // 0x427008: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x427008u;
    {
        const bool branch_taken_0x427008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427008u;
        // 0x42700c: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427008) {
            ctx->pc = 0x427060u;
            goto label_427060;
        }
    }
    ctx->pc = 0x427010u;
    // 0x427010: 0xc147480  jal         func_51D200
    ctx->pc = 0x427010u;
    SET_GPR_U32(ctx, 31, 0x427018u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x427010u, 0x427018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427018u;
label_427018:
    // 0x427018: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x427018u;
    SET_GPR_U32(ctx, 31, 0x427020u);
    ctx->pc = 0x42701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427018u;
    // 0x42701c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x427018u, 0x427020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427020u;
label_427020:
    // 0x427020: 0x96250020  lhu         $a1, 0x20($s1)
    ctx->pc = 0x427020u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x427024: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x427024u;
    SET_GPR_U32(ctx, 31, 0x42702Cu);
    ctx->pc = 0x427028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427024u;
    // 0x427028: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x427024u, 0x42702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42702Cu;
label_42702c:
    // 0x42702c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42702Cu;
    {
        const bool branch_taken_0x42702c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x427030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42702Cu;
        // 0x427030: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42702c) {
            ctx->pc = 0x42703Cu;
            goto label_42703c;
        }
    }
    ctx->pc = 0x427034u;
    // 0x427034: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x427034u;
    {
        const bool branch_taken_0x427034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427034u;
        // 0x427038: 0xa222004e  sb          $v0, 0x4E($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 78), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427034) {
            ctx->pc = 0x427060u;
            goto label_427060;
        }
    }
    ctx->pc = 0x42703Cu;
label_42703c:
    // 0x42703c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42703Cu;
    SET_GPR_U32(ctx, 31, 0x427044u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42703Cu, 0x427044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427044u;
label_427044:
    // 0x427044: 0x96250020  lhu         $a1, 0x20($s1)
    ctx->pc = 0x427044u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x427048: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x427048u;
    SET_GPR_U32(ctx, 31, 0x427050u);
    ctx->pc = 0x42704Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427048u;
    // 0x42704c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x427048u, 0x427050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427050u;
label_427050:
    // 0x427050: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x427050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x427054: 0x2404bfff  addiu       $a0, $zero, -0x4001
    ctx->pc = 0x427054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x427058: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x427058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x42705c: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x42705cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
label_427060:
    // 0x427060: 0x26423a68  addiu       $v0, $s2, 0x3A68
    ctx->pc = 0x427060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14952));
    // 0x427064: 0x9043004f  lbu         $v1, 0x4F($v0)
    ctx->pc = 0x427064u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 79)));
    // 0x427068: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x427068u;
    {
        const bool branch_taken_0x427068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x427068) {
            ctx->pc = 0x427078u;
            goto label_427078;
        }
    }
    ctx->pc = 0x427070u;
    // 0x427070: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x427070u;
    SET_GPR_U32(ctx, 31, 0x427078u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x427070u, 0x427078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427078u;
label_427078:
    // 0x427078: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x427078u;
    SET_GPR_U32(ctx, 31, 0x427080u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x427078u, 0x427080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427080u;
label_427080:
    // 0x427080: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x427080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x427084: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x427084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x427088: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x427088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42708c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42708cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x427090: 0x3e00008  jr          $ra
    ctx->pc = 0x427090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x427094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427090u;
        // 0x427094: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x427090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x427098u;
}
