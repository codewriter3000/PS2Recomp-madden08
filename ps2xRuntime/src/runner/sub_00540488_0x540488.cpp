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

// Function: sub_00540488
// Address: 0x540488 - 0x540520
void sub_00540488_0x540488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00540488_0x540488");
#endif

    switch (ctx->pc) {
        case 0x5404b4u: goto label_5404b4;
        case 0x5404c8u: goto label_5404c8;
        default: break;
    }

    ctx->pc = 0x540488u;

    // 0x540488: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x540488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54048c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54048cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x540490: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x540490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x540494: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x540494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540498: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x540498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54049c: 0x3411ffff  ori         $s1, $zero, 0xFFFF
    ctx->pc = 0x54049cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5404a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5404a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5404a4: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5404A4u;
    {
        const bool branch_taken_0x5404a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5404A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5404A4u;
        // 0x5404a8: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5404a4) {
            ctx->pc = 0x540500u;
            goto label_540500;
        }
    }
    ctx->pc = 0x5404ACu;
    // 0x5404ac: 0xc150148  jal         func_540520
    ctx->pc = 0x5404ACu;
    SET_GPR_U32(ctx, 31, 0x5404B4u);
    ctx->pc = 0x540520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540520u, 0x5404ACu, 0x5404B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5404B4u;
label_5404b4:
    // 0x5404b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5404b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5404b8: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5404B8u;
    {
        const bool branch_taken_0x5404b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5404BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5404B8u;
        // 0x5404bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5404b8) {
            ctx->pc = 0x540504u;
            goto label_540504;
        }
    }
    ctx->pc = 0x5404C0u;
    // 0x5404c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5404C0u;
    {
        const bool branch_taken_0x5404c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5404C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5404C0u;
        // 0x5404c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5404c0) {
            ctx->pc = 0x5404CCu;
            goto label_5404cc;
        }
    }
    ctx->pc = 0x5404C8u;
label_5404c8:
    // 0x5404c8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5404c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_5404cc:
    // 0x5404cc: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x5404ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5404d0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5404D0u;
    {
        const bool branch_taken_0x5404d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5404D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5404D0u;
        // 0x5404d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5404d0) {
            ctx->pc = 0x540504u;
            goto label_540504;
        }
    }
    ctx->pc = 0x5404D8u;
    // 0x5404d8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5404d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5404dc: 0x3050007f  andi        $s0, $v0, 0x7F
    ctx->pc = 0x5404dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x5404e0: 0x16120003  bne         $s0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5404E0u;
    {
        const bool branch_taken_0x5404e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x5404E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5404E0u;
        // 0x5404e4: 0x211c2  srl         $v0, $v0, 7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5404e0) {
            ctx->pc = 0x5404F0u;
            goto label_5404f0;
        }
    }
    ctx->pc = 0x5404E8u;
    // 0x5404e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5404E8u;
    {
        const bool branch_taken_0x5404e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5404ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5404E8u;
        // 0x5404ec: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5404e8) {
            ctx->pc = 0x540500u;
            goto label_540500;
        }
    }
    ctx->pc = 0x5404F0u;
label_5404f0:
    // 0x5404f0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5404F0u;
    {
        const bool branch_taken_0x5404f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5404F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5404F0u;
        // 0x5404f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5404f0) {
            ctx->pc = 0x540504u;
            goto label_540504;
        }
    }
    ctx->pc = 0x5404F8u;
    // 0x5404f8: 0x5600fff3  bnel        $s0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x5404F8u;
    {
        const bool branch_taken_0x5404f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x5404f8) {
            ctx->pc = 0x5404FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5404F8u;
            // 0x5404fc: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5404C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5404c8;
        }
    }
    ctx->pc = 0x540500u;
label_540500:
    // 0x540500: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x540500u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_540504:
    // 0x540504: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x540504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x540508: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x540508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54050c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x54050cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x540510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x540510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x540514: 0x3e00008  jr          $ra
    ctx->pc = 0x540514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540514u;
        // 0x540518: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54051Cu;
    // 0x54051c: 0x0  nop
    ctx->pc = 0x54051cu;
    // NOP
}
