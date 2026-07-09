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

// Function: FUN_00555870
// Address: 0x555870 - 0x555940
void FUN_00555870_0x555870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00555870_0x555870");
#endif

    switch (ctx->pc) {
        case 0x5558a0u: goto label_5558a0;
        case 0x5558a8u: goto label_5558a8;
        case 0x5558b0u: goto label_5558b0;
        case 0x5558c0u: goto label_5558c0;
        case 0x5558ecu: goto label_5558ec;
        default: break;
    }

    ctx->pc = 0x555870u;

    // 0x555870: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x555870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x555874: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x555874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x555878: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x555878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x55587c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x55587cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555880: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x555880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x555884: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x555884u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555888: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x555888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x55588c: 0x24150058  addiu       $s5, $zero, 0x58
    ctx->pc = 0x55588cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x555890: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x555890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x555894: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x555894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x555898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x555898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55589c: 0x0  nop
    ctx->pc = 0x55589cu;
    // NOP
label_5558a0:
    // 0x5558a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5558A0u;
    SET_GPR_U32(ctx, 31, 0x5558A8u);
    ctx->pc = 0x5558A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5558A0u;
    // 0x5558a4: 0x1390c0  sll         $s2, $s3, 3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5558A0u, 0x5558A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5558A8u;
label_5558a8:
    // 0x5558a8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5558A8u;
    SET_GPR_U32(ctx, 31, 0x5558B0u);
    ctx->pc = 0x5558ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5558A8u;
    // 0x5558ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5558A8u, 0x5558B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5558B0u;
label_5558b0:
    // 0x5558b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5558b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5558b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5558b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5558b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5558B8u;
    SET_GPR_U32(ctx, 31, 0x5558C0u);
    ctx->pc = 0x5558BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5558B8u;
    // 0x5558bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5558B8u, 0x5558C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5558C0u;
label_5558c0:
    // 0x5558c0: 0x2151818  mult        $v1, $s0, $s5
    ctx->pc = 0x5558c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5558c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5558c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5558c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5558c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5558cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5558ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5558d0: 0x748021  addu        $s0, $v1, $s4
    ctx->pc = 0x5558d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x5558d4: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x5558d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x5558d8: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x5558d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5558dc: 0xa4c20b1e  sh          $v0, 0xB1E($a2)
    ctx->pc = 0x5558dcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2846), (uint16_t)GPR_U32(ctx, 2));
    // 0x5558e0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5558e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5558e4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5558E4u;
    SET_GPR_U32(ctx, 31, 0x5558ECu);
    ctx->pc = 0x5558E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5558E4u;
    // 0x5558e8: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5558E4u, 0x5558ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5558ECu;
label_5558ec:
    // 0x5558ec: 0x2351818  mult        $v1, $s1, $s5
    ctx->pc = 0x5558ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5558f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5558f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5558f4: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5558f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5558f8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5558f8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5558fc: 0x2e64000b  sltiu       $a0, $s3, 0xB
    ctx->pc = 0x5558fcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x555900: 0x748821  addu        $s1, $v1, $s4
    ctx->pc = 0x555900u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x555904: 0x2519021  addu        $s2, $s2, $s1
    ctx->pc = 0x555904u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x555908: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x555908u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x55590c: 0xa4c20b1e  sh          $v0, 0xB1E($a2)
    ctx->pc = 0x55590cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2846), (uint16_t)GPR_U32(ctx, 2));
    // 0x555910: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x555910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x555914: 0x1480ffe2  bnez        $a0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x555914u;
    {
        const bool branch_taken_0x555914 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x555918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555914u;
        // 0x555918: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555914) {
            ctx->pc = 0x5558A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5558a0;
        }
    }
    ctx->pc = 0x55591Cu;
    // 0x55591c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x55591cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x555920: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x555920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x555924: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x555924u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x555928: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x555928u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55592c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x55592cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x555930: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x555930u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x555934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x555934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x555938: 0x3e00008  jr          $ra
    ctx->pc = 0x555938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555938u;
        // 0x55593c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x555938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x555940u;
}
