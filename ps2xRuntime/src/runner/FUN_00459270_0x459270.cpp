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

// Function: FUN_00459270
// Address: 0x459270 - 0x459390
void FUN_00459270_0x459270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00459270_0x459270");
#endif

    switch (ctx->pc) {
        case 0x4592acu: goto label_4592ac;
        case 0x4592e8u: goto label_4592e8;
        case 0x459300u: goto label_459300;
        case 0x459328u: goto label_459328;
        case 0x459344u: goto label_459344;
        case 0x459358u: goto label_459358;
        default: break;
    }

    ctx->pc = 0x459270u;

    // 0x459270: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x459270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x459274: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x459274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x459278: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x459278u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45927c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x45927cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x459280: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x459280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x459284: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x459284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459288: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x459288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x45928c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x45928cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459290: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x459290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x459294: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x459294u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459298: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x459298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x45929c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x45929cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4592a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4592a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4592a4: 0xc1165a2  jal         func_459688
    ctx->pc = 0x4592A4u;
    SET_GPR_U32(ctx, 31, 0x4592ACu);
    ctx->pc = 0x4592A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4592A4u;
    // 0x4592a8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459688u, 0x4592A4u, 0x4592ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4592ACu;
label_4592ac:
    // 0x4592ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4592acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x4592b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4592b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4592b4: 0x24635690  addiu       $v1, $v1, 0x5690
    ctx->pc = 0x4592b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22160));
    // 0x4592b8: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x4592b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
    // 0x4592bc: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x4592bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x4592c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4592c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4592c4: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x4592c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x4592c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4592c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4592cc: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x4592ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x4592d0: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x4592d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
    // 0x4592d4: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x4592d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    // 0x4592d8: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x4592d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x4592dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4592dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4592e0: 0xc115fe6  jal         func_457F98
    ctx->pc = 0x4592E0u;
    SET_GPR_U32(ctx, 31, 0x4592E8u);
    ctx->pc = 0x4592E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4592E0u;
    // 0x4592e4: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457F98u, 0x4592E0u, 0x4592E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4592E8u;
label_4592e8:
    // 0x4592e8: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x4592e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4592ec: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4592ECu;
    {
        const bool branch_taken_0x4592ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4592F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4592ECu;
        // 0x4592f0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4592ec) {
            ctx->pc = 0x459364u;
            goto label_459364;
        }
    }
    ctx->pc = 0x4592F4u;
    // 0x4592f4: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x4592f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4592f8: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4592f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4592fc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x4592fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_459300:
    // 0x459300: 0x50560005  beql        $v0, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x459300u;
    {
        const bool branch_taken_0x459300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x459300) {
            ctx->pc = 0x459304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x459300u;
            // 0x459304: 0x8e070004  lw          $a3, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x459318u;
            goto label_459318;
        }
    }
    ctx->pc = 0x459308u;
    // 0x459308: 0x50550010  beql        $v0, $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x459308u;
    {
        const bool branch_taken_0x459308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x459308) {
            ctx->pc = 0x45930Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x459308u;
            // 0x45930c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45934Cu;
            goto label_45934c;
        }
    }
    ctx->pc = 0x459310u;
    // 0x459310: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x459310u;
    {
        const bool branch_taken_0x459310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x459314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459310u;
        // 0x459314: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459310) {
            ctx->pc = 0x45935Cu;
            goto label_45935c;
        }
    }
    ctx->pc = 0x459318u;
label_459318:
    // 0x459318: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x459318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45931c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x45931cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459320: 0xc1164e4  jal         func_459390
    ctx->pc = 0x459320u;
    SET_GPR_U32(ctx, 31, 0x459328u);
    ctx->pc = 0x459324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459320u;
    // 0x459324: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459390u, 0x459320u, 0x459328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459328u;
label_459328:
    // 0x459328: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x459328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x45932c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45932cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459330: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x459330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x459334: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x459334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459338: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x459338u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45933c: 0xc1161a0  jal         func_458680
    ctx->pc = 0x45933Cu;
    SET_GPR_U32(ctx, 31, 0x459344u);
    ctx->pc = 0x459340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45933Cu;
    // 0x459340: 0x2639821  addu        $s3, $s3, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x45933Cu, 0x459344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459344u;
label_459344:
    // 0x459344: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x459344u;
    {
        const bool branch_taken_0x459344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x459348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459344u;
        // 0x459348: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459344) {
            ctx->pc = 0x45935Cu;
            goto label_45935c;
        }
    }
    ctx->pc = 0x45934Cu;
label_45934c:
    // 0x45934c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x45934cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459350: 0xc116110  jal         func_458440
    ctx->pc = 0x459350u;
    SET_GPR_U32(ctx, 31, 0x459358u);
    ctx->pc = 0x459354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459350u;
    // 0x459354: 0x2626f8c8  addiu       $a2, $s1, -0x738 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294965448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x459350u, 0x459358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459358u;
label_459358:
    // 0x459358: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x459358u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45935c:
    // 0x45935c: 0x5600ffe8  bnel        $s0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x45935Cu;
    {
        const bool branch_taken_0x45935c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x45935c) {
            ctx->pc = 0x459360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45935Cu;
            // 0x459360: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x459300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_459300;
        }
    }
    ctx->pc = 0x459364u;
label_459364:
    // 0x459364: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x459364u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459368: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x459368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x45936c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x45936cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x459370: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x459370u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x459374: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x459374u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x459378: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x459378u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x45937c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x45937cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x459380: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x459380u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x459384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x459388: 0x3e00008  jr          $ra
    ctx->pc = 0x459388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459388u;
        // 0x45938c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x459390u;
}
