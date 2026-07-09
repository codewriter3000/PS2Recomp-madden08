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

// Function: sub_002344A8
// Address: 0x2344a8 - 0x234508
void sub_002344A8_0x2344a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002344A8_0x2344a8");
#endif

    switch (ctx->pc) {
        case 0x2344d8u: goto label_2344d8;
        case 0x2344ecu: goto label_2344ec;
        default: break;
    }

    ctx->pc = 0x2344a8u;

    // 0x2344a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2344a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2344ac: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x2344acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x2344b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2344b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2344b4: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x2344b4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x2344b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2344b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2344bc: 0x3c100015  lui         $s0, 0x15
    ctx->pc = 0x2344bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    // 0x2344c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2344c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2344c4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2344c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2344c8: 0x24b20001  addiu       $s2, $a1, 0x1
    ctx->pc = 0x2344c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2344cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2344ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2344d0: 0xc08d0d2  jal         func_234348
    ctx->pc = 0x2344D0u;
    SET_GPR_U32(ctx, 31, 0x2344D8u);
    ctx->pc = 0x2344D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2344D0u;
    // 0x2344d4: 0x26109620  addiu       $s0, $s0, -0x69E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234348u, 0x2344D0u, 0x2344D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2344D8u;
label_2344d8:
    // 0x2344d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2344d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2344dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2344dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2344e0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2344e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2344e4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2344E4u;
    SET_GPR_U32(ctx, 31, 0x2344ECu);
    ctx->pc = 0x2344E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2344E4u;
    // 0x2344e8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2344E4u, 0x2344ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2344ECu;
label_2344ec:
    // 0x2344ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2344ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2344f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2344f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2344f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2344f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2344f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2344f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2344fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2344FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2344FCu;
        // 0x234500: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2344FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234504u;
    // 0x234504: 0x0  nop
    ctx->pc = 0x234504u;
    // NOP
}
