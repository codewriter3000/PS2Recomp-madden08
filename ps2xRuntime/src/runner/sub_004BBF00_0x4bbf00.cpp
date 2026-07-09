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

// Function: sub_004BBF00
// Address: 0x4bbf00 - 0x4bbf80
void sub_004BBF00_0x4bbf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BBF00_0x4bbf00");
#endif

    switch (ctx->pc) {
        case 0x4bbf30u: goto label_4bbf30;
        case 0x4bbf40u: goto label_4bbf40;
        case 0x4bbf50u: goto label_4bbf50;
        case 0x4bbf60u: goto label_4bbf60;
        default: break;
    }

    ctx->pc = 0x4bbf00u;

    // 0x4bbf00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4bbf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4bbf04: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4bbf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4bbf08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4bbf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4bbf0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4bbf0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbf10: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x4bbf10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x4bbf14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4bbf14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbf18: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4bbf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4bbf1c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4bbf1cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4bbf20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4bbf20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4bbf24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bbf24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbf28: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4BBF28u;
    SET_GPR_U32(ctx, 31, 0x4BBF30u);
    ctx->pc = 0x4BBF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBF28u;
    // 0x4bbf2c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4BBF28u, 0x4BBF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBF30u;
label_4bbf30:
    // 0x4bbf30: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4bbf30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bbf34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bbf34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbf38: 0xc147552  jal         func_51D548
    ctx->pc = 0x4BBF38u;
    SET_GPR_U32(ctx, 31, 0x4BBF40u);
    ctx->pc = 0x4BBF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBF38u;
    // 0x4bbf3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4BBF38u, 0x4BBF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBF40u;
label_4bbf40:
    // 0x4bbf40: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4bbf40u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4bbf44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4bbf44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbf48: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x4BBF48u;
    SET_GPR_U32(ctx, 31, 0x4BBF50u);
    ctx->pc = 0x4BBF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBF48u;
    // 0x4bbf4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x4BBF48u, 0x4BBF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBF50u;
label_4bbf50:
    // 0x4bbf50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bbf50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbf54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4bbf54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbf58: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4BBF58u;
    SET_GPR_U32(ctx, 31, 0x4BBF60u);
    ctx->pc = 0x4BBF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBF58u;
    // 0x4bbf5c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4BBF58u, 0x4BBF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBF60u;
label_4bbf60:
    // 0x4bbf60: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4bbf60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bbf64: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4bbf64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bbf68: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4bbf68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bbf6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4bbf6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bbf70: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x4bbf70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bbf74: 0x3e00008  jr          $ra
    ctx->pc = 0x4BBF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BBF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBF74u;
        // 0x4bbf78: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BBF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BBF7Cu;
    // 0x4bbf7c: 0x0  nop
    ctx->pc = 0x4bbf7cu;
    // NOP
}
