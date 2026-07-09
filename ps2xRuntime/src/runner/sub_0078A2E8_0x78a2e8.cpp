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

// Function: sub_0078A2E8
// Address: 0x78a2e8 - 0x78a358
void sub_0078A2E8_0x78a2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078A2E8_0x78a2e8");
#endif

    switch (ctx->pc) {
        case 0x78a2e8u: goto label_78a2e8;
        case 0x78a2ecu: goto label_78a2ec;
        case 0x78a2f0u: goto label_78a2f0;
        case 0x78a2f4u: goto label_78a2f4;
        case 0x78a2f8u: goto label_78a2f8;
        case 0x78a2fcu: goto label_78a2fc;
        case 0x78a300u: goto label_78a300;
        case 0x78a304u: goto label_78a304;
        case 0x78a308u: goto label_78a308;
        case 0x78a30cu: goto label_78a30c;
        case 0x78a310u: goto label_78a310;
        case 0x78a314u: goto label_78a314;
        case 0x78a318u: goto label_78a318;
        case 0x78a31cu: goto label_78a31c;
        case 0x78a320u: goto label_78a320;
        case 0x78a324u: goto label_78a324;
        case 0x78a328u: goto label_78a328;
        case 0x78a32cu: goto label_78a32c;
        case 0x78a330u: goto label_78a330;
        case 0x78a334u: goto label_78a334;
        case 0x78a338u: goto label_78a338;
        case 0x78a33cu: goto label_78a33c;
        case 0x78a340u: goto label_78a340;
        case 0x78a344u: goto label_78a344;
        case 0x78a348u: goto label_78a348;
        case 0x78a34cu: goto label_78a34c;
        case 0x78a350u: goto label_78a350;
        case 0x78a354u: goto label_78a354;
        default: break;
    }

    ctx->pc = 0x78a2e8u;

label_78a2e8:
    // 0x78a2e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78a2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_78a2ec:
    // 0x78a2ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x78a2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_78a2f0:
    // 0x78a2f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x78a2f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_78a2f4:
    // 0x78a2f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78a2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_78a2f8:
    // 0x78a2f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78a2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78a2fc:
    // 0x78a2fc: 0xc1e25a0  jal         func_789680
label_78a300:
    if (ctx->pc == 0x78A300u) {
        ctx->pc = 0x78A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A2FCu;
        // 0x78a300: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A304u;
        goto label_78a304;
    }
    ctx->pc = 0x78A2FCu;
    SET_GPR_U32(ctx, 31, 0x78A304u);
    ctx->pc = 0x78A300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A2FCu;
    // 0x78a300: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789680u, 0x78A2FCu, 0x78A304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A304u;
label_78a304:
    // 0x78a304: 0x442000f  bltzl       $v0, . + 4 + (0xF << 2)
label_78a308:
    if (ctx->pc == 0x78A308u) {
        ctx->pc = 0x78A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A304u;
        // 0x78a308: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A30Cu;
        goto label_78a30c;
    }
    ctx->pc = 0x78A304u;
    {
        const bool branch_taken_0x78a304 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x78a304) {
            ctx->pc = 0x78A308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A304u;
            // 0x78a308: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A344u;
            goto label_78a344;
        }
    }
    ctx->pc = 0x78A30Cu;
label_78a30c:
    // 0x78a30c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x78a30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_78a310:
    // 0x78a310: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x78a310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_78a314:
    // 0x78a314: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x78a314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_78a318:
    // 0x78a318: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x78a318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_78a31c:
    // 0x78a31c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x78a31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_78a320:
    // 0x78a320: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_78a324:
    if (ctx->pc == 0x78A324u) {
        ctx->pc = 0x78A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A320u;
        // 0x78a324: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A328u;
        goto label_78a328;
    }
    ctx->pc = 0x78A320u;
    {
        const bool branch_taken_0x78a320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78a320) {
            ctx->pc = 0x78A324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A320u;
            // 0x78a324: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A328u;
            goto label_78a328;
        }
    }
    ctx->pc = 0x78A328u;
label_78a328:
    // 0x78a328: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x78a328u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
label_78a32c:
    // 0x78a32c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x78a32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_78a330:
    // 0x78a330: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x78a330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_78a334:
    // 0x78a334: 0x40f809  jalr        $v0
label_78a338:
    if (ctx->pc == 0x78A338u) {
        ctx->pc = 0x78A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A334u;
        // 0x78a338: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A33Cu;
        goto label_78a33c;
    }
    ctx->pc = 0x78A334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x78A33Cu);
        ctx->pc = 0x78A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A334u;
        // 0x78a338: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A334u, 0x78A33Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78A33Cu;
label_78a33c:
    // 0x78a33c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78a33cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78a340:
    // 0x78a340: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78a340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_78a344:
    // 0x78a344: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78a344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_78a348:
    // 0x78a348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78a348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78a34c:
    // 0x78a34c: 0x3e00008  jr          $ra
label_78a350:
    if (ctx->pc == 0x78A350u) {
        ctx->pc = 0x78A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A34Cu;
        // 0x78a350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78A354u;
        goto label_78a354;
    }
    ctx->pc = 0x78A34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A34Cu;
        // 0x78a350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A354u;
label_78a354:
    // 0x78a354: 0x0  nop
    ctx->pc = 0x78a354u;
    // NOP
}
