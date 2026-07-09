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

// Function: sub_00374590
// Address: 0x374590 - 0x374668
void sub_00374590_0x374590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00374590_0x374590");
#endif

    switch (ctx->pc) {
        case 0x374624u: goto label_374624;
        case 0x37463cu: goto label_37463c;
        case 0x374650u: goto label_374650;
        default: break;
    }

    ctx->pc = 0x374590u;

    // 0x374590: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x374590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x374594: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x374594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x374598: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x374598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x37459c: 0x2442c648  addiu       $v0, $v0, -0x39B8
    ctx->pc = 0x37459cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952520));
    // 0x3745a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3745a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3745a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3745a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3745a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3745a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3745ac: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3745acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x3745b0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3745b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3745b4: 0x2489c618  addiu       $t1, $a0, -0x39E8
    ctx->pc = 0x3745b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952472));
    // 0x3745b8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3745b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3745bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3745bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3745c0: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x3745C0u;
    {
        const bool branch_taken_0x3745c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3745C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3745C0u;
        // 0x3745c4: 0xac690000  sw          $t1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3745c0) {
            ctx->pc = 0x374618u;
            goto label_374618;
        }
    }
    ctx->pc = 0x3745C8u;
    // 0x3745c8: 0xdc85c618  ld          $a1, -0x39E8($a0)
    ctx->pc = 0x3745c8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 4294952472)));
    // 0x3745cc: 0xdd220020  ld          $v0, 0x20($t1)
    ctx->pc = 0x3745ccu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x3745d0: 0xdd230028  ld          $v1, 0x28($t1)
    ctx->pc = 0x3745d0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x3745d4: 0xdd260008  ld          $a2, 0x8($t1)
    ctx->pc = 0x3745d4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x3745d8: 0xdd270010  ld          $a3, 0x10($t1)
    ctx->pc = 0x3745d8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x3745dc: 0xdd280018  ld          $t0, 0x18($t1)
    ctx->pc = 0x3745dcu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x3745e0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3745e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3745e4: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x3745e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x3745e8: 0xffa30028  sd          $v1, 0x28($sp)
    ctx->pc = 0x3745e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 3));
    // 0x3745ec: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x3745ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x3745f0: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x3745f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x3745f4: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x3745f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x3745f8: 0xffa80018  sd          $t0, 0x18($sp)
    ctx->pc = 0x3745f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 8));
    // 0x3745fc: 0xac9d0000  sw          $sp, 0x0($a0)
    ctx->pc = 0x3745fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 29));
    // 0x374600: 0x95230020  lhu         $v1, 0x20($t1)
    ctx->pc = 0x374600u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x374604: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x374604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x374608: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x374608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x37460c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x37460cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x374610: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x374610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x374614: 0xa7a30020  sh          $v1, 0x20($sp)
    ctx->pc = 0x374614u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
label_374618:
    // 0x374618: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x374618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37461c: 0xc115cda  jal         func_457368
    ctx->pc = 0x37461Cu;
    SET_GPR_U32(ctx, 31, 0x374624u);
    ctx->pc = 0x374620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37461Cu;
    // 0x374620: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37461Cu, 0x374624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374624u;
label_374624:
    // 0x374624: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x374624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x374628: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x374628u;
    {
        const bool branch_taken_0x374628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374628u;
        // 0x37462c: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x374628) {
            ctx->pc = 0x374640u;
            goto label_374640;
        }
    }
    ctx->pc = 0x374630u;
    // 0x374630: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x374630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x374634: 0xc0dcf0c  jal         func_373C30
    ctx->pc = 0x374634u;
    SET_GPR_U32(ctx, 31, 0x37463Cu);
    ctx->pc = 0x374638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374634u;
    // 0x374638: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C30u, 0x374634u, 0x37463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37463Cu;
label_37463c:
    // 0x37463c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x37463cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_374640:
    // 0x374640: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x374640u;
    {
        const bool branch_taken_0x374640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x374640) {
            ctx->pc = 0x374644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x374640u;
            // 0x374644: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x374654u;
            goto label_374654;
        }
    }
    ctx->pc = 0x374648u;
    // 0x374648: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x374648u;
    SET_GPR_U32(ctx, 31, 0x374650u);
    ctx->pc = 0x37464Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374648u;
    // 0x37464c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x374648u, 0x374650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374650u;
label_374650:
    // 0x374650: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x374650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_374654:
    // 0x374654: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x374654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x374658: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x374658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37465c: 0x3e00008  jr          $ra
    ctx->pc = 0x37465Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37465Cu;
        // 0x374660: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37465Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374664u;
    // 0x374664: 0x0  nop
    ctx->pc = 0x374664u;
    // NOP
}
