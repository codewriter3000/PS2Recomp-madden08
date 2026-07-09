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

// Function: sub_007C9188
// Address: 0x7c9188 - 0x7c9260
void sub_007C9188_0x7c9188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C9188_0x7c9188");
#endif

    switch (ctx->pc) {
        case 0x7c9210u: goto label_7c9210;
        case 0x7c921cu: goto label_7c921c;
        default: break;
    }

    ctx->pc = 0x7c9188u;

    // 0x7c9188: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c9188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c918c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c918cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c9190: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7c9190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7c9194: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7c9194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9198: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7c9198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7c919c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7c919cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c91a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7c91a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7c91a4: 0x24448718  addiu       $a0, $v0, -0x78E8
    ctx->pc = 0x7c91a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c91a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7c91a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7c91ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7c91acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c91b0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7c91b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7c91b4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7c91b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c91b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c91b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c91bc: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x7c91bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x958728u));
    // 0x7c91c0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x7C91C0u;
    {
        const bool branch_taken_0x7c91c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C91C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C91C0u;
        // 0x7c91c4: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c91c0) {
            ctx->pc = 0x7C91F4u;
            goto label_7c91f4;
        }
    }
    ctx->pc = 0x7C91C8u;
    // 0x7c91c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c91c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c91cc: 0x56220006  bnel        $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C91CCu;
    {
        const bool branch_taken_0x7c91cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c91cc) {
            ctx->pc = 0x7C91D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C91CCu;
            // 0x7c91d0: 0xac80001c  sw          $zero, 0x1C($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C91E8u;
            goto label_7c91e8;
        }
    }
    ctx->pc = 0x7C91D4u;
    // 0x7c91d4: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x7c91d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7c91d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7c91d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c91dc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x7c91dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7c91e0: 0xac90001c  sw          $s0, 0x1C($a0)
    ctx->pc = 0x7c91e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 16));
    // 0x7c91e4: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x7c91e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
label_7c91e8:
    // 0x7c91e8: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x7c91e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x7c91ec: 0xa0800024  sb          $zero, 0x24($a0)
    ctx->pc = 0x7c91ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c91f0: 0xa0800025  sb          $zero, 0x25($a0)
    ctx->pc = 0x7c91f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 37), (uint8_t)GPR_U32(ctx, 0));
label_7c91f4:
    // 0x7c91f4: 0x24e38718  addiu       $v1, $a3, -0x78E8
    ctx->pc = 0x7c91f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936344));
    // 0x7c91f8: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x7c91f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x7c91fc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7c91fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x7c9200: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x7c9200u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c9204: 0xac730004  sw          $s3, 0x4($v1)
    ctx->pc = 0x7c9204u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 19));
    // 0x7c9208: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x7c9208u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x7c920c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7c920cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7c9210:
    // 0x7c9210: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7c9210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9214: 0xc209be8  jal         func_826FA0
    ctx->pc = 0x7C9214u;
    SET_GPR_U32(ctx, 31, 0x7C921Cu);
    ctx->pc = 0x7C9218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9214u;
    // 0x7c9218: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826FA0u, 0x7C9214u, 0x7C921Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C921Cu;
label_7c921c:
    // 0x7c921c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c921cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c9220: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x7c9220u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c9224: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C9224u;
    {
        const bool branch_taken_0x7c9224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9224u;
        // 0x7c9228: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9224) {
            ctx->pc = 0x7C9238u;
            goto label_7c9238;
        }
    }
    ctx->pc = 0x7C922Cu;
    // 0x7c922c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x7c922cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c9230: 0x1654fff7  bne         $s2, $s4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7C9230u;
    {
        const bool branch_taken_0x7c9230 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x7C9234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9230u;
        // 0x7c9234: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9230) {
            ctx->pc = 0x7C9210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c9210;
        }
    }
    ctx->pc = 0x7C9238u;
label_7c9238:
    // 0x7c9238: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7c9238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c923c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7c923cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9240: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7c9240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c9244: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7c9244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c9248: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7c9248u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c924c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7c924cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c9250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c9250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c9254: 0x3e00008  jr          $ra
    ctx->pc = 0x7C9254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C9258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9254u;
        // 0x7c9258: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C9254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C925Cu;
    // 0x7c925c: 0x0  nop
    ctx->pc = 0x7c925cu;
    // NOP
}
