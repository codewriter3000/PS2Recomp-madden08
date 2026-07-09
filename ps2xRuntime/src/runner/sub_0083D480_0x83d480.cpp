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

// Function: sub_0083D480
// Address: 0x83d480 - 0x83d518
void sub_0083D480_0x83d480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083D480_0x83d480");
#endif

    switch (ctx->pc) {
        case 0x83d480u: goto label_83d480;
        case 0x83d484u: goto label_83d484;
        case 0x83d488u: goto label_83d488;
        case 0x83d48cu: goto label_83d48c;
        case 0x83d490u: goto label_83d490;
        case 0x83d494u: goto label_83d494;
        case 0x83d498u: goto label_83d498;
        case 0x83d49cu: goto label_83d49c;
        case 0x83d4a0u: goto label_83d4a0;
        case 0x83d4a4u: goto label_83d4a4;
        case 0x83d4a8u: goto label_83d4a8;
        case 0x83d4acu: goto label_83d4ac;
        case 0x83d4b0u: goto label_83d4b0;
        case 0x83d4b4u: goto label_83d4b4;
        case 0x83d4b8u: goto label_83d4b8;
        case 0x83d4bcu: goto label_83d4bc;
        case 0x83d4c0u: goto label_83d4c0;
        case 0x83d4c4u: goto label_83d4c4;
        case 0x83d4c8u: goto label_83d4c8;
        case 0x83d4ccu: goto label_83d4cc;
        case 0x83d4d0u: goto label_83d4d0;
        case 0x83d4d4u: goto label_83d4d4;
        case 0x83d4d8u: goto label_83d4d8;
        case 0x83d4dcu: goto label_83d4dc;
        case 0x83d4e0u: goto label_83d4e0;
        case 0x83d4e4u: goto label_83d4e4;
        case 0x83d4e8u: goto label_83d4e8;
        case 0x83d4ecu: goto label_83d4ec;
        case 0x83d4f0u: goto label_83d4f0;
        case 0x83d4f4u: goto label_83d4f4;
        case 0x83d4f8u: goto label_83d4f8;
        case 0x83d4fcu: goto label_83d4fc;
        case 0x83d500u: goto label_83d500;
        case 0x83d504u: goto label_83d504;
        case 0x83d508u: goto label_83d508;
        case 0x83d50cu: goto label_83d50c;
        case 0x83d510u: goto label_83d510;
        case 0x83d514u: goto label_83d514;
        default: break;
    }

    ctx->pc = 0x83d480u;

label_83d480:
    // 0x83d480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83d480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_83d484:
    // 0x83d484: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83d484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_83d488:
    // 0x83d488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83d488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83d48c:
    // 0x83d48c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83d48cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83d490:
    // 0x83d490: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x83d490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_83d494:
    // 0x83d494: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
label_83d498:
    if (ctx->pc == 0x83D498u) {
        ctx->pc = 0x83D498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D494u;
        // 0x83d498: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D49Cu;
        goto label_83d49c;
    }
    ctx->pc = 0x83D494u;
    {
        const bool branch_taken_0x83d494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83d494) {
            ctx->pc = 0x83D498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83D494u;
            // 0x83d498: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83D4B0u;
            goto label_83d4b0;
        }
    }
    ctx->pc = 0x83D49Cu;
label_83d49c:
    // 0x83d49c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83d49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83d4a0:
    // 0x83d4a0: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
label_83d4a4:
    if (ctx->pc == 0x83D4A4u) {
        ctx->pc = 0x83D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D4A0u;
        // 0x83d4a4: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D4A8u;
        goto label_83d4a8;
    }
    ctx->pc = 0x83D4A0u;
    {
        const bool branch_taken_0x83d4a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x83d4a0) {
            ctx->pc = 0x83D4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83D4A0u;
            // 0x83d4a4: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83D4D4u;
            goto label_83d4d4;
        }
    }
    ctx->pc = 0x83D4A8u;
label_83d4a8:
    // 0x83d4a8: 0x10000016  b           . + 4 + (0x16 << 2)
label_83d4ac:
    if (ctx->pc == 0x83D4ACu) {
        ctx->pc = 0x83D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D4A8u;
        // 0x83d4ac: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D4B0u;
        goto label_83d4b0;
    }
    ctx->pc = 0x83D4A8u;
    {
        const bool branch_taken_0x83d4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D4A8u;
        // 0x83d4ac: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d4a8) {
            ctx->pc = 0x83D504u;
            goto label_83d504;
        }
    }
    ctx->pc = 0x83D4B0u;
label_83d4b0:
    // 0x83d4b0: 0x8f835acc  lw          $v1, 0x5ACC($gp)
    ctx->pc = 0x83d4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
label_83d4b4:
    // 0x83d4b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x83d4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_83d4b8:
    // 0x83d4b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d4bc:
    // 0x83d4bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83d4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83d4c0:
    // 0x83d4c0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x83d4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d4c4:
    // 0x83d4c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83d4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83d4c8:
    // 0x83d4c8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x83d4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83d4cc:
    // 0x83d4cc: 0x10000009  b           . + 4 + (0x9 << 2)
label_83d4d0:
    if (ctx->pc == 0x83D4D0u) {
        ctx->pc = 0x83D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D4CCu;
        // 0x83d4d0: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D4D4u;
        goto label_83d4d4;
    }
    ctx->pc = 0x83D4CCu;
    {
        const bool branch_taken_0x83d4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D4CCu;
        // 0x83d4d0: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d4cc) {
            ctx->pc = 0x83D4F4u;
            goto label_83d4f4;
        }
    }
    ctx->pc = 0x83D4D4u;
label_83d4d4:
    // 0x83d4d4: 0x8f835acc  lw          $v1, 0x5ACC($gp)
    ctx->pc = 0x83d4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
label_83d4d8:
    // 0x83d4d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x83d4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_83d4dc:
    // 0x83d4dc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d4e0:
    // 0x83d4e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83d4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83d4e4:
    // 0x83d4e4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x83d4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d4e8:
    // 0x83d4e8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83d4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83d4ec:
    // 0x83d4ec: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x83d4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83d4f0:
    // 0x83d4f0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x83d4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_83d4f4:
    // 0x83d4f4: 0x40f809  jalr        $v0
label_83d4f8:
    if (ctx->pc == 0x83D4F8u) {
        ctx->pc = 0x83D4FCu;
        goto label_83d4fc;
    }
    ctx->pc = 0x83D4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83D4FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D4F4u, 0x83D4FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83D4FCu;
label_83d4fc:
    // 0x83d4fc: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x83d4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_83d500:
    // 0x83d500: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x83d500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_83d504:
    // 0x83d504: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83d504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83d508:
    // 0x83d508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83d508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83d50c:
    // 0x83d50c: 0x3e00008  jr          $ra
label_83d510:
    if (ctx->pc == 0x83D510u) {
        ctx->pc = 0x83D510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D50Cu;
        // 0x83d510: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D514u;
        goto label_83d514;
    }
    ctx->pc = 0x83D50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D50Cu;
        // 0x83d510: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D514u;
label_83d514:
    // 0x83d514: 0x0  nop
    ctx->pc = 0x83d514u;
    // NOP
}
