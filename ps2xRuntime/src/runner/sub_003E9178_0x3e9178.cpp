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

// Function: sub_003E9178
// Address: 0x3e9178 - 0x3e9248
void sub_003E9178_0x3e9178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E9178_0x3e9178");
#endif

    switch (ctx->pc) {
        case 0x3e91c8u: goto label_3e91c8;
        case 0x3e91ecu: goto label_3e91ec;
        case 0x3e9224u: goto label_3e9224;
        default: break;
    }

    ctx->pc = 0x3e9178u;

    // 0x3e9178: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x3e9178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x3e917c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x3e917cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x3e9180: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x3e9180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x3e9184: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e9184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9188: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x3e9188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x3e918c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3e918cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9190: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x3e9190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x3e9194: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3e9194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9198: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x3e9198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x3e919c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3e919cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e91a0: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3e91a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x3e91a4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E91A4u;
    {
        const bool branch_taken_0x3e91a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E91A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E91A4u;
        // 0x3e91a8: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e91a4) {
            ctx->pc = 0x3E91B8u;
            goto label_3e91b8;
        }
    }
    ctx->pc = 0x3E91ACu;
    // 0x3e91ac: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3e91acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e91b0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E91B0u;
    {
        const bool branch_taken_0x3e91b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e91b0) {
            ctx->pc = 0x3E91C0u;
            goto label_3e91c0;
        }
    }
    ctx->pc = 0x3E91B8u;
label_3e91b8:
    // 0x3e91b8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3E91B8u;
    {
        const bool branch_taken_0x3e91b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E91BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E91B8u;
        // 0x3e91bc: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e91b8) {
            ctx->pc = 0x3E9224u;
            goto label_3e9224;
        }
    }
    ctx->pc = 0x3E91C0u;
label_3e91c0:
    // 0x3e91c0: 0xc0f9bb2  jal         func_3E6EC8
    ctx->pc = 0x3E91C0u;
    SET_GPR_U32(ctx, 31, 0x3E91C8u);
    ctx->pc = 0x3E91C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E91C0u;
    // 0x3e91c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6EC8u, 0x3E91C0u, 0x3E91C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E91C8u;
label_3e91c8:
    // 0x3e91c8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3e91c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x3e91cc: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x3e91ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x3e91d0: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3e91d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3e91d4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E91D4u;
    {
        const bool branch_taken_0x3e91d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x3E91D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E91D4u;
        // 0x3e91d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e91d4) {
            ctx->pc = 0x3E91F0u;
            goto label_3e91f0;
        }
    }
    ctx->pc = 0x3E91DCu;
    // 0x3e91dc: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x3e91dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3e91e0: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x3e91e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x3e91e4: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3E91E4u;
    SET_GPR_U32(ctx, 31, 0x3E91ECu);
    ctx->pc = 0x3E91E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E91E4u;
    // 0x3e91e8: 0x240600fe  addiu       $a2, $zero, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E91E4u, 0x3E91ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E91ECu;
label_3e91ec:
    // 0x3e91ec: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x3e91ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3e91f0:
    // 0x3e91f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e91f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e91f4: 0x3c0a003e  lui         $t2, 0x3E
    ctx->pc = 0x3e91f4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)62 << 16));
    // 0x3e91f8: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x3e91f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x3e91fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e91fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9200: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e9200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e9204: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3e9204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9208: 0x8e0700b4  lw          $a3, 0xB4($s0)
    ctx->pc = 0x3e9208u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x3e920c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3e920cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9210: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x3e9210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x3e9214: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3e9214u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9218: 0x254a7408  addiu       $t2, $t2, 0x7408
    ctx->pc = 0x3e9218u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 29704));
    // 0x3e921c: 0xc10141e  jal         func_405078
    ctx->pc = 0x3E921Cu;
    SET_GPR_U32(ctx, 31, 0x3E9224u);
    ctx->pc = 0x3E9220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E921Cu;
    // 0x3e9220: 0x200582d  daddu       $t3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405078u, 0x3E921Cu, 0x3E9224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9224u;
label_3e9224:
    // 0x3e9224: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x3e9224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3e9228: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x3e9228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3e922c: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x3e922cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3e9230: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x3e9230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3e9234: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x3e9234u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3e9238: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3e9238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3e923c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E923Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E923Cu;
        // 0x3e9240: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E923Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9244u;
    // 0x3e9244: 0x0  nop
    ctx->pc = 0x3e9244u;
    // NOP
}
