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

// Function: sub_00750AF0
// Address: 0x750af0 - 0x750bb0
void sub_00750AF0_0x750af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00750AF0_0x750af0");
#endif

    switch (ctx->pc) {
        case 0x750b10u: goto label_750b10;
        case 0x750b18u: goto label_750b18;
        case 0x750b34u: goto label_750b34;
        case 0x750b40u: goto label_750b40;
        case 0x750b5cu: goto label_750b5c;
        case 0x750ba0u: goto label_750ba0;
        default: break;
    }

    ctx->pc = 0x750af0u;

label_750af0:
    // 0x750af0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x750af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x750af4: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x750af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x750af8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x750af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x750afc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x750afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x750b00: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x750b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x750b04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x750b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x750b08: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x750B08u;
    SET_GPR_U32(ctx, 31, 0x750B10u);
    ctx->pc = 0x750B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750B08u;
    // 0x750b0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x750B08u, 0x750B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750B10u;
label_750b10:
    // 0x750b10: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x750B10u;
    SET_GPR_U32(ctx, 31, 0x750B18u);
    ctx->pc = 0x750B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750B10u;
    // 0x750b14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x750B10u, 0x750B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750B18u;
label_750b18:
    // 0x750b18: 0x9384cf80  lbu         $a0, -0x3080($gp)
    ctx->pc = 0x750b18u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954880)));
    // 0x750b1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x750b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x750b20: 0x90a5a6f1  lbu         $a1, -0x590F($a1)
    ctx->pc = 0x750b20u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90A6F1u));
    // 0x750b24: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x750b24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x750b28: 0x90c6a6f2  lbu         $a2, -0x590E($a2)
    ctx->pc = 0x750b28u;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x90A6F2u));
    // 0x750b2c: 0xc1d4240  jal         func_750900
    ctx->pc = 0x750B2Cu;
    SET_GPR_U32(ctx, 31, 0x750B34u);
    ctx->pc = 0x750B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750B2Cu;
    // 0x750b30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750900u, 0x750B2Cu, 0x750B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750B34u;
label_750b34:
    // 0x750b34: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x750b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x750b38: 0x24524680  addiu       $s2, $v0, 0x4680
    ctx->pc = 0x750b38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 18048));
    // 0x750b3c: 0x0  nop
    ctx->pc = 0x750b3cu;
    // NOP
label_750b40:
    // 0x750b40: 0x1128c0  sll         $a1, $s1, 3
    ctx->pc = 0x750b40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x750b44: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x750b44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750b48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x750b48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750b4c: 0x30a5fff8  andi        $a1, $a1, 0xFFF8
    ctx->pc = 0x750b4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65528);
    // 0x750b50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x750b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750b54: 0xc1d424a  jal         func_750928
    ctx->pc = 0x750B54u;
    SET_GPR_U32(ctx, 31, 0x750B5Cu);
    ctx->pc = 0x750B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750B54u;
    // 0x750b58: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x750B54u, 0x750B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750B5Cu;
label_750b5c:
    // 0x750b5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x750b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750b60: 0x2e22001c  sltiu       $v0, $s1, 0x1C
    ctx->pc = 0x750b60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x750b64: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x750B64u;
    {
        const bool branch_taken_0x750b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x750B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750B64u;
        // 0x750b68: 0x2652006b  addiu       $s2, $s2, 0x6B (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 107));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750b64) {
            ctx->pc = 0x750B40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_750b40;
        }
    }
    ctx->pc = 0x750B6Cu;
    // 0x750b6c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x750b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x750b70: 0xac30f3b0  sw          $s0, -0xC50($at)
    ctx->pc = 0x750b70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x750b74: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x750b74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x750b78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x750b78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x750b7c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x750b7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x750b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x750b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x750b84: 0x3e00008  jr          $ra
    ctx->pc = 0x750B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750B84u;
        // 0x750b88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750B8Cu;
    // 0x750b8c: 0x0  nop
    ctx->pc = 0x750b8cu;
    // NOP
    // 0x750b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x750b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x750b94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x750b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x750b98: 0xc1d42bc  jal         func_750AF0
    ctx->pc = 0x750B98u;
    SET_GPR_U32(ctx, 31, 0x750BA0u);
    ctx->pc = 0x750AF0u;
    goto label_750af0;
    ctx->pc = 0x750BA0u;
label_750ba0:
    // 0x750ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x750ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x750ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x750BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750BA4u;
        // 0x750ba8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750BACu;
    // 0x750bac: 0x0  nop
    ctx->pc = 0x750bacu;
    // NOP
}
