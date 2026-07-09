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

// Function: FUN_003ee3d8
// Address: 0x3ee3d8 - 0x3ee480
void FUN_003ee3d8_0x3ee3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ee3d8_0x3ee3d8");
#endif

    switch (ctx->pc) {
        case 0x3ee408u: goto label_3ee408;
        case 0x3ee41cu: goto label_3ee41c;
        case 0x3ee448u: goto label_3ee448;
        case 0x3ee460u: goto label_3ee460;
        default: break;
    }

    ctx->pc = 0x3ee3d8u;

    // 0x3ee3d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3ee3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3ee3dc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3ee3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3ee3e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3ee3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3ee3e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ee3e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee3e8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3ee3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3ee3ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ee3ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee3f0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3ee3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3ee3f4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3ee3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3ee3f8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x3ee3f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ee3fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ee3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ee400: 0xc0fb920  jal         func_3EE480
    ctx->pc = 0x3EE400u;
    SET_GPR_U32(ctx, 31, 0x3EE408u);
    ctx->pc = 0x3EE404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE400u;
    // 0x3ee404: 0x24141000  addiu       $s4, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE480u, 0x3EE400u, 0x3EE408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE408u;
label_3ee408:
    // 0x3ee408: 0x12140005  beq         $s0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EE408u;
    {
        const bool branch_taken_0x3ee408 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x3EE40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE408u;
        // 0x3ee40c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee408) {
            ctx->pc = 0x3EE420u;
            goto label_3ee420;
        }
    }
    ctx->pc = 0x3EE410u;
    // 0x3ee410: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ee410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee414: 0xc0fb584  jal         func_3ED610
    ctx->pc = 0x3EE414u;
    SET_GPR_U32(ctx, 31, 0x3EE41Cu);
    ctx->pc = 0x3EE418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE414u;
    // 0x3ee418: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED610u, 0x3EE414u, 0x3EE41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE41Cu;
label_3ee41c:
    // 0x3ee41c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3ee41cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ee420:
    // 0x3ee420: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3ee420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ee424: 0x5662000f  bnel        $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3EE424u;
    {
        const bool branch_taken_0x3ee424 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x3ee424) {
            ctx->pc = 0x3EE428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EE424u;
            // 0x3ee428: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EE464u;
            goto label_3ee464;
        }
    }
    ctx->pc = 0x3EE42Cu;
    // 0x3ee42c: 0x12140008  beq         $s0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x3EE42Cu;
    {
        const bool branch_taken_0x3ee42c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x3EE430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE42Cu;
        // 0x3ee430: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee42c) {
            ctx->pc = 0x3EE450u;
            goto label_3ee450;
        }
    }
    ctx->pc = 0x3EE434u;
    // 0x3ee434: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EE434u;
    {
        const bool branch_taken_0x3ee434 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE434u;
        // 0x3ee438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee434) {
            ctx->pc = 0x3EE454u;
            goto label_3ee454;
        }
    }
    ctx->pc = 0x3EE43Cu;
    // 0x3ee43c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ee43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee440: 0xc0fb4f0  jal         func_3ED3C0
    ctx->pc = 0x3EE440u;
    SET_GPR_U32(ctx, 31, 0x3EE448u);
    ctx->pc = 0x3EE444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE440u;
    // 0x3ee444: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED3C0u, 0x3EE440u, 0x3EE448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE448u;
label_3ee448:
    // 0x3ee448: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3EE448u;
    {
        const bool branch_taken_0x3ee448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE448u;
        // 0x3ee44c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee448) {
            ctx->pc = 0x3EE464u;
            goto label_3ee464;
        }
    }
    ctx->pc = 0x3EE450u;
label_3ee450:
    // 0x3ee450: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ee450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ee454:
    // 0x3ee454: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ee454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee458: 0xc0fb4f0  jal         func_3ED3C0
    ctx->pc = 0x3EE458u;
    SET_GPR_U32(ctx, 31, 0x3EE460u);
    ctx->pc = 0x3EE45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE458u;
    // 0x3ee45c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED3C0u, 0x3EE458u, 0x3EE460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE460u;
label_3ee460:
    // 0x3ee460: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3ee460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3ee464:
    // 0x3ee464: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3ee464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ee468: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3ee468u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ee46c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3ee46cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ee470: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3ee470u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ee474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ee474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ee478: 0x3e00008  jr          $ra
    ctx->pc = 0x3EE478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EE47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE478u;
        // 0x3ee47c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EE478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EE480u;
}
