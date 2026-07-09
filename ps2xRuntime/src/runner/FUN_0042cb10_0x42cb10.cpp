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

// Function: FUN_0042cb10
// Address: 0x42cb10 - 0x42cbb0
void FUN_0042cb10_0x42cb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042cb10_0x42cb10");
#endif

    switch (ctx->pc) {
        case 0x42cb2cu: goto label_42cb2c;
        case 0x42cb34u: goto label_42cb34;
        case 0x42cb3cu: goto label_42cb3c;
        case 0x42cb40u: goto label_42cb40;
        case 0x42cb48u: goto label_42cb48;
        case 0x42cb60u: goto label_42cb60;
        case 0x42cb74u: goto label_42cb74;
        case 0x42cb84u: goto label_42cb84;
        case 0x42cb94u: goto label_42cb94;
        case 0x42cb9cu: goto label_42cb9c;
        default: break;
    }

    ctx->pc = 0x42cb10u;

    // 0x42cb10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x42cb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42cb14: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42cb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42cb18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42cb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42cb1c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42cb1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cb20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42cb20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42cb24: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42CB24u;
    SET_GPR_U32(ctx, 31, 0x42CB2Cu);
    ctx->pc = 0x42CB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CB24u;
    // 0x42cb28: 0x24110016  addiu       $s1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42CB24u, 0x42CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB2Cu;
label_42cb2c:
    // 0x42cb2c: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x42CB2Cu;
    SET_GPR_U32(ctx, 31, 0x42CB34u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x42CB2Cu, 0x42CB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB34u;
label_42cb34:
    // 0x42cb34: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42CB34u;
    SET_GPR_U32(ctx, 31, 0x42CB3Cu);
    ctx->pc = 0x42CB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CB34u;
    // 0x42cb38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42CB34u, 0x42CB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB3Cu;
label_42cb3c:
    // 0x42cb3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42cb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_42cb40:
    // 0x42cb40: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42CB40u;
    SET_GPR_U32(ctx, 31, 0x42CB48u);
    ctx->pc = 0x42CB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CB40u;
    // 0x42cb44: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42CB40u, 0x42CB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB48u;
label_42cb48:
    // 0x42cb48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42cb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cb4c: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x42cb4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x42cb50: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x42CB50u;
    {
        const bool branch_taken_0x42cb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x42CB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CB50u;
        // 0x42cb54: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42cb50) {
            ctx->pc = 0x42CB60u;
            goto label_42cb60;
        }
    }
    ctx->pc = 0x42CB58u;
    // 0x42cb58: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x42CB58u;
    SET_GPR_U32(ctx, 31, 0x42CB60u);
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x42CB58u, 0x42CB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB60u;
label_42cb60:
    // 0x42cb60: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42cb60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42cb64: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x42CB64u;
    {
        const bool branch_taken_0x42cb64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42CB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CB64u;
        // 0x42cb68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42cb64) {
            ctx->pc = 0x42CB40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42cb40;
        }
    }
    ctx->pc = 0x42CB6Cu;
    // 0x42cb6c: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x42CB6Cu;
    SET_GPR_U32(ctx, 31, 0x42CB74u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x42CB6Cu, 0x42CB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB74u;
label_42cb74:
    // 0x42cb74: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42CB74u;
    {
        const bool branch_taken_0x42cb74 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42cb74) {
            ctx->pc = 0x42CB8Cu;
            goto label_42cb8c;
        }
    }
    ctx->pc = 0x42CB7Cu;
    // 0x42cb7c: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42CB7Cu;
    SET_GPR_U32(ctx, 31, 0x42CB84u);
    ctx->pc = 0x42CB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CB7Cu;
    // 0x42cb80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42CB7Cu, 0x42CB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB84u;
label_42cb84:
    // 0x42cb84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x42CB84u;
    {
        const bool branch_taken_0x42cb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42cb84) {
            ctx->pc = 0x42CB94u;
            goto label_42cb94;
        }
    }
    ctx->pc = 0x42CB8Cu;
label_42cb8c:
    // 0x42cb8c: 0xc105dd2  jal         func_417748
    ctx->pc = 0x42CB8Cu;
    SET_GPR_U32(ctx, 31, 0x42CB94u);
    ctx->pc = 0x42CB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CB8Cu;
    // 0x42cb90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x42CB8Cu, 0x42CB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB94u;
label_42cb94:
    // 0x42cb94: 0xc13b5e8  jal         func_4ED7A0
    ctx->pc = 0x42CB94u;
    SET_GPR_U32(ctx, 31, 0x42CB9Cu);
    ctx->pc = 0x42CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CB94u;
    // 0x42cb98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ED7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ED7A0u, 0x42CB94u, 0x42CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CB9Cu;
label_42cb9c:
    // 0x42cb9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42cb9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42cba0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42cba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42cba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42cba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42cba8: 0x3e00008  jr          $ra
    ctx->pc = 0x42CBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CBA8u;
        // 0x42cbac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CBB0u;
}
