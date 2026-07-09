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

// Function: sub_0058B558
// Address: 0x58b558 - 0x58b5d8
void sub_0058B558_0x58b558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058B558_0x58b558");
#endif

    switch (ctx->pc) {
        case 0x58b57cu: goto label_58b57c;
        case 0x58b58cu: goto label_58b58c;
        case 0x58b5a8u: goto label_58b5a8;
        default: break;
    }

    ctx->pc = 0x58b558u;

    // 0x58b558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58b558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58b55c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58b55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58b560: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x58b560u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x58b564: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58b564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58b568: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x58b568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x58b56c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58b56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58b570: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x58b570u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x58b574: 0xc1c2648  jal         func_709920
    ctx->pc = 0x58B574u;
    SET_GPR_U32(ctx, 31, 0x58B57Cu);
    ctx->pc = 0x58B578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B574u;
    // 0x58b578: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x58B574u, 0x58B57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B57Cu;
label_58b57c:
    // 0x58b57c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x58b57cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b580: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x58b580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58b584: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x58B584u;
    SET_GPR_U32(ctx, 31, 0x58B58Cu);
    ctx->pc = 0x58B588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B584u;
    // 0x58b588: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x58B584u, 0x58B58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B58Cu;
label_58b58c:
    // 0x58b58c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x58b58cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x58b590: 0x246327e8  addiu       $v1, $v1, 0x27E8
    ctx->pc = 0x58b590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10216));
    // 0x58b594: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x58b594u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x58b598: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x58b598u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x58b59c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x58b59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b5a0: 0xc1ec2a8  jal         func_7B0AA0
    ctx->pc = 0x58B5A0u;
    SET_GPR_U32(ctx, 31, 0x58B5A8u);
    ctx->pc = 0x58B5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B5A0u;
    // 0x58b5a4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0AA0u, 0x58B5A0u, 0x58B5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B5A8u;
label_58b5a8:
    // 0x58b5a8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x58b5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x58b5ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x58b5acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58b5b0: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x58b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x58b5b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58b5b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58b5b8: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x58b5b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x58b5bc: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x58b5bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x58b5c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58b5c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58b5c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b5c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b5c8: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x58b5c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x58b5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x58B5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B5CCu;
        // 0x58b5d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B5D4u;
    // 0x58b5d4: 0x0  nop
    ctx->pc = 0x58b5d4u;
    // NOP
}
