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

// Function: sub_0031D788
// Address: 0x31d788 - 0x31d7f8
void sub_0031D788_0x31d788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031D788_0x31d788");
#endif

    switch (ctx->pc) {
        case 0x31d7c0u: goto label_31d7c0;
        case 0x31d7ccu: goto label_31d7cc;
        case 0x31d7e0u: goto label_31d7e0;
        default: break;
    }

    ctx->pc = 0x31d788u;

    // 0x31d788: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31d788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x31d78c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31d78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x31d790: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31d790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31d794: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x31d794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
    // 0x31d798: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31d798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x31d79c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31d79cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d7a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31d7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31d7a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31d7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d7a8: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x31d7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x31d7ac: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x31d7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x31d7b0: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x31d7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    // 0x31d7b4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x31d7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31d7b8: 0xc0c4480  jal         func_311200
    ctx->pc = 0x31D7B8u;
    SET_GPR_U32(ctx, 31, 0x31D7C0u);
    ctx->pc = 0x31D7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D7B8u;
    // 0x31d7bc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x31D7B8u, 0x31D7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D7C0u;
label_31d7c0:
    // 0x31d7c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31d7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d7c4: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x31D7C4u;
    SET_GPR_U32(ctx, 31, 0x31D7CCu);
    ctx->pc = 0x31D7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D7C4u;
    // 0x31d7c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x31D7C4u, 0x31D7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D7CCu;
label_31d7cc:
    // 0x31d7cc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x31d7ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x31d7d0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D7D0u;
    {
        const bool branch_taken_0x31d7d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D7D0u;
        // 0x31d7d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d7d0) {
            ctx->pc = 0x31D7E0u;
            goto label_31d7e0;
        }
    }
    ctx->pc = 0x31D7D8u;
    // 0x31d7d8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x31D7D8u;
    SET_GPR_U32(ctx, 31, 0x31D7E0u);
    ctx->pc = 0x31D7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D7D8u;
    // 0x31d7dc: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x31D7D8u, 0x31D7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D7E0u;
label_31d7e0:
    // 0x31d7e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31d7e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31d7e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31d7e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31d7e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31d7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31d7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x31D7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D7ECu;
        // 0x31d7f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D7F4u;
    // 0x31d7f4: 0x0  nop
    ctx->pc = 0x31d7f4u;
    // NOP
}
