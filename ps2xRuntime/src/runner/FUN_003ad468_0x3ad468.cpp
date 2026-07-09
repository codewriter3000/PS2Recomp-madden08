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

// Function: FUN_003ad468
// Address: 0x3ad468 - 0x3ad4f8
void FUN_003ad468_0x3ad468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ad468_0x3ad468");
#endif

    switch (ctx->pc) {
        case 0x3ad468u: goto label_3ad468;
        case 0x3ad46cu: goto label_3ad46c;
        case 0x3ad470u: goto label_3ad470;
        case 0x3ad474u: goto label_3ad474;
        case 0x3ad478u: goto label_3ad478;
        case 0x3ad47cu: goto label_3ad47c;
        case 0x3ad480u: goto label_3ad480;
        case 0x3ad484u: goto label_3ad484;
        case 0x3ad488u: goto label_3ad488;
        case 0x3ad48cu: goto label_3ad48c;
        case 0x3ad490u: goto label_3ad490;
        case 0x3ad494u: goto label_3ad494;
        case 0x3ad498u: goto label_3ad498;
        case 0x3ad49cu: goto label_3ad49c;
        case 0x3ad4a0u: goto label_3ad4a0;
        case 0x3ad4a4u: goto label_3ad4a4;
        case 0x3ad4a8u: goto label_3ad4a8;
        case 0x3ad4acu: goto label_3ad4ac;
        case 0x3ad4b0u: goto label_3ad4b0;
        case 0x3ad4b4u: goto label_3ad4b4;
        case 0x3ad4b8u: goto label_3ad4b8;
        case 0x3ad4bcu: goto label_3ad4bc;
        case 0x3ad4c0u: goto label_3ad4c0;
        case 0x3ad4c4u: goto label_3ad4c4;
        case 0x3ad4c8u: goto label_3ad4c8;
        case 0x3ad4ccu: goto label_3ad4cc;
        case 0x3ad4d0u: goto label_3ad4d0;
        case 0x3ad4d4u: goto label_3ad4d4;
        case 0x3ad4d8u: goto label_3ad4d8;
        case 0x3ad4dcu: goto label_3ad4dc;
        case 0x3ad4e0u: goto label_3ad4e0;
        case 0x3ad4e4u: goto label_3ad4e4;
        case 0x3ad4e8u: goto label_3ad4e8;
        case 0x3ad4ecu: goto label_3ad4ec;
        case 0x3ad4f0u: goto label_3ad4f0;
        case 0x3ad4f4u: goto label_3ad4f4;
        default: break;
    }

    ctx->pc = 0x3ad468u;

label_3ad468:
    // 0x3ad468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ad468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ad46c:
    // 0x3ad46c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ad46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ad470:
    // 0x3ad470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ad470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ad474:
    // 0x3ad474: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ad474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ad478:
    // 0x3ad478: 0x82020014  lb          $v0, 0x14($s0)
    ctx->pc = 0x3ad478u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_3ad47c:
    // 0x3ad47c: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
label_3ad480:
    if (ctx->pc == 0x3AD480u) {
        ctx->pc = 0x3AD480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD47Cu;
        // 0x3ad480: 0x82030014  lb          $v1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD484u;
        goto label_3ad484;
    }
    ctx->pc = 0x3AD47Cu;
    {
        const bool branch_taken_0x3ad47c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ad47c) {
            ctx->pc = 0x3AD480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AD47Cu;
            // 0x3ad480: 0x82030014  lb          $v1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AD4E0u;
            goto label_3ad4e0;
        }
    }
    ctx->pc = 0x3AD484u;
label_3ad484:
    // 0x3ad484: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3ad484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3ad488:
    // 0x3ad488: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ad488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ad48c:
    // 0x3ad48c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3ad48cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3ad490:
    // 0x3ad490: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3ad490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3ad494:
    // 0x3ad494: 0x40f809  jalr        $v0
label_3ad498:
    if (ctx->pc == 0x3AD498u) {
        ctx->pc = 0x3AD498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD494u;
        // 0x3ad498: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD49Cu;
        goto label_3ad49c;
    }
    ctx->pc = 0x3AD494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AD49Cu);
        ctx->pc = 0x3AD498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD494u;
        // 0x3ad498: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD494u, 0x3AD49Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD49Cu;
label_3ad49c:
    // 0x3ad49c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3ad49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3ad4a0:
    // 0x3ad4a0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3ad4a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3ad4a4:
    // 0x3ad4a4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3ad4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3ad4a8:
    // 0x3ad4a8: 0xa0f809  jalr        $a1
label_3ad4ac:
    if (ctx->pc == 0x3AD4ACu) {
        ctx->pc = 0x3AD4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD4A8u;
        // 0x3ad4ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD4B0u;
        goto label_3ad4b0;
    }
    ctx->pc = 0x3AD4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AD4B0u);
        ctx->pc = 0x3AD4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD4A8u;
        // 0x3ad4ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD4A8u, 0x3AD4B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD4B0u;
label_3ad4b0:
    // 0x3ad4b0: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x3ad4b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3ad4b4:
    // 0x3ad4b4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ad4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3ad4b8:
    // 0x3ad4b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ad4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3ad4bc:
    // 0x3ad4bc: 0x24a573e8  addiu       $a1, $a1, 0x73E8
    ctx->pc = 0x3ad4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29672));
label_3ad4c0:
    // 0x3ad4c0: 0x85040020  lh          $a0, 0x20($t0)
    ctx->pc = 0x3ad4c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 32)));
label_3ad4c4:
    // 0x3ad4c4: 0x24c61a60  addiu       $a2, $a2, 0x1A60
    ctx->pc = 0x3ad4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6752));
label_3ad4c8:
    // 0x3ad4c8: 0x8d030024  lw          $v1, 0x24($t0)
    ctx->pc = 0x3ad4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_3ad4cc:
    // 0x3ad4cc: 0x26070014  addiu       $a3, $s0, 0x14
    ctx->pc = 0x3ad4ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_3ad4d0:
    // 0x3ad4d0: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x3ad4d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3ad4d4:
    // 0x3ad4d4: 0x60f809  jalr        $v1
label_3ad4d8:
    if (ctx->pc == 0x3AD4D8u) {
        ctx->pc = 0x3AD4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD4D4u;
        // 0x3ad4d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD4DCu;
        goto label_3ad4dc;
    }
    ctx->pc = 0x3AD4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AD4DCu);
        ctx->pc = 0x3AD4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD4D4u;
        // 0x3ad4d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD4D4u, 0x3AD4DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD4DCu;
label_3ad4dc:
    // 0x3ad4dc: 0x82030014  lb          $v1, 0x14($s0)
    ctx->pc = 0x3ad4dcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_3ad4e0:
    // 0x3ad4e0: 0x26020014  addiu       $v0, $s0, 0x14
    ctx->pc = 0x3ad4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_3ad4e4:
    // 0x3ad4e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ad4e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ad4e8:
    // 0x3ad4e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad4e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad4ec:
    // 0x3ad4ec: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x3ad4ecu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_3ad4f0:
    // 0x3ad4f0: 0x3e00008  jr          $ra
label_3ad4f4:
    if (ctx->pc == 0x3AD4F4u) {
        ctx->pc = 0x3AD4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD4F0u;
        // 0x3ad4f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD4F8u;
        goto label_fallthrough_0x3ad4f0;
    }
    ctx->pc = 0x3AD4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD4F0u;
        // 0x3ad4f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ad4f0:
    ctx->pc = 0x3AD4F8u;
}
