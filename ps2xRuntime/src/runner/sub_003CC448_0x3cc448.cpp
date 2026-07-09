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

// Function: sub_003CC448
// Address: 0x3cc448 - 0x3cc4e8
void sub_003CC448_0x3cc448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CC448_0x3cc448");
#endif

    switch (ctx->pc) {
        case 0x3cc448u: goto label_3cc448;
        case 0x3cc44cu: goto label_3cc44c;
        case 0x3cc450u: goto label_3cc450;
        case 0x3cc454u: goto label_3cc454;
        case 0x3cc458u: goto label_3cc458;
        case 0x3cc45cu: goto label_3cc45c;
        case 0x3cc460u: goto label_3cc460;
        case 0x3cc464u: goto label_3cc464;
        case 0x3cc468u: goto label_3cc468;
        case 0x3cc46cu: goto label_3cc46c;
        case 0x3cc470u: goto label_3cc470;
        case 0x3cc474u: goto label_3cc474;
        case 0x3cc478u: goto label_3cc478;
        case 0x3cc47cu: goto label_3cc47c;
        case 0x3cc480u: goto label_3cc480;
        case 0x3cc484u: goto label_3cc484;
        case 0x3cc488u: goto label_3cc488;
        case 0x3cc48cu: goto label_3cc48c;
        case 0x3cc490u: goto label_3cc490;
        case 0x3cc494u: goto label_3cc494;
        case 0x3cc498u: goto label_3cc498;
        case 0x3cc49cu: goto label_3cc49c;
        case 0x3cc4a0u: goto label_3cc4a0;
        case 0x3cc4a4u: goto label_3cc4a4;
        case 0x3cc4a8u: goto label_3cc4a8;
        case 0x3cc4acu: goto label_3cc4ac;
        case 0x3cc4b0u: goto label_3cc4b0;
        case 0x3cc4b4u: goto label_3cc4b4;
        case 0x3cc4b8u: goto label_3cc4b8;
        case 0x3cc4bcu: goto label_3cc4bc;
        case 0x3cc4c0u: goto label_3cc4c0;
        case 0x3cc4c4u: goto label_3cc4c4;
        case 0x3cc4c8u: goto label_3cc4c8;
        case 0x3cc4ccu: goto label_3cc4cc;
        case 0x3cc4d0u: goto label_3cc4d0;
        case 0x3cc4d4u: goto label_3cc4d4;
        case 0x3cc4d8u: goto label_3cc4d8;
        case 0x3cc4dcu: goto label_3cc4dc;
        case 0x3cc4e0u: goto label_3cc4e0;
        case 0x3cc4e4u: goto label_3cc4e4;
        default: break;
    }

    ctx->pc = 0x3cc448u;

label_3cc448:
    // 0x3cc448: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cc448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cc44c:
    // 0x3cc44c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cc44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cc450:
    // 0x3cc450: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cc450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cc454:
    // 0x3cc454: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cc454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cc458:
    // 0x3cc458: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cc458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cc45c:
    // 0x3cc45c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cc45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cc460:
    // 0x3cc460: 0xc117a02  jal         func_45E808
label_3cc464:
    if (ctx->pc == 0x3CC464u) {
        ctx->pc = 0x3CC464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC460u;
        // 0x3cc464: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC468u;
        goto label_3cc468;
    }
    ctx->pc = 0x3CC460u;
    SET_GPR_U32(ctx, 31, 0x3CC468u);
    ctx->pc = 0x3CC464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC460u;
    // 0x3cc464: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CC460u, 0x3CC468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC468u;
label_3cc468:
    // 0x3cc468: 0xc117170  jal         func_45C5C0
label_3cc46c:
    if (ctx->pc == 0x3CC46Cu) {
        ctx->pc = 0x3CC46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC468u;
        // 0x3cc46c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC470u;
        goto label_3cc470;
    }
    ctx->pc = 0x3CC468u;
    SET_GPR_U32(ctx, 31, 0x3CC470u);
    ctx->pc = 0x3CC46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC468u;
    // 0x3cc46c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CC468u, 0x3CC470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC470u;
label_3cc470:
    // 0x3cc470: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cc470u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cc474:
    // 0x3cc474: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3cc474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3cc478:
    // 0x3cc478: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc47c:
    // 0x3cc47c: 0xc115ce6  jal         func_457398
label_3cc480:
    if (ctx->pc == 0x3CC480u) {
        ctx->pc = 0x3CC480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC47Cu;
        // 0x3cc480: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC484u;
        goto label_3cc484;
    }
    ctx->pc = 0x3CC47Cu;
    SET_GPR_U32(ctx, 31, 0x3CC484u);
    ctx->pc = 0x3CC480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC47Cu;
    // 0x3cc480: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CC47Cu, 0x3CC484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC484u;
label_3cc484:
    // 0x3cc484: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cc484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cc488:
    // 0x3cc488: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3cc488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cc48c:
    // 0x3cc48c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x3cc48cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3cc490:
    // 0x3cc490: 0xc0f3ef4  jal         func_3CFBD0
label_3cc494:
    if (ctx->pc == 0x3CC494u) {
        ctx->pc = 0x3CC494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC490u;
        // 0x3cc494: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC498u;
        goto label_3cc498;
    }
    ctx->pc = 0x3CC490u;
    SET_GPR_U32(ctx, 31, 0x3CC498u);
    ctx->pc = 0x3CC494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC490u;
    // 0x3cc494: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CFBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CFBD0u, 0x3CC490u, 0x3CC498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC498u;
label_3cc498:
    // 0x3cc498: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cc498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cc49c:
    // 0x3cc49c: 0xc117a4c  jal         func_45E930
label_3cc4a0:
    if (ctx->pc == 0x3CC4A0u) {
        ctx->pc = 0x3CC4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC49Cu;
        // 0x3cc4a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC4A4u;
        goto label_3cc4a4;
    }
    ctx->pc = 0x3CC49Cu;
    SET_GPR_U32(ctx, 31, 0x3CC4A4u);
    ctx->pc = 0x3CC4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC49Cu;
    // 0x3cc4a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CC49Cu, 0x3CC4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC4A4u;
label_3cc4a4:
    // 0x3cc4a4: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x3cc4a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cc4a8:
    // 0x3cc4a8: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3cc4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3cc4ac:
    // 0x3cc4ac: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3cc4acu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3cc4b0:
    // 0x3cc4b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc4b4:
    // 0x3cc4b4: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3cc4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3cc4b8:
    // 0x3cc4b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cc4b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc4bc:
    // 0x3cc4bc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cc4bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cc4c0:
    // 0x3cc4c0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3cc4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cc4c4:
    // 0x3cc4c4: 0x40f809  jalr        $v0
label_3cc4c8:
    if (ctx->pc == 0x3CC4C8u) {
        ctx->pc = 0x3CC4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC4C4u;
        // 0x3cc4c8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC4CCu;
        goto label_3cc4cc;
    }
    ctx->pc = 0x3CC4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CC4CCu);
        ctx->pc = 0x3CC4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC4C4u;
        // 0x3cc4c8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC4C4u, 0x3CC4CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CC4CCu;
label_3cc4cc:
    // 0x3cc4cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cc4ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cc4d0:
    // 0x3cc4d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cc4d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cc4d4:
    // 0x3cc4d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cc4d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cc4d8:
    // 0x3cc4d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cc4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cc4dc:
    // 0x3cc4dc: 0x3e00008  jr          $ra
label_3cc4e0:
    if (ctx->pc == 0x3CC4E0u) {
        ctx->pc = 0x3CC4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC4DCu;
        // 0x3cc4e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC4E4u;
        goto label_3cc4e4;
    }
    ctx->pc = 0x3CC4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC4DCu;
        // 0x3cc4e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CC4E4u;
label_3cc4e4:
    // 0x3cc4e4: 0x0  nop
    ctx->pc = 0x3cc4e4u;
    // NOP
}
