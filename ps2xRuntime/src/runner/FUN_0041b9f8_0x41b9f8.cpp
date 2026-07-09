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

// Function: FUN_0041b9f8
// Address: 0x41b9f8 - 0x41ba84
void FUN_0041b9f8_0x41b9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041b9f8_0x41b9f8");
#endif

    switch (ctx->pc) {
        case 0x41ba24u: goto label_41ba24;
        case 0x41ba2cu: goto label_41ba2c;
        case 0x41ba48u: goto label_41ba48;
        case 0x41ba50u: goto label_41ba50;
        case 0x41ba58u: goto label_41ba58;
        case 0x41ba60u: goto label_41ba60;
        case 0x41ba70u: goto label_41ba70;
        default: break;
    }

    ctx->pc = 0x41b9f8u;

    // 0x41b9f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41b9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41b9fc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41b9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41ba00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41ba00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41ba04: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x41ba04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x41ba08: 0x24703848  addiu       $s0, $v1, 0x3848
    ctx->pc = 0x41ba08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14408));
    // 0x41ba0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ba0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ba10: 0x9202001c  lbu         $v0, 0x1C($s0)
    ctx->pc = 0x41ba10u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943864u));
    // 0x41ba14: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x41BA14u;
    {
        const bool branch_taken_0x41ba14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BA14u;
        // 0x41ba18: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ba14) {
            ctx->pc = 0x41BA50u;
            goto label_41ba50;
        }
    }
    ctx->pc = 0x41BA1Cu;
    // 0x41ba1c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41BA1Cu;
    SET_GPR_U32(ctx, 31, 0x41BA24u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41BA1Cu, 0x41BA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BA24u;
label_41ba24:
    // 0x41ba24: 0xc151454  jal         func_545150
    ctx->pc = 0x41BA24u;
    SET_GPR_U32(ctx, 31, 0x41BA2Cu);
    ctx->pc = 0x41BA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BA24u;
    // 0x41ba28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41BA24u, 0x41BA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BA2Cu;
label_41ba2c:
    // 0x41ba2c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x41ba2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x41ba30: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x41ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x41ba34: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x41ba34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x41ba38: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41BA38u;
    {
        const bool branch_taken_0x41ba38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x41BA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BA38u;
        // 0x41ba3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ba38) {
            ctx->pc = 0x41BA50u;
            goto label_41ba50;
        }
    }
    ctx->pc = 0x41BA40u;
    // 0x41ba40: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x41BA40u;
    SET_GPR_U32(ctx, 31, 0x41BA48u);
    ctx->pc = 0x41BA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BA40u;
    // 0x41ba44: 0xa202001c  sb          $v0, 0x1C($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x41BA40u, 0x41BA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BA48u;
label_41ba48:
    // 0x41ba48: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41BA48u;
    SET_GPR_U32(ctx, 31, 0x41BA50u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41BA48u, 0x41BA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BA50u;
label_41ba50:
    // 0x41ba50: 0xc1a0756  jal         func_681D58
    ctx->pc = 0x41BA50u;
    SET_GPR_U32(ctx, 31, 0x41BA58u);
    ctx->pc = 0x41BA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BA50u;
    // 0x41ba54: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681D58u, 0x41BA50u, 0x41BA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BA58u;
label_41ba58:
    // 0x41ba58: 0xc1a0530  jal         func_6814C0
    ctx->pc = 0x41BA58u;
    SET_GPR_U32(ctx, 31, 0x41BA60u);
    ctx->pc = 0x6814C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814C0u, 0x41BA58u, 0x41BA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BA60u;
label_41ba60:
    // 0x41ba60: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41BA60u;
    {
        const bool branch_taken_0x41ba60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BA60u;
        // 0x41ba64: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ba60) {
            ctx->pc = 0x41BA74u;
            goto label_41ba74;
        }
    }
    ctx->pc = 0x41BA68u;
    // 0x41ba68: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x41BA68u;
    SET_GPR_U32(ctx, 31, 0x41BA70u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x41BA68u, 0x41BA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BA70u;
label_41ba70:
    // 0x41ba70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41ba70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_41ba74:
    // 0x41ba74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ba74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41ba78: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x41ba78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41ba7c: 0x3e00008  jr          $ra
    ctx->pc = 0x41BA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BA7Cu;
        // 0x41ba80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BA84u;
}
