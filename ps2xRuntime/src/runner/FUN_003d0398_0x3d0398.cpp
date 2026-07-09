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

// Function: FUN_003d0398
// Address: 0x3d0398 - 0x3d03fc
void FUN_003d0398_0x3d0398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d0398_0x3d0398");
#endif

    switch (ctx->pc) {
        case 0x3d03c8u: goto label_3d03c8;
        case 0x3d03d4u: goto label_3d03d4;
        case 0x3d03e8u: goto label_3d03e8;
        default: break;
    }

    ctx->pc = 0x3d0398u;

    // 0x3d0398: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d0398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d039c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d039cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d03a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d03a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d03a4: 0x244234c0  addiu       $v0, $v0, 0x34C0
    ctx->pc = 0x3d03a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13504));
    // 0x3d03a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d03a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d03ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d03acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d03b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d03b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d03b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d03b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d03b8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d03b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3d03bc: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3d03bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3d03c0: 0xc0f410a  jal         func_3D0428
    ctx->pc = 0x3D03C0u;
    SET_GPR_U32(ctx, 31, 0x3D03C8u);
    ctx->pc = 0x3D03C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D03C0u;
    // 0x3d03c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0428u, 0x3D03C0u, 0x3D03C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D03C8u;
label_3d03c8:
    // 0x3d03c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d03c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d03cc: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3D03CCu;
    SET_GPR_U32(ctx, 31, 0x3D03D4u);
    ctx->pc = 0x3D03D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D03CCu;
    // 0x3d03d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3D03CCu, 0x3D03D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D03D4u;
label_3d03d4:
    // 0x3d03d4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d03d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d03d8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D03D8u;
    {
        const bool branch_taken_0x3d03d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D03DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D03D8u;
        // 0x3d03dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d03d8) {
            ctx->pc = 0x3D03E8u;
            goto label_3d03e8;
        }
    }
    ctx->pc = 0x3D03E0u;
    // 0x3d03e0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3D03E0u;
    SET_GPR_U32(ctx, 31, 0x3D03E8u);
    ctx->pc = 0x3D03E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D03E0u;
    // 0x3d03e4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3D03E0u, 0x3D03E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D03E8u;
label_3d03e8:
    // 0x3d03e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d03e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d03ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d03ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d03f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d03f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d03f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D03F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D03F4u;
        // 0x3d03f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D03F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D03FCu;
}
