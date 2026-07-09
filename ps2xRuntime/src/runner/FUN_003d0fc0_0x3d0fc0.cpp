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

// Function: FUN_003d0fc0
// Address: 0x3d0fc0 - 0x3d1024
void FUN_003d0fc0_0x3d0fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d0fc0_0x3d0fc0");
#endif

    switch (ctx->pc) {
        case 0x3d0ff0u: goto label_3d0ff0;
        case 0x3d0ffcu: goto label_3d0ffc;
        case 0x3d1010u: goto label_3d1010;
        default: break;
    }

    ctx->pc = 0x3d0fc0u;

    // 0x3d0fc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d0fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d0fc4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d0fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d0fc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d0fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d0fcc: 0x244236e8  addiu       $v0, $v0, 0x36E8
    ctx->pc = 0x3d0fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14056));
    // 0x3d0fd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d0fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d0fd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d0fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0fd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d0fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d0fdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d0fdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0fe0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d0fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3d0fe4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3d0fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3d0fe8: 0xc0f4414  jal         func_3D1050
    ctx->pc = 0x3D0FE8u;
    SET_GPR_U32(ctx, 31, 0x3D0FF0u);
    ctx->pc = 0x3D0FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0FE8u;
    // 0x3d0fec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1050u, 0x3D0FE8u, 0x3D0FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0FF0u;
label_3d0ff0:
    // 0x3d0ff0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d0ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0ff4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3D0FF4u;
    SET_GPR_U32(ctx, 31, 0x3D0FFCu);
    ctx->pc = 0x3D0FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0FF4u;
    // 0x3d0ff8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3D0FF4u, 0x3D0FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0FFCu;
label_3d0ffc:
    // 0x3d0ffc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d0ffcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d1000: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D1000u;
    {
        const bool branch_taken_0x3d1000 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1000u;
        // 0x3d1004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1000) {
            ctx->pc = 0x3D1010u;
            goto label_3d1010;
        }
    }
    ctx->pc = 0x3D1008u;
    // 0x3d1008: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3D1008u;
    SET_GPR_U32(ctx, 31, 0x3D1010u);
    ctx->pc = 0x3D100Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1008u;
    // 0x3d100c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3D1008u, 0x3D1010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1010u;
label_3d1010:
    // 0x3d1010: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d1014: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d1018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d101c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D101Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D101Cu;
        // 0x3d1020: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D101Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1024u;
}
