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

// Function: FUN_006e6fa0
// Address: 0x6e6fa0 - 0x6e7078
void FUN_006e6fa0_0x6e6fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e6fa0_0x6e6fa0");
#endif

    switch (ctx->pc) {
        case 0x6e6fdcu: goto label_6e6fdc;
        case 0x6e701cu: goto label_6e701c;
        case 0x6e7024u: goto label_6e7024;
        case 0x6e7038u: goto label_6e7038;
        case 0x6e7040u: goto label_6e7040;
        case 0x6e7054u: goto label_6e7054;
        default: break;
    }

    ctx->pc = 0x6e6fa0u;

    // 0x6e6fa0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6e6fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6e6fa4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6e6fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6e6fa8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6e6fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6e6fac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e6facu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6fb0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6e6fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6e6fb4: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x6e6fb4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x6e6fb8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6e6fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6e6fbc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6e6fbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6fc0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6e6fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6e6fc4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x6e6fc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6fc8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6e6fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6e6fcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e6fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6fd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e6fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e6fd4: 0xc1b9b1e  jal         func_6E6C78
    ctx->pc = 0x6E6FD4u;
    SET_GPR_U32(ctx, 31, 0x6E6FDCu);
    ctx->pc = 0x6E6FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6FD4u;
    // 0x6e6fd8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6C78u, 0x6E6FD4u, 0x6E6FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6FDCu;
label_6e6fdc:
    // 0x6e6fdc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6e6fdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6fe0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x6e6fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6e6fe4: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6E6FE4u;
    {
        const bool branch_taken_0x6e6fe4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E6FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6FE4u;
        // 0x6e6fe8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6fe4) {
            ctx->pc = 0x6E7054u;
            goto label_6e7054;
        }
    }
    ctx->pc = 0x6E6FECu;
    // 0x6e6fec: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x6e6fecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x6e6ff0: 0x2442d6c0  addiu       $v0, $v0, -0x2940
    ctx->pc = 0x6e6ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x6e6ff4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e6ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6ff8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e6ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e6ffc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e6ffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7000: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x6e7000u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6e7004: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e7004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7008: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x6e7008u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e700c: 0x2821023  subu        $v0, $s4, $v0
    ctx->pc = 0x6e700cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x6e7010: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x6e7010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x6e7014: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x6E7014u;
    SET_GPR_U32(ctx, 31, 0x6E701Cu);
    ctx->pc = 0x6E7018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7014u;
    // 0x6e7018: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x6E7014u, 0x6E701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E701Cu;
label_6e701c:
    // 0x6e701c: 0xc1b9a44  jal         func_6E6910
    ctx->pc = 0x6E701Cu;
    SET_GPR_U32(ctx, 31, 0x6E7024u);
    ctx->pc = 0x6E7020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E701Cu;
    // 0x6e7020: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6910u, 0x6E701Cu, 0x6E7024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7024u;
label_6e7024:
    // 0x6e7024: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e7024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7028: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e7028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e702c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e702cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e7030: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x6E7030u;
    SET_GPR_U32(ctx, 31, 0x6E7038u);
    ctx->pc = 0x6E7034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7030u;
    // 0x6e7034: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x6E7030u, 0x6E7038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7038u;
label_6e7038:
    // 0x6e7038: 0xc1b9a44  jal         func_6E6910
    ctx->pc = 0x6E7038u;
    SET_GPR_U32(ctx, 31, 0x6E7040u);
    ctx->pc = 0x6E703Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7038u;
    // 0x6e703c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6910u, 0x6E7038u, 0x6E7040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7040u;
label_6e7040:
    // 0x6e7040: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x6e7040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x6e7044: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e7044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7048: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6e7048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e704c: 0xc1b9c36  jal         func_6E70D8
    ctx->pc = 0x6E704Cu;
    SET_GPR_U32(ctx, 31, 0x6E7054u);
    ctx->pc = 0x6E7050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E704Cu;
    // 0x6e7050: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E70D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E70D8u, 0x6E704Cu, 0x6E7054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7054u;
label_6e7054:
    // 0x6e7054: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6e7054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e7058: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6e7058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e705c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6e705cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e7060: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6e7060u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e7064: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6e7064u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e7068: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6e7068u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e706c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e706cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e7070: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7070u;
        // 0x6e7074: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7078u;
}
