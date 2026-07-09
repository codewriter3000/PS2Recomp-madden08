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

// Function: sub_00619C00
// Address: 0x619c00 - 0x619c78
void sub_00619C00_0x619c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00619C00_0x619c00");
#endif

    switch (ctx->pc) {
        case 0x619c2cu: goto label_619c2c;
        case 0x619c38u: goto label_619c38;
        case 0x619c44u: goto label_619c44;
        case 0x619c60u: goto label_619c60;
        default: break;
    }

    ctx->pc = 0x619c00u;

    // 0x619c00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x619c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x619c04: 0x3c086773  lui         $t0, 0x6773
    ctx->pc = 0x619c04u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26483 << 16));
    // 0x619c08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x619c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x619c0c: 0x27859c8c  addiu       $a1, $gp, -0x6374
    ctx->pc = 0x619c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941836));
    // 0x619c10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x619c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x619c14: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x619c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x619c18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x619c1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x619c1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619c20: 0x35086b6c  ori         $t0, $t0, 0x6B6C
    ctx->pc = 0x619c20u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27500);
    // 0x619c24: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x619C24u;
    SET_GPR_U32(ctx, 31, 0x619C2Cu);
    ctx->pc = 0x619C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619C24u;
    // 0x619c28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x619C24u, 0x619C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619C2Cu;
label_619c2c:
    // 0x619c2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x619c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619c30: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x619C30u;
    SET_GPR_U32(ctx, 31, 0x619C38u);
    ctx->pc = 0x619C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619C30u;
    // 0x619c34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x619C30u, 0x619C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619C38u;
label_619c38:
    // 0x619c38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x619c38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619c3c: 0xc186692  jal         func_619A48
    ctx->pc = 0x619C3Cu;
    SET_GPR_U32(ctx, 31, 0x619C44u);
    ctx->pc = 0x619C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619C3Cu;
    // 0x619c40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619A48u, 0x619C3Cu, 0x619C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619C44u;
label_619c44:
    // 0x619c44: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x619c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x619c48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x619c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x619c4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x619c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x619c50: 0xa2030018  sb          $v1, 0x18($s0)
    ctx->pc = 0x619c50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x619c54: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x619c54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x619c58: 0xc206862  jal         func_81A188
    ctx->pc = 0x619C58u;
    SET_GPR_U32(ctx, 31, 0x619C60u);
    ctx->pc = 0x619C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619C58u;
    // 0x619c5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x619C58u, 0x619C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619C60u;
label_619c60:
    // 0x619c60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x619c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x619c64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x619c64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x619c68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x619c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x619c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x619C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619C6Cu;
        // 0x619c70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619C74u;
    // 0x619c74: 0x0  nop
    ctx->pc = 0x619c74u;
    // NOP
}
