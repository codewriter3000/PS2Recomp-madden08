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

// Function: FUN_003d0070
// Address: 0x3d0070 - 0x3d00d4
void FUN_003d0070_0x3d0070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d0070_0x3d0070");
#endif

    switch (ctx->pc) {
        case 0x3d00a0u: goto label_3d00a0;
        case 0x3d00acu: goto label_3d00ac;
        case 0x3d00c0u: goto label_3d00c0;
        default: break;
    }

    ctx->pc = 0x3d0070u;

    // 0x3d0070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d0070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d0074: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d0074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d0078: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d0078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d007c: 0x24423408  addiu       $v0, $v0, 0x3408
    ctx->pc = 0x3d007cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13320));
    // 0x3d0080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d0080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d0084: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d0084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d0088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d008c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d008cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0090: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d0090u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3d0094: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3d0094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3d0098: 0xc0f409c  jal         func_3D0270
    ctx->pc = 0x3D0098u;
    SET_GPR_U32(ctx, 31, 0x3D00A0u);
    ctx->pc = 0x3D009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0098u;
    // 0x3d009c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0270u, 0x3D0098u, 0x3D00A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D00A0u;
label_3d00a0:
    // 0x3d00a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d00a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d00a4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3D00A4u;
    SET_GPR_U32(ctx, 31, 0x3D00ACu);
    ctx->pc = 0x3D00A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D00A4u;
    // 0x3d00a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3D00A4u, 0x3D00ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D00ACu;
label_3d00ac:
    // 0x3d00ac: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d00acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d00b0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D00B0u;
    {
        const bool branch_taken_0x3d00b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D00B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D00B0u;
        // 0x3d00b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d00b0) {
            ctx->pc = 0x3D00C0u;
            goto label_3d00c0;
        }
    }
    ctx->pc = 0x3D00B8u;
    // 0x3d00b8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3D00B8u;
    SET_GPR_U32(ctx, 31, 0x3D00C0u);
    ctx->pc = 0x3D00BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D00B8u;
    // 0x3d00bc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3D00B8u, 0x3D00C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D00C0u;
label_3d00c0:
    // 0x3d00c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d00c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d00c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d00c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d00c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d00c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d00cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3D00CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D00D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D00CCu;
        // 0x3d00d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D00CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D00D4u;
}
