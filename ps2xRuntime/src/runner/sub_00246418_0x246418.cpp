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

// Function: sub_00246418
// Address: 0x246418 - 0x2464a0
void sub_00246418_0x246418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246418_0x246418");
#endif

    switch (ctx->pc) {
        case 0x246444u: goto label_246444;
        case 0x246458u: goto label_246458;
        case 0x246470u: goto label_246470;
        case 0x246488u: goto label_246488;
        default: break;
    }

    ctx->pc = 0x246418u;

    // 0x246418: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x246418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24641c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24641cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x246420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x246420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x246424: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x246428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24642c: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x24642cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x246430: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x246430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x246434: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x246434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246438: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x246438u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24643c: 0xc1b8236  jal         func_6E08D8
    ctx->pc = 0x24643Cu;
    SET_GPR_U32(ctx, 31, 0x246444u);
    ctx->pc = 0x246440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24643Cu;
    // 0x246440: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E08D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E08D8u, 0x24643Cu, 0x246444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246444u;
label_246444:
    // 0x246444: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x246444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x246448: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x246448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24644c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x24644cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x246450: 0xc1b8516  jal         func_6E1458
    ctx->pc = 0x246450u;
    SET_GPR_U32(ctx, 31, 0x246458u);
    ctx->pc = 0x246454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246450u;
    // 0x246454: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1458u, 0x246450u, 0x246458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246458u;
label_246458:
    // 0x246458: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x246458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24645c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24645cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246460: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x246460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x246464: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x246464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x246468: 0xc1b84d4  jal         func_6E1350
    ctx->pc = 0x246468u;
    SET_GPR_U32(ctx, 31, 0x246470u);
    ctx->pc = 0x24646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246468u;
    // 0x24646c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1350u, 0x246468u, 0x246470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246470u;
label_246470:
    // 0x246470: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x246470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x246474: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x246474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246478: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x246478u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x24647c: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x24647cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x246480: 0xc1b8496  jal         func_6E1258
    ctx->pc = 0x246480u;
    SET_GPR_U32(ctx, 31, 0x246488u);
    ctx->pc = 0x246484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246480u;
    // 0x246484: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1258u, 0x246480u, 0x246488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246488u;
label_246488:
    // 0x246488: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x246488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24648c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24648cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x246490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x246490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246494: 0x3e00008  jr          $ra
    ctx->pc = 0x246494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246494u;
        // 0x246498: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24649Cu;
    // 0x24649c: 0x0  nop
    ctx->pc = 0x24649cu;
    // NOP
}
