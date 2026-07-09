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

// Function: sub_007126A0
// Address: 0x7126a0 - 0x712868
void sub_007126A0_0x7126a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007126A0_0x7126a0");
#endif

    switch (ctx->pc) {
        case 0x7126b0u: goto label_7126b0;
        case 0x712794u: goto label_712794;
        case 0x7127e8u: goto label_7127e8;
        case 0x712838u: goto label_712838;
        default: break;
    }

    ctx->pc = 0x7126a0u;

    // 0x7126a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7126a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7126a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7126a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7126a8: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x7126A8u;
    SET_GPR_U32(ctx, 31, 0x7126B0u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7126A8u, 0x7126B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7126B0u;
label_7126b0:
    // 0x7126b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7126b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7126b4: 0x908300a1  lbu         $v1, 0xA1($a0)
    ctx->pc = 0x7126b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 161)));
    // 0x7126b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7126b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7126bc: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7126BCu;
    {
        const bool branch_taken_0x7126bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7126C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7126BCu;
        // 0x7126c0: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7126bc) {
            ctx->pc = 0x712700u;
            goto label_712700;
        }
    }
    ctx->pc = 0x7126C4u;
    // 0x7126c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7126C4u;
    {
        const bool branch_taken_0x7126c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7126C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7126C4u;
        // 0x7126c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7126c4) {
            ctx->pc = 0x7126DCu;
            goto label_7126dc;
        }
    }
    ctx->pc = 0x7126CCu;
    // 0x7126cc: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7126CCu;
    {
        const bool branch_taken_0x7126cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7126D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7126CCu;
        // 0x7126d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7126cc) {
            ctx->pc = 0x7126F0u;
            goto label_7126f0;
        }
    }
    ctx->pc = 0x7126D4u;
    // 0x7126d4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7126D4u;
    {
        const bool branch_taken_0x7126d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7126D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7126D4u;
        // 0x7126d8: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7126d4) {
            ctx->pc = 0x71271Cu;
            goto label_71271c;
        }
    }
    ctx->pc = 0x7126DCu;
label_7126dc:
    // 0x7126dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7126dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7126e0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7126E0u;
    {
        const bool branch_taken_0x7126e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7126E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7126E0u;
        // 0x7126e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7126e0) {
            ctx->pc = 0x712710u;
            goto label_712710;
        }
    }
    ctx->pc = 0x7126E8u;
    // 0x7126e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7126E8u;
    {
        const bool branch_taken_0x7126e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7126ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7126E8u;
        // 0x7126ec: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7126e8) {
            ctx->pc = 0x71271Cu;
            goto label_71271c;
        }
    }
    ctx->pc = 0x7126F0u;
label_7126f0:
    // 0x7126f0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7126f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7126f4: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x7126f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7126f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7126F8u;
    {
        const bool branch_taken_0x7126f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7126FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7126F8u;
        // 0x7126fc: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7126f8) {
            ctx->pc = 0x712720u;
            goto label_712720;
        }
    }
    ctx->pc = 0x712700u;
label_712700:
    // 0x712700: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x712700u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712704: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x712704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x712708: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x712708u;
    {
        const bool branch_taken_0x712708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712708u;
        // 0x71270c: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712708) {
            ctx->pc = 0x712720u;
            goto label_712720;
        }
    }
    ctx->pc = 0x712710u;
label_712710:
    // 0x712710: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x712710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x712714: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x712714u;
    {
        const bool branch_taken_0x712714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712714u;
        // 0x712718: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712714) {
            ctx->pc = 0x712720u;
            goto label_712720;
        }
    }
    ctx->pc = 0x71271Cu;
label_71271c:
    // 0x71271c: 0x24050033  addiu       $a1, $zero, 0x33
    ctx->pc = 0x71271cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
label_712720:
    // 0x712720: 0x94820036  lhu         $v0, 0x36($a0)
    ctx->pc = 0x712720u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x712724: 0x94830034  lhu         $v1, 0x34($a0)
    ctx->pc = 0x712724u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x712728: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x712728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x71272c: 0x67202b  sltu        $a0, $v1, $a3
    ctx->pc = 0x71272cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x712730: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x712730u;
    {
        const bool branch_taken_0x712730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x712734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712730u;
        // 0x712734: 0x66102b  sltu        $v0, $v1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x712730) {
            ctx->pc = 0x712740u;
            goto label_712740;
        }
    }
    ctx->pc = 0x712738u;
    // 0x712738: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x712738u;
    {
        const bool branch_taken_0x712738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712738u;
        // 0x71273c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712738) {
            ctx->pc = 0x71275Cu;
            goto label_71275c;
        }
    }
    ctx->pc = 0x712740u;
label_712740:
    // 0x712740: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x712740u;
    {
        const bool branch_taken_0x712740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x712744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712740u;
        // 0x712744: 0x65182b  sltu        $v1, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x712740) {
            ctx->pc = 0x712750u;
            goto label_712750;
        }
    }
    ctx->pc = 0x712748u;
    // 0x712748: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x712748u;
    {
        const bool branch_taken_0x712748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712748u;
        // 0x71274c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712748) {
            ctx->pc = 0x71275Cu;
            goto label_71275c;
        }
    }
    ctx->pc = 0x712750u;
label_712750:
    // 0x712750: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x712750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x712754: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x712754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x712758: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x712758u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_71275c:
    // 0x71275c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71275cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x712760: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x712760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712764: 0x3e00008  jr          $ra
    ctx->pc = 0x712764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x712768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712764u;
        // 0x712768: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71276Cu;
    // 0x71276c: 0x0  nop
    ctx->pc = 0x71276cu;
    // NOP
    // 0x712770: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x712770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x712774: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x712774u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x712778: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x712778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x71277c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x71277cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x712780: 0x59403  sra         $s2, $a1, 16
    ctx->pc = 0x712780u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 5), 16));
    // 0x712784: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x712784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x712788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x712788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71278c: 0xc1cf490  jal         func_73D240
    ctx->pc = 0x71278Cu;
    SET_GPR_U32(ctx, 31, 0x712794u);
    ctx->pc = 0x712790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71278Cu;
    // 0x712790: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x71278Cu, 0x712794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712794u;
label_712794:
    // 0x712794: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x712794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712798: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x712798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x71279c: 0x3042000e  andi        $v0, $v0, 0xE
    ctx->pc = 0x71279cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)14);
    // 0x7127a0: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x7127A0u;
    {
        const bool branch_taken_0x7127a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7127A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7127A0u;
        // 0x7127a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7127a0) {
            ctx->pc = 0x712850u;
            goto label_712850;
        }
    }
    ctx->pc = 0x7127A8u;
    // 0x7127a8: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x7127a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7127ac: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x7127acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x7127b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7127b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7127b4: 0x0  nop
    ctx->pc = 0x7127b4u;
    // NOP
    // 0x7127b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7127b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7127bc: 0x0  nop
    ctx->pc = 0x7127bcu;
    // NOP
    // 0x7127c0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x7127C0u;
    {
        const bool branch_taken_0x7127c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7127c0) {
            ctx->pc = 0x7127FCu;
            goto label_7127fc;
        }
    }
    ctx->pc = 0x7127C8u;
    // 0x7127c8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x7127c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x7127cc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7127CCu;
    {
        const bool branch_taken_0x7127cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7127D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7127CCu;
        // 0x7127d0: 0x21202  srl         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7127cc) {
            ctx->pc = 0x7127FCu;
            goto label_7127fc;
        }
    }
    ctx->pc = 0x7127D4u;
    // 0x7127d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7127d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7127d8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7127D8u;
    {
        const bool branch_taken_0x7127d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7127d8) {
            ctx->pc = 0x7127FCu;
            goto label_7127fc;
        }
    }
    ctx->pc = 0x7127E0u;
    // 0x7127e0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x7127E0u;
    SET_GPR_U32(ctx, 31, 0x7127E8u);
    ctx->pc = 0x7127E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7127E0u;
    // 0x7127e4: 0x2604002c  addiu       $a0, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7127E0u, 0x7127E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7127E8u;
label_7127e8:
    // 0x7127e8: 0x94430b28  lhu         $v1, 0xB28($v0)
    ctx->pc = 0x7127e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2856)));
    // 0x7127ec: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x7127ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7127f0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x7127f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x7127f4: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x7127f4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x7127f8: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x7127f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7127fc:
    // 0x7127fc: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x7127fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x712800: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x712800u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x712804: 0x0  nop
    ctx->pc = 0x712804u;
    // NOP
    // 0x712808: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x712808u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x71280c: 0x0  nop
    ctx->pc = 0x71280cu;
    // NOP
    // 0x712810: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x712810u;
    {
        const bool branch_taken_0x712810 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x712814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712810u;
        // 0x712814: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712810) {
            ctx->pc = 0x712850u;
            goto label_712850;
        }
    }
    ctx->pc = 0x712818u;
    // 0x712818: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x712818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x71281c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x71281Cu;
    {
        const bool branch_taken_0x71281c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x712820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71281Cu;
        // 0x712820: 0x21202  srl         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71281c) {
            ctx->pc = 0x71284Cu;
            goto label_71284c;
        }
    }
    ctx->pc = 0x712824u;
    // 0x712824: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x712824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x712828: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x712828u;
    {
        const bool branch_taken_0x712828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712828u;
        // 0x71282c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712828) {
            ctx->pc = 0x712850u;
            goto label_712850;
        }
    }
    ctx->pc = 0x712830u;
    // 0x712830: 0xc14df20  jal         func_537C80
    ctx->pc = 0x712830u;
    SET_GPR_U32(ctx, 31, 0x712838u);
    ctx->pc = 0x712834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712830u;
    // 0x712834: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x712830u, 0x712838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712838u;
label_712838:
    // 0x712838: 0x94430b28  lhu         $v1, 0xB28($v0)
    ctx->pc = 0x712838u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2856)));
    // 0x71283c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71283cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x712840: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x712840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x712844: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x712844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x712848: 0x82880a  movz        $s1, $a0, $v0
    ctx->pc = 0x712848u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
label_71284c:
    // 0x71284c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x71284cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_712850:
    // 0x712850: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x712850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x712854: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x712854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x712858: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x712858u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71285c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71285cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x712860: 0x3e00008  jr          $ra
    ctx->pc = 0x712860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x712864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712860u;
        // 0x712864: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x712868u;
}
