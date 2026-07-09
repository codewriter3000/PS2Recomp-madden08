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

// Function: sub_0046F718
// Address: 0x46f718 - 0x46f868
void sub_0046F718_0x46f718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046F718_0x46f718");
#endif

    switch (ctx->pc) {
        case 0x46f77cu: goto label_46f77c;
        case 0x46f790u: goto label_46f790;
        case 0x46f7a4u: goto label_46f7a4;
        case 0x46f7b0u: goto label_46f7b0;
        case 0x46f7c8u: goto label_46f7c8;
        case 0x46f7f4u: goto label_46f7f4;
        case 0x46f818u: goto label_46f818;
        default: break;
    }

    ctx->pc = 0x46f718u;

    // 0x46f718: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x46f718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x46f71c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x46f71cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x46f720: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x46f720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x46f724: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x46f724u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x46f728: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x46f728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x46f72c: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x46f72cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f730: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x46f730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x46f734: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x46f734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f738: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x46f738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x46f73c: 0x2402004e  addiu       $v0, $zero, 0x4E
    ctx->pc = 0x46f73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x46f740: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x46F740u;
    {
        const bool branch_taken_0x46f740 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46F744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F740u;
        // 0x46f744: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f740) {
            ctx->pc = 0x46F7B8u;
            goto label_46f7b8;
        }
    }
    ctx->pc = 0x46F748u;
    // 0x46f748: 0x2882004f  slti        $v0, $a0, 0x4F
    ctx->pc = 0x46f748u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)79) ? 1 : 0);
    // 0x46f74c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46F74Cu;
    {
        const bool branch_taken_0x46f74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F74Cu;
        // 0x46f750: 0x2402004c  addiu       $v0, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f74c) {
            ctx->pc = 0x46F764u;
            goto label_46f764;
        }
    }
    ctx->pc = 0x46F754u;
    // 0x46f754: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x46F754u;
    {
        const bool branch_taken_0x46f754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F754u;
        // 0x46f758: 0x2487ffd0  addiu       $a3, $a0, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f754) {
            ctx->pc = 0x46F798u;
            goto label_46f798;
        }
    }
    ctx->pc = 0x46F75Cu;
    // 0x46f75c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x46F75Cu;
    {
        const bool branch_taken_0x46f75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F75Cu;
        // 0x46f760: 0x30e200ff  andi        $v0, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f75c) {
            ctx->pc = 0x46F7D4u;
            goto label_46f7d4;
        }
    }
    ctx->pc = 0x46F764u;
label_46f764:
    // 0x46f764: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x46f764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x46f768: 0x14820019  bne         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x46F768u;
    {
        const bool branch_taken_0x46f768 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x46F76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F768u;
        // 0x46f76c: 0x2487ffd0  addiu       $a3, $a0, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f768) {
            ctx->pc = 0x46F7D0u;
            goto label_46f7d0;
        }
    }
    ctx->pc = 0x46F770u;
    // 0x46f770: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x46f770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f774: 0xc11be28  jal         func_46F8A0
    ctx->pc = 0x46F774u;
    SET_GPR_U32(ctx, 31, 0x46F77Cu);
    ctx->pc = 0x46F778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F774u;
    // 0x46f778: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F8A0u, 0x46F774u, 0x46F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F77Cu;
label_46f77c:
    // 0x46f77c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x46f77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x46f780: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46f780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f784: 0x24a55a20  addiu       $a1, $a1, 0x5A20
    ctx->pc = 0x46f784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23072));
    // 0x46f788: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x46F788u;
    SET_GPR_U32(ctx, 31, 0x46F790u);
    ctx->pc = 0x46F78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F788u;
    // 0x46f78c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x46F788u, 0x46F790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F790u;
label_46f790:
    // 0x46f790: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x46F790u;
    {
        const bool branch_taken_0x46f790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F790u;
        // 0x46f794: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f790) {
            ctx->pc = 0x46F7F8u;
            goto label_46f7f8;
        }
    }
    ctx->pc = 0x46F798u;
label_46f798:
    // 0x46f798: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x46f798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f79c: 0xc11be1a  jal         func_46F868
    ctx->pc = 0x46F79Cu;
    SET_GPR_U32(ctx, 31, 0x46F7A4u);
    ctx->pc = 0x46F7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F79Cu;
    // 0x46f7a0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F868u, 0x46F79Cu, 0x46F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F7A4u;
label_46f7a4:
    // 0x46f7a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46f7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f7a8: 0xc11bda4  jal         func_46F690
    ctx->pc = 0x46F7A8u;
    SET_GPR_U32(ctx, 31, 0x46F7B0u);
    ctx->pc = 0x46F7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F7A8u;
    // 0x46f7ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F690u, 0x46F7A8u, 0x46F7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F7B0u;
label_46f7b0:
    // 0x46f7b0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x46F7B0u;
    {
        const bool branch_taken_0x46f7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F7B0u;
        // 0x46f7b4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f7b0) {
            ctx->pc = 0x46F7F8u;
            goto label_46f7f8;
        }
    }
    ctx->pc = 0x46F7B8u;
label_46f7b8:
    // 0x46f7b8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x46f7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f7bc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x46f7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f7c0: 0xc11bfa4  jal         func_46FE90
    ctx->pc = 0x46F7C0u;
    SET_GPR_U32(ctx, 31, 0x46F7C8u);
    ctx->pc = 0x46F7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F7C0u;
    // 0x46f7c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FE90u, 0x46F7C0u, 0x46F7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F7C8u;
label_46f7c8:
    // 0x46f7c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x46F7C8u;
    {
        const bool branch_taken_0x46f7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F7C8u;
        // 0x46f7cc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f7c8) {
            ctx->pc = 0x46F7F8u;
            goto label_46f7f8;
        }
    }
    ctx->pc = 0x46F7D0u;
label_46f7d0:
    // 0x46f7d0: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x46f7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_46f7d4:
    // 0x46f7d4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x46f7d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x46f7d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46F7D8u;
    {
        const bool branch_taken_0x46f7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F7D8u;
        // 0x46f7dc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f7d8) {
            ctx->pc = 0x46F7F4u;
            goto label_46f7f4;
        }
    }
    ctx->pc = 0x46F7E0u;
    // 0x46f7e0: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46f7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46f7e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46f7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f7e8: 0x24a55478  addiu       $a1, $a1, 0x5478
    ctx->pc = 0x46f7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21624));
    // 0x46f7ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46F7ECu;
    SET_GPR_U32(ctx, 31, 0x46F7F4u);
    ctx->pc = 0x46F7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F7ECu;
    // 0x46f7f0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46F7ECu, 0x46F7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F7F4u;
label_46f7f4:
    // 0x46f7f4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x46f7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_46f7f8:
    // 0x46f7f8: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x46F7F8u;
    {
        const bool branch_taken_0x46f7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46f7f8) {
            ctx->pc = 0x46F7FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46F7F8u;
            // 0x46f7fc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46F850u;
            goto label_46f850;
        }
    }
    ctx->pc = 0x46F800u;
    // 0x46f800: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x46f800u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x46f804: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x46f804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x46f808: 0x22600  sll         $a0, $v0, 24
    ctx->pc = 0x46f808u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x46f80c: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x46F80Cu;
    {
        const bool branch_taken_0x46f80c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F80Cu;
        // 0x46f810: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f80c) {
            ctx->pc = 0x46F84Cu;
            goto label_46f84c;
        }
    }
    ctx->pc = 0x46F814u;
    // 0x46f814: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x46f814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_46f818:
    // 0x46f818: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x46f818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x46f81c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x46f81cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x46f820: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x46f820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x46f824: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x46f824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x46f828: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x46f828u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x46f82c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x46f82cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x46f830: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x46F830u;
    {
        const bool branch_taken_0x46f830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F830u;
        // 0x46f834: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f830) {
            ctx->pc = 0x46F84Cu;
            goto label_46f84c;
        }
    }
    ctx->pc = 0x46F838u;
    // 0x46f838: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x46f838u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x46f83c: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x46f83cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x46f840: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x46f840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x46f844: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x46F844u;
    {
        const bool branch_taken_0x46f844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x46f844) {
            ctx->pc = 0x46F848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46F844u;
            // 0x46f848: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46F818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46f818;
        }
    }
    ctx->pc = 0x46F84Cu;
label_46f84c:
    // 0x46f84c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x46f84cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_46f850:
    // 0x46f850: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x46f850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x46f854: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x46f854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x46f858: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x46f858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x46f85c: 0x3e00008  jr          $ra
    ctx->pc = 0x46F85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F85Cu;
        // 0x46f860: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F864u;
    // 0x46f864: 0x0  nop
    ctx->pc = 0x46f864u;
    // NOP
}
