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

// Function: FUN_006941b8
// Address: 0x6941b8 - 0x694268
void FUN_006941b8_0x6941b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006941b8_0x6941b8");
#endif

    switch (ctx->pc) {
        case 0x6941d0u: goto label_6941d0;
        case 0x6941d8u: goto label_6941d8;
        case 0x6941f0u: goto label_6941f0;
        case 0x6941f8u: goto label_6941f8;
        case 0x69420cu: goto label_69420c;
        case 0x694214u: goto label_694214;
        case 0x694224u: goto label_694224;
        case 0x694234u: goto label_694234;
        case 0x69424cu: goto label_69424c;
        default: break;
    }

    ctx->pc = 0x6941b8u;

    // 0x6941b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6941b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6941bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6941bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6941c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6941c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6941c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6941c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6941c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6941C8u;
    SET_GPR_U32(ctx, 31, 0x6941D0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6941C8u, 0x6941D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6941D0u;
label_6941d0:
    // 0x6941d0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6941D0u;
    SET_GPR_U32(ctx, 31, 0x6941D8u);
    ctx->pc = 0x6941D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6941D0u;
    // 0x6941d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6941D0u, 0x6941D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6941D8u;
label_6941d8:
    // 0x6941d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6941d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6941dc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6941dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6941e0: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6941E0u;
    {
        const bool branch_taken_0x6941e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6941e0) {
            ctx->pc = 0x69421Cu;
            goto label_69421c;
        }
    }
    ctx->pc = 0x6941E8u;
    // 0x6941e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6941E8u;
    SET_GPR_U32(ctx, 31, 0x6941F0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6941E8u, 0x6941F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6941F0u;
label_6941f0:
    // 0x6941f0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6941F0u;
    SET_GPR_U32(ctx, 31, 0x6941F8u);
    ctx->pc = 0x6941F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6941F0u;
    // 0x6941f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6941F0u, 0x6941F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6941F8u;
label_6941f8:
    // 0x6941f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6941f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6941fc: 0x56110016  bnel        $s0, $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x6941FCu;
    {
        const bool branch_taken_0x6941fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x6941fc) {
            ctx->pc = 0x694200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6941FCu;
            // 0x694200: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x694258u;
            goto label_694258;
        }
    }
    ctx->pc = 0x694204u;
    // 0x694204: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x694204u;
    SET_GPR_U32(ctx, 31, 0x69420Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x694204u, 0x69420Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69420Cu;
label_69420c:
    // 0x69420c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x69420Cu;
    SET_GPR_U32(ctx, 31, 0x694214u);
    ctx->pc = 0x694210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69420Cu;
    // 0x694210: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x69420Cu, 0x694214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694214u;
label_694214:
    // 0x694214: 0x14500010  bne         $v0, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x694214u;
    {
        const bool branch_taken_0x694214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x694218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694214u;
        // 0x694218: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694214) {
            ctx->pc = 0x694258u;
            goto label_694258;
        }
    }
    ctx->pc = 0x69421Cu;
label_69421c:
    // 0x69421c: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x69421Cu;
    SET_GPR_U32(ctx, 31, 0x694224u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x69421Cu, 0x694224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694224u;
label_694224:
    // 0x694224: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x694224u;
    {
        const bool branch_taken_0x694224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x694228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694224u;
        // 0x694228: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694224) {
            ctx->pc = 0x694258u;
            goto label_694258;
        }
    }
    ctx->pc = 0x69422Cu;
    // 0x69422c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x69422Cu;
    SET_GPR_U32(ctx, 31, 0x694234u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x69422Cu, 0x694234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694234u;
label_694234:
    // 0x694234: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x694234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694238: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x694238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x69423c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x69423cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x694240: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x694240u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694244: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x694244u;
    SET_GPR_U32(ctx, 31, 0x69424Cu);
    ctx->pc = 0x694248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694244u;
    // 0x694248: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x694244u, 0x69424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69424Cu;
label_69424c:
    // 0x69424c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x69424cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x694250: 0xa383b0f0  sb          $v1, -0x4F10($gp)
    ctx->pc = 0x694250u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947056), (uint8_t)GPR_U32(ctx, 3));
    // 0x694254: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x694254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_694258:
    // 0x694258: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x694258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69425c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69425cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x694260: 0x3e00008  jr          $ra
    ctx->pc = 0x694260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x694264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694260u;
        // 0x694264: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x694260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x694268u;
}
