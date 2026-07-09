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

// Function: sub_007A9750
// Address: 0x7a9750 - 0x7a9878
void sub_007A9750_0x7a9750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A9750_0x7a9750");
#endif

    switch (ctx->pc) {
        case 0x7a97a8u: goto label_7a97a8;
        case 0x7a983cu: goto label_7a983c;
        default: break;
    }

    ctx->pc = 0x7a9750u;

    // 0x7a9750: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7a9750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7a9754: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7a9754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7a9758: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7a9758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7a975c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a975cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9760: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7a9760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7a9764: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a9764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9768: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7a9768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7a976c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7a976cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9770: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7a9770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7a9774: 0x30d3ffff  andi        $s3, $a2, 0xFFFF
    ctx->pc = 0x7a9774u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7a9778: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7a9778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7a977c: 0x3414a000  ori         $s4, $zero, 0xA000
    ctx->pc = 0x7a977cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x7a9780: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7a9780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7a9784: 0x34158006  ori         $s5, $zero, 0x8006
    ctx->pc = 0x7a9784u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32774);
    // 0x7a9788: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7a9788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7a978c: 0x34168001  ori         $s6, $zero, 0x8001
    ctx->pc = 0x7a978cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x7a9790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a9790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a9794: 0x34178000  ori         $s7, $zero, 0x8000
    ctx->pc = 0x7a9794u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7a9798: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x7a9798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x7a979c: 0xa6000018  sh          $zero, 0x18($s0)
    ctx->pc = 0x7a979cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a97a0: 0x96030018  lhu         $v1, 0x18($s0)
    ctx->pc = 0x7a97a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7a97a4: 0x0  nop
    ctx->pc = 0x7a97a4u;
    // NOP
label_7a97a8:
    // 0x7a97a8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7a97a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7a97ac: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x7a97acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x7a97b0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7a97b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a97b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7a97b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7a97b8: 0x94440004  lhu         $a0, 0x4($v0)
    ctx->pc = 0x7a97b8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a97bc: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x7a97bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x7a97c0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7A97C0u;
    {
        const bool branch_taken_0x7a97c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A97C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A97C0u;
        // 0x7a97c4: 0xa6030018  sh          $v1, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a97c0) {
            ctx->pc = 0x7A983Cu;
            goto label_7a983c;
        }
    }
    ctx->pc = 0x7A97C8u;
    // 0x7a97c8: 0x14930003  bne         $a0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A97C8u;
    {
        const bool branch_taken_0x7a97c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 19));
        ctx->pc = 0x7A97CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A97C8u;
        // 0x7a97cc: 0x30824000  andi        $v0, $a0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a97c8) {
            ctx->pc = 0x7A97D8u;
            goto label_7a97d8;
        }
    }
    ctx->pc = 0x7A97D0u;
    // 0x7a97d0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7a97d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a97d4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7a97d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a97d8:
    // 0x7a97d8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7A97D8u;
    {
        const bool branch_taken_0x7a97d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A97DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A97D8u;
        // 0x7a97dc: 0x97102a  slt         $v0, $a0, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a97d8) {
            ctx->pc = 0x7A982Cu;
            goto label_7a982c;
        }
    }
    ctx->pc = 0x7A97E0u;
    // 0x7a97e0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7A97E0u;
    {
        const bool branch_taken_0x7a97e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A97E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A97E0u;
        // 0x7a97e4: 0x3082e000  andi        $v0, $a0, 0xE000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)57344);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a97e0) {
            ctx->pc = 0x7A980Cu;
            goto label_7a980c;
        }
    }
    ctx->pc = 0x7A97E8u;
    // 0x7a97e8: 0x2c4102a  slt         $v0, $s6, $a0
    ctx->pc = 0x7a97e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7a97ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A97ECu;
    {
        const bool branch_taken_0x7a97ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A97F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A97ECu;
        // 0x7a97f0: 0x2a4102a  slt         $v0, $s5, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a97ec) {
            ctx->pc = 0x7A9804u;
            goto label_7a9804;
        }
    }
    ctx->pc = 0x7A97F4u;
    // 0x7a97f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A97F4u;
    {
        const bool branch_taken_0x7a97f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A97F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A97F4u;
        // 0x7a97f8: 0x3082e000  andi        $v0, $a0, 0xE000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)57344);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a97f4) {
            ctx->pc = 0x7A980Cu;
            goto label_7a980c;
        }
    }
    ctx->pc = 0x7A97FCu;
    // 0x7a97fc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7A97FCu;
    {
        const bool branch_taken_0x7a97fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a97fc) {
            ctx->pc = 0x7A983Cu;
            goto label_7a983c;
        }
    }
    ctx->pc = 0x7A9804u;
label_7a9804:
    // 0x7a9804: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7A9804u;
    {
        const bool branch_taken_0x7a9804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9804u;
        // 0x7a9808: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9804) {
            ctx->pc = 0x7A983Cu;
            goto label_7a983c;
        }
    }
    ctx->pc = 0x7A980Cu;
label_7a980c:
    // 0x7a980c: 0x1454000b  bne         $v0, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x7A980Cu;
    {
        const bool branch_taken_0x7a980c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x7A9810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A980Cu;
        // 0x7a9810: 0x30821000  andi        $v0, $a0, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a980c) {
            ctx->pc = 0x7A983Cu;
            goto label_7a983c;
        }
    }
    ctx->pc = 0x7A9814u;
    // 0x7a9814: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A9814u;
    {
        const bool branch_taken_0x7a9814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9814) {
            ctx->pc = 0x7A983Cu;
            goto label_7a983c;
        }
    }
    ctx->pc = 0x7A981Cu;
    // 0x7a981c: 0x96020018  lhu         $v0, 0x18($s0)
    ctx->pc = 0x7a981cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7a9820: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a9820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a9824: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7A9824u;
    {
        const bool branch_taken_0x7a9824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9824u;
        // 0x7a9828: 0xa6020018  sh          $v0, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9824) {
            ctx->pc = 0x7A983Cu;
            goto label_7a983c;
        }
    }
    ctx->pc = 0x7A982Cu;
label_7a982c:
    // 0x7a982c: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A982Cu;
    {
        const bool branch_taken_0x7a982c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A982Cu;
        // 0x7a9830: 0xaf9058b4  sw          $s0, 0x58B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22708), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a982c) {
            ctx->pc = 0x7A983Cu;
            goto label_7a983c;
        }
    }
    ctx->pc = 0x7A9834u;
    // 0x7a9834: 0xc1e951e  jal         func_7A5478
    ctx->pc = 0x7A9834u;
    SET_GPR_U32(ctx, 31, 0x7A983Cu);
    ctx->pc = 0x7A5478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5478u, 0x7A9834u, 0x7A983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A983Cu;
label_7a983c:
    // 0x7a983c: 0x5220ffda  beql        $s1, $zero, . + 4 + (-0x26 << 2)
    ctx->pc = 0x7A983Cu;
    {
        const bool branch_taken_0x7a983c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a983c) {
            ctx->pc = 0x7A9840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A983Cu;
            // 0x7a9840: 0x96030018  lhu         $v1, 0x18($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A97A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a97a8;
        }
    }
    ctx->pc = 0x7A9844u;
    // 0x7a9844: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7a9844u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9848: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7a9848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a984c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7a984cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a9850: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7a9850u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a9854: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7a9854u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a9858: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7a9858u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a985c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7a985cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a9860: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7a9860u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a9864: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7a9864u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a9868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a9868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a986c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A986Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A9870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A986Cu;
        // 0x7a9870: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A986Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9874u;
    // 0x7a9874: 0x0  nop
    ctx->pc = 0x7a9874u;
    // NOP
}
