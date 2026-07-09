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

// Function: sub_007772F0
// Address: 0x7772f0 - 0x777390
void sub_007772F0_0x7772f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007772F0_0x7772f0");
#endif

    switch (ctx->pc) {
        case 0x77732cu: goto label_77732c;
        case 0x777340u: goto label_777340;
        case 0x77734cu: goto label_77734c;
        case 0x77735cu: goto label_77735c;
        case 0x777368u: goto label_777368;
        case 0x777370u: goto label_777370;
        default: break;
    }

    ctx->pc = 0x7772f0u;

    // 0x7772f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7772f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7772f4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x7772f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x7772f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7772f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7772fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7772fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x777300: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x777300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777304: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x777304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x777308: 0x2452c490  addiu       $s2, $v0, -0x3B70
    ctx->pc = 0x777308u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x77730c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x77730cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x777310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x777310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x777314: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x777314u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x87C494u));
    // 0x777318: 0x10510015  beq         $v0, $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x777318u;
    {
        const bool branch_taken_0x777318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x77731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777318u;
        // 0x77731c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777318) {
            ctx->pc = 0x777370u;
            goto label_777370;
        }
    }
    ctx->pc = 0x777320u;
    // 0x777320: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x777320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x777324: 0xc1fdb06  jal         func_7F6C18
    ctx->pc = 0x777324u;
    SET_GPR_U32(ctx, 31, 0x77732Cu);
    ctx->pc = 0x777328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777324u;
    // 0x777328: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6C18u, 0x777324u, 0x77732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77732Cu;
label_77732c:
    // 0x77732c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77732cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777330: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x777330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x777334: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x777334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777338: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x777338u;
    SET_GPR_U32(ctx, 31, 0x777340u);
    ctx->pc = 0x77733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777338u;
    // 0x77733c: 0xae510004  sw          $s1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x777338u, 0x777340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777340u;
label_777340:
    // 0x777340: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x777340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777344: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x777344u;
    SET_GPR_U32(ctx, 31, 0x77734Cu);
    ctx->pc = 0x777348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777344u;
    // 0x777348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x777344u, 0x77734Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77734Cu;
label_77734c:
    // 0x77734c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77734cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777350: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x777350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777354: 0xc204f36  jal         func_813CD8
    ctx->pc = 0x777354u;
    SET_GPR_U32(ctx, 31, 0x77735Cu);
    ctx->pc = 0x777358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777354u;
    // 0x777358: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813CD8u, 0x777354u, 0x77735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77735Cu;
label_77735c:
    // 0x77735c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x77735cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777360: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x777360u;
    SET_GPR_U32(ctx, 31, 0x777368u);
    ctx->pc = 0x777364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777360u;
    // 0x777364: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x777360u, 0x777368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777368u;
label_777368:
    // 0x777368: 0xc1fdaf8  jal         func_7F6BE0
    ctx->pc = 0x777368u;
    SET_GPR_U32(ctx, 31, 0x777370u);
    ctx->pc = 0x77736Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777368u;
    // 0x77736c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6BE0u, 0x777368u, 0x777370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777370u;
label_777370:
    // 0x777370: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x777370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x777374: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x777374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x777378: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x777378u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77737c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x77737cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x777380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x777380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x777384: 0x3e00008  jr          $ra
    ctx->pc = 0x777384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x777388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777384u;
        // 0x777388: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x777384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77738Cu;
    // 0x77738c: 0x0  nop
    ctx->pc = 0x77738cu;
    // NOP
}
