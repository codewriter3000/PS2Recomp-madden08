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

// Function: FUN_0021c408
// Address: 0x21c408 - 0x21c470
void FUN_0021c408_0x21c408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021c408_0x21c408");
#endif

    switch (ctx->pc) {
        case 0x21c42cu: goto label_21c42c;
        case 0x21c444u: goto label_21c444;
        case 0x21c460u: goto label_21c460;
        default: break;
    }

    ctx->pc = 0x21c408u;

    // 0x21c408: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21c408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21c40c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x21c40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21c410: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21c410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x21c414: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21c414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c418: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21c418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21c41c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21c41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c420: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x21c420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x21c424: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x21C424u;
    SET_GPR_U32(ctx, 31, 0x21C42Cu);
    ctx->pc = 0x21C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C424u;
    // 0x21c428: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x21C424u, 0x21C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C42Cu;
label_21c42c:
    // 0x21c42c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x21c42cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c430: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21c430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21c434: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x21c434u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x21c438: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c43c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C43Cu;
    SET_GPR_U32(ctx, 31, 0x21C444u);
    ctx->pc = 0x21C440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C43Cu;
    // 0x21c440: 0x24a5fe00  addiu       $a1, $a1, -0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C43Cu, 0x21C444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C444u;
label_21c444:
    // 0x21c444: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x21c444u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21c448: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21c448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21c44c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x21c44cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x21c450: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x21c450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x21c454: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x21c454u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c458: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x21C458u;
    SET_GPR_U32(ctx, 31, 0x21C460u);
    ctx->pc = 0x21C45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C458u;
    // 0x21c45c: 0xa6020006  sh          $v0, 0x6($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x21C458u, 0x21C460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C460u;
label_21c460:
    // 0x21c460: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x21c460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c464: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21c464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c468: 0x3e00008  jr          $ra
    ctx->pc = 0x21C468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C468u;
        // 0x21c46c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C470u;
}
