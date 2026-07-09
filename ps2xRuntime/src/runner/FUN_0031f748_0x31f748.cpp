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

// Function: FUN_0031f748
// Address: 0x31f748 - 0x31f818
void FUN_0031f748_0x31f748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031f748_0x31f748");
#endif

    switch (ctx->pc) {
        case 0x31f748u: goto label_31f748;
        case 0x31f74cu: goto label_31f74c;
        case 0x31f750u: goto label_31f750;
        case 0x31f754u: goto label_31f754;
        case 0x31f758u: goto label_31f758;
        case 0x31f75cu: goto label_31f75c;
        case 0x31f760u: goto label_31f760;
        case 0x31f764u: goto label_31f764;
        case 0x31f768u: goto label_31f768;
        case 0x31f76cu: goto label_31f76c;
        case 0x31f770u: goto label_31f770;
        case 0x31f774u: goto label_31f774;
        case 0x31f778u: goto label_31f778;
        case 0x31f77cu: goto label_31f77c;
        case 0x31f780u: goto label_31f780;
        case 0x31f784u: goto label_31f784;
        case 0x31f788u: goto label_31f788;
        case 0x31f78cu: goto label_31f78c;
        case 0x31f790u: goto label_31f790;
        case 0x31f794u: goto label_31f794;
        case 0x31f798u: goto label_31f798;
        case 0x31f79cu: goto label_31f79c;
        case 0x31f7a0u: goto label_31f7a0;
        case 0x31f7a4u: goto label_31f7a4;
        case 0x31f7a8u: goto label_31f7a8;
        case 0x31f7acu: goto label_31f7ac;
        case 0x31f7b0u: goto label_31f7b0;
        case 0x31f7b4u: goto label_31f7b4;
        case 0x31f7b8u: goto label_31f7b8;
        case 0x31f7bcu: goto label_31f7bc;
        case 0x31f7c0u: goto label_31f7c0;
        case 0x31f7c4u: goto label_31f7c4;
        case 0x31f7c8u: goto label_31f7c8;
        case 0x31f7ccu: goto label_31f7cc;
        case 0x31f7d0u: goto label_31f7d0;
        case 0x31f7d4u: goto label_31f7d4;
        case 0x31f7d8u: goto label_31f7d8;
        case 0x31f7dcu: goto label_31f7dc;
        case 0x31f7e0u: goto label_31f7e0;
        case 0x31f7e4u: goto label_31f7e4;
        case 0x31f7e8u: goto label_31f7e8;
        case 0x31f7ecu: goto label_31f7ec;
        case 0x31f7f0u: goto label_31f7f0;
        case 0x31f7f4u: goto label_31f7f4;
        case 0x31f7f8u: goto label_31f7f8;
        case 0x31f7fcu: goto label_31f7fc;
        case 0x31f800u: goto label_31f800;
        case 0x31f804u: goto label_31f804;
        case 0x31f808u: goto label_31f808;
        case 0x31f80cu: goto label_31f80c;
        case 0x31f810u: goto label_31f810;
        case 0x31f814u: goto label_31f814;
        default: break;
    }

    ctx->pc = 0x31f748u;

label_31f748:
    // 0x31f748: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31f748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31f74c:
    // 0x31f74c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31f74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31f750:
    // 0x31f750: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31f750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31f754:
    // 0x31f754: 0x1cc00007  bgtz        $a2, . + 4 + (0x7 << 2)
label_31f758:
    if (ctx->pc == 0x31F758u) {
        ctx->pc = 0x31F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F754u;
        // 0x31f758: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F75Cu;
        goto label_31f75c;
    }
    ctx->pc = 0x31F754u;
    {
        const bool branch_taken_0x31f754 = (GPR_S32(ctx, 6) > 0);
        ctx->pc = 0x31F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F754u;
        // 0x31f758: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f754) {
            ctx->pc = 0x31F774u;
            goto label_31f774;
        }
    }
    ctx->pc = 0x31F75Cu;
label_31f75c:
    // 0x31f75c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31f75cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31f760:
    // 0x31f760: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31f760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31f764:
    // 0x31f764: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31f764u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31f768:
    // 0x31f768: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f76c:
    // 0x31f76c: 0x10000025  b           . + 4 + (0x25 << 2)
label_31f770:
    if (ctx->pc == 0x31F770u) {
        ctx->pc = 0x31F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F76Cu;
        // 0x31f770: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F774u;
        goto label_31f774;
    }
    ctx->pc = 0x31F76Cu;
    {
        const bool branch_taken_0x31f76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F76Cu;
        // 0x31f770: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f76c) {
            ctx->pc = 0x31F804u;
            goto label_31f804;
        }
    }
    ctx->pc = 0x31F774u;
label_31f774:
    // 0x31f774: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31f774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31f778:
    // 0x31f778: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x31f778u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_31f77c:
    // 0x31f77c: 0x462823  subu        $a1, $v0, $a2
    ctx->pc = 0x31f77cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_31f780:
    // 0x31f780: 0x5ca00008  bgtzl       $a1, . + 4 + (0x8 << 2)
label_31f784:
    if (ctx->pc == 0x31F784u) {
        ctx->pc = 0x31F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F780u;
        // 0x31f784: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F788u;
        goto label_31f788;
    }
    ctx->pc = 0x31F780u;
    {
        const bool branch_taken_0x31f780 = (GPR_S32(ctx, 5) > 0);
        if (branch_taken_0x31f780) {
            ctx->pc = 0x31F784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F780u;
            // 0x31f784: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F7A4u;
            goto label_31f7a4;
        }
    }
    ctx->pc = 0x31F788u;
label_31f788:
    // 0x31f788: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x31f788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_31f78c:
    // 0x31f78c: 0x24832cc8  addiu       $v1, $a0, 0x2CC8
    ctx->pc = 0x31f78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_31f790:
    // 0x31f790: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31f790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31f794:
    // 0x31f794: 0x94822cc8  lhu         $v0, 0x2CC8($a0)
    ctx->pc = 0x31f794u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_31f798:
    // 0x31f798: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f79c:
    // 0x31f79c: 0x10000019  b           . + 4 + (0x19 << 2)
label_31f7a0:
    if (ctx->pc == 0x31F7A0u) {
        ctx->pc = 0x31F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F79Cu;
        // 0x31f7a0: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F7A4u;
        goto label_31f7a4;
    }
    ctx->pc = 0x31F79Cu;
    {
        const bool branch_taken_0x31f79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F79Cu;
        // 0x31f7a0: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f79c) {
            ctx->pc = 0x31F804u;
            goto label_31f804;
        }
    }
    ctx->pc = 0x31F7A4u;
label_31f7a4:
    // 0x31f7a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31f7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31f7a8:
    // 0x31f7a8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x31f7a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31f7ac:
    // 0x31f7ac: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x31f7acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31f7b0:
    // 0x31f7b0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31f7b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31f7b4:
    // 0x31f7b4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x31f7b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31f7b8:
    // 0x31f7b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f7bc:
    // 0x31f7bc: 0xc0c8198  jal         func_320660
label_31f7c0:
    if (ctx->pc == 0x31F7C0u) {
        ctx->pc = 0x31F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F7BCu;
        // 0x31f7c0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F7C4u;
        goto label_31f7c4;
    }
    ctx->pc = 0x31F7BCu;
    SET_GPR_U32(ctx, 31, 0x31F7C4u);
    ctx->pc = 0x31F7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F7BCu;
    // 0x31f7c0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320660u, 0x31F7BCu, 0x31F7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F7C4u;
label_31f7c4:
    // 0x31f7c4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31f7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31f7c8:
    // 0x31f7c8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31f7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31f7cc:
    // 0x31f7cc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31f7ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31f7d0:
    // 0x31f7d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f7d4:
    // 0x31f7d4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x31f7d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31f7d8:
    // 0x31f7d8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31f7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31f7dc:
    // 0x31f7dc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31f7dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31f7e0:
    // 0x31f7e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31f7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31f7e4:
    // 0x31f7e4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31f7e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31f7e8:
    // 0x31f7e8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31f7ec:
    if (ctx->pc == 0x31F7ECu) {
        ctx->pc = 0x31F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F7E8u;
        // 0x31f7ec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F7F0u;
        goto label_31f7f0;
    }
    ctx->pc = 0x31F7E8u;
    {
        const bool branch_taken_0x31f7e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F7E8u;
        // 0x31f7ec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f7e8) {
            ctx->pc = 0x31F804u;
            goto label_31f804;
        }
    }
    ctx->pc = 0x31F7F0u;
label_31f7f0:
    // 0x31f7f0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31f7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31f7f4:
    // 0x31f7f4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31f7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31f7f8:
    // 0x31f7f8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31f7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31f7fc:
    // 0x31f7fc: 0xa0f809  jalr        $a1
label_31f800:
    if (ctx->pc == 0x31F800u) {
        ctx->pc = 0x31F804u;
        goto label_31f804;
    }
    ctx->pc = 0x31F7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31F804u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F7FCu, 0x31F804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31F804u;
label_31f804:
    // 0x31f804: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31f804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31f808:
    // 0x31f808: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31f808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31f80c:
    // 0x31f80c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31f80cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31f810:
    // 0x31f810: 0x3e00008  jr          $ra
label_31f814:
    if (ctx->pc == 0x31F814u) {
        ctx->pc = 0x31F814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F810u;
        // 0x31f814: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F818u;
        goto label_fallthrough_0x31f810;
    }
    ctx->pc = 0x31F810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F810u;
        // 0x31f814: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31f810:
    ctx->pc = 0x31F818u;
}
