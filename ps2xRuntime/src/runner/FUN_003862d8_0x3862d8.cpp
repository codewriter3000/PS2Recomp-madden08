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

// Function: FUN_003862d8
// Address: 0x3862d8 - 0x386354
void FUN_003862d8_0x3862d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003862d8_0x3862d8");
#endif

    switch (ctx->pc) {
        case 0x3862fcu: goto label_3862fc;
        case 0x386320u: goto label_386320;
        case 0x386340u: goto label_386340;
        default: break;
    }

    ctx->pc = 0x3862d8u;

    // 0x3862d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3862d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3862dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3862dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3862e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3862e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3862e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3862e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3862e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3862e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3862ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3862ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3862f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3862f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3862f4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3862F4u;
    SET_GPR_U32(ctx, 31, 0x3862FCu);
    ctx->pc = 0x3862F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3862F4u;
    // 0x3862f8: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3862F4u, 0x3862FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3862FCu;
label_3862fc:
    // 0x3862fc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3862fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x386300: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x386300u;
    {
        const bool branch_taken_0x386300 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x386304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386300u;
        // 0x386304: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386300) {
            ctx->pc = 0x386328u;
            goto label_386328;
        }
    }
    ctx->pc = 0x386308u;
    // 0x386308: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x386308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38630c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38630cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x386310: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x386310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x386314: 0x24a50680  addiu       $a1, $a1, 0x680
    ctx->pc = 0x386314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1664));
    // 0x386318: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x386318u;
    SET_GPR_U32(ctx, 31, 0x386320u);
    ctx->pc = 0x38631Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386318u;
    // 0x38631c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x386318u, 0x386320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386320u;
label_386320:
    // 0x386320: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x386320u;
    {
        const bool branch_taken_0x386320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x386324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386320u;
        // 0x386324: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386320) {
            ctx->pc = 0x386344u;
            goto label_386344;
        }
    }
    ctx->pc = 0x386328u;
label_386328:
    // 0x386328: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x386328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38632c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38632cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x386330: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x386330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x386334: 0x24a50690  addiu       $a1, $a1, 0x690
    ctx->pc = 0x386334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1680));
    // 0x386338: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x386338u;
    SET_GPR_U32(ctx, 31, 0x386340u);
    ctx->pc = 0x38633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386338u;
    // 0x38633c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x386338u, 0x386340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386340u;
label_386340:
    // 0x386340: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x386340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_386344:
    // 0x386344: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x386344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x386348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38634c: 0x3e00008  jr          $ra
    ctx->pc = 0x38634Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38634Cu;
        // 0x386350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38634Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386354u;
}
