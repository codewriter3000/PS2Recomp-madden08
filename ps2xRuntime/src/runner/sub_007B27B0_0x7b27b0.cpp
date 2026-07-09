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

// Function: sub_007B27B0
// Address: 0x7b27b0 - 0x7b2868
void sub_007B27B0_0x7b27b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B27B0_0x7b27b0");
#endif

    switch (ctx->pc) {
        case 0x7b27f8u: goto label_7b27f8;
        case 0x7b282cu: goto label_7b282c;
        default: break;
    }

    ctx->pc = 0x7b27b0u;

    // 0x7b27b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7b27b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7b27b4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7b27b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7b27b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7b27b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7b27bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b27bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b27c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7b27c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7b27c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7b27c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b27c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7b27c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7b27cc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7b27ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7b27d0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7b27d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7b27d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b27d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b27d8: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x7b27d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b27dc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7B27DCu;
    {
        const bool branch_taken_0x7b27dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B27E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B27DCu;
        // 0x7b27e0: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b27dc) {
            ctx->pc = 0x7B2840u;
            goto label_7b2840;
        }
    }
    ctx->pc = 0x7B27E4u;
    // 0x7b27e4: 0x2415002f  addiu       $s5, $zero, 0x2F
    ctx->pc = 0x7b27e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x7b27e8: 0x2414005c  addiu       $s4, $zero, 0x5C
    ctx->pc = 0x7b27e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x7b27ec: 0x2413005c  addiu       $s3, $zero, 0x5C
    ctx->pc = 0x7b27ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x7b27f0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7b27f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b27f4: 0x0  nop
    ctx->pc = 0x7b27f4u;
    // NOP
label_7b27f8:
    // 0x7b27f8: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x7b27f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x7b27fc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7b27fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7b2800: 0x50550001  beql        $v0, $s5, . + 4 + (0x1 << 2)
    ctx->pc = 0x7B2800u;
    {
        const bool branch_taken_0x7b2800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x7b2800) {
            ctx->pc = 0x7B2804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B2800u;
            // 0x7b2804: 0xa2140000  sb          $s4, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B2808u;
            goto label_7b2808;
        }
    }
    ctx->pc = 0x7B2808u;
label_7b2808:
    // 0x7b2808: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x7b2808u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b280c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7b280cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2810: 0x231100b  movn        $v0, $s1, $s1
    ctx->pc = 0x7b2810u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x7b2814: 0x931826  xor         $v1, $a0, $s3
    ctx->pc = 0x7b2814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 19));
    // 0x7b2818: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x7b2818u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x7b281c: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B281Cu;
    {
        const bool branch_taken_0x7b281c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b281c) {
            ctx->pc = 0x7B2820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B281Cu;
            // 0x7b2820: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B2834u;
            goto label_7b2834;
        }
    }
    ctx->pc = 0x7B2824u;
    // 0x7b2824: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x7B2824u;
    SET_GPR_U32(ctx, 31, 0x7B282Cu);
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x7B2824u, 0x7B282Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B282Cu;
label_7b282c:
    // 0x7b282c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x7b282cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7b2830: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7b2830u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7b2834:
    // 0x7b2834: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x7b2834u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b2838: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7B2838u;
    {
        const bool branch_taken_0x7b2838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2838u;
        // 0x7b283c: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2838) {
            ctx->pc = 0x7B27F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b27f8;
        }
    }
    ctx->pc = 0x7B2840u;
label_7b2840:
    // 0x7b2840: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7b2840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b2844: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7b2844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b2848: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7b2848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b284c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7b284cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b2850: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7b2850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b2854: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7b2854u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b2858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b2858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b285c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B285Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B2860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B285Cu;
        // 0x7b2860: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B285Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2864u;
    // 0x7b2864: 0x0  nop
    ctx->pc = 0x7b2864u;
    // NOP
}
