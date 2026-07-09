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

// Function: sub_006E8F88
// Address: 0x6e8f88 - 0x6e9080
void sub_006E8F88_0x6e8f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E8F88_0x6e8f88");
#endif

    switch (ctx->pc) {
        case 0x6e8fa0u: goto label_6e8fa0;
        case 0x6e8fa8u: goto label_6e8fa8;
        case 0x6e8fc0u: goto label_6e8fc0;
        case 0x6e8fd0u: goto label_6e8fd0;
        case 0x6e8fe0u: goto label_6e8fe0;
        case 0x6e8fe8u: goto label_6e8fe8;
        case 0x6e8ff0u: goto label_6e8ff0;
        case 0x6e8ff8u: goto label_6e8ff8;
        case 0x6e9000u: goto label_6e9000;
        case 0x6e9010u: goto label_6e9010;
        case 0x6e9018u: goto label_6e9018;
        case 0x6e9020u: goto label_6e9020;
        case 0x6e9028u: goto label_6e9028;
        case 0x6e9030u: goto label_6e9030;
        case 0x6e9038u: goto label_6e9038;
        case 0x6e9050u: goto label_6e9050;
        case 0x6e9058u: goto label_6e9058;
        case 0x6e9060u: goto label_6e9060;
        case 0x6e906cu: goto label_6e906c;
        default: break;
    }

    ctx->pc = 0x6e8f88u;

    // 0x6e8f88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e8f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e8f8c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6e8f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6e8f90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e8f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e8f94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e8f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e8f98: 0xc1209c6  jal         func_482718
    ctx->pc = 0x6E8F98u;
    SET_GPR_U32(ctx, 31, 0x6E8FA0u);
    ctx->pc = 0x6E8F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8F98u;
    // 0x6e8f9c: 0x24844198  addiu       $a0, $a0, 0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x482718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x482718u, 0x6E8F98u, 0x6E8FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8FA0u;
label_6e8fa0:
    // 0x6e8fa0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E8FA0u;
    SET_GPR_U32(ctx, 31, 0x6E8FA8u);
    ctx->pc = 0x6E8FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8FA0u;
    // 0x6e8fa4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E8FA0u, 0x6E8FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8FA8u;
label_6e8fa8:
    // 0x6e8fa8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E8FA8u;
    {
        const bool branch_taken_0x6e8fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e8fa8) {
            ctx->pc = 0x6E8FC8u;
            goto label_6e8fc8;
        }
    }
    ctx->pc = 0x6E8FB0u;
    // 0x6e8fb0: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6E8FB0u;
    {
        const bool branch_taken_0x6e8fb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e8fb0) {
            ctx->pc = 0x6E8FF8u;
            goto label_6e8ff8;
        }
    }
    ctx->pc = 0x6E8FB8u;
    // 0x6e8fb8: 0xc2065e4  jal         func_819790
    ctx->pc = 0x6E8FB8u;
    SET_GPR_U32(ctx, 31, 0x6E8FC0u);
    ctx->pc = 0x6E8FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8FB8u;
    // 0x6e8fbc: 0x8f84c5f8  lw          $a0, -0x3A08($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819790u, 0x6E8FB8u, 0x6E8FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8FC0u;
label_6e8fc0:
    // 0x6e8fc0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6E8FC0u;
    {
        const bool branch_taken_0x6e8fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e8fc0) {
            ctx->pc = 0x6E8FF8u;
            goto label_6e8ff8;
        }
    }
    ctx->pc = 0x6E8FC8u;
label_6e8fc8:
    // 0x6e8fc8: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x6E8FC8u;
    SET_GPR_U32(ctx, 31, 0x6E8FD0u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x6E8FC8u, 0x6E8FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8FD0u;
label_6e8fd0:
    // 0x6e8fd0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E8FD0u;
    {
        const bool branch_taken_0x6e8fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e8fd0) {
            ctx->pc = 0x6E8FF8u;
            goto label_6e8ff8;
        }
    }
    ctx->pc = 0x6E8FD8u;
    // 0x6e8fd8: 0xc163414  jal         func_58D050
    ctx->pc = 0x6E8FD8u;
    SET_GPR_U32(ctx, 31, 0x6E8FE0u);
    ctx->pc = 0x58D050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D050u, 0x6E8FD8u, 0x6E8FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8FE0u;
label_6e8fe0:
    // 0x6e8fe0: 0xc19f638  jal         func_67D8E0
    ctx->pc = 0x6E8FE0u;
    SET_GPR_U32(ctx, 31, 0x6E8FE8u);
    ctx->pc = 0x67D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E0u, 0x6E8FE0u, 0x6E8FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8FE8u;
label_6e8fe8:
    // 0x6e8fe8: 0xc1a09a4  jal         func_682690
    ctx->pc = 0x6E8FE8u;
    SET_GPR_U32(ctx, 31, 0x6E8FF0u);
    ctx->pc = 0x682690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682690u, 0x6E8FE8u, 0x6E8FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8FF0u;
label_6e8ff0:
    // 0x6e8ff0: 0xc1a005e  jal         func_680178
    ctx->pc = 0x6E8FF0u;
    SET_GPR_U32(ctx, 31, 0x6E8FF8u);
    ctx->pc = 0x680178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680178u, 0x6E8FF0u, 0x6E8FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8FF8u;
label_6e8ff8:
    // 0x6e8ff8: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x6E8FF8u;
    SET_GPR_U32(ctx, 31, 0x6E9000u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x6E8FF8u, 0x6E9000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9000u;
label_6e9000:
    // 0x6e9000: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E9000u;
    {
        const bool branch_taken_0x6e9000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9000) {
            ctx->pc = 0x6E9010u;
            goto label_6e9010;
        }
    }
    ctx->pc = 0x6E9008u;
    // 0x6e9008: 0xc1ba38a  jal         func_6E8E28
    ctx->pc = 0x6E9008u;
    SET_GPR_U32(ctx, 31, 0x6E9010u);
    ctx->pc = 0x6E8E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E8E28u, 0x6E9008u, 0x6E9010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9010u;
label_6e9010:
    // 0x6e9010: 0xc1ba3c6  jal         func_6E8F18
    ctx->pc = 0x6E9010u;
    SET_GPR_U32(ctx, 31, 0x6E9018u);
    ctx->pc = 0x6E8F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E8F18u, 0x6E9010u, 0x6E9018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9018u;
label_6e9018:
    // 0x6e9018: 0xc1ba3a8  jal         func_6E8EA0
    ctx->pc = 0x6E9018u;
    SET_GPR_U32(ctx, 31, 0x6E9020u);
    ctx->pc = 0x6E8EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E8EA0u, 0x6E9018u, 0x6E9020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9020u;
label_6e9020:
    // 0x6e9020: 0xc1ba366  jal         func_6E8D98
    ctx->pc = 0x6E9020u;
    SET_GPR_U32(ctx, 31, 0x6E9028u);
    ctx->pc = 0x6E8D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E8D98u, 0x6E9020u, 0x6E9028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9028u;
label_6e9028:
    // 0x6e9028: 0xc1b9e10  jal         func_6E7840
    ctx->pc = 0x6E9028u;
    SET_GPR_U32(ctx, 31, 0x6E9030u);
    ctx->pc = 0x6E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7840u, 0x6E9028u, 0x6E9030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9030u;
label_6e9030:
    // 0x6e9030: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E9030u;
    SET_GPR_U32(ctx, 31, 0x6E9038u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E9030u, 0x6E9038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9038u;
label_6e9038:
    // 0x6e9038: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E9038u;
    {
        const bool branch_taken_0x6e9038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9038) {
            ctx->pc = 0x6E9058u;
            goto label_6e9058;
        }
    }
    ctx->pc = 0x6E9040u;
    // 0x6e9040: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E9040u;
    {
        const bool branch_taken_0x6e9040 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e9040) {
            ctx->pc = 0x6E9058u;
            goto label_6e9058;
        }
    }
    ctx->pc = 0x6E9048u;
    // 0x6e9048: 0xc0b1a16  jal         func_2C6858
    ctx->pc = 0x6E9048u;
    SET_GPR_U32(ctx, 31, 0x6E9050u);
    ctx->pc = 0x2C6858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6858u, 0x6E9048u, 0x6E9050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9050u;
label_6e9050:
    // 0x6e9050: 0xc0b1f82  jal         func_2C7E08
    ctx->pc = 0x6E9050u;
    SET_GPR_U32(ctx, 31, 0x6E9058u);
    ctx->pc = 0x2C7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7E08u, 0x6E9050u, 0x6E9058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9058u;
label_6e9058:
    // 0x6e9058: 0xc1b6d7a  jal         func_6DB5E8
    ctx->pc = 0x6E9058u;
    SET_GPR_U32(ctx, 31, 0x6E9060u);
    ctx->pc = 0x6E905Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9058u;
    // 0x6e905c: 0x8f84c5f4  lw          $a0, -0x3A0C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB5E8u, 0x6E9058u, 0x6E9060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9060u;
label_6e9060:
    // 0x6e9060: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x6e9060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6e9064: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x6E9064u;
    SET_GPR_U32(ctx, 31, 0x6E906Cu);
    ctx->pc = 0x6E9068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9064u;
    // 0x6e9068: 0xaf80c5f4  sw          $zero, -0x3A0C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952436), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x6E9064u, 0x6E906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E906Cu;
label_6e906c:
    // 0x6e906c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e906cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e9070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e9070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e9074: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9074u;
        // 0x6e9078: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E907Cu;
    // 0x6e907c: 0x0  nop
    ctx->pc = 0x6e907cu;
    // NOP
}
