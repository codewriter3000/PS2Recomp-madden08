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

// Function: FUN_002aa810
// Address: 0x2aa810 - 0x2aa898
void FUN_002aa810_0x2aa810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aa810_0x2aa810");
#endif

    switch (ctx->pc) {
        case 0x2aa83cu: goto label_2aa83c;
        case 0x2aa850u: goto label_2aa850;
        case 0x2aa86cu: goto label_2aa86c;
        default: break;
    }

    ctx->pc = 0x2aa810u;

    // 0x2aa810: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2aa810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2aa814: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2aa814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2aa818: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2aa818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2aa81c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2aa81cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa820: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2aa820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2aa824: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2aa824u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa828: 0x241301ff  addiu       $s3, $zero, 0x1FF
    ctx->pc = 0x2aa828u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2aa82c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2aa82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2aa830: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2aa830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2aa834: 0xc0aa9ec  jal         func_2AA7B0
    ctx->pc = 0x2AA834u;
    SET_GPR_U32(ctx, 31, 0x2AA83Cu);
    ctx->pc = 0x2AA838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA834u;
    // 0x2aa838: 0xafb30000  sw          $s3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA7B0u, 0x2AA834u, 0x2AA83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA83Cu;
label_2aa83c:
    // 0x2aa83c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2aa83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa840: 0x1453000b  bne         $v0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x2AA840u;
    {
        const bool branch_taken_0x2aa840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x2AA844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA840u;
        // 0x2aa844: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa840) {
            ctx->pc = 0x2AA870u;
            goto label_2aa870;
        }
    }
    ctx->pc = 0x2AA848u;
    // 0x2aa848: 0xc0aa91a  jal         func_2AA468
    ctx->pc = 0x2AA848u;
    SET_GPR_U32(ctx, 31, 0x2AA850u);
    ctx->pc = 0x2AA84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA848u;
    // 0x2aa84c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA468u, 0x2AA848u, 0x2AA850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA850u;
label_2aa850:
    // 0x2aa850: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aa850u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aa854: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2aa854u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa858: 0x24a5f660  addiu       $a1, $a1, -0x9A0
    ctx->pc = 0x2aa858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964832));
    // 0x2aa85c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2aa85cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa860: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aa860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa864: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AA864u;
    SET_GPR_U32(ctx, 31, 0x2AA86Cu);
    ctx->pc = 0x2AA868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA864u;
    // 0x2aa868: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AA864u, 0x2AA86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA86Cu;
label_2aa86c:
    // 0x2aa86c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2aa86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2aa870:
    // 0x2aa870: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2AA870u;
    {
        const bool branch_taken_0x2aa870 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aa870) {
            ctx->pc = 0x2AA874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AA870u;
            // 0x2aa874: 0xafb30000  sw          $s3, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AA878u;
            goto label_2aa878;
        }
    }
    ctx->pc = 0x2AA878u;
label_2aa878:
    // 0x2aa878: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2aa878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aa87c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2aa87cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2aa880: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2aa880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2aa884: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2aa884u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aa888: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2aa888u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aa88c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2aa88cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aa890: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA890u;
        // 0x2aa894: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA898u;
}
