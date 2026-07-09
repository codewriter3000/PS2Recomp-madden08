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

// Function: sub_00227330
// Address: 0x227330 - 0x2273a0
void sub_00227330_0x227330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227330_0x227330");
#endif

    switch (ctx->pc) {
        case 0x227374u: goto label_227374;
        default: break;
    }

    ctx->pc = 0x227330u;

    // 0x227330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x227330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x227334: 0x8f86d9c0  lw          $a2, -0x2640($gp)
    ctx->pc = 0x227334u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x227338: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x227338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22733c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22733cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x227340: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x227340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227344: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x227344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x227348: 0x8cc30050  lw          $v1, 0x50($a2)
    ctx->pc = 0x227348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 80)));
    // 0x22734c: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x22734cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x227350: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x227350u;
    {
        const bool branch_taken_0x227350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x227354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227350u;
        // 0x227354: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227350) {
            ctx->pc = 0x227384u;
            goto label_227384;
        }
    }
    ctx->pc = 0x227358u;
    // 0x227358: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x227358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22735c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22735cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227360: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x227360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x227364: 0x24a55278  addiu       $a1, $a1, 0x5278
    ctx->pc = 0x227364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21112));
    // 0x227368: 0x8c470040  lw          $a3, 0x40($v0)
    ctx->pc = 0x227368u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x22736c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22736Cu;
    SET_GPR_U32(ctx, 31, 0x227374u);
    ctx->pc = 0x227370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22736Cu;
    // 0x227370: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22736Cu, 0x227374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227374u;
label_227374:
    // 0x227374: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x227374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227378: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x227378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22737c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22737Cu;
    {
        const bool branch_taken_0x22737c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22737Cu;
        // 0x227380: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22737c) {
            ctx->pc = 0x227388u;
            goto label_227388;
        }
    }
    ctx->pc = 0x227384u;
label_227384:
    // 0x227384: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x227384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_227388:
    // 0x227388: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x227388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22738c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x22738cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227390: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x227390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227394: 0x3e00008  jr          $ra
    ctx->pc = 0x227394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227394u;
        // 0x227398: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22739Cu;
    // 0x22739c: 0x0  nop
    ctx->pc = 0x22739cu;
    // NOP
}
