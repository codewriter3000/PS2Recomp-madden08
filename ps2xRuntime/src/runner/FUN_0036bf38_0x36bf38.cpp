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

// Function: FUN_0036bf38
// Address: 0x36bf38 - 0x36bfd8
void FUN_0036bf38_0x36bf38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036bf38_0x36bf38");
#endif

    switch (ctx->pc) {
        case 0x36bf80u: goto label_36bf80;
        case 0x36bf98u: goto label_36bf98;
        default: break;
    }

    ctx->pc = 0x36bf38u;

    // 0x36bf38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x36bf38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x36bf3c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x36bf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36bf40: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x36bf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x36bf44: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x36bf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x36bf48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36bf48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36bf4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x36bf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x36bf50: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x36bf50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36bf54: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x36bf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x36bf58: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x36bf58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36bf5c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x36bf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x36bf60: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x36bf60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36bf64: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x36bf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x36bf68: 0x1a600012  blez        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x36BF68u;
    {
        const bool branch_taken_0x36bf68 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x36BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BF68u;
        // 0x36bf6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36bf68) {
            ctx->pc = 0x36BFB4u;
            goto label_36bfb4;
        }
    }
    ctx->pc = 0x36BF70u;
    // 0x36bf70: 0x1a400010  blez        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x36BF70u;
    {
        const bool branch_taken_0x36bf70 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x36BF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BF70u;
        // 0x36bf74: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36bf70) {
            ctx->pc = 0x36BFB4u;
            goto label_36bfb4;
        }
    }
    ctx->pc = 0x36BF78u;
    // 0x36bf78: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x36bf78u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    // 0x36bf7c: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x36bf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
label_36bf80:
    // 0x36bf80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36bf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36bf84: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x36bf84u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x36bf88: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36bf88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36bf8c: 0x26a605a8  addiu       $a2, $s5, 0x5A8
    ctx->pc = 0x36bf8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 1448));
    // 0x36bf90: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x36BF90u;
    SET_GPR_U32(ctx, 31, 0x36BF98u);
    ctx->pc = 0x36BF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36BF90u;
    // 0x36bf94: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x36BF90u, 0x36BF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36BF98u;
label_36bf98:
    // 0x36bf98: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x36bf98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x36bf9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x36BF9Cu;
    {
        const bool branch_taken_0x36bf9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36BFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BF9Cu;
        // 0x36bfa0: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36bf9c) {
            ctx->pc = 0x36BFB4u;
            goto label_36bfb4;
        }
    }
    ctx->pc = 0x36BFA4u;
    // 0x36bfa4: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x36bfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x36bfa8: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x36bfa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x36bfac: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x36BFACu;
    {
        const bool branch_taken_0x36bfac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36BFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BFACu;
        // 0x36bfb0: 0x2901021  addu        $v0, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36bfac) {
            ctx->pc = 0x36BF80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36bf80;
        }
    }
    ctx->pc = 0x36BFB4u;
label_36bfb4:
    // 0x36bfb4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x36bfb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x36bfb8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x36bfb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x36bfbc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x36bfbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x36bfc0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x36bfc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x36bfc4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x36bfc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36bfc8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x36bfc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36bfcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36bfccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36bfd0: 0x3e00008  jr          $ra
    ctx->pc = 0x36BFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36BFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36BFD0u;
        // 0x36bfd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36BFD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36BFD8u;
}
