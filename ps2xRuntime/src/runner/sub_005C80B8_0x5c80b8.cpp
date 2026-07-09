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

// Function: sub_005C80B8
// Address: 0x5c80b8 - 0x5c8160
void sub_005C80B8_0x5c80b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C80B8_0x5c80b8");
#endif

    switch (ctx->pc) {
        case 0x5c80f0u: goto label_5c80f0;
        case 0x5c8110u: goto label_5c8110;
        default: break;
    }

    ctx->pc = 0x5c80b8u;

    // 0x5c80b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5c80b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5c80bc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5c80bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5c80c0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5c80c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5c80c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c80c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c80c8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5c80c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5c80cc: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x5c80ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c80d0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5c80d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5c80d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c80d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c80d8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5c80d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5c80dc: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x5c80dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c80e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c80e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c80e4: 0x24140028  addiu       $s4, $zero, 0x28
    ctx->pc = 0x5c80e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5c80e8: 0x8f829908  lw          $v0, -0x66F8($gp)
    ctx->pc = 0x5c80e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c80ec: 0x0  nop
    ctx->pc = 0x5c80ecu;
    // NOP
label_5c80f0:
    // 0x5c80f0: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x5c80f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x5c80f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5c80f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c80f8: 0x844501c8  lh          $a1, 0x1C8($v0)
    ctx->pc = 0x5c80f8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 456)));
    // 0x5c80fc: 0x10b3000a  beq         $a1, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x5C80FCu;
    {
        const bool branch_taken_0x5c80fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 19));
        ctx->pc = 0x5C8100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C80FCu;
        // 0x5c8100: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c80fc) {
            ctx->pc = 0x5C8128u;
            goto label_5c8128;
        }
    }
    ctx->pc = 0x5C8104u;
    // 0x5c8104: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5c8104u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5c8108: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C8108u;
    SET_GPR_U32(ctx, 31, 0x5C8110u);
    ctx->pc = 0x5C810Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8108u;
    // 0x5c810c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C8108u, 0x5C8110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8110u;
label_5c8110:
    // 0x5c8110: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C8110u;
    {
        const bool branch_taken_0x5c8110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5C8114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8110u;
        // 0x5c8114: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8110) {
            ctx->pc = 0x5C8128u;
            goto label_5c8128;
        }
    }
    ctx->pc = 0x5C8118u;
    // 0x5c8118: 0x2141818  mult        $v1, $s0, $s4
    ctx->pc = 0x5c8118u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5c811c: 0x8f829908  lw          $v0, -0x66F8($gp)
    ctx->pc = 0x5c811cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c8120: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C8120u;
    {
        const bool branch_taken_0x5c8120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8120u;
        // 0x5c8124: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8120) {
            ctx->pc = 0x5C8138u;
            goto label_5c8138;
        }
    }
    ctx->pc = 0x5C8128u;
label_5c8128:
    // 0x5c8128: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5c8128u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c812c: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x5c812cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c8130: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x5C8130u;
    {
        const bool branch_taken_0x5c8130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C8134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8130u;
        // 0x5c8134: 0x8f829908  lw          $v0, -0x66F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8130) {
            ctx->pc = 0x5C80F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c80f0;
        }
    }
    ctx->pc = 0x5C8138u;
label_5c8138:
    // 0x5c8138: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5c8138u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c813c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5c813cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c8140: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5c8140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c8144: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5c8144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c8148: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5c8148u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c814c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5c814cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c8150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c8150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c8154: 0x3e00008  jr          $ra
    ctx->pc = 0x5C8154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C8158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8154u;
        // 0x5c8158: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C8154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C815Cu;
    // 0x5c815c: 0x0  nop
    ctx->pc = 0x5c815cu;
    // NOP
}
