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

// Function: FUN_002ba738
// Address: 0x2ba738 - 0x2ba7b8
void FUN_002ba738_0x2ba738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ba738_0x2ba738");
#endif

    switch (ctx->pc) {
        case 0x2ba74cu: goto label_2ba74c;
        case 0x2ba76cu: goto label_2ba76c;
        default: break;
    }

    ctx->pc = 0x2ba738u;

    // 0x2ba738: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ba738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ba73c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ba73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2ba740: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ba740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ba744: 0xc0aeb7e  jal         func_2BADF8
    ctx->pc = 0x2BA744u;
    SET_GPR_U32(ctx, 31, 0x2BA74Cu);
    ctx->pc = 0x2BA748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA744u;
    // 0x2ba748: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BADF8u, 0x2BA744u, 0x2BA74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA74Cu;
label_2ba74c:
    // 0x2ba74c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ba74cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ba750: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x2ba750u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba754: 0x24a544a8  addiu       $a1, $a1, 0x44A8
    ctx->pc = 0x2ba754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17576));
    // 0x2ba758: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ba758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba75c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ba75cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba760: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ba760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba764: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA764u;
    SET_GPR_U32(ctx, 31, 0x2BA76Cu);
    ctx->pc = 0x2BA768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA764u;
    // 0x2ba768: 0x26080004  addiu       $t0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA764u, 0x2BA76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA76Cu;
label_2ba76c:
    // 0x2ba76c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ba76cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ba770: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2BA770u;
    {
        const bool branch_taken_0x2ba770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ba770) {
            ctx->pc = 0x2BA774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BA770u;
            // 0x2ba774: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BA7ACu;
            goto label_2ba7ac;
        }
    }
    ctx->pc = 0x2BA778u;
    // 0x2ba778: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ba778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ba77c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2BA77Cu;
    {
        const bool branch_taken_0x2ba77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ba77c) {
            ctx->pc = 0x2BA780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BA77Cu;
            // 0x2ba780: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BA7ACu;
            goto label_2ba7ac;
        }
    }
    ctx->pc = 0x2BA784u;
    // 0x2ba784: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2ba784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ba788: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2ba788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ba78c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BA78Cu;
    {
        const bool branch_taken_0x2ba78c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BA790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA78Cu;
        // 0x2ba790: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba78c) {
            ctx->pc = 0x2BA7A8u;
            goto label_2ba7a8;
        }
    }
    ctx->pc = 0x2BA794u;
    // 0x2ba794: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BA794u;
    {
        const bool branch_taken_0x2ba794 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BA798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA794u;
        // 0x2ba798: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba794) {
            ctx->pc = 0x2BA7A4u;
            goto label_2ba7a4;
        }
    }
    ctx->pc = 0x2BA79Cu;
    // 0x2ba79c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BA79Cu;
    {
        const bool branch_taken_0x2ba79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA79Cu;
        // 0x2ba7a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba79c) {
            ctx->pc = 0x2BA7A8u;
            goto label_2ba7a8;
        }
    }
    ctx->pc = 0x2BA7A4u;
label_2ba7a4:
    // 0x2ba7a4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2ba7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2ba7a8:
    // 0x2ba7a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ba7a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ba7ac:
    // 0x2ba7ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ba7acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ba7b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA7B0u;
        // 0x2ba7b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA7B8u;
}
