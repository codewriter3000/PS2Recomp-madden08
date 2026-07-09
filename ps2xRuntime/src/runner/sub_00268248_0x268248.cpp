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

// Function: sub_00268248
// Address: 0x268248 - 0x268328
void sub_00268248_0x268248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268248_0x268248");
#endif

    switch (ctx->pc) {
        case 0x268270u: goto label_268270;
        case 0x268278u: goto label_268278;
        case 0x268288u: goto label_268288;
        case 0x268290u: goto label_268290;
        case 0x2682a0u: goto label_2682a0;
        case 0x2682a8u: goto label_2682a8;
        case 0x2682b8u: goto label_2682b8;
        case 0x2682c8u: goto label_2682c8;
        case 0x2682d0u: goto label_2682d0;
        case 0x2682dcu: goto label_2682dc;
        case 0x2682f4u: goto label_2682f4;
        case 0x268304u: goto label_268304;
        default: break;
    }

    ctx->pc = 0x268248u;

    // 0x268248: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x268248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x26824c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26824cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x268250: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x268250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268254: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x268254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x268258: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x268258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26825c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x26825cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x268260: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x268260u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x268264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x268268: 0xc099ec6  jal         func_267B18
    ctx->pc = 0x268268u;
    SET_GPR_U32(ctx, 31, 0x268270u);
    ctx->pc = 0x26826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268268u;
    // 0x26826c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267B18u, 0x268268u, 0x268270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268270u;
label_268270:
    // 0x268270: 0xc09a024  jal         func_268090
    ctx->pc = 0x268270u;
    SET_GPR_U32(ctx, 31, 0x268278u);
    ctx->pc = 0x268274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268270u;
    // 0x268274: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268090u, 0x268270u, 0x268278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268278u;
label_268278:
    // 0x268278: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x268278u;
    {
        const bool branch_taken_0x268278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x268278) {
            ctx->pc = 0x2682B0u;
            goto label_2682b0;
        }
    }
    ctx->pc = 0x268280u;
    // 0x268280: 0xc099dde  jal         func_267778
    ctx->pc = 0x268280u;
    SET_GPR_U32(ctx, 31, 0x268288u);
    ctx->pc = 0x268284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268280u;
    // 0x268284: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267778u, 0x268280u, 0x268288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268288u;
label_268288:
    // 0x268288: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x268288u;
    SET_GPR_U32(ctx, 31, 0x268290u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x268288u, 0x268290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268290u;
label_268290:
    // 0x268290: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x268290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268294: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x268294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268298: 0xc06a7ae  jal         func_1A9EB8
    ctx->pc = 0x268298u;
    SET_GPR_U32(ctx, 31, 0x2682A0u);
    ctx->pc = 0x26829Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268298u;
    // 0x26829c: 0x240603f1  addiu       $a2, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9EB8u, 0x268298u, 0x2682A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2682A0u;
label_2682a0:
    // 0x2682a0: 0xc09a032  jal         func_2680C8
    ctx->pc = 0x2682A0u;
    SET_GPR_U32(ctx, 31, 0x2682A8u);
    ctx->pc = 0x2682A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2682A0u;
    // 0x2682a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2680C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2680C8u, 0x2682A0u, 0x2682A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2682A8u;
label_2682a8:
    // 0x2682a8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2682A8u;
    {
        const bool branch_taken_0x2682a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2682a8) {
            ctx->pc = 0x2682F4u;
            goto label_2682f4;
        }
    }
    ctx->pc = 0x2682B0u;
label_2682b0:
    // 0x2682b0: 0xc09a052  jal         func_268148
    ctx->pc = 0x2682B0u;
    SET_GPR_U32(ctx, 31, 0x2682B8u);
    ctx->pc = 0x2682B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2682B0u;
    // 0x2682b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268148u, 0x2682B0u, 0x2682B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2682B8u;
label_2682b8:
    // 0x2682b8: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2682B8u;
    {
        const bool branch_taken_0x2682b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2682b8) {
            ctx->pc = 0x2682BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2682B8u;
            // 0x2682bc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2682F4u;
            goto label_2682f4;
        }
    }
    ctx->pc = 0x2682C0u;
    // 0x2682c0: 0xc099dde  jal         func_267778
    ctx->pc = 0x2682C0u;
    SET_GPR_U32(ctx, 31, 0x2682C8u);
    ctx->pc = 0x2682C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2682C0u;
    // 0x2682c4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267778u, 0x2682C0u, 0x2682C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2682C8u;
label_2682c8:
    // 0x2682c8: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x2682C8u;
    SET_GPR_U32(ctx, 31, 0x2682D0u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x2682C8u, 0x2682D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2682D0u;
label_2682d0:
    // 0x2682d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2682d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2682d4: 0xc06f114  jal         func_1BC450
    ctx->pc = 0x2682D4u;
    SET_GPR_U32(ctx, 31, 0x2682DCu);
    ctx->pc = 0x2682D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2682D4u;
    // 0x2682d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC450u, 0x2682D4u, 0x2682DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2682DCu;
label_2682dc:
    // 0x2682dc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2682dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2682e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2682e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2682e4: 0x24a5b3f8  addiu       $a1, $a1, -0x4C08
    ctx->pc = 0x2682e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947832));
    // 0x2682e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2682e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2682ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2682ECu;
    SET_GPR_U32(ctx, 31, 0x2682F4u);
    ctx->pc = 0x2682F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2682ECu;
    // 0x2682f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2682ECu, 0x2682F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2682F4u;
label_2682f4:
    // 0x2682f4: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2682F4u;
    {
        const bool branch_taken_0x2682f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2682F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2682F4u;
        // 0x2682f8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2682f4) {
            ctx->pc = 0x268308u;
            goto label_268308;
        }
    }
    ctx->pc = 0x2682FCu;
    // 0x2682fc: 0xc099df6  jal         func_2677D8
    ctx->pc = 0x2682FCu;
    SET_GPR_U32(ctx, 31, 0x268304u);
    ctx->pc = 0x2677D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677D8u, 0x2682FCu, 0x268304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268304u;
label_268304:
    // 0x268304: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x268304u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_268308:
    // 0x268308: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x268308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26830c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x26830cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x268310: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x268310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x268314: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x268314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x268318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26831c: 0x3e00008  jr          $ra
    ctx->pc = 0x26831Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26831Cu;
        // 0x268320: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26831Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268324u;
    // 0x268324: 0x0  nop
    ctx->pc = 0x268324u;
    // NOP
}
