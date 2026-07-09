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

// Function: FUN_003b7330
// Address: 0x3b7330 - 0x3b73d8
void FUN_003b7330_0x3b7330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b7330_0x3b7330");
#endif

    switch (ctx->pc) {
        case 0x3b7330u: goto label_3b7330;
        case 0x3b7334u: goto label_3b7334;
        case 0x3b7338u: goto label_3b7338;
        case 0x3b733cu: goto label_3b733c;
        case 0x3b7340u: goto label_3b7340;
        case 0x3b7344u: goto label_3b7344;
        case 0x3b7348u: goto label_3b7348;
        case 0x3b734cu: goto label_3b734c;
        case 0x3b7350u: goto label_3b7350;
        case 0x3b7354u: goto label_3b7354;
        case 0x3b7358u: goto label_3b7358;
        case 0x3b735cu: goto label_3b735c;
        case 0x3b7360u: goto label_3b7360;
        case 0x3b7364u: goto label_3b7364;
        case 0x3b7368u: goto label_3b7368;
        case 0x3b736cu: goto label_3b736c;
        case 0x3b7370u: goto label_3b7370;
        case 0x3b7374u: goto label_3b7374;
        case 0x3b7378u: goto label_3b7378;
        case 0x3b737cu: goto label_3b737c;
        case 0x3b7380u: goto label_3b7380;
        case 0x3b7384u: goto label_3b7384;
        case 0x3b7388u: goto label_3b7388;
        case 0x3b738cu: goto label_3b738c;
        case 0x3b7390u: goto label_3b7390;
        case 0x3b7394u: goto label_3b7394;
        case 0x3b7398u: goto label_3b7398;
        case 0x3b739cu: goto label_3b739c;
        case 0x3b73a0u: goto label_3b73a0;
        case 0x3b73a4u: goto label_3b73a4;
        case 0x3b73a8u: goto label_3b73a8;
        case 0x3b73acu: goto label_3b73ac;
        case 0x3b73b0u: goto label_3b73b0;
        case 0x3b73b4u: goto label_3b73b4;
        case 0x3b73b8u: goto label_3b73b8;
        case 0x3b73bcu: goto label_3b73bc;
        case 0x3b73c0u: goto label_3b73c0;
        case 0x3b73c4u: goto label_3b73c4;
        case 0x3b73c8u: goto label_3b73c8;
        case 0x3b73ccu: goto label_3b73cc;
        case 0x3b73d0u: goto label_3b73d0;
        case 0x3b73d4u: goto label_3b73d4;
        default: break;
    }

    ctx->pc = 0x3b7330u;

label_3b7330:
    // 0x3b7330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b7330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b7334:
    // 0x3b7334: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b7334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b7338:
    // 0x3b7338: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b7338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b733c:
    // 0x3b733c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b733cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b7340:
    // 0x3b7340: 0xc0df54c  jal         func_37D530
label_3b7344:
    if (ctx->pc == 0x3B7344u) {
        ctx->pc = 0x3B7344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7340u;
        // 0x3b7344: 0x3c110019  lui         $s1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7348u;
        goto label_3b7348;
    }
    ctx->pc = 0x3B7340u;
    SET_GPR_U32(ctx, 31, 0x3B7348u);
    ctx->pc = 0x3B7344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7340u;
    // 0x3b7344: 0x3c110019  lui         $s1, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3B7340u, 0x3B7348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7348u;
label_3b7348:
    // 0x3b7348: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b7348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b734c:
    // 0x3b734c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b734cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b7350:
    // 0x3b7350: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3b7350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b7354:
    // 0x3b7354: 0xa0f809  jalr        $a1
label_3b7358:
    if (ctx->pc == 0x3B7358u) {
        ctx->pc = 0x3B7358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7354u;
        // 0x3b7358: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B735Cu;
        goto label_3b735c;
    }
    ctx->pc = 0x3B7354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B735Cu);
        ctx->pc = 0x3B7358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7354u;
        // 0x3b7358: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7354u, 0x3B735Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B735Cu;
label_3b735c:
    // 0x3b735c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b735cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b7360:
    // 0x3b7360: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b7360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7364:
    // 0x3b7364: 0x26318368  addiu       $s1, $s1, -0x7C98
    ctx->pc = 0x3b7364u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935400));
label_3b7368:
    // 0x3b7368: 0x3c070019  lui         $a3, 0x19
    ctx->pc = 0x3b7368u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
label_3b736c:
    // 0x3b736c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3b736cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b7370:
    // 0x3b7370: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b7370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b7374:
    // 0x3b7374: 0x24e78380  addiu       $a3, $a3, -0x7C80
    ctx->pc = 0x3b7374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935424));
label_3b7378:
    // 0x3b7378: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b7378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b737c:
    // 0x3b737c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b737cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b7380:
    // 0x3b7380: 0x40f809  jalr        $v0
label_3b7384:
    if (ctx->pc == 0x3B7384u) {
        ctx->pc = 0x3B7384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7380u;
        // 0x3b7384: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7388u;
        goto label_3b7388;
    }
    ctx->pc = 0x3B7380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B7388u);
        ctx->pc = 0x3B7384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7380u;
        // 0x3b7384: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7380u, 0x3B7388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7388u;
label_3b7388:
    // 0x3b7388: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b7388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b738c:
    // 0x3b738c: 0x8f853084  lw          $a1, 0x3084($gp)
    ctx->pc = 0x3b738cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12420)));
label_3b7390:
    // 0x3b7390: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3b7390u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3b7394:
    // 0x3b7394: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b7394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b7398:
    // 0x3b7398: 0x40f809  jalr        $v0
label_3b739c:
    if (ctx->pc == 0x3B739Cu) {
        ctx->pc = 0x3B739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7398u;
        // 0x3b739c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B73A0u;
        goto label_3b73a0;
    }
    ctx->pc = 0x3B7398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B73A0u);
        ctx->pc = 0x3B739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7398u;
        // 0x3b739c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7398u, 0x3B73A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B73A0u;
label_3b73a0:
    // 0x3b73a0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b73a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3b73a4:
    // 0x3b73a4: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x3b73a4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_3b73a8:
    // 0x3b73a8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3b73a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b73ac:
    // 0x3b73ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b73acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b73b0:
    // 0x3b73b0: 0x24a58390  addiu       $a1, $a1, -0x7C70
    ctx->pc = 0x3b73b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935440));
label_3b73b4:
    // 0x3b73b4: 0x25081d78  addiu       $t0, $t0, 0x1D78
    ctx->pc = 0x3b73b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7544));
label_3b73b8:
    // 0x3b73b8: 0x24061b58  addiu       $a2, $zero, 0x1B58
    ctx->pc = 0x3b73b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7000));
label_3b73bc:
    // 0x3b73bc: 0xc0dfd8e  jal         func_37F638
label_3b73c0:
    if (ctx->pc == 0x3B73C0u) {
        ctx->pc = 0x3B73C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B73BCu;
        // 0x3b73c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B73C4u;
        goto label_3b73c4;
    }
    ctx->pc = 0x3B73BCu;
    SET_GPR_U32(ctx, 31, 0x3B73C4u);
    ctx->pc = 0x3B73C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B73BCu;
    // 0x3b73c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x3B73BCu, 0x3B73C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B73C4u;
label_3b73c4:
    // 0x3b73c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b73c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b73c8:
    // 0x3b73c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b73c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b73cc:
    // 0x3b73cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b73ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b73d0:
    // 0x3b73d0: 0x3e00008  jr          $ra
label_3b73d4:
    if (ctx->pc == 0x3B73D4u) {
        ctx->pc = 0x3B73D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B73D0u;
        // 0x3b73d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B73D8u;
        goto label_fallthrough_0x3b73d0;
    }
    ctx->pc = 0x3B73D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B73D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B73D0u;
        // 0x3b73d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B73D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b73d0:
    ctx->pc = 0x3B73D8u;
}
