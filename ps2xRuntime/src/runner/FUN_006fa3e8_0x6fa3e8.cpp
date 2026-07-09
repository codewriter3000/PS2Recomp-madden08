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

// Function: FUN_006fa3e8
// Address: 0x6fa3e8 - 0x6fa490
void FUN_006fa3e8_0x6fa3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fa3e8_0x6fa3e8");
#endif

    switch (ctx->pc) {
        case 0x6fa450u: goto label_6fa450;
        case 0x6fa46cu: goto label_6fa46c;
        case 0x6fa47cu: goto label_6fa47c;
        default: break;
    }

    ctx->pc = 0x6fa3e8u;

    // 0x6fa3e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fa3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6fa3ec: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6fa3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fa3f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fa3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6fa3f4: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x6fa3f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6fa3f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fa3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6fa3fc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6fa3fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa400: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fa400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fa404: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6FA404u;
    {
        const bool branch_taken_0x6fa404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA404u;
        // 0x6fa408: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa404) {
            ctx->pc = 0x6FA46Cu;
            goto label_6fa46c;
        }
    }
    ctx->pc = 0x6FA40Cu;
    // 0x6fa40c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fa40cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6fa410: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fa410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fa414: 0x24422ed0  addiu       $v0, $v0, 0x2ED0
    ctx->pc = 0x6fa414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11984));
    // 0x6fa418: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x6fa418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa41c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fa41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fa420: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fa420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fa424: 0x800008  jr          $a0
    ctx->pc = 0x6FA424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FA42Cu: goto label_6fa42c;
            case 0x6FA458u: goto label_6fa458;
            case 0x6FA46Cu: goto label_6fa46c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA424u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FA42Cu;
label_6fa42c:
    // 0x6fa42c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fa42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fa430: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fa430u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fa434: 0x24428110  addiu       $v0, $v0, -0x7EF0
    ctx->pc = 0x6fa434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934800));
    // 0x6fa438: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fa438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fa43c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6fa43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6fa440: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fa440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa444: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6fa444u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6fa448: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FA448u;
    SET_GPR_U32(ctx, 31, 0x6FA450u);
    ctx->pc = 0x6FA44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA448u;
    // 0x6fa44c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FA448u, 0x6FA450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA450u;
label_6fa450:
    // 0x6fa450: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6FA450u;
    {
        const bool branch_taken_0x6fa450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA450u;
        // 0x6fa454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa450) {
            ctx->pc = 0x6FA470u;
            goto label_6fa470;
        }
    }
    ctx->pc = 0x6FA458u;
label_6fa458:
    // 0x6fa458: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fa458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fa45c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6fa45cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa460: 0x8c44812c  lw          $a0, -0x7ED4($v0)
    ctx->pc = 0x6fa460u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x93812Cu));
    // 0x6fa464: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6FA464u;
    SET_GPR_U32(ctx, 31, 0x6FA46Cu);
    ctx->pc = 0x6FA468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA464u;
    // 0x6fa468: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6FA464u, 0x6FA46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA46Cu;
label_6fa46c:
    // 0x6fa46c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6fa46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6fa470:
    // 0x6fa470: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6fa470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa474: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FA474u;
    SET_GPR_U32(ctx, 31, 0x6FA47Cu);
    ctx->pc = 0x6FA478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA474u;
    // 0x6fa478: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FA474u, 0x6FA47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA47Cu;
label_6fa47c:
    // 0x6fa47c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fa47cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fa480: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fa480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fa484: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fa484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fa488: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA488u;
        // 0x6fa48c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA490u;
}
