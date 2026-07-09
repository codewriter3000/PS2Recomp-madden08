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

// Function: FUN_003d1178
// Address: 0x3d1178 - 0x3d11dc
void FUN_003d1178_0x3d1178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1178_0x3d1178");
#endif

    switch (ctx->pc) {
        case 0x3d11a8u: goto label_3d11a8;
        case 0x3d11b4u: goto label_3d11b4;
        case 0x3d11c8u: goto label_3d11c8;
        default: break;
    }

    ctx->pc = 0x3d1178u;

    // 0x3d1178: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d117c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d117cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1180: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d1184: 0x244237a0  addiu       $v0, $v0, 0x37A0
    ctx->pc = 0x3d1184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14240));
    // 0x3d1188: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d118c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d118cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d1194: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1198: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d1198u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3d119c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3d119cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3d11a0: 0xc0f4482  jal         func_3D1208
    ctx->pc = 0x3D11A0u;
    SET_GPR_U32(ctx, 31, 0x3D11A8u);
    ctx->pc = 0x3D11A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D11A0u;
    // 0x3d11a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1208u, 0x3D11A0u, 0x3D11A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D11A8u;
label_3d11a8:
    // 0x3d11a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d11a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d11ac: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3D11ACu;
    SET_GPR_U32(ctx, 31, 0x3D11B4u);
    ctx->pc = 0x3D11B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D11ACu;
    // 0x3d11b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3D11ACu, 0x3D11B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D11B4u;
label_3d11b4:
    // 0x3d11b4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d11b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d11b8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D11B8u;
    {
        const bool branch_taken_0x3d11b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D11BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D11B8u;
        // 0x3d11bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d11b8) {
            ctx->pc = 0x3D11C8u;
            goto label_3d11c8;
        }
    }
    ctx->pc = 0x3D11C0u;
    // 0x3d11c0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3D11C0u;
    SET_GPR_U32(ctx, 31, 0x3D11C8u);
    ctx->pc = 0x3D11C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D11C0u;
    // 0x3d11c4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3D11C0u, 0x3D11C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D11C8u;
label_3d11c8:
    // 0x3d11c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d11c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d11cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d11ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d11d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d11d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d11d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D11D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D11D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D11D4u;
        // 0x3d11d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D11D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D11DCu;
}
