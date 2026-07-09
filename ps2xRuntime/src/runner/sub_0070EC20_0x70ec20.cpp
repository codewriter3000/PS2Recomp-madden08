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

// Function: sub_0070EC20
// Address: 0x70ec20 - 0x70ec80
void sub_0070EC20_0x70ec20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070EC20_0x70ec20");
#endif

    switch (ctx->pc) {
        case 0x70ec3cu: goto label_70ec3c;
        case 0x70ec68u: goto label_70ec68;
        default: break;
    }

    ctx->pc = 0x70ec20u;

    // 0x70ec20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x70ec20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x70ec24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x70ec24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x70ec28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x70ec28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x70ec2c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x70ec2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ec30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70ec30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70ec34: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70EC34u;
    SET_GPR_U32(ctx, 31, 0x70EC3Cu);
    ctx->pc = 0x70EC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EC34u;
    // 0x70ec38: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70EC34u, 0x70EC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EC3Cu;
label_70ec3c:
    // 0x70ec3c: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x70ec3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x70ec40: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x70ec40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x70ec44: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x70ec44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x70ec48: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70ec48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70ec4c: 0x432026  xor         $a0, $v0, $v1
    ctx->pc = 0x70ec4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x70ec50: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70ec50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ec54: 0x44380b  movn        $a3, $v0, $a0
    ctx->pc = 0x70ec54u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    // 0x70ec58: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x70ec58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ec5c: 0x24a554a8  addiu       $a1, $a1, 0x54A8
    ctx->pc = 0x70ec5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21672));
    // 0x70ec60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70EC60u;
    SET_GPR_U32(ctx, 31, 0x70EC68u);
    ctx->pc = 0x70EC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EC60u;
    // 0x70ec64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70EC60u, 0x70EC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EC68u;
label_70ec68:
    // 0x70ec68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x70ec68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70ec6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x70ec6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70ec70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70ec70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70ec74: 0x3e00008  jr          $ra
    ctx->pc = 0x70EC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EC74u;
        // 0x70ec78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70EC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70EC7Cu;
    // 0x70ec7c: 0x0  nop
    ctx->pc = 0x70ec7cu;
    // NOP
}
