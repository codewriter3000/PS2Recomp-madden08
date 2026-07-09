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

// Function: FUN_0029be10
// Address: 0x29be10 - 0x29be98
void FUN_0029be10_0x29be10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029be10_0x29be10");
#endif

    switch (ctx->pc) {
        case 0x29be30u: goto label_29be30;
        case 0x29be44u: goto label_29be44;
        case 0x29be4cu: goto label_29be4c;
        case 0x29be54u: goto label_29be54;
        case 0x29be68u: goto label_29be68;
        case 0x29be8cu: goto label_29be8c;
        default: break;
    }

    ctx->pc = 0x29be10u;

    // 0x29be10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29be10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29be14: 0x3c050009  lui         $a1, 0x9
    ctx->pc = 0x29be14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)9 << 16));
    // 0x29be18: 0x34a50c00  ori         $a1, $a1, 0xC00
    ctx->pc = 0x29be18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3072);
    // 0x29be1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29be1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29be20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x29be20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29be24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x29be24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29be28: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x29BE28u;
    SET_GPR_U32(ctx, 31, 0x29BE30u);
    ctx->pc = 0x29BE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BE28u;
    // 0x29be2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x29BE28u, 0x29BE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BE30u;
label_29be30:
    // 0x29be30: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x29be30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x29be34: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x29be34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x29be38: 0xac222f08  sw          $v0, 0x2F08($at)
    ctx->pc = 0x29be38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912F08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F08u, _value); } while (0);
    // 0x29be3c: 0xc1a800a  jal         func_6A0028
    ctx->pc = 0x29BE3Cu;
    SET_GPR_U32(ctx, 31, 0x29BE44u);
    ctx->pc = 0x29BE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BE3Cu;
    // 0x29be40: 0x24846058  addiu       $a0, $a0, 0x6058 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0028u, 0x29BE3Cu, 0x29BE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BE44u;
label_29be44:
    // 0x29be44: 0xc1f2976  jal         func_7CA5D8
    ctx->pc = 0x29BE44u;
    SET_GPR_U32(ctx, 31, 0x29BE4Cu);
    ctx->pc = 0x29BE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BE44u;
    // 0x29be48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x29BE44u, 0x29BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BE4Cu;
label_29be4c:
    // 0x29be4c: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x29BE4Cu;
    SET_GPR_U32(ctx, 31, 0x29BE54u);
    ctx->pc = 0x29BE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BE4Cu;
    // 0x29be50: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x29BE4Cu, 0x29BE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BE54u;
label_29be54:
    // 0x29be54: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29be54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29be58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29be58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29be5c: 0x24a5aef0  addiu       $a1, $a1, -0x5110
    ctx->pc = 0x29be5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946544));
    // 0x29be60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29BE60u;
    SET_GPR_U32(ctx, 31, 0x29BE68u);
    ctx->pc = 0x29BE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BE60u;
    // 0x29be64: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29BE60u, 0x29BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BE68u;
label_29be68:
    // 0x29be68: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x29be68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x29be6c: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x29be6cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29be70: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x29be70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x29be74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29be74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29be78: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29BE78u;
    {
        const bool branch_taken_0x29be78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x29BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE78u;
        // 0x29be7c: 0xaf83fd34  sw          $v1, -0x2CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294966580), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29be78) {
            ctx->pc = 0x29BE8Cu;
            goto label_29be8c;
        }
    }
    ctx->pc = 0x29BE80u;
    // 0x29be80: 0x2784fd34  addiu       $a0, $gp, -0x2CC
    ctx->pc = 0x29be80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294966580));
    // 0x29be84: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x29BE84u;
    SET_GPR_U32(ctx, 31, 0x29BE8Cu);
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x29BE84u, 0x29BE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BE8Cu;
label_29be8c:
    // 0x29be8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29be8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29be90: 0x3e00008  jr          $ra
    ctx->pc = 0x29BE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BE90u;
        // 0x29be94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29BE98u;
}
