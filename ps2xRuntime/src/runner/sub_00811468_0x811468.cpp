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

// Function: sub_00811468
// Address: 0x811468 - 0x811568
void sub_00811468_0x811468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00811468_0x811468");
#endif

    switch (ctx->pc) {
        case 0x8114c8u: goto label_8114c8;
        case 0x8114e4u: goto label_8114e4;
        default: break;
    }

    ctx->pc = 0x811468u;

    // 0x811468: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x811468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x81146c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x81146cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x811470: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x811470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x811474: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x811474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x811478: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x811478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x81147c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x81147cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811480: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x811480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x811484: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x811484u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811488: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x811488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x81148c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x81148cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x811490: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x811490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x811494: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x811494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x811498: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x811498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x81149c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81149cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8114a0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x8114a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x8114a4: 0x8c920018  lw          $s2, 0x18($a0)
    ctx->pc = 0x8114a4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x8114a8: 0x8c940020  lw          $s4, 0x20($a0)
    ctx->pc = 0x8114a8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x8114ac: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x8114acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x8114b0: 0x1242001f  beq         $s2, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x8114B0u;
    {
        const bool branch_taken_0x8114b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x8114B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8114B0u;
        // 0x8114b4: 0x8c91001c  lw          $s1, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8114b0) {
            ctx->pc = 0x811530u;
            goto label_811530;
        }
    }
    ctx->pc = 0x8114B8u;
    // 0x8114b8: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x8114b8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x8114bc: 0x3c1e3000  lui         $fp, 0x3000
    ctx->pc = 0x8114bcu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)12288 << 16));
    // 0x8114c0: 0x3c170400  lui         $s7, 0x400
    ctx->pc = 0x8114c0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1024 << 16));
    // 0x8114c4: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x8114c4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
label_8114c8:
    // 0x8114c8: 0x96670000  lhu         $a3, 0x0($s3)
    ctx->pc = 0x8114c8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8114cc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x8114ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8114d0: 0x96300000  lhu         $s0, 0x0($s1)
    ctx->pc = 0x8114d0u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8114d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8114d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8114d8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x8114d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8114dc: 0xc2045b6  jal         func_8116D8
    ctx->pc = 0x8114DCu;
    SET_GPR_U32(ctx, 31, 0x8114E4u);
    ctx->pc = 0x8114E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8114DCu;
    // 0x8114e0: 0x30e70040  andi        $a3, $a3, 0x40 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)64);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8116D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8116D8u, 0x8114DCu, 0x8114E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8114E4u;
label_8114e4:
    // 0x8114e4: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x8114e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x8114e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8114e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8114ec: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x8114ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x8114f0: 0x21e1025  or          $v0, $s0, $fp
    ctx->pc = 0x8114f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 30));
    // 0x8114f4: 0xacb40004  sw          $s4, 0x4($a1)
    ctx->pc = 0x8114f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 20));
    // 0x8114f8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x8114f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x8114fc: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x8114fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x811500: 0x290a021  addu        $s4, $s4, $s0
    ctx->pc = 0x811500u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x811504: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x811504u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x811508: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x811508u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x81150c: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x81150cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x811510: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x811510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x811514: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x811514u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x811518: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x811518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x81151c: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x81151cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x811520: 0x38420040  xori        $v0, $v0, 0x40
    ctx->pc = 0x811520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)64);
    // 0x811524: 0x3042fff8  andi        $v0, $v0, 0xFFF8
    ctx->pc = 0x811524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65528);
    // 0x811528: 0x1655ffe7  bne         $s2, $s5, . + 4 + (-0x19 << 2)
    ctx->pc = 0x811528u;
    {
        const bool branch_taken_0x811528 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        ctx->pc = 0x81152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811528u;
        // 0x81152c: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811528) {
            ctx->pc = 0x8114C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8114c8;
        }
    }
    ctx->pc = 0x811530u;
label_811530:
    // 0x811530: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x811530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x811534: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x811534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811538: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x811538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x81153c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x81153cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x811540: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x811540u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x811544: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x811544u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x811548: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x811548u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x81154c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x81154cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x811550: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x811550u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x811554: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x811554u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x811558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x811558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81155c: 0x3e00008  jr          $ra
    ctx->pc = 0x81155Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81155Cu;
        // 0x811560: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81155Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811564u;
    // 0x811564: 0x0  nop
    ctx->pc = 0x811564u;
    // NOP
}
