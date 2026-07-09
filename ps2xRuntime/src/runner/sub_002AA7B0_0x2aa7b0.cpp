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

// Function: sub_002AA7B0
// Address: 0x2aa7b0 - 0x2aa810
void sub_002AA7B0_0x2aa7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AA7B0_0x2aa7b0");
#endif

    switch (ctx->pc) {
        case 0x2aa7d0u: goto label_2aa7d0;
        case 0x2aa7ecu: goto label_2aa7ec;
        default: break;
    }

    ctx->pc = 0x2aa7b0u;

    // 0x2aa7b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2aa7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2aa7b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2aa7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2aa7b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2aa7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2aa7bc: 0x241101ff  addiu       $s1, $zero, 0x1FF
    ctx->pc = 0x2aa7bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2aa7c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2aa7c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa7c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2aa7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2aa7c8: 0xc0aa91a  jal         func_2AA468
    ctx->pc = 0x2AA7C8u;
    SET_GPR_U32(ctx, 31, 0x2AA7D0u);
    ctx->pc = 0x2AA7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA7C8u;
    // 0x2aa7cc: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA468u, 0x2AA7C8u, 0x2AA7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA7D0u;
label_2aa7d0:
    // 0x2aa7d0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aa7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aa7d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2aa7d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa7d8: 0x24a5f618  addiu       $a1, $a1, -0x9E8
    ctx->pc = 0x2aa7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964760));
    // 0x2aa7dc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2aa7dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa7e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aa7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa7e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AA7E4u;
    SET_GPR_U32(ctx, 31, 0x2AA7ECu);
    ctx->pc = 0x2AA7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA7E4u;
    // 0x2aa7e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AA7E4u, 0x2AA7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA7ECu;
label_2aa7ec:
    // 0x2aa7ec: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2AA7ECu;
    {
        const bool branch_taken_0x2aa7ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aa7ec) {
            ctx->pc = 0x2AA7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AA7ECu;
            // 0x2aa7f0: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AA7F4u;
            goto label_2aa7f4;
        }
    }
    ctx->pc = 0x2AA7F4u;
label_2aa7f4:
    // 0x2aa7f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2aa7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aa7f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2aa7f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aa7fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2aa7fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aa800: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2aa800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aa804: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA804u;
        // 0x2aa808: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA80Cu;
    // 0x2aa80c: 0x0  nop
    ctx->pc = 0x2aa80cu;
    // NOP
}
