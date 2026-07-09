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

// Function: FUN_00384960
// Address: 0x384960 - 0x3849dc
void FUN_00384960_0x384960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00384960_0x384960");
#endif

    switch (ctx->pc) {
        case 0x384984u: goto label_384984;
        case 0x3849a8u: goto label_3849a8;
        case 0x3849c8u: goto label_3849c8;
        default: break;
    }

    ctx->pc = 0x384960u;

    // 0x384960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x384960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x384964: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x384964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x384968: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x384968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x38496c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38496cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x384970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x384974: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x384974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384978: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x384978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38497c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38497Cu;
    SET_GPR_U32(ctx, 31, 0x384984u);
    ctx->pc = 0x384980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38497Cu;
    // 0x384980: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38497Cu, 0x384984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384984u;
label_384984:
    // 0x384984: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x384984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x384988: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x384988u;
    {
        const bool branch_taken_0x384988 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384988u;
        // 0x38498c: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384988) {
            ctx->pc = 0x3849B0u;
            goto label_3849b0;
        }
    }
    ctx->pc = 0x384990u;
    // 0x384990: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x384990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x384994: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x384994u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x384998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x384998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38499c: 0x24a504e8  addiu       $a1, $a1, 0x4E8
    ctx->pc = 0x38499cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1256));
    // 0x3849a0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3849A0u;
    SET_GPR_U32(ctx, 31, 0x3849A8u);
    ctx->pc = 0x3849A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3849A0u;
    // 0x3849a4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3849A0u, 0x3849A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3849A8u;
label_3849a8:
    // 0x3849a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3849A8u;
    {
        const bool branch_taken_0x3849a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3849ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3849A8u;
        // 0x3849ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3849a8) {
            ctx->pc = 0x3849CCu;
            goto label_3849cc;
        }
    }
    ctx->pc = 0x3849B0u;
label_3849b0:
    // 0x3849b0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3849b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3849b4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3849b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3849b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3849b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3849bc: 0x24a50500  addiu       $a1, $a1, 0x500
    ctx->pc = 0x3849bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1280));
    // 0x3849c0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3849C0u;
    SET_GPR_U32(ctx, 31, 0x3849C8u);
    ctx->pc = 0x3849C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3849C0u;
    // 0x3849c4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3849C0u, 0x3849C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3849C8u;
label_3849c8:
    // 0x3849c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3849c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3849cc:
    // 0x3849cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3849ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3849d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3849d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3849d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3849D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3849D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3849D4u;
        // 0x3849d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3849D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3849DCu;
}
