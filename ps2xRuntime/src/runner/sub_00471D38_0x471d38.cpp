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

// Function: sub_00471D38
// Address: 0x471d38 - 0x471d80
void sub_00471D38_0x471d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00471D38_0x471d38");
#endif

    switch (ctx->pc) {
        case 0x471d4cu: goto label_471d4c;
        case 0x471d64u: goto label_471d64;
        default: break;
    }

    ctx->pc = 0x471d38u;

    // 0x471d38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x471d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x471d3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x471d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x471d40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x471d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x471d44: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x471D44u;
    SET_GPR_U32(ctx, 31, 0x471D4Cu);
    ctx->pc = 0x471D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471D44u;
    // 0x471d48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x471D44u, 0x471D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471D4Cu;
label_471d4c:
    // 0x471d4c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x471d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x471d50: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x471d50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471d54: 0x24a56310  addiu       $a1, $a1, 0x6310
    ctx->pc = 0x471d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25360));
    // 0x471d58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x471d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471d5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471D5Cu;
    SET_GPR_U32(ctx, 31, 0x471D64u);
    ctx->pc = 0x471D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471D5Cu;
    // 0x471d60: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471D5Cu, 0x471D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471D64u;
label_471d64:
    // 0x471d64: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x471d64u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471d68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x471d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x471d6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x471d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x471d70: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x471d70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x471d74: 0x3e00008  jr          $ra
    ctx->pc = 0x471D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471D74u;
        // 0x471d78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471D7Cu;
    // 0x471d7c: 0x0  nop
    ctx->pc = 0x471d7cu;
    // NOP
}
