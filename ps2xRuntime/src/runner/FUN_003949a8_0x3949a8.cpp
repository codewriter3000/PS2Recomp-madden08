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

// Function: FUN_003949a8
// Address: 0x3949a8 - 0x394a24
void FUN_003949a8_0x3949a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003949a8_0x3949a8");
#endif

    switch (ctx->pc) {
        case 0x3949ccu: goto label_3949cc;
        case 0x3949f0u: goto label_3949f0;
        case 0x394a10u: goto label_394a10;
        default: break;
    }

    ctx->pc = 0x3949a8u;

    // 0x3949a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3949a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3949ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3949acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3949b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3949b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3949b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3949b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3949b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3949b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3949bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3949bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3949c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3949c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3949c4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3949C4u;
    SET_GPR_U32(ctx, 31, 0x3949CCu);
    ctx->pc = 0x3949C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3949C4u;
    // 0x3949c8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3949C4u, 0x3949CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3949CCu;
label_3949cc:
    // 0x3949cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3949ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3949d0: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3949D0u;
    {
        const bool branch_taken_0x3949d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3949D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3949D0u;
        // 0x3949d4: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3949d0) {
            ctx->pc = 0x3949F8u;
            goto label_3949f8;
        }
    }
    ctx->pc = 0x3949D8u;
    // 0x3949d8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3949d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3949dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3949dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3949e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3949e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3949e4: 0x24a513f0  addiu       $a1, $a1, 0x13F0
    ctx->pc = 0x3949e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5104));
    // 0x3949e8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3949E8u;
    SET_GPR_U32(ctx, 31, 0x3949F0u);
    ctx->pc = 0x3949ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3949E8u;
    // 0x3949ec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3949E8u, 0x3949F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3949F0u;
label_3949f0:
    // 0x3949f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3949F0u;
    {
        const bool branch_taken_0x3949f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3949F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3949F0u;
        // 0x3949f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3949f0) {
            ctx->pc = 0x394A14u;
            goto label_394a14;
        }
    }
    ctx->pc = 0x3949F8u;
label_3949f8:
    // 0x3949f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3949f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3949fc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3949fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x394a00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394a04: 0x24a51410  addiu       $a1, $a1, 0x1410
    ctx->pc = 0x394a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5136));
    // 0x394a08: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x394A08u;
    SET_GPR_U32(ctx, 31, 0x394A10u);
    ctx->pc = 0x394A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394A08u;
    // 0x394a0c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394A08u, 0x394A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394A10u;
label_394a10:
    // 0x394a10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394a14:
    // 0x394a14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x394a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x394a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x394A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394A1Cu;
        // 0x394a20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394A24u;
}
