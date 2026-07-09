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

// Function: sub_00307228
// Address: 0x307228 - 0x3072e8
void sub_00307228_0x307228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00307228_0x307228");
#endif

    switch (ctx->pc) {
        case 0x30727cu: goto label_30727c;
        case 0x307294u: goto label_307294;
        case 0x3072a8u: goto label_3072a8;
        case 0x3072c4u: goto label_3072c4;
        default: break;
    }

    ctx->pc = 0x307228u;

    // 0x307228: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x307228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x30722c: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x30722cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307230: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x307230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x307234: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x307234u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307238: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x307238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x30723c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x30723cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x307240: 0x111282  srl         $v0, $s1, 10
    ctx->pc = 0x307240u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 10));
    // 0x307244: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x307244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x307248: 0x118082  srl         $s0, $s1, 2
    ctx->pc = 0x307248u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 17), 2));
    // 0x30724c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x30724cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x307250: 0x3052007f  andi        $s2, $v0, 0x7F
    ctx->pc = 0x307250u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x307254: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x307254u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307258: 0x11a442  srl         $s4, $s1, 17
    ctx->pc = 0x307258u;
    SET_GPR_S32(ctx, 20, (int32_t)SRL32(GPR_U32(ctx, 17), 17));
    // 0x30725c: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x30725cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x307260: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x307260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x307264: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x307264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x307268: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x307268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30726c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x30726cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307270: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x307270u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307274: 0xc0c19ba  jal         func_3066E8
    ctx->pc = 0x307274u;
    SET_GPR_U32(ctx, 31, 0x30727Cu);
    ctx->pc = 0x307278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307274u;
    // 0x307278: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3066E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3066E8u, 0x307274u, 0x30727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30727Cu;
label_30727c:
    // 0x30727c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x30727cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307280: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x307280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307284: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x307284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307288: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x307288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30728c: 0xc0c1a5c  jal         func_306970
    ctx->pc = 0x30728Cu;
    SET_GPR_U32(ctx, 31, 0x307294u);
    ctx->pc = 0x307290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30728Cu;
    // 0x307290: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306970u, 0x30728Cu, 0x307294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307294u;
label_307294:
    // 0x307294: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x307294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307298: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x307298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30729c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x30729cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3072a0: 0xc0c1afa  jal         func_306BE8
    ctx->pc = 0x3072A0u;
    SET_GPR_U32(ctx, 31, 0x3072A8u);
    ctx->pc = 0x3072A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3072A0u;
    // 0x3072a4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306BE8u, 0x3072A0u, 0x3072A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3072A8u;
label_3072a8:
    // 0x3072a8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3072A8u;
    {
        const bool branch_taken_0x3072a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3072ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3072A8u;
        // 0x3072ac: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3072a8) {
            ctx->pc = 0x3072C8u;
            goto label_3072c8;
        }
    }
    ctx->pc = 0x3072B0u;
    // 0x3072b0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3072b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3072b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3072b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3072b8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3072b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3072bc: 0xc0c1c26  jal         func_307098
    ctx->pc = 0x3072BCu;
    SET_GPR_U32(ctx, 31, 0x3072C4u);
    ctx->pc = 0x3072C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3072BCu;
    // 0x3072c0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307098u, 0x3072BCu, 0x3072C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3072C4u;
label_3072c4:
    // 0x3072c4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3072c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3072c8:
    // 0x3072c8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3072c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3072cc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3072ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3072d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3072d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3072d4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3072d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3072d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3072d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3072dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3072DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3072E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3072DCu;
        // 0x3072e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3072DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3072E4u;
    // 0x3072e4: 0x0  nop
    ctx->pc = 0x3072e4u;
    // NOP
}
