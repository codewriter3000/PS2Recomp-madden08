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

// Function: sub_004035B8
// Address: 0x4035b8 - 0x403668
void sub_004035B8_0x4035b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004035B8_0x4035b8");
#endif

    switch (ctx->pc) {
        case 0x4035f4u: goto label_4035f4;
        case 0x403600u: goto label_403600;
        case 0x40361cu: goto label_40361c;
        case 0x403634u: goto label_403634;
        case 0x403644u: goto label_403644;
        default: break;
    }

    ctx->pc = 0x4035b8u;

    // 0x4035b8: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x4035b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x4035bc: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x4035bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x4035c0: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x4035c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x4035c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4035c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4035c8: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x4035c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x4035cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4035ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4035d0: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x4035d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x4035d4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4035d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4035d8: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x4035d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x4035dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4035dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4035e0: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x4035e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x4035e4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4035e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4035e8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x4035e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4035ec: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x4035ECu;
    SET_GPR_U32(ctx, 31, 0x4035F4u);
    ctx->pc = 0x4035F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4035ECu;
    // 0x4035f0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x4035ECu, 0x4035F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4035F4u;
label_4035f4:
    // 0x4035f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4035f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4035f8: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x4035F8u;
    SET_GPR_U32(ctx, 31, 0x403600u);
    ctx->pc = 0x4035FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4035F8u;
    // 0x4035fc: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x4035F8u, 0x403600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403600u;
label_403600:
    // 0x403600: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x403600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403604: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x403604u;
    {
        const bool branch_taken_0x403604 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x403604) {
            ctx->pc = 0x403608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x403604u;
            // 0x403608: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403624u;
            goto label_403624;
        }
    }
    ctx->pc = 0x40360Cu;
    // 0x40360c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40360cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403610: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x403610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403614: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x403614u;
    SET_GPR_U32(ctx, 31, 0x40361Cu);
    ctx->pc = 0x403618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403614u;
    // 0x403618: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x403614u, 0x40361Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40361Cu;
label_40361c:
    // 0x40361c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x40361Cu;
    {
        const bool branch_taken_0x40361c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x403620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40361Cu;
        // 0x403620: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40361c) {
            ctx->pc = 0x403644u;
            goto label_403644;
        }
    }
    ctx->pc = 0x403624u;
label_403624:
    // 0x403624: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x403624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403628: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x403628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40362c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x40362Cu;
    SET_GPR_U32(ctx, 31, 0x403634u);
    ctx->pc = 0x403630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40362Cu;
    // 0x403630: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x40362Cu, 0x403634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403634u;
label_403634:
    // 0x403634: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x403634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403638: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x403638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40363c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x40363Cu;
    SET_GPR_U32(ctx, 31, 0x403644u);
    ctx->pc = 0x403640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40363Cu;
    // 0x403640: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x40363Cu, 0x403644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403644u;
label_403644:
    // 0x403644: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x403644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x403648: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x403648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x40364c: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x40364cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x403650: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x403650u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x403654: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x403654u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x403658: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x403658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x40365c: 0x3e00008  jr          $ra
    ctx->pc = 0x40365Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x403660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40365Cu;
        // 0x403660: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40365Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x403664u;
    // 0x403664: 0x0  nop
    ctx->pc = 0x403664u;
    // NOP
}
