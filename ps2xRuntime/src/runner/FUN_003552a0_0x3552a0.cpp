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

// Function: FUN_003552a0
// Address: 0x3552a0 - 0x355344
void FUN_003552a0_0x3552a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003552a0_0x3552a0");
#endif

    switch (ctx->pc) {
        case 0x3552a0u: goto label_3552a0;
        case 0x3552a4u: goto label_3552a4;
        case 0x3552a8u: goto label_3552a8;
        case 0x3552acu: goto label_3552ac;
        case 0x3552b0u: goto label_3552b0;
        case 0x3552b4u: goto label_3552b4;
        case 0x3552b8u: goto label_3552b8;
        case 0x3552bcu: goto label_3552bc;
        case 0x3552c0u: goto label_3552c0;
        case 0x3552c4u: goto label_3552c4;
        case 0x3552c8u: goto label_3552c8;
        case 0x3552ccu: goto label_3552cc;
        case 0x3552d0u: goto label_3552d0;
        case 0x3552d4u: goto label_3552d4;
        case 0x3552d8u: goto label_3552d8;
        case 0x3552dcu: goto label_3552dc;
        case 0x3552e0u: goto label_3552e0;
        case 0x3552e4u: goto label_3552e4;
        case 0x3552e8u: goto label_3552e8;
        case 0x3552ecu: goto label_3552ec;
        case 0x3552f0u: goto label_3552f0;
        case 0x3552f4u: goto label_3552f4;
        case 0x3552f8u: goto label_3552f8;
        case 0x3552fcu: goto label_3552fc;
        case 0x355300u: goto label_355300;
        case 0x355304u: goto label_355304;
        case 0x355308u: goto label_355308;
        case 0x35530cu: goto label_35530c;
        case 0x355310u: goto label_355310;
        case 0x355314u: goto label_355314;
        case 0x355318u: goto label_355318;
        case 0x35531cu: goto label_35531c;
        case 0x355320u: goto label_355320;
        case 0x355324u: goto label_355324;
        case 0x355328u: goto label_355328;
        case 0x35532cu: goto label_35532c;
        case 0x355330u: goto label_355330;
        case 0x355334u: goto label_355334;
        case 0x355338u: goto label_355338;
        case 0x35533cu: goto label_35533c;
        case 0x355340u: goto label_355340;
        default: break;
    }

    ctx->pc = 0x3552a0u;

label_3552a0:
    // 0x3552a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3552a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3552a4:
    // 0x3552a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3552a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3552a8:
    // 0x3552a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3552a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3552ac:
    // 0x3552ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3552acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3552b0:
    // 0x3552b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3552b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3552b4:
    // 0x3552b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3552b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3552b8:
    // 0x3552b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3552b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3552bc:
    // 0x3552bc: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3552bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3552c0:
    // 0x3552c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3552c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3552c4:
    // 0x3552c4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3552c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3552c8:
    // 0x3552c8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3552c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3552cc:
    // 0x3552cc: 0x40f809  jalr        $v0
label_3552d0:
    if (ctx->pc == 0x3552D0u) {
        ctx->pc = 0x3552D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3552CCu;
        // 0x3552d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3552D4u;
        goto label_3552d4;
    }
    ctx->pc = 0x3552CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3552D4u);
        ctx->pc = 0x3552D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3552CCu;
        // 0x3552d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3552CCu, 0x3552D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3552D4u;
label_3552d4:
    // 0x3552d4: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3552d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3552d8:
    // 0x3552d8: 0x26260018  addiu       $a2, $s1, 0x18
    ctx->pc = 0x3552d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3552dc:
    // 0x3552dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3552dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3552e0:
    // 0x3552e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3552e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3552e4:
    // 0x3552e4: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x3552e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_3552e8:
    // 0x3552e8: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x3552e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3552ec:
    // 0x3552ec: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x3552ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_3552f0:
    // 0x3552f0: 0xc11703a  jal         func_45C0E8
label_3552f4:
    if (ctx->pc == 0x3552F4u) {
        ctx->pc = 0x3552F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3552F0u;
        // 0x3552f4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3552F8u;
        goto label_3552f8;
    }
    ctx->pc = 0x3552F0u;
    SET_GPR_U32(ctx, 31, 0x3552F8u);
    ctx->pc = 0x3552F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3552F0u;
    // 0x3552f4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x3552F0u, 0x3552F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3552F8u;
label_3552f8:
    // 0x3552f8: 0x8e28001c  lw          $t0, 0x1C($s1)
    ctx->pc = 0x3552f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_3552fc:
    // 0x3552fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3552fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_355300:
    // 0x355300: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x355300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_355304:
    // 0x355304: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x355304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_355308:
    // 0x355308: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x355308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_35530c:
    // 0x35530c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35530cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_355310:
    // 0x355310: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x355310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_355314:
    // 0x355314: 0x60f809  jalr        $v1
label_355318:
    if (ctx->pc == 0x355318u) {
        ctx->pc = 0x355318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355314u;
        // 0x355318: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35531Cu;
        goto label_35531c;
    }
    ctx->pc = 0x355314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35531Cu);
        ctx->pc = 0x355318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355314u;
        // 0x355318: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355314u, 0x35531Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35531Cu;
label_35531c:
    // 0x35531c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x35531cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_355320:
    // 0x355320: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x355320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_355324:
    // 0x355324: 0xc119750  jal         func_465D40
label_355328:
    if (ctx->pc == 0x355328u) {
        ctx->pc = 0x355328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355324u;
        // 0x355328: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35532Cu;
        goto label_35532c;
    }
    ctx->pc = 0x355324u;
    SET_GPR_U32(ctx, 31, 0x35532Cu);
    ctx->pc = 0x355328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355324u;
    // 0x355328: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465D40u, 0x355324u, 0x35532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35532Cu;
label_35532c:
    // 0x35532c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35532cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_355330:
    // 0x355330: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x355330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_355334:
    // 0x355334: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x355334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355338:
    // 0x355338: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x355338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_35533c:
    // 0x35533c: 0x3e00008  jr          $ra
label_355340:
    if (ctx->pc == 0x355340u) {
        ctx->pc = 0x355340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35533Cu;
        // 0x355340: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355344u;
        goto label_fallthrough_0x35533c;
    }
    ctx->pc = 0x35533Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35533Cu;
        // 0x355340: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35533Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35533c:
    ctx->pc = 0x355344u;
}
