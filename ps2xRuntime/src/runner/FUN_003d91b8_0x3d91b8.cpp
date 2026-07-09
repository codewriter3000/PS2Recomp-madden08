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

// Function: FUN_003d91b8
// Address: 0x3d91b8 - 0x3d9278
void FUN_003d91b8_0x3d91b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d91b8_0x3d91b8");
#endif

    switch (ctx->pc) {
        case 0x3d91b8u: goto label_3d91b8;
        case 0x3d91bcu: goto label_3d91bc;
        case 0x3d91c0u: goto label_3d91c0;
        case 0x3d91c4u: goto label_3d91c4;
        case 0x3d91c8u: goto label_3d91c8;
        case 0x3d91ccu: goto label_3d91cc;
        case 0x3d91d0u: goto label_3d91d0;
        case 0x3d91d4u: goto label_3d91d4;
        case 0x3d91d8u: goto label_3d91d8;
        case 0x3d91dcu: goto label_3d91dc;
        case 0x3d91e0u: goto label_3d91e0;
        case 0x3d91e4u: goto label_3d91e4;
        case 0x3d91e8u: goto label_3d91e8;
        case 0x3d91ecu: goto label_3d91ec;
        case 0x3d91f0u: goto label_3d91f0;
        case 0x3d91f4u: goto label_3d91f4;
        case 0x3d91f8u: goto label_3d91f8;
        case 0x3d91fcu: goto label_3d91fc;
        case 0x3d9200u: goto label_3d9200;
        case 0x3d9204u: goto label_3d9204;
        case 0x3d9208u: goto label_3d9208;
        case 0x3d920cu: goto label_3d920c;
        case 0x3d9210u: goto label_3d9210;
        case 0x3d9214u: goto label_3d9214;
        case 0x3d9218u: goto label_3d9218;
        case 0x3d921cu: goto label_3d921c;
        case 0x3d9220u: goto label_3d9220;
        case 0x3d9224u: goto label_3d9224;
        case 0x3d9228u: goto label_3d9228;
        case 0x3d922cu: goto label_3d922c;
        case 0x3d9230u: goto label_3d9230;
        case 0x3d9234u: goto label_3d9234;
        case 0x3d9238u: goto label_3d9238;
        case 0x3d923cu: goto label_3d923c;
        case 0x3d9240u: goto label_3d9240;
        case 0x3d9244u: goto label_3d9244;
        case 0x3d9248u: goto label_3d9248;
        case 0x3d924cu: goto label_3d924c;
        case 0x3d9250u: goto label_3d9250;
        case 0x3d9254u: goto label_3d9254;
        case 0x3d9258u: goto label_3d9258;
        case 0x3d925cu: goto label_3d925c;
        case 0x3d9260u: goto label_3d9260;
        case 0x3d9264u: goto label_3d9264;
        case 0x3d9268u: goto label_3d9268;
        case 0x3d926cu: goto label_3d926c;
        case 0x3d9270u: goto label_3d9270;
        case 0x3d9274u: goto label_3d9274;
        default: break;
    }

    ctx->pc = 0x3d91b8u;

label_3d91b8:
    // 0x3d91b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3d91b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3d91bc:
    // 0x3d91bc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3d91bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3d91c0:
    // 0x3d91c0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3d91c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3d91c4:
    // 0x3d91c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3d91c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d91c8:
    // 0x3d91c8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3d91c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3d91cc:
    // 0x3d91cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3d91ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3d91d0:
    // 0x3d91d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3d91d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3d91d4:
    // 0x3d91d4: 0x8e441a14  lw          $a0, 0x1A14($s2)
    ctx->pc = 0x3d91d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6676)));
label_3d91d8:
    // 0x3d91d8: 0x10800020  beqz        $a0, . + 4 + (0x20 << 2)
label_3d91dc:
    if (ctx->pc == 0x3D91DCu) {
        ctx->pc = 0x3D91DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D91D8u;
        // 0x3d91dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D91E0u;
        goto label_3d91e0;
    }
    ctx->pc = 0x3D91D8u;
    {
        const bool branch_taken_0x3d91d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D91DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D91D8u;
        // 0x3d91dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d91d8) {
            ctx->pc = 0x3D925Cu;
            goto label_3d925c;
        }
    }
    ctx->pc = 0x3D91E0u;
label_3d91e0:
    // 0x3d91e0: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3d91e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3d91e4:
    // 0x3d91e4: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
label_3d91e8:
    if (ctx->pc == 0x3D91E8u) {
        ctx->pc = 0x3D91E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D91E4u;
        // 0x3d91e8: 0x24900004  addiu       $s0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D91ECu;
        goto label_3d91ec;
    }
    ctx->pc = 0x3D91E4u;
    {
        const bool branch_taken_0x3d91e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D91E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D91E4u;
        // 0x3d91e8: 0x24900004  addiu       $s0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d91e4) {
            ctx->pc = 0x3D925Cu;
            goto label_3d925c;
        }
    }
    ctx->pc = 0x3D91ECu;
label_3d91ec:
    // 0x3d91ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3d91ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d91f0:
    // 0x3d91f0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x3d91f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3d91f4:
    // 0x3d91f4: 0x0  nop
    ctx->pc = 0x3d91f4u;
    // NOP
label_3d91f8:
    // 0x3d91f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3d91f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3d91fc:
    // 0x3d91fc: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
label_3d9200:
    if (ctx->pc == 0x3D9200u) {
        ctx->pc = 0x3D9200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D91FCu;
        // 0x3d9200: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D9204u;
        goto label_3d9204;
    }
    ctx->pc = 0x3D91FCu;
    {
        const bool branch_taken_0x3d91fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d91fc) {
            ctx->pc = 0x3D9200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D91FCu;
            // 0x3d9200: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D9250u;
            goto label_3d9250;
        }
    }
    ctx->pc = 0x3D9204u;
label_3d9204:
    // 0x3d9204: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3d9204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3d9208:
    // 0x3d9208: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
label_3d920c:
    if (ctx->pc == 0x3D920Cu) {
        ctx->pc = 0x3D920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9208u;
        // 0x3d920c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D9210u;
        goto label_3d9210;
    }
    ctx->pc = 0x3D9208u;
    {
        const bool branch_taken_0x3d9208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d9208) {
            ctx->pc = 0x3D920Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D9208u;
            // 0x3d920c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D9250u;
            goto label_3d9250;
        }
    }
    ctx->pc = 0x3D9210u;
label_3d9210:
    // 0x3d9210: 0xc0f6b16  jal         func_3DAC58
label_3d9214:
    if (ctx->pc == 0x3D9214u) {
        ctx->pc = 0x3D9214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9210u;
        // 0x3d9214: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D9218u;
        goto label_3d9218;
    }
    ctx->pc = 0x3D9210u;
    SET_GPR_U32(ctx, 31, 0x3D9218u);
    ctx->pc = 0x3D9214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9210u;
    // 0x3d9214: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAC58u, 0x3D9210u, 0x3D9218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9218u;
label_3d9218:
    // 0x3d9218: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_3d921c:
    if (ctx->pc == 0x3D921Cu) {
        ctx->pc = 0x3D921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9218u;
        // 0x3d921c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D9220u;
        goto label_3d9220;
    }
    ctx->pc = 0x3D9218u;
    {
        const bool branch_taken_0x3d9218 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3D921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9218u;
        // 0x3d921c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9218) {
            ctx->pc = 0x3D924Cu;
            goto label_3d924c;
        }
    }
    ctx->pc = 0x3D9220u;
label_3d9220:
    // 0x3d9220: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3d9220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_3d9224:
    // 0x3d9224: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x3d9224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
label_3d9228:
    // 0x3d9228: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d9228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d922c:
    // 0x3d922c: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x3d922cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
label_3d9230:
    // 0x3d9230: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x3d9230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_3d9234:
    // 0x3d9234: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3d9234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3d9238:
    // 0x3d9238: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x3d9238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_3d923c:
    // 0x3d923c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3d923cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_3d9240:
    // 0x3d9240: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3d9240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3d9244:
    // 0x3d9244: 0x60f809  jalr        $v1
label_3d9248:
    if (ctx->pc == 0x3D9248u) {
        ctx->pc = 0x3D9248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9244u;
        // 0x3d9248: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D924Cu;
        goto label_3d924c;
    }
    ctx->pc = 0x3D9244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3D924Cu);
        ctx->pc = 0x3D9248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9244u;
        // 0x3d9248: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D9244u, 0x3D924Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D924Cu;
label_3d924c:
    // 0x3d924c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3d924cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3d9250:
    // 0x3d9250: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x3d9250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
label_3d9254:
    // 0x3d9254: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
label_3d9258:
    if (ctx->pc == 0x3D9258u) {
        ctx->pc = 0x3D9258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9254u;
        // 0x3d9258: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D925Cu;
        goto label_3d925c;
    }
    ctx->pc = 0x3D9254u;
    {
        const bool branch_taken_0x3d9254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D9258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9254u;
        // 0x3d9258: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9254) {
            ctx->pc = 0x3D91F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d91f8;
        }
    }
    ctx->pc = 0x3D925Cu;
label_3d925c:
    // 0x3d925c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3d925cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3d9260:
    // 0x3d9260: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3d9260u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3d9264:
    // 0x3d9264: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3d9264u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3d9268:
    // 0x3d9268: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3d9268u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3d926c:
    // 0x3d926c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3d926cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3d9270:
    // 0x3d9270: 0x3e00008  jr          $ra
label_3d9274:
    if (ctx->pc == 0x3D9274u) {
        ctx->pc = 0x3D9274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9270u;
        // 0x3d9274: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D9278u;
        goto label_fallthrough_0x3d9270;
    }
    ctx->pc = 0x3D9270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D9274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9270u;
        // 0x3d9274: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D9270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3d9270:
    ctx->pc = 0x3D9278u;
}
