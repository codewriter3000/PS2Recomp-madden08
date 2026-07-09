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

// Function: FUN_003d18a0
// Address: 0x3d18a0 - 0x3d1910
void FUN_003d18a0_0x3d18a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d18a0_0x3d18a0");
#endif

    switch (ctx->pc) {
        case 0x3d18dcu: goto label_3d18dc;
        case 0x3d18e8u: goto label_3d18e8;
        case 0x3d18fcu: goto label_3d18fc;
        default: break;
    }

    ctx->pc = 0x3d18a0u;

    // 0x3d18a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d18a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d18a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d18a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d18a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d18a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d18ac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d18acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3d18b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d18b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d18b4: 0x24423fd0  addiu       $v0, $v0, 0x3FD0
    ctx->pc = 0x3d18b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16336));
    // 0x3d18b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d18b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d18bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d18bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d18c0: 0x24634000  addiu       $v1, $v1, 0x4000
    ctx->pc = 0x3d18c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16384));
    // 0x3d18c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d18c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d18c8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d18c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3d18cc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d18ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3d18d0: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d18d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3d18d4: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3D18D4u;
    SET_GPR_U32(ctx, 31, 0x3D18DCu);
    ctx->pc = 0x3D18D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D18D4u;
    // 0x3d18d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D18D4u, 0x3D18DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D18DCu;
label_3d18dc:
    // 0x3d18dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d18dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d18e0: 0xc115cda  jal         func_457368
    ctx->pc = 0x3D18E0u;
    SET_GPR_U32(ctx, 31, 0x3D18E8u);
    ctx->pc = 0x3D18E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D18E0u;
    // 0x3d18e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D18E0u, 0x3D18E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D18E8u;
label_3d18e8:
    // 0x3d18e8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d18e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d18ec: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D18ECu;
    {
        const bool branch_taken_0x3d18ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D18F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D18ECu;
        // 0x3d18f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d18ec) {
            ctx->pc = 0x3D1900u;
            goto label_3d1900;
        }
    }
    ctx->pc = 0x3D18F4u;
    // 0x3d18f4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3D18F4u;
    SET_GPR_U32(ctx, 31, 0x3D18FCu);
    ctx->pc = 0x3D18F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D18F4u;
    // 0x3d18f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D18F4u, 0x3D18FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D18FCu;
label_3d18fc:
    // 0x3d18fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d18fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1900:
    // 0x3d1900: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d1904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d1908: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1908u;
        // 0x3d190c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1910u;
}
