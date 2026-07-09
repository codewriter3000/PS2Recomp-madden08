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

// Function: FUN_006c68c0
// Address: 0x6c68c0 - 0x6c6918
void FUN_006c68c0_0x6c68c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c68c0_0x6c68c0");
#endif

    switch (ctx->pc) {
        case 0x6c68e8u: goto label_6c68e8;
        default: break;
    }

    ctx->pc = 0x6c68c0u;

    // 0x6c68c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c68c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c68c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c68c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c68c8: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6c68c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6c68cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6c68ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6c68d0: 0x8e02c9b8  lw          $v0, -0x3648($s0)
    ctx->pc = 0x6c68d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86C9B8u));
    // 0x6c68d4: 0x2611c9b8  addiu       $s1, $s0, -0x3648
    ctx->pc = 0x6c68d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953400));
    // 0x6c68d8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6C68D8u;
    {
        const bool branch_taken_0x6c68d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C68DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C68D8u;
        // 0x6c68dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c68d8) {
            ctx->pc = 0x6C6904u;
            goto label_6c6904;
        }
    }
    ctx->pc = 0x6C68E0u;
    // 0x6c68e0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6C68E0u;
    SET_GPR_U32(ctx, 31, 0x6C68E8u);
    ctx->pc = 0x6C68E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C68E0u;
    // 0x6c68e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6C68E0u, 0x6C68E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C68E8u;
label_6c68e8:
    // 0x6c68e8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6c68e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6c68ec: 0xae00c9b8  sw          $zero, -0x3648($s0)
    ctx->pc = 0x6c68ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953400), GPR_U32(ctx, 0));
    // 0x6c68f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6c68f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6c68f4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6c68f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6c68f8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x6c68f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x6c68fc: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6c68fcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c6900: 0xa780bc4c  sh          $zero, -0x43B4($gp)
    ctx->pc = 0x6c6900u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949964), (uint16_t)GPR_U32(ctx, 0));
label_6c6904:
    // 0x6c6904: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c6904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c6908: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6c6908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c690c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c690cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c6910: 0x3e00008  jr          $ra
    ctx->pc = 0x6C6910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C6914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6910u;
        // 0x6c6914: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C6910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C6918u;
}
