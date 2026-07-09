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

// Function: sub_001FCE10
// Address: 0x1fce10 - 0x1fcf08
void sub_001FCE10_0x1fce10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FCE10_0x1fce10");
#endif

    switch (ctx->pc) {
        case 0x1fce60u: goto label_1fce60;
        case 0x1fce8cu: goto label_1fce8c;
        case 0x1fce98u: goto label_1fce98;
        case 0x1fcea0u: goto label_1fcea0;
        default: break;
    }

    ctx->pc = 0x1fce10u;

    // 0x1fce10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1fce10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1fce14: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1fce14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1fce18: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1fce18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1fce1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1fce1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce20: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1fce20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1fce24: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1fce24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce28: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1fce28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1fce2c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1fce2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce30: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x1fce30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x1fce34: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1fce34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce38: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1fce38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1fce3c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1fce3cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce40: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1fce40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1fce44: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x1fce44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x1fce48: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FCE48u;
    {
        const bool branch_taken_0x1fce48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCE48u;
        // 0x1fce4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fce48) {
            ctx->pc = 0x1FCE54u;
            goto label_1fce54;
        }
    }
    ctx->pc = 0x1FCE50u;
    // 0x1fce50: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x1fce50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_1fce54:
    // 0x1fce54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1fce54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce58: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1FCE58u;
    SET_GPR_U32(ctx, 31, 0x1FCE60u);
    ctx->pc = 0x1FCE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCE58u;
    // 0x1fce5c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1FCE58u, 0x1FCE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE60u;
label_1fce60:
    // 0x1fce60: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1fce60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1fce64: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x1fce64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1fce68: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x1fce68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1fce6c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1fce6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1fce70: 0x8f83d8ac  lw          $v1, -0x2754($gp)
    ctx->pc = 0x1fce70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957228)));
    // 0x1fce74: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1fce74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1fce78: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x1fce78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1fce7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fce7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1fce80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fce80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fce84: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1FCE84u;
    SET_GPR_U32(ctx, 31, 0x1FCE8Cu);
    ctx->pc = 0x1FCE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCE84u;
    // 0x1fce88: 0x8c560000  lw          $s6, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1FCE84u, 0x1FCE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE8Cu;
label_1fce8c:
    // 0x1fce8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fce8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce90: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x1FCE90u;
    {
        const bool branch_taken_0x1fce90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCE90u;
        // 0x1fce94: 0x2178021  addu        $s0, $s0, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fce90) {
            ctx->pc = 0x1FCECCu;
            goto label_1fcecc;
        }
    }
    ctx->pc = 0x1FCE98u;
label_1fce98:
    // 0x1fce98: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1FCE98u;
    SET_GPR_U32(ctx, 31, 0x1FCEA0u);
    ctx->pc = 0x1FCE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCE98u;
    // 0x1fce9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1FCE98u, 0x1FCEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCEA0u;
label_1fcea0:
    // 0x1fcea0: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FCEA0u;
    {
        const bool branch_taken_0x1fcea0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FCEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCEA0u;
        // 0x1fcea4: 0x8f82d8ac  lw          $v0, -0x2754($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcea0) {
            ctx->pc = 0x1FCEBCu;
            goto label_1fcebc;
        }
    }
    ctx->pc = 0x1FCEA8u;
    // 0x1fcea8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1fcea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1fceac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fceacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fceb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fceb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fceb4: 0x2c4202b  sltu        $a0, $s6, $a0
    ctx->pc = 0x1fceb4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1fceb8: 0x2a4a821  addu        $s5, $s5, $a0
    ctx->pc = 0x1fceb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
label_1fcebc:
    // 0x1fcebc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1fcebcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1fcec0: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x1fcec0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1fcec4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1FCEC4u;
    {
        const bool branch_taken_0x1fcec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCEC4u;
        // 0x1fcec8: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcec4) {
            ctx->pc = 0x1FCE98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fce98;
        }
    }
    ctx->pc = 0x1FCECCu;
label_1fcecc:
    // 0x1fcecc: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FCECCu;
    {
        const bool branch_taken_0x1fcecc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fcecc) {
            ctx->pc = 0x1FCED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCECCu;
            // 0x1fced0: 0xae750000  sw          $s5, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCED4u;
            goto label_1fced4;
        }
    }
    ctx->pc = 0x1FCED4u;
label_1fced4:
    // 0x1fced4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1fced4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fced8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fced8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcedc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1fcedcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fcee0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1fcee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fcee4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1fcee4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fcee8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1fcee8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fceec: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1fceecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fcef0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x1fcef0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fcef4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x1fcef4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fcef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fcef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fcefc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FCF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCEFCu;
        // 0x1fcf00: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCF04u;
    // 0x1fcf04: 0x0  nop
    ctx->pc = 0x1fcf04u;
    // NOP
}
