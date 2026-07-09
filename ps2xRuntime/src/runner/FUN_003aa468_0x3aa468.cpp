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

// Function: FUN_003aa468
// Address: 0x3aa468 - 0x3aa4cc
void FUN_003aa468_0x3aa468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aa468_0x3aa468");
#endif

    switch (ctx->pc) {
        case 0x3aa498u: goto label_3aa498;
        case 0x3aa4a4u: goto label_3aa4a4;
        case 0x3aa4b8u: goto label_3aa4b8;
        default: break;
    }

    ctx->pc = 0x3aa468u;

    // 0x3aa468: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aa468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aa46c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aa46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aa470: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aa470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aa474: 0x24420bd8  addiu       $v0, $v0, 0xBD8
    ctx->pc = 0x3aa474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3032));
    // 0x3aa478: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aa478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aa47c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3aa47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aa484: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aa484u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa488: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3aa488u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3aa48c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3aa48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3aa490: 0xc0ea940  jal         func_3AA500
    ctx->pc = 0x3AA490u;
    SET_GPR_U32(ctx, 31, 0x3AA498u);
    ctx->pc = 0x3AA494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA490u;
    // 0x3aa494: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA500u, 0x3AA490u, 0x3AA498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA498u;
label_3aa498:
    // 0x3aa498: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3aa498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa49c: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AA49Cu;
    SET_GPR_U32(ctx, 31, 0x3AA4A4u);
    ctx->pc = 0x3AA4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA49Cu;
    // 0x3aa4a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AA49Cu, 0x3AA4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA4A4u;
label_3aa4a4:
    // 0x3aa4a4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3aa4a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3aa4a8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AA4A8u;
    {
        const bool branch_taken_0x3aa4a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA4A8u;
        // 0x3aa4ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa4a8) {
            ctx->pc = 0x3AA4B8u;
            goto label_3aa4b8;
        }
    }
    ctx->pc = 0x3AA4B0u;
    // 0x3aa4b0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AA4B0u;
    SET_GPR_U32(ctx, 31, 0x3AA4B8u);
    ctx->pc = 0x3AA4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA4B0u;
    // 0x3aa4b4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AA4B0u, 0x3AA4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA4B8u;
label_3aa4b8:
    // 0x3aa4b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aa4b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aa4bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aa4bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aa4c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aa4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA4C4u;
        // 0x3aa4c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA4CCu;
}
