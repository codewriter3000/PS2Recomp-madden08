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

// Function: sub_00286108
// Address: 0x286108 - 0x2861d8
void sub_00286108_0x286108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286108_0x286108");
#endif

    switch (ctx->pc) {
        case 0x286138u: goto label_286138;
        case 0x286168u: goto label_286168;
        case 0x2861a0u: goto label_2861a0;
        default: break;
    }

    ctx->pc = 0x286108u;

    // 0x286108: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x286108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28610c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x28610cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286110: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x286110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x286114: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x286114u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286118: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x286118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28611c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x28611cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286120: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x286120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x286124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x286124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286128: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x286128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28612c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x28612cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286130: 0x8f85f68c  lw          $a1, -0x974($gp)
    ctx->pc = 0x286130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964876)));
    // 0x286134: 0x0  nop
    ctx->pc = 0x286134u;
    // NOP
label_286138:
    // 0x286138: 0xe5102a  slt         $v0, $a3, $a1
    ctx->pc = 0x286138u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x28613c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x28613Cu;
    {
        const bool branch_taken_0x28613c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x286140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28613Cu;
        // 0x286140: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28613c) {
            ctx->pc = 0x286170u;
            goto label_286170;
        }
    }
    ctx->pc = 0x286144u;
    // 0x286144: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x286144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x286148: 0xe42018  mult        $a0, $a3, $a0
    ctx->pc = 0x286148u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x28614c: 0x24421a00  addiu       $v0, $v0, 0x1A00
    ctx->pc = 0x28614cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6656));
    // 0x286150: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x286150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x286154: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x286154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x286158: 0x5469fff7  bnel        $v1, $t1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x286158u;
    {
        const bool branch_taken_0x286158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 9));
        if (branch_taken_0x286158) {
            ctx->pc = 0x28615Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286158u;
            // 0x28615c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_286138;
        }
    }
    ctx->pc = 0x286160u;
    // 0x286160: 0xc0a1828  jal         func_2860A0
    ctx->pc = 0x286160u;
    SET_GPR_U32(ctx, 31, 0x286168u);
    ctx->pc = 0x286164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286160u;
    // 0x286164: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2860A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2860A0u, 0x286160u, 0x286168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286168u;
label_286168:
    // 0x286168: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x286168u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28616c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28616cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_286170:
    // 0x286170: 0x54c00013  bnel        $a2, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x286170u;
    {
        const bool branch_taken_0x286170 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x286170) {
            ctx->pc = 0x286174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286170u;
            // 0x286174: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2861C0u;
            goto label_2861c0;
        }
    }
    ctx->pc = 0x286178u;
    // 0x286178: 0x8f84f68c  lw          $a0, -0x974($gp)
    ctx->pc = 0x286178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964876)));
    // 0x28617c: 0x1880000f  blez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x28617Cu;
    {
        const bool branch_taken_0x28617c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x286180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28617Cu;
        // 0x286180: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28617c) {
            ctx->pc = 0x2861BCu;
            goto label_2861bc;
        }
    }
    ctx->pc = 0x286184u;
    // 0x286184: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x286184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x286188: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x286188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x28618c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x28618cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x286190: 0x24631a00  addiu       $v1, $v1, 0x1A00
    ctx->pc = 0x286190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6656));
    // 0x286194: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x286194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x286198: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x286198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28619c: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x28619cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2861a0:
    // 0x2861a0: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x2861a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2861a4: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x2861a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2861a8: 0x24a50028  addiu       $a1, $a1, 0x28
    ctx->pc = 0x2861a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    // 0x2861ac: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x2861acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x2861b0: 0x0  nop
    ctx->pc = 0x2861b0u;
    // NOP
    // 0x2861b4: 0x14e0fffa  bnez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2861B4u;
    {
        const bool branch_taken_0x2861b4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2861B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2861B4u;
        // 0x2861b8: 0x43400b  movn        $t0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2861b4) {
            ctx->pc = 0x2861A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2861a0;
        }
    }
    ctx->pc = 0x2861BCu;
label_2861bc:
    // 0x2861bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2861bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2861c0:
    // 0x2861c0: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x2861c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2861c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2861c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2861c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2861c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2861cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2861CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2861D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2861CCu;
        // 0x2861d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2861CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2861D4u;
    // 0x2861d4: 0x0  nop
    ctx->pc = 0x2861d4u;
    // NOP
}
