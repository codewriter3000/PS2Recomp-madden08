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

// Function: FUN_003047b8
// Address: 0x3047b8 - 0x304878
void FUN_003047b8_0x3047b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003047b8_0x3047b8");
#endif

    switch (ctx->pc) {
        case 0x3047e0u: goto label_3047e0;
        case 0x3047f0u: goto label_3047f0;
        case 0x3047f8u: goto label_3047f8;
        case 0x304800u: goto label_304800;
        case 0x304814u: goto label_304814;
        case 0x30482cu: goto label_30482c;
        case 0x304838u: goto label_304838;
        case 0x30484cu: goto label_30484c;
        case 0x304854u: goto label_304854;
        case 0x30485cu: goto label_30485c;
        default: break;
    }

    ctx->pc = 0x3047b8u;

    // 0x3047b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3047b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3047bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3047bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3047c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3047c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3047c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3047c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3047c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3047c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3047cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3047ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3047d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3047d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3047d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3047d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3047d8: 0xc0c4978  jal         func_3125E0
    ctx->pc = 0x3047D8u;
    SET_GPR_U32(ctx, 31, 0x3047E0u);
    ctx->pc = 0x3047DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3047D8u;
    // 0x3047dc: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3125E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125E0u, 0x3047D8u, 0x3047E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3047E0u;
label_3047e0:
    // 0x3047e0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3047e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3047e4: 0x26050024  addiu       $a1, $s0, 0x24
    ctx->pc = 0x3047e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x3047e8: 0xc0c49a6  jal         func_312698
    ctx->pc = 0x3047E8u;
    SET_GPR_U32(ctx, 31, 0x3047F0u);
    ctx->pc = 0x3047ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3047E8u;
    // 0x3047ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312698u, 0x3047E8u, 0x3047F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3047F0u;
label_3047f0:
    // 0x3047f0: 0xc0c49f0  jal         func_3127C0
    ctx->pc = 0x3047F0u;
    SET_GPR_U32(ctx, 31, 0x3047F8u);
    ctx->pc = 0x3047F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3047F0u;
    // 0x3047f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3127C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3127C0u, 0x3047F0u, 0x3047F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3047F8u;
label_3047f8:
    // 0x3047f8: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x3047F8u;
    SET_GPR_U32(ctx, 31, 0x304800u);
    ctx->pc = 0x3047FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3047F8u;
    // 0x3047fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x3047F8u, 0x304800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304800u;
label_304800:
    // 0x304800: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x304800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x304804: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x304804u;
    {
        const bool branch_taken_0x304804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x304804) {
            ctx->pc = 0x304818u;
            goto label_304818;
        }
    }
    ctx->pc = 0x30480Cu;
    // 0x30480c: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x30480Cu;
    SET_GPR_U32(ctx, 31, 0x304814u);
    ctx->pc = 0x304810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30480Cu;
    // 0x304810: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x30480Cu, 0x304814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304814u;
label_304814:
    // 0x304814: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x304814u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_304818:
    // 0x304818: 0x52400005  beql        $s2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x304818u;
    {
        const bool branch_taken_0x304818 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x304818) {
            ctx->pc = 0x30481Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304818u;
            // 0x30481c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304830u;
            goto label_304830;
        }
    }
    ctx->pc = 0x304820u;
    // 0x304820: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x304820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x304824: 0xc0bed5a  jal         func_2FB568
    ctx->pc = 0x304824u;
    SET_GPR_U32(ctx, 31, 0x30482Cu);
    ctx->pc = 0x304828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304824u;
    // 0x304828: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FB568u, 0x304824u, 0x30482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30482Cu;
label_30482c:
    // 0x30482c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30482cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_304830:
    // 0x304830: 0xc0c4a62  jal         func_312988
    ctx->pc = 0x304830u;
    SET_GPR_U32(ctx, 31, 0x304838u);
    ctx->pc = 0x304834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304830u;
    // 0x304834: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312988u, 0x304830u, 0x304838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304838u;
label_304838:
    // 0x304838: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x304838u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30483c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x30483cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304840: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x304840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304844: 0xc0bee2a  jal         func_2FB8A8
    ctx->pc = 0x304844u;
    SET_GPR_U32(ctx, 31, 0x30484Cu);
    ctx->pc = 0x304848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304844u;
    // 0x304848: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FB8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FB8A8u, 0x304844u, 0x30484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30484Cu;
label_30484c:
    // 0x30484c: 0xc0c4a04  jal         func_312810
    ctx->pc = 0x30484Cu;
    SET_GPR_U32(ctx, 31, 0x304854u);
    ctx->pc = 0x304850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30484Cu;
    // 0x304850: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312810u, 0x30484Cu, 0x304854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304854u;
label_304854:
    // 0x304854: 0xc0c498e  jal         func_312638
    ctx->pc = 0x304854u;
    SET_GPR_U32(ctx, 31, 0x30485Cu);
    ctx->pc = 0x304858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304854u;
    // 0x304858: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312638u, 0x304854u, 0x30485Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30485Cu;
label_30485c:
    // 0x30485c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x30485cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x304860: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x304860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x304864: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x304864u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x304868: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x304868u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30486c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30486cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x304870: 0x3e00008  jr          $ra
    ctx->pc = 0x304870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304870u;
        // 0x304874: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304878u;
}
