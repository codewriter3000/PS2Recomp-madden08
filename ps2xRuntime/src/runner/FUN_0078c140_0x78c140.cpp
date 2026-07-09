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

// Function: FUN_0078c140
// Address: 0x78c140 - 0x78c1b8
void FUN_0078c140_0x78c140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078c140_0x78c140");
#endif

    switch (ctx->pc) {
        case 0x78c178u: goto label_78c178;
        case 0x78c198u: goto label_78c198;
        case 0x78c1a8u: goto label_78c1a8;
        default: break;
    }

    ctx->pc = 0x78c140u;

    // 0x78c140: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x78c140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c144: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78c144u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78c148: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x78c148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x78c14c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78c14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78c150: 0x24845478  addiu       $a0, $a0, 0x5478
    ctx->pc = 0x78c150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21624));
    // 0x78c154: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x78c154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x78c158: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x78c158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x78c15c: 0x3c026c44  lui         $v0, 0x6C44
    ctx->pc = 0x78c15cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27716 << 16));
    // 0x78c160: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x78c160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x78c164: 0x34424353  ori         $v0, $v0, 0x4353
    ctx->pc = 0x78c164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17235);
    // 0x78c168: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78C168u;
    {
        const bool branch_taken_0x78c168 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x78C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C168u;
        // 0x78c16c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c168) {
            ctx->pc = 0x78C180u;
            goto label_78c180;
        }
    }
    ctx->pc = 0x78C170u;
    // 0x78c170: 0xc1e2fda  jal         func_78BF68
    ctx->pc = 0x78C170u;
    SET_GPR_U32(ctx, 31, 0x78C178u);
    ctx->pc = 0x78BF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BF68u, 0x78C170u, 0x78C178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C178u;
label_78c178:
    // 0x78c178: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x78C178u;
    {
        const bool branch_taken_0x78c178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C178u;
        // 0x78c17c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c178) {
            ctx->pc = 0x78C1ACu;
            goto label_78c1ac;
        }
    }
    ctx->pc = 0x78C180u;
label_78c180:
    // 0x78c180: 0x3c026c48  lui         $v0, 0x6C48
    ctx->pc = 0x78c180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27720 << 16));
    // 0x78c184: 0x34424353  ori         $v0, $v0, 0x4353
    ctx->pc = 0x78c184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17235);
    // 0x78c188: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78C188u;
    {
        const bool branch_taken_0x78c188 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x78c188) {
            ctx->pc = 0x78C1A0u;
            goto label_78c1a0;
        }
    }
    ctx->pc = 0x78C190u;
    // 0x78c190: 0xc1e2f24  jal         func_78BC90
    ctx->pc = 0x78C190u;
    SET_GPR_U32(ctx, 31, 0x78C198u);
    ctx->pc = 0x78C194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C190u;
    // 0x78c194: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BC90u, 0x78C190u, 0x78C198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C198u;
label_78c198:
    // 0x78c198: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x78C198u;
    {
        const bool branch_taken_0x78c198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C198u;
        // 0x78c19c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c198) {
            ctx->pc = 0x78C1ACu;
            goto label_78c1ac;
        }
    }
    ctx->pc = 0x78C1A0u;
label_78c1a0:
    // 0x78c1a0: 0xc1f7e44  jal         func_7DF910
    ctx->pc = 0x78C1A0u;
    SET_GPR_U32(ctx, 31, 0x78C1A8u);
    ctx->pc = 0x78C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C1A0u;
    // 0x78c1a4: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF910u, 0x78C1A0u, 0x78C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C1A8u;
label_78c1a8:
    // 0x78c1a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x78c1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78c1ac:
    // 0x78c1ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78c1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78c1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x78C1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C1B0u;
        // 0x78c1b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78C1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78C1B8u;
}
