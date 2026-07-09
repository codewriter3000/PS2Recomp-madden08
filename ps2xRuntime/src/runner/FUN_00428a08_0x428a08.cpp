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

// Function: FUN_00428a08
// Address: 0x428a08 - 0x428aa8
void FUN_00428a08_0x428a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00428a08_0x428a08");
#endif

    switch (ctx->pc) {
        case 0x428a54u: goto label_428a54;
        case 0x428a64u: goto label_428a64;
        case 0x428a74u: goto label_428a74;
        case 0x428a7cu: goto label_428a7c;
        case 0x428a88u: goto label_428a88;
        case 0x428a90u: goto label_428a90;
        case 0x428a98u: goto label_428a98;
        default: break;
    }

    ctx->pc = 0x428a08u;

    // 0x428a08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x428a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x428a0c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x428a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x428a10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x428a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x428a14: 0x14800020  bnez        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x428A14u;
    {
        const bool branch_taken_0x428a14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x428A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428A14u;
        // 0x428a18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428a14) {
            ctx->pc = 0x428A98u;
            goto label_428a98;
        }
    }
    ctx->pc = 0x428A1Cu;
    // 0x428a1c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x428a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x428a20: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x428a20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x428a24: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x428a24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x428a28: 0x24503af8  addiu       $s0, $v0, 0x3AF8
    ctx->pc = 0x428a28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15096));
    // 0x428a2c: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x428a2cu;
    { uint32_t bits = FAST_READ32(0x943B08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x428a30: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x428a30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x428a34: 0x0  nop
    ctx->pc = 0x428a34u;
    // NOP
    // 0x428a38: 0x45020018  bc1fl       . + 4 + (0x18 << 2)
    ctx->pc = 0x428A38u;
    {
        const bool branch_taken_0x428a38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x428a38) {
            ctx->pc = 0x428A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428A38u;
            // 0x428a3c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x428A9Cu;
            goto label_428a9c;
        }
    }
    ctx->pc = 0x428A40u;
    // 0x428a40: 0x9202002d  lbu         $v0, 0x2D($s0)
    ctx->pc = 0x428a40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
    // 0x428a44: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x428A44u;
    {
        const bool branch_taken_0x428a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x428a44) {
            ctx->pc = 0x428A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428A44u;
            // 0x428a48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x428A9Cu;
            goto label_428a9c;
        }
    }
    ctx->pc = 0x428A4Cu;
    // 0x428a4c: 0xc1548a6  jal         func_552298
    ctx->pc = 0x428A4Cu;
    SET_GPR_U32(ctx, 31, 0x428A54u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x428A4Cu, 0x428A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428A54u;
label_428a54:
    // 0x428a54: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x428A54u;
    {
        const bool branch_taken_0x428a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x428a54) {
            ctx->pc = 0x428A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428A54u;
            // 0x428a58: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x428A9Cu;
            goto label_428a9c;
        }
    }
    ctx->pc = 0x428A5Cu;
    // 0x428a5c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x428A5Cu;
    SET_GPR_U32(ctx, 31, 0x428A64u);
    ctx->pc = 0x428A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428A5Cu;
    // 0x428a60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x428A5Cu, 0x428A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428A64u;
label_428a64:
    // 0x428a64: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x428a64u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x428a68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x428a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x428a6c: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x428A6Cu;
    SET_GPR_U32(ctx, 31, 0x428A74u);
    ctx->pc = 0x428A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428A6Cu;
    // 0x428a70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x428A6Cu, 0x428A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428A74u;
label_428a74:
    // 0x428a74: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x428A74u;
    SET_GPR_U32(ctx, 31, 0x428A7Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x428A74u, 0x428A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428A7Cu;
label_428a7c:
    // 0x428a7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x428a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428a80: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x428A80u;
    SET_GPR_U32(ctx, 31, 0x428A88u);
    ctx->pc = 0x428A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428A80u;
    // 0x428a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x428A80u, 0x428A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428A88u;
label_428a88:
    // 0x428a88: 0xc154890  jal         func_552240
    ctx->pc = 0x428A88u;
    SET_GPR_U32(ctx, 31, 0x428A90u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x428A88u, 0x428A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428A90u;
label_428a90:
    // 0x428a90: 0xc154994  jal         func_552650
    ctx->pc = 0x428A90u;
    SET_GPR_U32(ctx, 31, 0x428A98u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x428A90u, 0x428A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428A98u;
label_428a98:
    // 0x428a98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x428a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_428a9c:
    // 0x428a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x428a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x428aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x428AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428AA0u;
        // 0x428aa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428AA8u;
}
