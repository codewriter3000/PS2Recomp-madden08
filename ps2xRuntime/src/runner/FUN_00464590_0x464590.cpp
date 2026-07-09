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

// Function: FUN_00464590
// Address: 0x464590 - 0x464670
void FUN_00464590_0x464590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00464590_0x464590");
#endif

    switch (ctx->pc) {
        case 0x4645bcu: goto label_4645bc;
        case 0x4645c4u: goto label_4645c4;
        case 0x4645ccu: goto label_4645cc;
        case 0x4645e0u: goto label_4645e0;
        default: break;
    }

    ctx->pc = 0x464590u;

    // 0x464590: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x464590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x464594: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x464594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x464598: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x464598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x46459c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46459cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4645a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4645a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4645a4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4645A4u;
    {
        const bool branch_taken_0x4645a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4645A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4645A4u;
        // 0x4645a8: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4645a4) {
            ctx->pc = 0x4645BCu;
            goto label_4645bc;
        }
    }
    ctx->pc = 0x4645ACu;
    // 0x4645ac: 0x26020028  addiu       $v0, $s0, 0x28
    ctx->pc = 0x4645acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x4645b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4645b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4645b4: 0xc119152  jal         func_464548
    ctx->pc = 0x4645B4u;
    SET_GPR_U32(ctx, 31, 0x4645BCu);
    ctx->pc = 0x4645B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4645B4u;
    // 0x4645b8: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464548u, 0x4645B4u, 0x4645BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4645BCu;
label_4645bc:
    // 0x4645bc: 0xc115d6c  jal         func_4575B0
    ctx->pc = 0x4645BCu;
    SET_GPR_U32(ctx, 31, 0x4645C4u);
    ctx->pc = 0x4645C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4645BCu;
    // 0x4645c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x4645BCu, 0x4645C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4645C4u;
label_4645c4:
    // 0x4645c4: 0xc117188  jal         func_45C620
    ctx->pc = 0x4645C4u;
    SET_GPR_U32(ctx, 31, 0x4645CCu);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x4645C4u, 0x4645CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4645CCu;
label_4645cc:
    // 0x4645cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4645ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4645d0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x4645d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x4645d4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4645d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4645d8: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x4645D8u;
    SET_GPR_U32(ctx, 31, 0x4645E0u);
    ctx->pc = 0x4645DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4645D8u;
    // 0x4645dc: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x4645D8u, 0x4645E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4645E0u;
label_4645e0:
    // 0x4645e0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4645e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x4645e4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x4645e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4645e8: 0x246a6860  addiu       $t2, $v1, 0x6860
    ctx->pc = 0x4645e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 26720));
    // 0x4645ec: 0x16200017  bnez        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4645ECu;
    {
        const bool branch_taken_0x4645ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4645F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4645ECu;
        // 0x4645f0: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4645ec) {
            ctx->pc = 0x46464Cu;
            goto label_46464c;
        }
    }
    ctx->pc = 0x4645F4u;
    // 0x4645f4: 0xdc656860  ld          $a1, 0x6860($v1)
    ctx->pc = 0x4645f4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 26720)));
    // 0x4645f8: 0xdd420028  ld          $v0, 0x28($t2)
    ctx->pc = 0x4645f8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x4645fc: 0xdd430030  ld          $v1, 0x30($t2)
    ctx->pc = 0x4645fcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 48)));
    // 0x464600: 0xdd460008  ld          $a2, 0x8($t2)
    ctx->pc = 0x464600u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x464604: 0xdd470010  ld          $a3, 0x10($t2)
    ctx->pc = 0x464604u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x464608: 0xdd480018  ld          $t0, 0x18($t2)
    ctx->pc = 0x464608u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x46460c: 0xdd490020  ld          $t1, 0x20($t2)
    ctx->pc = 0x46460cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x464610: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x464610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x464614: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x464614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x464618: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x464618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x46461c: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x46461cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x464620: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x464620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x464624: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x464624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x464628: 0xffa80018  sd          $t0, 0x18($sp)
    ctx->pc = 0x464628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 8));
    // 0x46462c: 0xffa90020  sd          $t1, 0x20($sp)
    ctx->pc = 0x46462cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 9));
    // 0x464630: 0xac9d0000  sw          $sp, 0x0($a0)
    ctx->pc = 0x464630u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 29));
    // 0x464634: 0x95430028  lhu         $v1, 0x28($t2)
    ctx->pc = 0x464634u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x464638: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x464638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x46463c: 0x2442ffd8  addiu       $v0, $v0, -0x28
    ctx->pc = 0x46463cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967256));
    // 0x464640: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x464640u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x464644: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x464644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x464648: 0xa7a30028  sh          $v1, 0x28($sp)
    ctx->pc = 0x464648u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 3));
label_46464c:
    // 0x46464c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x46464cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x464650: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x464650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464654: 0x24636898  addiu       $v1, $v1, 0x6898
    ctx->pc = 0x464654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26776));
    // 0x464658: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x464658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46465c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x46465cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x464660: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x464660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x464664: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x464664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x464668: 0x3e00008  jr          $ra
    ctx->pc = 0x464668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464668u;
        // 0x46466c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x464670u;
}
