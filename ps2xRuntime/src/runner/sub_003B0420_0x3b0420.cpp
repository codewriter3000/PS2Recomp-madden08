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

// Function: sub_003B0420
// Address: 0x3b0420 - 0x3b04d8
void sub_003B0420_0x3b0420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B0420_0x3b0420");
#endif

    switch (ctx->pc) {
        case 0x3b0420u: goto label_3b0420;
        case 0x3b0424u: goto label_3b0424;
        case 0x3b0428u: goto label_3b0428;
        case 0x3b042cu: goto label_3b042c;
        case 0x3b0430u: goto label_3b0430;
        case 0x3b0434u: goto label_3b0434;
        case 0x3b0438u: goto label_3b0438;
        case 0x3b043cu: goto label_3b043c;
        case 0x3b0440u: goto label_3b0440;
        case 0x3b0444u: goto label_3b0444;
        case 0x3b0448u: goto label_3b0448;
        case 0x3b044cu: goto label_3b044c;
        case 0x3b0450u: goto label_3b0450;
        case 0x3b0454u: goto label_3b0454;
        case 0x3b0458u: goto label_3b0458;
        case 0x3b045cu: goto label_3b045c;
        case 0x3b0460u: goto label_3b0460;
        case 0x3b0464u: goto label_3b0464;
        case 0x3b0468u: goto label_3b0468;
        case 0x3b046cu: goto label_3b046c;
        case 0x3b0470u: goto label_3b0470;
        case 0x3b0474u: goto label_3b0474;
        case 0x3b0478u: goto label_3b0478;
        case 0x3b047cu: goto label_3b047c;
        case 0x3b0480u: goto label_3b0480;
        case 0x3b0484u: goto label_3b0484;
        case 0x3b0488u: goto label_3b0488;
        case 0x3b048cu: goto label_3b048c;
        case 0x3b0490u: goto label_3b0490;
        case 0x3b0494u: goto label_3b0494;
        case 0x3b0498u: goto label_3b0498;
        case 0x3b049cu: goto label_3b049c;
        case 0x3b04a0u: goto label_3b04a0;
        case 0x3b04a4u: goto label_3b04a4;
        case 0x3b04a8u: goto label_3b04a8;
        case 0x3b04acu: goto label_3b04ac;
        case 0x3b04b0u: goto label_3b04b0;
        case 0x3b04b4u: goto label_3b04b4;
        case 0x3b04b8u: goto label_3b04b8;
        case 0x3b04bcu: goto label_3b04bc;
        case 0x3b04c0u: goto label_3b04c0;
        case 0x3b04c4u: goto label_3b04c4;
        case 0x3b04c8u: goto label_3b04c8;
        case 0x3b04ccu: goto label_3b04cc;
        case 0x3b04d0u: goto label_3b04d0;
        case 0x3b04d4u: goto label_3b04d4;
        default: break;
    }

    ctx->pc = 0x3b0420u;

label_3b0420:
    // 0x3b0420: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3b0420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3b0424:
    // 0x3b0424: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3b0424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3b0428:
    // 0x3b0428: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3b0428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3b042c:
    // 0x3b042c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3b042cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3b0430:
    // 0x3b0430: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3b0430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3b0434:
    // 0x3b0434: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3b0434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3b0438:
    // 0x3b0438: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3b0438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3b043c:
    // 0x3b043c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b043cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0440:
    // 0x3b0440: 0xc117a02  jal         func_45E808
label_3b0444:
    if (ctx->pc == 0x3B0444u) {
        ctx->pc = 0x3B0444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0440u;
        // 0x3b0444: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0448u;
        goto label_3b0448;
    }
    ctx->pc = 0x3B0440u;
    SET_GPR_U32(ctx, 31, 0x3B0448u);
    ctx->pc = 0x3B0444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0440u;
    // 0x3b0444: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B0440u, 0x3B0448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0448u;
label_3b0448:
    // 0x3b0448: 0xc117170  jal         func_45C5C0
label_3b044c:
    if (ctx->pc == 0x3B044Cu) {
        ctx->pc = 0x3B044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0448u;
        // 0x3b044c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0450u;
        goto label_3b0450;
    }
    ctx->pc = 0x3B0448u;
    SET_GPR_U32(ctx, 31, 0x3B0450u);
    ctx->pc = 0x3B044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0448u;
    // 0x3b044c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B0448u, 0x3B0450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0450u;
label_3b0450:
    // 0x3b0450: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b0450u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0454:
    // 0x3b0454: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x3b0454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3b0458:
    // 0x3b0458: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b0458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b045c:
    // 0x3b045c: 0xc115ce6  jal         func_457398
label_3b0460:
    if (ctx->pc == 0x3B0460u) {
        ctx->pc = 0x3B0460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B045Cu;
        // 0x3b0460: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0464u;
        goto label_3b0464;
    }
    ctx->pc = 0x3B045Cu;
    SET_GPR_U32(ctx, 31, 0x3B0464u);
    ctx->pc = 0x3B0460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B045Cu;
    // 0x3b0460: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B045Cu, 0x3B0464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0464u;
label_3b0464:
    // 0x3b0464: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3b0464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b0468:
    // 0x3b0468: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3b0468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b046c:
    // 0x3b046c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3b046cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b0470:
    // 0x3b0470: 0xc0ebd08  jal         func_3AF420
label_3b0474:
    if (ctx->pc == 0x3B0474u) {
        ctx->pc = 0x3B0474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0470u;
        // 0x3b0474: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0478u;
        goto label_3b0478;
    }
    ctx->pc = 0x3B0470u;
    SET_GPR_U32(ctx, 31, 0x3B0478u);
    ctx->pc = 0x3B0474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0470u;
    // 0x3b0474: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AF420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AF420u, 0x3B0470u, 0x3B0478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0478u;
label_3b0478:
    // 0x3b0478: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3b0478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b047c:
    // 0x3b047c: 0xc117a4c  jal         func_45E930
label_3b0480:
    if (ctx->pc == 0x3B0480u) {
        ctx->pc = 0x3B0480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B047Cu;
        // 0x3b0480: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0484u;
        goto label_3b0484;
    }
    ctx->pc = 0x3B047Cu;
    SET_GPR_U32(ctx, 31, 0x3B0484u);
    ctx->pc = 0x3B0480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B047Cu;
    // 0x3b0480: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B047Cu, 0x3B0484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0484u;
label_3b0484:
    // 0x3b0484: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3b0484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b0488:
    // 0x3b0488: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3b0488u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b048c:
    // 0x3b048c: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3b048cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3b0490:
    // 0x3b0490: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b0490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0494:
    // 0x3b0494: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3b0494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3b0498:
    // 0x3b0498: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b0498u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b049c:
    // 0x3b049c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b049cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b04a0:
    // 0x3b04a0: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3b04a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b04a4:
    // 0x3b04a4: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3b04a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3b04a8:
    // 0x3b04a8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b04a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b04ac:
    // 0x3b04ac: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b04acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b04b0:
    // 0x3b04b0: 0x40f809  jalr        $v0
label_3b04b4:
    if (ctx->pc == 0x3B04B4u) {
        ctx->pc = 0x3B04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B04B0u;
        // 0x3b04b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B04B8u;
        goto label_3b04b8;
    }
    ctx->pc = 0x3B04B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B04B8u);
        ctx->pc = 0x3B04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B04B0u;
        // 0x3b04b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B04B0u, 0x3B04B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B04B8u;
label_3b04b8:
    // 0x3b04b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3b04b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b04bc:
    // 0x3b04bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3b04bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b04c0:
    // 0x3b04c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3b04c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b04c4:
    // 0x3b04c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3b04c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b04c8:
    // 0x3b04c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b04c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b04cc:
    // 0x3b04cc: 0x3e00008  jr          $ra
label_3b04d0:
    if (ctx->pc == 0x3B04D0u) {
        ctx->pc = 0x3B04D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B04CCu;
        // 0x3b04d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B04D4u;
        goto label_3b04d4;
    }
    ctx->pc = 0x3B04CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B04D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B04CCu;
        // 0x3b04d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B04CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B04D4u;
label_3b04d4:
    // 0x3b04d4: 0x0  nop
    ctx->pc = 0x3b04d4u;
    // NOP
}
