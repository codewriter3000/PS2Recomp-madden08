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

// Function: sub_0057A2F0
// Address: 0x57a2f0 - 0x57a3b8
void sub_0057A2F0_0x57a2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057A2F0_0x57a2f0");
#endif

    switch (ctx->pc) {
        case 0x57a318u: goto label_57a318;
        case 0x57a344u: goto label_57a344;
        case 0x57a368u: goto label_57a368;
        case 0x57a378u: goto label_57a378;
        case 0x57a394u: goto label_57a394;
        default: break;
    }

    ctx->pc = 0x57a2f0u;

    // 0x57a2f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x57a2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x57a2f4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x57a2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x57a2f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x57a2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x57a2fc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x57a2fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a300: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x57a300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x57a304: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x57a304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a308: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x57a308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x57a30c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a310: 0xc12439e  jal         func_490E78
    ctx->pc = 0x57A310u;
    SET_GPR_U32(ctx, 31, 0x57A318u);
    ctx->pc = 0x57A314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A310u;
    // 0x57a314: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x57A310u, 0x57A318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A318u;
label_57a318:
    // 0x57a318: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x57a318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x57a31c: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x57A31Cu;
    {
        const bool branch_taken_0x57a31c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x57A320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A31Cu;
        // 0x57a320: 0x245204b8  addiu       $s2, $v0, 0x4B8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a31c) {
            ctx->pc = 0x57A32Cu;
            goto label_57a32c;
        }
    }
    ctx->pc = 0x57A324u;
    // 0x57a324: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x57A324u;
    {
        const bool branch_taken_0x57a324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A324u;
        // 0x57a328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a324) {
            ctx->pc = 0x57A398u;
            goto label_57a398;
        }
    }
    ctx->pc = 0x57A32Cu;
label_57a32c:
    // 0x57a32c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57A32Cu;
    {
        const bool branch_taken_0x57a32c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x57A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A32Cu;
        // 0x57a330: 0x245100ac  addiu       $s1, $v0, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 172));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a32c) {
            ctx->pc = 0x57A34Cu;
            goto label_57a34c;
        }
    }
    ctx->pc = 0x57A334u;
    // 0x57a334: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57a334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a338: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57a338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a33c: 0xc204702  jal         func_811C08
    ctx->pc = 0x57A33Cu;
    SET_GPR_U32(ctx, 31, 0x57A344u);
    ctx->pc = 0x57A340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A33Cu;
    // 0x57a340: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x57A33Cu, 0x57A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A344u;
label_57a344:
    // 0x57a344: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x57A344u;
    {
        const bool branch_taken_0x57a344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A344u;
        // 0x57a348: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a344) {
            ctx->pc = 0x57A37Cu;
            goto label_57a37c;
        }
    }
    ctx->pc = 0x57A34Cu;
label_57a34c:
    // 0x57a34c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x57a34cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a350: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x57a350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a354: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x57a354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x57a358: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57a358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a35c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x57a35cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a360: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x57A360u;
    SET_GPR_U32(ctx, 31, 0x57A368u);
    ctx->pc = 0x57A364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A360u;
    // 0x57a364: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x57A360u, 0x57A368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A368u;
label_57a368:
    // 0x57a368: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57a368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a36c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57a36cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a370: 0xc204702  jal         func_811C08
    ctx->pc = 0x57A370u;
    SET_GPR_U32(ctx, 31, 0x57A378u);
    ctx->pc = 0x57A374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A370u;
    // 0x57a374: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x57A370u, 0x57A378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A378u;
label_57a378:
    // 0x57a378: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x57a378u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_57a37c:
    // 0x57a37c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x57a37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a380: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x57a380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57a384: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57a384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a388: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x57a388u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a38c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x57A38Cu;
    SET_GPR_U32(ctx, 31, 0x57A394u);
    ctx->pc = 0x57A390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A38Cu;
    // 0x57a390: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x57A38Cu, 0x57A394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A394u;
label_57a394:
    // 0x57a394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57a394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_57a398:
    // 0x57a398: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x57a398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57a39c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x57a39cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57a3a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x57a3a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57a3a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x57a3a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57a3a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x57A3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A3ACu;
        // 0x57a3b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A3B4u;
    // 0x57a3b4: 0x0  nop
    ctx->pc = 0x57a3b4u;
    // NOP
}
