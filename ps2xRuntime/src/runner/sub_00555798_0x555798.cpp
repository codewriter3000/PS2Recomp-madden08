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

// Function: sub_00555798
// Address: 0x555798 - 0x555870
void sub_00555798_0x555798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00555798_0x555798");
#endif

    switch (ctx->pc) {
        case 0x5557c8u: goto label_5557c8;
        case 0x5557d0u: goto label_5557d0;
        case 0x5557d8u: goto label_5557d8;
        case 0x5557e8u: goto label_5557e8;
        case 0x55580cu: goto label_55580c;
        case 0x555818u: goto label_555818;
        default: break;
    }

    ctx->pc = 0x555798u;

    // 0x555798: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x555798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x55579c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x55579cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5557a0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5557a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5557a4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5557a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5557a8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5557a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5557ac: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5557acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5557b0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5557b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5557b4: 0x24150058  addiu       $s5, $zero, 0x58
    ctx->pc = 0x5557b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5557b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5557b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5557bc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5557bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5557c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5557c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5557c4: 0x0  nop
    ctx->pc = 0x5557c4u;
    // NOP
label_5557c8:
    // 0x5557c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5557C8u;
    SET_GPR_U32(ctx, 31, 0x5557D0u);
    ctx->pc = 0x5557CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5557C8u;
    // 0x5557cc: 0x1388c0  sll         $s1, $s3, 3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5557C8u, 0x5557D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5557D0u;
label_5557d0:
    // 0x5557d0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5557D0u;
    SET_GPR_U32(ctx, 31, 0x5557D8u);
    ctx->pc = 0x5557D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5557D0u;
    // 0x5557d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5557D0u, 0x5557D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5557D8u;
label_5557d8:
    // 0x5557d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5557d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5557dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5557dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5557e0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5557E0u;
    SET_GPR_U32(ctx, 31, 0x5557E8u);
    ctx->pc = 0x5557E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5557E0u;
    // 0x5557e4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5557E0u, 0x5557E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5557E8u;
label_5557e8:
    // 0x5557e8: 0x2151818  mult        $v1, $s0, $s5
    ctx->pc = 0x5557e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5557ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5557ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5557f0: 0x748021  addu        $s0, $v1, $s4
    ctx->pc = 0x5557f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x5557f4: 0x94a30b1e  lhu         $v1, 0xB1E($a1)
    ctx->pc = 0x5557f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2846)));
    // 0x5557f8: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x5557f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x5557fc: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x5557fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x555800: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x555800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x555804: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x555804u;
    SET_GPR_U32(ctx, 31, 0x55580Cu);
    ctx->pc = 0x555808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555804u;
    // 0x555808: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x555804u, 0x55580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55580Cu;
label_55580c:
    // 0x55580c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x55580cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555810: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x555810u;
    SET_GPR_U32(ctx, 31, 0x555818u);
    ctx->pc = 0x555814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555810u;
    // 0x555814: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x555810u, 0x555818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555818u;
label_555818:
    // 0x555818: 0x2551818  mult        $v1, $s2, $s5
    ctx->pc = 0x555818u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x55581c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x55581cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555820: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x555820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x555824: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x555824u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x555828: 0x2e64000b  sltiu       $a0, $s3, 0xB
    ctx->pc = 0x555828u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x55582c: 0x749021  addu        $s2, $v1, $s4
    ctx->pc = 0x55582cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x555830: 0x94a30b1e  lhu         $v1, 0xB1E($a1)
    ctx->pc = 0x555830u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2846)));
    // 0x555834: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x555834u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x555838: 0xa6230004  sh          $v1, 0x4($s1)
    ctx->pc = 0x555838u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x55583c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x55583cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x555840: 0x1480ffe1  bnez        $a0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x555840u;
    {
        const bool branch_taken_0x555840 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x555844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555840u;
        // 0x555844: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555840) {
            ctx->pc = 0x5557C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5557c8;
        }
    }
    ctx->pc = 0x555848u;
    // 0x555848: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x555848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x55584c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x55584cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x555850: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x555850u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x555854: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x555854u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x555858: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x555858u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55585c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x55585cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x555860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x555860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x555864: 0x3e00008  jr          $ra
    ctx->pc = 0x555864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x555868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555864u;
        // 0x555868: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x555864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55586Cu;
    // 0x55586c: 0x0  nop
    ctx->pc = 0x55586cu;
    // NOP
}
