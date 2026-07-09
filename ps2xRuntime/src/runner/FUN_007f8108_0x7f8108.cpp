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

// Function: FUN_007f8108
// Address: 0x7f8108 - 0x7f81c0
void FUN_007f8108_0x7f8108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f8108_0x7f8108");
#endif

    switch (ctx->pc) {
        case 0x7f8138u: goto label_7f8138;
        case 0x7f8140u: goto label_7f8140;
        case 0x7f8178u: goto label_7f8178;
        default: break;
    }

    ctx->pc = 0x7f8108u;

    // 0x7f8108: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f8108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f810c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7f810cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8110: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f8110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f8114: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f8114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f8118: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7f8118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f811c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f811cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f8120: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7f8120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f8124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f8128: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F8128u;
    {
        const bool branch_taken_0x7f8128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8128u;
        // 0x7f812c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8128) {
            ctx->pc = 0x7F8138u;
            goto label_7f8138;
        }
    }
    ctx->pc = 0x7F8130u;
    // 0x7f8130: 0xc1fe024  jal         func_7F8090
    ctx->pc = 0x7F8130u;
    SET_GPR_U32(ctx, 31, 0x7F8138u);
    ctx->pc = 0x7F8134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8130u;
    // 0x7f8134: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8090u, 0x7F8130u, 0x7F8138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8138u;
label_7f8138:
    // 0x7f8138: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f8138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f813c: 0x8f832058  lw          $v1, 0x2058($gp)
    ctx->pc = 0x7f813cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
label_7f8140:
    // 0x7f8140: 0x50600017  beql        $v1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x7F8140u;
    {
        const bool branch_taken_0x7f8140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f8140) {
            ctx->pc = 0x7F8144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8140u;
            // 0x7f8144: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F81A0u;
            goto label_7f81a0;
        }
    }
    ctx->pc = 0x7F8148u;
    // 0x7f8148: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7f8148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7f814c: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F814Cu;
    {
        const bool branch_taken_0x7f814c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f814c) {
            ctx->pc = 0x7F8150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F814Cu;
            // 0x7f8150: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8140;
        }
    }
    ctx->pc = 0x7F8154u;
    // 0x7f8154: 0x50600012  beql        $v1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x7F8154u;
    {
        const bool branch_taken_0x7f8154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f8154) {
            ctx->pc = 0x7F8158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8154u;
            // 0x7f8158: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F81A0u;
            goto label_7f81a0;
        }
    }
    ctx->pc = 0x7F815Cu;
    // 0x7f815c: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x7f815cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7f8160: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x7f8160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x7f8164: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x7f8164u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x7f8168: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7F8168u;
    {
        const bool branch_taken_0x7f8168 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8168u;
        // 0x7f816c: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8168) {
            ctx->pc = 0x7F81A0u;
            goto label_7f81a0;
        }
    }
    ctx->pc = 0x7F8170u;
    // 0x7f8170: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F8170u;
    {
        const bool branch_taken_0x7f8170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8170u;
        // 0x7f8174: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8170) {
            ctx->pc = 0x7F817Cu;
            goto label_7f817c;
        }
    }
    ctx->pc = 0x7F8178u;
label_7f8178:
    // 0x7f8178: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x7f8178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7f817c:
    // 0x7f817c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F817Cu;
    {
        const bool branch_taken_0x7f817c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F817Cu;
        // 0x7f8180: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f817c) {
            ctx->pc = 0x7F8190u;
            goto label_7f8190;
        }
    }
    ctx->pc = 0x7F8184u;
    // 0x7f8184: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x7f8184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x7f8188: 0x5622fffb  bnel        $s1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7F8188u;
    {
        const bool branch_taken_0x7f8188 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f8188) {
            ctx->pc = 0x7F818Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8188u;
            // 0x7f818c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8178;
        }
    }
    ctx->pc = 0x7F8190u;
label_7f8190:
    // 0x7f8190: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7f8190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f8194: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x7f8194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7f8198: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F8198u;
    {
        const bool branch_taken_0x7f8198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8198u;
        // 0x7f819c: 0x2180b  movn        $v1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8198) {
            ctx->pc = 0x7F81A4u;
            goto label_7f81a4;
        }
    }
    ctx->pc = 0x7F81A0u;
label_7f81a0:
    // 0x7f81a0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x7f81a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7f81a4:
    // 0x7f81a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f81a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f81a8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7f81a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f81ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f81acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f81b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f81b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f81b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f81b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f81b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F81B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F81BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F81B8u;
        // 0x7f81bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F81B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F81C0u;
}
