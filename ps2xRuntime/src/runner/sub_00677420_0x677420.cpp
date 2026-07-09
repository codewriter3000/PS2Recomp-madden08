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

// Function: sub_00677420
// Address: 0x677420 - 0x6779f8
void sub_00677420_0x677420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00677420_0x677420");
#endif

    switch (ctx->pc) {
        case 0x677454u: goto label_677454;
        case 0x677464u: goto label_677464;
        case 0x677478u: goto label_677478;
        case 0x6774e8u: goto label_6774e8;
        case 0x677528u: goto label_677528;
        case 0x677570u: goto label_677570;
        case 0x6775b0u: goto label_6775b0;
        case 0x6775f0u: goto label_6775f0;
        case 0x677630u: goto label_677630;
        case 0x677678u: goto label_677678;
        case 0x6776b8u: goto label_6776b8;
        case 0x677734u: goto label_677734;
        case 0x677790u: goto label_677790;
        case 0x6777d0u: goto label_6777d0;
        case 0x677818u: goto label_677818;
        case 0x677858u: goto label_677858;
        case 0x677898u: goto label_677898;
        case 0x6778d8u: goto label_6778d8;
        case 0x677920u: goto label_677920;
        case 0x677968u: goto label_677968;
        case 0x6779e4u: goto label_6779e4;
        default: break;
    }

    ctx->pc = 0x677420u;

    // 0x677420: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x677420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x677424: 0xc71023  subu        $v0, $a2, $a3
    ctx->pc = 0x677424u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x677428: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x677428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67742c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x67742cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x677430: 0xe6802b  sltu        $s0, $a3, $a2
    ctx->pc = 0x677430u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x677434: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x677434u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677438: 0xe63823  subu        $a3, $a3, $a2
    ctx->pc = 0x677438u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x67743c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67743cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x677440: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x677440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677444: 0xf0200a  movz        $a0, $a3, $s0
    ctx->pc = 0x677444u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 7));
    // 0x677448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x677448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67744c: 0xc19e100  jal         func_678400
    ctx->pc = 0x67744Cu;
    SET_GPR_U32(ctx, 31, 0x677454u);
    ctx->pc = 0x677450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67744Cu;
    // 0x677450: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678400u, 0x67744Cu, 0x677454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677454u;
label_677454:
    // 0x677454: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x677454u;
    {
        const bool branch_taken_0x677454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x677458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677454u;
        // 0x677458: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677454) {
            ctx->pc = 0x67746Cu;
            goto label_67746c;
        }
    }
    ctx->pc = 0x67745Cu;
    // 0x67745c: 0xc087a4e  jal         func_21E938
    ctx->pc = 0x67745Cu;
    SET_GPR_U32(ctx, 31, 0x677464u);
    ctx->pc = 0x677460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67745Cu;
    // 0x677460: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E938u, 0x67745Cu, 0x677464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677464u;
label_677464:
    // 0x677464: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x677464u;
    {
        const bool branch_taken_0x677464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x677468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677464u;
        // 0x677468: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677464) {
            ctx->pc = 0x67747Cu;
            goto label_67747c;
        }
    }
    ctx->pc = 0x67746Cu;
label_67746c:
    // 0x67746c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x67746cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677470: 0xc087a4e  jal         func_21E938
    ctx->pc = 0x677470u;
    SET_GPR_U32(ctx, 31, 0x677478u);
    ctx->pc = 0x677474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677470u;
    // 0x677474: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E938u, 0x677470u, 0x677478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677478u;
label_677478:
    // 0x677478: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x677478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_67747c:
    // 0x67747c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x67747cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x677480: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x677480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x677484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x677484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x677488: 0x3e00008  jr          $ra
    ctx->pc = 0x677488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677488u;
        // 0x67748c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677490u;
    // 0x677490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x677490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x677494: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x677494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x677498: 0x14c20153  bne         $a2, $v0, . + 4 + (0x153 << 2)
    ctx->pc = 0x677498u;
    {
        const bool branch_taken_0x677498 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x67749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677498u;
        // 0x67749c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677498) {
            ctx->pc = 0x6779E8u;
            goto label_6779e8;
        }
    }
    ctx->pc = 0x6774A0u;
    // 0x6774a0: 0x9382a58e  lbu         $v0, -0x5A72($gp)
    ctx->pc = 0x6774a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944142)));
    // 0x6774a4: 0x14400151  bnez        $v0, . + 4 + (0x151 << 2)
    ctx->pc = 0x6774A4u;
    {
        const bool branch_taken_0x6774a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6774A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6774A4u;
        // 0x6774a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6774a4) {
            ctx->pc = 0x6779ECu;
            goto label_6779ec;
        }
    }
    ctx->pc = 0x6774ACu;
    // 0x6774ac: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x6774acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x6774b0: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x6774b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x6774b4: 0x14a200a8  bne         $a1, $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x6774B4u;
    {
        const bool branch_taken_0x6774b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x6774B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6774B4u;
        // 0x6774b8: 0x3c024c50  lui         $v0, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6774b4) {
            ctx->pc = 0x677758u;
            goto label_677758;
        }
    }
    ctx->pc = 0x6774BCu;
    // 0x6774bc: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x6774bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x6774c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6774c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6774c4: 0x8ce90008  lw          $t1, 0x8($a3)
    ctx->pc = 0x6774c4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6774c8: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x6774c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6774cc: 0x34a54750  ori         $a1, $a1, 0x4750
    ctx->pc = 0x6774ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    // 0x6774d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6774d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6774d4: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6774D4u;
    {
        const bool branch_taken_0x6774d4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x6774D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6774D4u;
        // 0x6774d8: 0x8d0a0008  lw          $t2, 0x8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6774d4) {
            ctx->pc = 0x677504u;
            goto label_677504;
        }
    }
    ctx->pc = 0x6774DCu;
    // 0x6774dc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6774dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6774e0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x6774e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x6774e4: 0x0  nop
    ctx->pc = 0x6774e4u;
    // NOP
label_6774e8:
    // 0x6774e8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6774e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6774ec: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6774ECu;
    {
        const bool branch_taken_0x6774ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6774F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6774ECu;
        // 0x6774f0: 0x60702d  daddu       $t6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6774ec) {
            ctx->pc = 0x677508u;
            goto label_677508;
        }
    }
    ctx->pc = 0x6774F4u;
    // 0x6774f4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x6774f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x6774f8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6774f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6774fc: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6774FCu;
    {
        const bool branch_taken_0x6774fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x6774fc) {
            ctx->pc = 0x6774E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6774e8;
        }
    }
    ctx->pc = 0x677504u;
label_677504:
    // 0x677504: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x677504u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_677508:
    // 0x677508: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x677508u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x67750c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x67750cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x677510: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x677510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677514: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x677514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x677518: 0x1122000a  beq         $t1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x677518u;
    {
        const bool branch_taken_0x677518 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x67751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677518u;
        // 0x67751c: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x677518) {
            ctx->pc = 0x677544u;
            goto label_677544;
        }
    }
    ctx->pc = 0x677520u;
    // 0x677520: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x677520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x677524: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x677524u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_677528:
    // 0x677528: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x677528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x67752c: 0x50c20007  beql        $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67752Cu;
    {
        const bool branch_taken_0x67752c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x67752c) {
            ctx->pc = 0x677530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67752Cu;
            // 0x677530: 0x3c05534f  lui         $a1, 0x534F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67754Cu;
            goto label_67754c;
        }
    }
    ctx->pc = 0x677534u;
    // 0x677534: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x677534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x677538: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x677538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x67753c: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x67753Cu;
    {
        const bool branch_taken_0x67753c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x67753c) {
            ctx->pc = 0x677528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_677528;
        }
    }
    ctx->pc = 0x677544u;
label_677544:
    // 0x677544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x677544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677548: 0x3c05534f  lui         $a1, 0x534F
    ctx->pc = 0x677548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
label_67754c:
    // 0x67754c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x67754cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x677550: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x677550u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x677554: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x677554u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677558: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x677558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x67755c: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x67755Cu;
    {
        const bool branch_taken_0x67755c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x677560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67755Cu;
        // 0x677560: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67755c) {
            ctx->pc = 0x67758Cu;
            goto label_67758c;
        }
    }
    ctx->pc = 0x677564u;
    // 0x677564: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x677564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x677568: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x677568u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x67756c: 0x0  nop
    ctx->pc = 0x67756cu;
    // NOP
label_677570:
    // 0x677570: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x677570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x677574: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x677574u;
    {
        const bool branch_taken_0x677574 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x677578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677574u;
        // 0x677578: 0x60682d  daddu       $t5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677574) {
            ctx->pc = 0x677590u;
            goto label_677590;
        }
    }
    ctx->pc = 0x67757Cu;
    // 0x67757c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x67757cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x677580: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x677580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x677584: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x677584u;
    {
        const bool branch_taken_0x677584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x677584) {
            ctx->pc = 0x677570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_677570;
        }
    }
    ctx->pc = 0x67758Cu;
label_67758c:
    // 0x67758c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x67758cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_677590:
    // 0x677590: 0x3c045256  lui         $a0, 0x5256
    ctx->pc = 0x677590u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21078 << 16));
    // 0x677594: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x677594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x677598: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x677598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x67759c: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x67759Cu;
    {
        const bool branch_taken_0x67759c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x6775A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67759Cu;
        // 0x6775a0: 0x34844f50  ori         $a0, $a0, 0x4F50 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20304);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67759c) {
            ctx->pc = 0x6775CCu;
            goto label_6775cc;
        }
    }
    ctx->pc = 0x6775A4u;
    // 0x6775a4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6775a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6775a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6775a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6775ac: 0x0  nop
    ctx->pc = 0x6775acu;
    // NOP
label_6775b0:
    // 0x6775b0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x6775b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6775b4: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6775B4u;
    {
        const bool branch_taken_0x6775b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6775B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6775B4u;
        // 0x6775b8: 0xe0582d  daddu       $t3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6775b4) {
            ctx->pc = 0x6775D0u;
            goto label_6775d0;
        }
    }
    ctx->pc = 0x6775BCu;
    // 0x6775bc: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x6775bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x6775c0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x6775c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6775c4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6775C4u;
    {
        const bool branch_taken_0x6775c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6775c4) {
            ctx->pc = 0x6775B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6775b0;
        }
    }
    ctx->pc = 0x6775CCu;
label_6775cc:
    // 0x6775cc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x6775ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6775d0:
    // 0x6775d0: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x6775d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x6775d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6775d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6775d8: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x6775d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6775dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6775dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6775e0: 0x1142000a  beq         $t2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6775E0u;
    {
        const bool branch_taken_0x6775e0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x6775E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6775E0u;
        // 0x6775e4: 0x34844750  ori         $a0, $a0, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6775e0) {
            ctx->pc = 0x67760Cu;
            goto label_67760c;
        }
    }
    ctx->pc = 0x6775E8u;
    // 0x6775e8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6775e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6775ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6775ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_6775f0:
    // 0x6775f0: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x6775f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6775f4: 0x50820007  beql        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6775F4u;
    {
        const bool branch_taken_0x6775f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6775f4) {
            ctx->pc = 0x6775F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6775F4u;
            // 0x6775f8: 0x3c044449  lui         $a0, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x677614u;
            goto label_677614;
        }
    }
    ctx->pc = 0x6775FCu;
    // 0x6775fc: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x6775fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x677600: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x677600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x677604: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x677604u;
    {
        const bool branch_taken_0x677604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x677604) {
            ctx->pc = 0x6775F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6775f0;
        }
    }
    ctx->pc = 0x67760Cu;
label_67760c:
    // 0x67760c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x67760cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677610: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x677610u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
label_677614:
    // 0x677614: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x677614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x677618: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x677618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67761c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x67761cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x677620: 0x1142000a  beq         $t2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x677620u;
    {
        const bool branch_taken_0x677620 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x677624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677620u;
        // 0x677624: 0x34844754  ori         $a0, $a0, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x677620) {
            ctx->pc = 0x67764Cu;
            goto label_67764c;
        }
    }
    ctx->pc = 0x677628u;
    // 0x677628: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x677628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x67762c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x67762cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_677630:
    // 0x677630: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x677630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x677634: 0x50820007  beql        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x677634u;
    {
        const bool branch_taken_0x677634 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x677634) {
            ctx->pc = 0x677638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x677634u;
            // 0x677638: 0x3c04534f  lui         $a0, 0x534F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21327 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x677654u;
            goto label_677654;
        }
    }
    ctx->pc = 0x67763Cu;
    // 0x67763c: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x67763cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x677640: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x677640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x677644: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x677644u;
    {
        const bool branch_taken_0x677644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x677644) {
            ctx->pc = 0x677630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_677630;
        }
    }
    ctx->pc = 0x67764Cu;
label_67764c:
    // 0x67764c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67764cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677650: 0x3c04534f  lui         $a0, 0x534F
    ctx->pc = 0x677650u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21327 << 16));
label_677654:
    // 0x677654: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x677654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x677658: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x677658u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67765c: 0x34845050  ori         $a0, $a0, 0x5050
    ctx->pc = 0x67765cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20560);
    // 0x677660: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x677660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x677664: 0x1142000b  beq         $t2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x677664u;
    {
        const bool branch_taken_0x677664 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x677668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677664u;
        // 0x677668: 0x8cc50000  lw          $a1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677664) {
            ctx->pc = 0x677694u;
            goto label_677694;
        }
    }
    ctx->pc = 0x67766Cu;
    // 0x67766c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x67766cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x677670: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x677670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x677674: 0x0  nop
    ctx->pc = 0x677674u;
    // NOP
label_677678:
    // 0x677678: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x677678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x67767c: 0x50820007  beql        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67767Cu;
    {
        const bool branch_taken_0x67767c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x67767c) {
            ctx->pc = 0x677680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67767Cu;
            // 0x677680: 0x3c045256  lui         $a0, 0x5256 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21078 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67769Cu;
            goto label_67769c;
        }
    }
    ctx->pc = 0x677684u;
    // 0x677684: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x677684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x677688: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x677688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x67768c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x67768Cu;
    {
        const bool branch_taken_0x67768c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x67768c) {
            ctx->pc = 0x677678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_677678;
        }
    }
    ctx->pc = 0x677694u;
label_677694:
    // 0x677694: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x677694u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677698: 0x3c045256  lui         $a0, 0x5256
    ctx->pc = 0x677698u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21078 << 16));
label_67769c:
    // 0x67769c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x67769cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6776a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6776a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6776a4: 0x1142000b  beq         $t2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6776A4u;
    {
        const bool branch_taken_0x6776a4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x6776A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6776A4u;
        // 0x6776a8: 0x34844f50  ori         $a0, $a0, 0x4F50 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20304);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6776a4) {
            ctx->pc = 0x6776D4u;
            goto label_6776d4;
        }
    }
    ctx->pc = 0x6776ACu;
    // 0x6776ac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6776acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6776b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6776b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6776b4: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x6776b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_6776b8:
    // 0x6776b8: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6776B8u;
    {
        const bool branch_taken_0x6776b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6776b8) {
            ctx->pc = 0x6776D8u;
            goto label_6776d8;
        }
    }
    ctx->pc = 0x6776C0u;
    // 0x6776c0: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x6776c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x6776c4: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x6776c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6776c8: 0x0  nop
    ctx->pc = 0x6776c8u;
    // NOP
    // 0x6776cc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6776CCu;
    {
        const bool branch_taken_0x6776cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6776cc) {
            ctx->pc = 0x6776B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6776b8;
        }
    }
    ctx->pc = 0x6776D4u;
label_6776d4:
    // 0x6776d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6776d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6776d8:
    // 0x6776d8: 0x1585000d  bne         $t4, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x6776D8u;
    {
        const bool branch_taken_0x6776d8 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 5));
        ctx->pc = 0x6776DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6776D8u;
        // 0x6776dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6776d8) {
            ctx->pc = 0x677710u;
            goto label_677710;
        }
    }
    ctx->pc = 0x6776E0u;
    // 0x6776e0: 0x8da30000  lw          $v1, 0x0($t5)
    ctx->pc = 0x6776e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x6776e4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6776e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6776e8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6776E8u;
    {
        const bool branch_taken_0x6776e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6776ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6776E8u;
        // 0x6776ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6776e8) {
            ctx->pc = 0x677710u;
            goto label_677710;
        }
    }
    ctx->pc = 0x6776F0u;
    // 0x6776f0: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x6776f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x6776f4: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x6776f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6776f8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6776F8u;
    {
        const bool branch_taken_0x6776f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6776FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6776F8u;
        // 0x6776fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6776f8) {
            ctx->pc = 0x677710u;
            goto label_677710;
        }
    }
    ctx->pc = 0x677700u;
    // 0x677700: 0x8dc30000  lw          $v1, 0x0($t6)
    ctx->pc = 0x677700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x677704: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x677704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x677708: 0x106200b7  beq         $v1, $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x677708u;
    {
        const bool branch_taken_0x677708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x67770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677708u;
        // 0x67770c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677708) {
            ctx->pc = 0x6779E8u;
            goto label_6779e8;
        }
    }
    ctx->pc = 0x677710u;
label_677710:
    // 0x677710: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x677710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x677714: 0xa382a58e  sb          $v0, -0x5A72($gp)
    ctx->pc = 0x677714u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944142), (uint8_t)GPR_U32(ctx, 2));
    // 0x677718: 0x24a57398  addiu       $a1, $a1, 0x7398
    ctx->pc = 0x677718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29592));
    // 0x67771c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67771cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677720: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x677720u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x677724: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x677724u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x677728: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x677728u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x67772c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67772Cu;
    SET_GPR_U32(ctx, 31, 0x677734u);
    ctx->pc = 0x677730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67772Cu;
    // 0x677730: 0x8d290000  lw          $t1, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67772Cu, 0x677734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677734u;
label_677734:
    // 0x677734: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x677734u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677738: 0x106000aa  beqz        $v1, . + 4 + (0xAA << 2)
    ctx->pc = 0x677738u;
    {
        const bool branch_taken_0x677738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x67773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677738u;
        // 0x67773c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677738) {
            ctx->pc = 0x6779E4u;
            goto label_6779e4;
        }
    }
    ctx->pc = 0x677740u;
    // 0x677740: 0x106200a8  beq         $v1, $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x677740u;
    {
        const bool branch_taken_0x677740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x677744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677740u;
        // 0x677744: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677740) {
            ctx->pc = 0x6779E4u;
            goto label_6779e4;
        }
    }
    ctx->pc = 0x677748u;
    // 0x677748: 0x546200a6  bnel        $v1, $v0, . + 4 + (0xA6 << 2)
    ctx->pc = 0x677748u;
    {
        const bool branch_taken_0x677748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x677748) {
            ctx->pc = 0x67774Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x677748u;
            // 0x67774c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6779E4u;
            goto label_6779e4;
        }
    }
    ctx->pc = 0x677750u;
    // 0x677750: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x677750u;
    {
        const bool branch_taken_0x677750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x677754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677750u;
        // 0x677754: 0xa380a58e  sb          $zero, -0x5A72($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294944142), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677750) {
            ctx->pc = 0x6779E8u;
            goto label_6779e8;
        }
    }
    ctx->pc = 0x677758u;
label_677758:
    // 0x677758: 0x34424246  ori         $v0, $v0, 0x4246
    ctx->pc = 0x677758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16966);
    // 0x67775c: 0x14a200a3  bne         $a1, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x67775Cu;
    {
        const bool branch_taken_0x67775c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x677760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67775Cu;
        // 0x677760: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67775c) {
            ctx->pc = 0x6779ECu;
            goto label_6779ec;
        }
    }
    ctx->pc = 0x677764u;
    // 0x677764: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x677764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x677768: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x677768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x67776c: 0x8ce90008  lw          $t1, 0x8($a3)
    ctx->pc = 0x67776cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x677770: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x677770u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677774: 0x34a54750  ori         $a1, $a1, 0x4750
    ctx->pc = 0x677774u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    // 0x677778: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x677778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x67777c: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x67777Cu;
    {
        const bool branch_taken_0x67777c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x677780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67777Cu;
        // 0x677780: 0x8d0a0008  lw          $t2, 0x8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67777c) {
            ctx->pc = 0x6777ACu;
            goto label_6777ac;
        }
    }
    ctx->pc = 0x677784u;
    // 0x677784: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x677784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x677788: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x677788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x67778c: 0x0  nop
    ctx->pc = 0x67778cu;
    // NOP
label_677790:
    // 0x677790: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x677790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x677794: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x677794u;
    {
        const bool branch_taken_0x677794 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x677798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677794u;
        // 0x677798: 0x60702d  daddu       $t6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677794) {
            ctx->pc = 0x6777B0u;
            goto label_6777b0;
        }
    }
    ctx->pc = 0x67779Cu;
    // 0x67779c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x67779cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x6777a0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6777a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6777a4: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6777A4u;
    {
        const bool branch_taken_0x6777a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x6777a4) {
            ctx->pc = 0x677790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_677790;
        }
    }
    ctx->pc = 0x6777ACu;
label_6777ac:
    // 0x6777ac: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x6777acu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6777b0:
    // 0x6777b0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6777b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6777b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6777b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6777b8: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6777b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6777bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6777bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6777c0: 0x1122000a  beq         $t1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6777C0u;
    {
        const bool branch_taken_0x6777c0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x6777C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6777C0u;
        // 0x6777c4: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6777c0) {
            ctx->pc = 0x6777ECu;
            goto label_6777ec;
        }
    }
    ctx->pc = 0x6777C8u;
    // 0x6777c8: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x6777c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x6777cc: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x6777ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_6777d0:
    // 0x6777d0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x6777d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6777d4: 0x50c20007  beql        $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6777D4u;
    {
        const bool branch_taken_0x6777d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x6777d4) {
            ctx->pc = 0x6777D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6777D4u;
            // 0x6777d8: 0x3c05534f  lui         $a1, 0x534F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6777F4u;
            goto label_6777f4;
        }
    }
    ctx->pc = 0x6777DCu;
    // 0x6777dc: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x6777dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x6777e0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x6777e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6777e4: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6777E4u;
    {
        const bool branch_taken_0x6777e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x6777e4) {
            ctx->pc = 0x6777D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6777d0;
        }
    }
    ctx->pc = 0x6777ECu;
label_6777ec:
    // 0x6777ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6777ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6777f0: 0x3c05534f  lui         $a1, 0x534F
    ctx->pc = 0x6777f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
label_6777f4:
    // 0x6777f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6777f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6777f8: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x6777f8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6777fc: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x6777fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677800: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x677800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x677804: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x677804u;
    {
        const bool branch_taken_0x677804 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x677808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677804u;
        // 0x677808: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
        ctx->in_delay_slot = false;
        if (branch_taken_0x677804) {
            ctx->pc = 0x677834u;
            goto label_677834;
        }
    }
    ctx->pc = 0x67780Cu;
    // 0x67780c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x67780cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x677810: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x677810u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x677814: 0x0  nop
    ctx->pc = 0x677814u;
    // NOP
label_677818:
    // 0x677818: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x677818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x67781c: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67781Cu;
    {
        const bool branch_taken_0x67781c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x677820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67781Cu;
        // 0x677820: 0x60682d  daddu       $t5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67781c) {
            ctx->pc = 0x677838u;
            goto label_677838;
        }
    }
    ctx->pc = 0x677824u;
    // 0x677824: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x677824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x677828: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x677828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x67782c: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x67782Cu;
    {
        const bool branch_taken_0x67782c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x67782c) {
            ctx->pc = 0x677818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_677818;
        }
    }
    ctx->pc = 0x677834u;
label_677834:
    // 0x677834: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x677834u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_677838:
    // 0x677838: 0x3c045256  lui         $a0, 0x5256
    ctx->pc = 0x677838u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21078 << 16));
    // 0x67783c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x67783cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x677840: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x677840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x677844: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x677844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x677848: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x677848u;
    {
        const bool branch_taken_0x677848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x67784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677848u;
        // 0x67784c: 0x34844f50  ori         $a0, $a0, 0x4F50 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20304);
        ctx->in_delay_slot = false;
        if (branch_taken_0x677848) {
            ctx->pc = 0x677874u;
            goto label_677874;
        }
    }
    ctx->pc = 0x677850u;
    // 0x677850: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x677850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x677854: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x677854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_677858:
    // 0x677858: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x677858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x67785c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67785Cu;
    {
        const bool branch_taken_0x67785c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x677860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67785Cu;
        // 0x677860: 0xe0582d  daddu       $t3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67785c) {
            ctx->pc = 0x677878u;
            goto label_677878;
        }
    }
    ctx->pc = 0x677864u;
    // 0x677864: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x677864u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x677868: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x677868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x67786c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x67786Cu;
    {
        const bool branch_taken_0x67786c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x67786c) {
            ctx->pc = 0x677858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_677858;
        }
    }
    ctx->pc = 0x677874u;
label_677874:
    // 0x677874: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x677874u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_677878:
    // 0x677878: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x677878u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x67787c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x67787cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x677880: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x677880u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677884: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x677884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x677888: 0x1142000a  beq         $t2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x677888u;
    {
        const bool branch_taken_0x677888 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x67788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677888u;
        // 0x67788c: 0x34844750  ori         $a0, $a0, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x677888) {
            ctx->pc = 0x6778B4u;
            goto label_6778b4;
        }
    }
    ctx->pc = 0x677890u;
    // 0x677890: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x677890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x677894: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x677894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_677898:
    // 0x677898: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x677898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x67789c: 0x50820007  beql        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67789Cu;
    {
        const bool branch_taken_0x67789c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x67789c) {
            ctx->pc = 0x6778A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67789Cu;
            // 0x6778a0: 0x3c044449  lui         $a0, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6778BCu;
            goto label_6778bc;
        }
    }
    ctx->pc = 0x6778A4u;
    // 0x6778a4: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x6778a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x6778a8: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x6778a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6778ac: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6778ACu;
    {
        const bool branch_taken_0x6778ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6778ac) {
            ctx->pc = 0x677898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_677898;
        }
    }
    ctx->pc = 0x6778B4u;
label_6778b4:
    // 0x6778b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6778b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6778b8: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x6778b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
label_6778bc:
    // 0x6778bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6778bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6778c0: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x6778c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6778c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6778c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6778c8: 0x1142000a  beq         $t2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6778C8u;
    {
        const bool branch_taken_0x6778c8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x6778CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6778C8u;
        // 0x6778cc: 0x34844754  ori         $a0, $a0, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6778c8) {
            ctx->pc = 0x6778F4u;
            goto label_6778f4;
        }
    }
    ctx->pc = 0x6778D0u;
    // 0x6778d0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6778d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6778d4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6778d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_6778d8:
    // 0x6778d8: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x6778d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6778dc: 0x50820007  beql        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6778DCu;
    {
        const bool branch_taken_0x6778dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6778dc) {
            ctx->pc = 0x6778E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6778DCu;
            // 0x6778e0: 0x3c04534f  lui         $a0, 0x534F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21327 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6778FCu;
            goto label_6778fc;
        }
    }
    ctx->pc = 0x6778E4u;
    // 0x6778e4: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x6778e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x6778e8: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x6778e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x6778ec: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6778ECu;
    {
        const bool branch_taken_0x6778ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6778ec) {
            ctx->pc = 0x6778D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6778d8;
        }
    }
    ctx->pc = 0x6778F4u;
label_6778f4:
    // 0x6778f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6778f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6778f8: 0x3c04534f  lui         $a0, 0x534F
    ctx->pc = 0x6778f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21327 << 16));
label_6778fc:
    // 0x6778fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6778fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x677900: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x677900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677904: 0x34845050  ori         $a0, $a0, 0x5050
    ctx->pc = 0x677904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20560);
    // 0x677908: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x677908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x67790c: 0x1142000b  beq         $t2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x67790Cu;
    {
        const bool branch_taken_0x67790c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x677910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67790Cu;
        // 0x677910: 0x8cc50000  lw          $a1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67790c) {
            ctx->pc = 0x67793Cu;
            goto label_67793c;
        }
    }
    ctx->pc = 0x677914u;
    // 0x677914: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x677914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x677918: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x677918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x67791c: 0x0  nop
    ctx->pc = 0x67791cu;
    // NOP
label_677920:
    // 0x677920: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x677920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x677924: 0x50820007  beql        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x677924u;
    {
        const bool branch_taken_0x677924 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x677924) {
            ctx->pc = 0x677928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x677924u;
            // 0x677928: 0x3c045256  lui         $a0, 0x5256 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21078 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x677944u;
            goto label_677944;
        }
    }
    ctx->pc = 0x67792Cu;
    // 0x67792c: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x67792cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x677930: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x677930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x677934: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x677934u;
    {
        const bool branch_taken_0x677934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x677934) {
            ctx->pc = 0x677920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_677920;
        }
    }
    ctx->pc = 0x67793Cu;
label_67793c:
    // 0x67793c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67793cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677940: 0x3c045256  lui         $a0, 0x5256
    ctx->pc = 0x677940u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21078 << 16));
label_677944:
    // 0x677944: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x677944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x677948: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x677948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x67794c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x67794cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x677950: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x677950u;
    {
        const bool branch_taken_0x677950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x677954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677950u;
        // 0x677954: 0x34844f50  ori         $a0, $a0, 0x4F50 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20304);
        ctx->in_delay_slot = false;
        if (branch_taken_0x677950) {
            ctx->pc = 0x677984u;
            goto label_677984;
        }
    }
    ctx->pc = 0x677958u;
    // 0x677958: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x677958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x67795c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x67795cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x677960: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x677960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x677964: 0x0  nop
    ctx->pc = 0x677964u;
    // NOP
label_677968:
    // 0x677968: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x677968u;
    {
        const bool branch_taken_0x677968 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x677968) {
            ctx->pc = 0x677988u;
            goto label_677988;
        }
    }
    ctx->pc = 0x677970u;
    // 0x677970: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x677970u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x677974: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x677974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x677978: 0x0  nop
    ctx->pc = 0x677978u;
    // NOP
    // 0x67797c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x67797Cu;
    {
        const bool branch_taken_0x67797c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x67797c) {
            ctx->pc = 0x677968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_677968;
        }
    }
    ctx->pc = 0x677984u;
label_677984:
    // 0x677984: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x677984u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_677988:
    // 0x677988: 0x1585000d  bne         $t4, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x677988u;
    {
        const bool branch_taken_0x677988 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 5));
        ctx->pc = 0x67798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677988u;
        // 0x67798c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677988) {
            ctx->pc = 0x6779C0u;
            goto label_6779c0;
        }
    }
    ctx->pc = 0x677990u;
    // 0x677990: 0x8da30000  lw          $v1, 0x0($t5)
    ctx->pc = 0x677990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x677994: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x677994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x677998: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x677998u;
    {
        const bool branch_taken_0x677998 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67799Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677998u;
        // 0x67799c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677998) {
            ctx->pc = 0x6779C0u;
            goto label_6779c0;
        }
    }
    ctx->pc = 0x6779A0u;
    // 0x6779a0: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x6779a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x6779a4: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x6779a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6779a8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6779A8u;
    {
        const bool branch_taken_0x6779a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6779ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6779A8u;
        // 0x6779ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6779a8) {
            ctx->pc = 0x6779C0u;
            goto label_6779c0;
        }
    }
    ctx->pc = 0x6779B0u;
    // 0x6779b0: 0x8dc30000  lw          $v1, 0x0($t6)
    ctx->pc = 0x6779b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x6779b4: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x6779b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6779b8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6779B8u;
    {
        const bool branch_taken_0x6779b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6779BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6779B8u;
        // 0x6779bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6779b8) {
            ctx->pc = 0x6779E8u;
            goto label_6779e8;
        }
    }
    ctx->pc = 0x6779C0u;
label_6779c0:
    // 0x6779c0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6779c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6779c4: 0xa382a58e  sb          $v0, -0x5A72($gp)
    ctx->pc = 0x6779c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944142), (uint8_t)GPR_U32(ctx, 2));
    // 0x6779c8: 0x24a573e8  addiu       $a1, $a1, 0x73E8
    ctx->pc = 0x6779c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29672));
    // 0x6779cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6779ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6779d0: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x6779d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6779d4: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x6779d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6779d8: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x6779d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6779dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6779DCu;
    SET_GPR_U32(ctx, 31, 0x6779E4u);
    ctx->pc = 0x6779E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6779DCu;
    // 0x6779e0: 0x8d290000  lw          $t1, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6779DCu, 0x6779E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6779E4u;
label_6779e4:
    // 0x6779e4: 0xa380a58e  sb          $zero, -0x5A72($gp)
    ctx->pc = 0x6779e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944142), (uint8_t)GPR_U32(ctx, 0));
label_6779e8:
    // 0x6779e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6779e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6779ec:
    // 0x6779ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6779ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6779F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6779ECu;
        // 0x6779f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6779ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6779F4u;
    // 0x6779f4: 0x0  nop
    ctx->pc = 0x6779f4u;
    // NOP
}
