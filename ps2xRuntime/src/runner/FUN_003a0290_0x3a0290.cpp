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

// Function: FUN_003a0290
// Address: 0x3a0290 - 0x3a0328
void FUN_003a0290_0x3a0290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0290_0x3a0290");
#endif

    switch (ctx->pc) {
        case 0x3a02b4u: goto label_3a02b4;
        case 0x3a02c4u: goto label_3a02c4;
        case 0x3a02d0u: goto label_3a02d0;
        case 0x3a02e8u: goto label_3a02e8;
        case 0x3a02fcu: goto label_3a02fc;
        case 0x3a0310u: goto label_3a0310;
        default: break;
    }

    ctx->pc = 0x3a0290u;

    // 0x3a0290: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a0290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3a0294: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0298: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a0298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3a029c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3a029cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3a02a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3a02a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3a02a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A02A4u;
    {
        const bool branch_taken_0x3a02a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A02A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A02A4u;
        // 0x3a02a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a02a4) {
            ctx->pc = 0x3A02BCu;
            goto label_3a02bc;
        }
    }
    ctx->pc = 0x3A02ACu;
    // 0x3a02ac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A02ACu;
    SET_GPR_U32(ctx, 31, 0x3A02B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A02ACu, 0x3A02B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A02B4u;
label_3a02b4:
    // 0x3a02b4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3A02B4u;
    {
        const bool branch_taken_0x3a02b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A02B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A02B4u;
        // 0x3a02b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a02b4) {
            ctx->pc = 0x3A0314u;
            goto label_3a0314;
        }
    }
    ctx->pc = 0x3A02BCu;
label_3a02bc:
    // 0x3a02bc: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A02BCu;
    SET_GPR_U32(ctx, 31, 0x3A02C4u);
    ctx->pc = 0x3A02C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A02BCu;
    // 0x3a02c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A02BCu, 0x3A02C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A02C4u;
label_3a02c4:
    // 0x3a02c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3a02c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a02c8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A02C8u;
    SET_GPR_U32(ctx, 31, 0x3A02D0u);
    ctx->pc = 0x3A02CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A02C8u;
    // 0x3a02cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A02C8u, 0x3A02D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A02D0u;
label_3a02d0:
    // 0x3a02d0: 0x8f903ca0  lw          $s0, 0x3CA0($gp)
    ctx->pc = 0x3a02d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    // 0x3a02d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a02d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a02d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3a02d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a02dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3a02dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a02e0: 0xc0e7f08  jal         func_39FC20
    ctx->pc = 0x3A02E0u;
    SET_GPR_U32(ctx, 31, 0x3A02E8u);
    ctx->pc = 0x3A02E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A02E0u;
    // 0x3a02e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FC20u, 0x3A02E0u, 0x3A02E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A02E8u;
label_3a02e8:
    // 0x3a02e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3A02E8u;
    {
        const bool branch_taken_0x3a02e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A02ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A02E8u;
        // 0x3a02ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a02e8) {
            ctx->pc = 0x3A0304u;
            goto label_3a0304;
        }
    }
    ctx->pc = 0x3A02F0u;
    // 0x3a02f0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a02f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3a02f4: 0xc0e382a  jal         func_38E0A8
    ctx->pc = 0x3A02F4u;
    SET_GPR_U32(ctx, 31, 0x3A02FCu);
    ctx->pc = 0x3A02F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A02F4u;
    // 0x3a02f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E0A8u, 0x3A02F4u, 0x3A02FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A02FCu;
label_3a02fc:
    // 0x3a02fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3A02FCu;
    {
        const bool branch_taken_0x3a02fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a02fc) {
            ctx->pc = 0x3A0308u;
            goto label_3a0308;
        }
    }
    ctx->pc = 0x3A0304u;
label_3a0304:
    // 0x3a0304: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3a0304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3a0308:
    // 0x3a0308: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A0308u;
    SET_GPR_U32(ctx, 31, 0x3A0310u);
    ctx->pc = 0x3A030Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0308u;
    // 0x3a030c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A0308u, 0x3A0310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0310u;
label_3a0310:
    // 0x3a0310: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a0310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a0314:
    // 0x3a0314: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3a0314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a0318: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3a0318u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a031c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a031cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0320: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0320u;
        // 0x3a0324: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0328u;
}
