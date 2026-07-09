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

// Function: FUN_005e0c70
// Address: 0x5e0c70 - 0x5e0d50
void FUN_005e0c70_0x5e0c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e0c70_0x5e0c70");
#endif

    switch (ctx->pc) {
        case 0x5e0c90u: goto label_5e0c90;
        case 0x5e0c9cu: goto label_5e0c9c;
        case 0x5e0ca8u: goto label_5e0ca8;
        case 0x5e0cb0u: goto label_5e0cb0;
        case 0x5e0cd0u: goto label_5e0cd0;
        case 0x5e0cd8u: goto label_5e0cd8;
        case 0x5e0cecu: goto label_5e0cec;
        case 0x5e0cf8u: goto label_5e0cf8;
        case 0x5e0d00u: goto label_5e0d00;
        default: break;
    }

    ctx->pc = 0x5e0c70u;

    // 0x5e0c70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5e0c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5e0c74: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x5e0c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5e0c78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5e0c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5e0c7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5e0c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5e0c80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5e0c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5e0c84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e0c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e0c88: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5E0C88u;
    SET_GPR_U32(ctx, 31, 0x5E0C90u);
    ctx->pc = 0x5E0C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0C88u;
    // 0x5e0c8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5E0C88u, 0x5E0C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0C90u;
label_5e0c90:
    // 0x5e0c90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5e0c90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e0c94: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5E0C94u;
    SET_GPR_U32(ctx, 31, 0x5E0C9Cu);
    ctx->pc = 0x5E0C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0C94u;
    // 0x5e0c98: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5E0C94u, 0x5E0C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0C9Cu;
label_5e0c9c:
    // 0x5e0c9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5e0c9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e0ca0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e0ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e0ca4: 0x0  nop
    ctx->pc = 0x5e0ca4u;
    // NOP
label_5e0ca8:
    // 0x5e0ca8: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5E0CA8u;
    SET_GPR_U32(ctx, 31, 0x5E0CB0u);
    ctx->pc = 0x5E0CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0CA8u;
    // 0x5e0cac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5E0CA8u, 0x5E0CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0CB0u;
label_5e0cb0:
    // 0x5e0cb0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5e0cb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5e0cb4: 0x2a02001b  slti        $v0, $s0, 0x1B
    ctx->pc = 0x5e0cb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x5e0cb8: 0x0  nop
    ctx->pc = 0x5e0cb8u;
    // NOP
    // 0x5e0cbc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5E0CBCu;
    {
        const bool branch_taken_0x5e0cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E0CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0CBCu;
        // 0x5e0cc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0cbc) {
            ctx->pc = 0x5E0CA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e0ca8;
        }
    }
    ctx->pc = 0x5E0CC4u;
    // 0x5e0cc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e0cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e0cc8: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5E0CC8u;
    SET_GPR_U32(ctx, 31, 0x5E0CD0u);
    ctx->pc = 0x5E0CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0CC8u;
    // 0x5e0ccc: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5E0CC8u, 0x5E0CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0CD0u;
label_5e0cd0:
    // 0x5e0cd0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5E0CD0u;
    SET_GPR_U32(ctx, 31, 0x5E0CD8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5E0CD0u, 0x5E0CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0CD8u;
label_5e0cd8:
    // 0x5e0cd8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E0CD8u;
    {
        const bool branch_taken_0x5e0cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E0CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0CD8u;
        // 0x5e0cdc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0cd8) {
            ctx->pc = 0x5E0CF0u;
            goto label_5e0cf0;
        }
    }
    ctx->pc = 0x5E0CE0u;
    // 0x5e0ce0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5e0ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e0ce4: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5E0CE4u;
    SET_GPR_U32(ctx, 31, 0x5E0CECu);
    ctx->pc = 0x5E0CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0CE4u;
    // 0x5e0ce8: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5E0CE4u, 0x5E0CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0CECu;
label_5e0cec:
    // 0x5e0cec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5e0cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5e0cf0:
    // 0x5e0cf0: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5E0CF0u;
    SET_GPR_U32(ctx, 31, 0x5E0CF8u);
    ctx->pc = 0x5E0CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0CF0u;
    // 0x5e0cf4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5E0CF0u, 0x5E0CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0CF8u;
label_5e0cf8:
    // 0x5e0cf8: 0xc1780d4  jal         func_5E0350
    ctx->pc = 0x5E0CF8u;
    SET_GPR_U32(ctx, 31, 0x5E0D00u);
    ctx->pc = 0x5E0CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0CF8u;
    // 0x5e0cfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0350u, 0x5E0CF8u, 0x5E0D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0D00u;
label_5e0d00:
    // 0x5e0d00: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e0d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0d04: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x5e0d04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x5e0d08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e0d08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e0d0c: 0x90430049  lbu         $v1, 0x49($v0)
    ctx->pc = 0x5e0d0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 73)));
    // 0x5e0d10: 0xac400058  sw          $zero, 0x58($v0)
    ctx->pc = 0x5e0d10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 0));
    // 0x5e0d14: 0xa043004a  sb          $v1, 0x4A($v0)
    ctx->pc = 0x5e0d14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 74), (uint8_t)GPR_U32(ctx, 3));
    // 0x5e0d18: 0xac40005c  sw          $zero, 0x5C($v0)
    ctx->pc = 0x5e0d18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 0));
    // 0x5e0d1c: 0xac400060  sw          $zero, 0x60($v0)
    ctx->pc = 0x5e0d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 96), GPR_U32(ctx, 0));
    // 0x5e0d20: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e0d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0d24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5e0d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e0d28: 0x90620048  lbu         $v0, 0x48($v1)
    ctx->pc = 0x5e0d28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x5e0d2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5e0d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e0d30: 0xa06200a4  sb          $v0, 0xA4($v1)
    ctx->pc = 0x5e0d30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 164), (uint8_t)GPR_U32(ctx, 2));
    // 0x5e0d34: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5e0d34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e0d38: 0x8f849a24  lw          $a0, -0x65DC($gp)
    ctx->pc = 0x5e0d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e0d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e0d40: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x5e0d40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x5e0d44: 0xe4800034  swc1        $f0, 0x34($a0)
    ctx->pc = 0x5e0d44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x5e0d48: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0D48u;
        // 0x5e0d4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0D50u;
}
