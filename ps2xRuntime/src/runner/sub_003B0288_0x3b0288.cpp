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

// Function: sub_003B0288
// Address: 0x3b0288 - 0x3b0340
void sub_003B0288_0x3b0288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B0288_0x3b0288");
#endif

    switch (ctx->pc) {
        case 0x3b0288u: goto label_3b0288;
        case 0x3b028cu: goto label_3b028c;
        case 0x3b0290u: goto label_3b0290;
        case 0x3b0294u: goto label_3b0294;
        case 0x3b0298u: goto label_3b0298;
        case 0x3b029cu: goto label_3b029c;
        case 0x3b02a0u: goto label_3b02a0;
        case 0x3b02a4u: goto label_3b02a4;
        case 0x3b02a8u: goto label_3b02a8;
        case 0x3b02acu: goto label_3b02ac;
        case 0x3b02b0u: goto label_3b02b0;
        case 0x3b02b4u: goto label_3b02b4;
        case 0x3b02b8u: goto label_3b02b8;
        case 0x3b02bcu: goto label_3b02bc;
        case 0x3b02c0u: goto label_3b02c0;
        case 0x3b02c4u: goto label_3b02c4;
        case 0x3b02c8u: goto label_3b02c8;
        case 0x3b02ccu: goto label_3b02cc;
        case 0x3b02d0u: goto label_3b02d0;
        case 0x3b02d4u: goto label_3b02d4;
        case 0x3b02d8u: goto label_3b02d8;
        case 0x3b02dcu: goto label_3b02dc;
        case 0x3b02e0u: goto label_3b02e0;
        case 0x3b02e4u: goto label_3b02e4;
        case 0x3b02e8u: goto label_3b02e8;
        case 0x3b02ecu: goto label_3b02ec;
        case 0x3b02f0u: goto label_3b02f0;
        case 0x3b02f4u: goto label_3b02f4;
        case 0x3b02f8u: goto label_3b02f8;
        case 0x3b02fcu: goto label_3b02fc;
        case 0x3b0300u: goto label_3b0300;
        case 0x3b0304u: goto label_3b0304;
        case 0x3b0308u: goto label_3b0308;
        case 0x3b030cu: goto label_3b030c;
        case 0x3b0310u: goto label_3b0310;
        case 0x3b0314u: goto label_3b0314;
        case 0x3b0318u: goto label_3b0318;
        case 0x3b031cu: goto label_3b031c;
        case 0x3b0320u: goto label_3b0320;
        case 0x3b0324u: goto label_3b0324;
        case 0x3b0328u: goto label_3b0328;
        case 0x3b032cu: goto label_3b032c;
        case 0x3b0330u: goto label_3b0330;
        case 0x3b0334u: goto label_3b0334;
        case 0x3b0338u: goto label_3b0338;
        case 0x3b033cu: goto label_3b033c;
        default: break;
    }

    ctx->pc = 0x3b0288u;

label_3b0288:
    // 0x3b0288: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3b0288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3b028c:
    // 0x3b028c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3b028cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3b0290:
    // 0x3b0290: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3b0290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3b0294:
    // 0x3b0294: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3b0294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3b0298:
    // 0x3b0298: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3b0298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3b029c:
    // 0x3b029c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3b029cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3b02a0:
    // 0x3b02a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3b02a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3b02a4:
    // 0x3b02a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b02a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b02a8:
    // 0x3b02a8: 0xc117a02  jal         func_45E808
label_3b02ac:
    if (ctx->pc == 0x3B02ACu) {
        ctx->pc = 0x3B02ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B02A8u;
        // 0x3b02ac: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B02B0u;
        goto label_3b02b0;
    }
    ctx->pc = 0x3B02A8u;
    SET_GPR_U32(ctx, 31, 0x3B02B0u);
    ctx->pc = 0x3B02ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B02A8u;
    // 0x3b02ac: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B02A8u, 0x3B02B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B02B0u;
label_3b02b0:
    // 0x3b02b0: 0xc117170  jal         func_45C5C0
label_3b02b4:
    if (ctx->pc == 0x3B02B4u) {
        ctx->pc = 0x3B02B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B02B0u;
        // 0x3b02b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B02B8u;
        goto label_3b02b8;
    }
    ctx->pc = 0x3B02B0u;
    SET_GPR_U32(ctx, 31, 0x3B02B8u);
    ctx->pc = 0x3B02B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B02B0u;
    // 0x3b02b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B02B0u, 0x3B02B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B02B8u;
label_3b02b8:
    // 0x3b02b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b02b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b02bc:
    // 0x3b02bc: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x3b02bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3b02c0:
    // 0x3b02c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b02c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b02c4:
    // 0x3b02c4: 0xc115ce6  jal         func_457398
label_3b02c8:
    if (ctx->pc == 0x3B02C8u) {
        ctx->pc = 0x3B02C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B02C4u;
        // 0x3b02c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B02CCu;
        goto label_3b02cc;
    }
    ctx->pc = 0x3B02C4u;
    SET_GPR_U32(ctx, 31, 0x3B02CCu);
    ctx->pc = 0x3B02C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B02C4u;
    // 0x3b02c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B02C4u, 0x3B02CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B02CCu;
label_3b02cc:
    // 0x3b02cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3b02ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b02d0:
    // 0x3b02d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3b02d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b02d4:
    // 0x3b02d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3b02d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b02d8:
    // 0x3b02d8: 0xc0ebc56  jal         func_3AF158
label_3b02dc:
    if (ctx->pc == 0x3B02DCu) {
        ctx->pc = 0x3B02DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B02D8u;
        // 0x3b02dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B02E0u;
        goto label_3b02e0;
    }
    ctx->pc = 0x3B02D8u;
    SET_GPR_U32(ctx, 31, 0x3B02E0u);
    ctx->pc = 0x3B02DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B02D8u;
    // 0x3b02dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AF158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AF158u, 0x3B02D8u, 0x3B02E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B02E0u;
label_3b02e0:
    // 0x3b02e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3b02e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b02e4:
    // 0x3b02e4: 0xc117a4c  jal         func_45E930
label_3b02e8:
    if (ctx->pc == 0x3B02E8u) {
        ctx->pc = 0x3B02E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B02E4u;
        // 0x3b02e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B02ECu;
        goto label_3b02ec;
    }
    ctx->pc = 0x3B02E4u;
    SET_GPR_U32(ctx, 31, 0x3B02ECu);
    ctx->pc = 0x3B02E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B02E4u;
    // 0x3b02e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B02E4u, 0x3B02ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B02ECu;
label_3b02ec:
    // 0x3b02ec: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3b02ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b02f0:
    // 0x3b02f0: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3b02f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b02f4:
    // 0x3b02f4: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3b02f4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3b02f8:
    // 0x3b02f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b02f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b02fc:
    // 0x3b02fc: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3b02fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3b0300:
    // 0x3b0300: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b0300u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b0304:
    // 0x3b0304: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b0304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b0308:
    // 0x3b0308: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3b0308u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b030c:
    // 0x3b030c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3b030cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3b0310:
    // 0x3b0310: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b0310u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b0314:
    // 0x3b0314: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b0314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b0318:
    // 0x3b0318: 0x40f809  jalr        $v0
label_3b031c:
    if (ctx->pc == 0x3B031Cu) {
        ctx->pc = 0x3B031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0318u;
        // 0x3b031c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0320u;
        goto label_3b0320;
    }
    ctx->pc = 0x3B0318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0320u);
        ctx->pc = 0x3B031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0318u;
        // 0x3b031c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0318u, 0x3B0320u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0320u;
label_3b0320:
    // 0x3b0320: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3b0320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b0324:
    // 0x3b0324: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3b0324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b0328:
    // 0x3b0328: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3b0328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b032c:
    // 0x3b032c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3b032cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b0330:
    // 0x3b0330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0334:
    // 0x3b0334: 0x3e00008  jr          $ra
label_3b0338:
    if (ctx->pc == 0x3B0338u) {
        ctx->pc = 0x3B0338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0334u;
        // 0x3b0338: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B033Cu;
        goto label_3b033c;
    }
    ctx->pc = 0x3B0334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0334u;
        // 0x3b0338: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B033Cu;
label_3b033c:
    // 0x3b033c: 0x0  nop
    ctx->pc = 0x3b033cu;
    // NOP
}
