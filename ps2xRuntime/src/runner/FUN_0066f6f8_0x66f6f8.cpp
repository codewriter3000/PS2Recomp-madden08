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

// Function: FUN_0066f6f8
// Address: 0x66f6f8 - 0x66f910
void FUN_0066f6f8_0x66f6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066f6f8_0x66f6f8");
#endif

    switch (ctx->pc) {
        case 0x66f744u: goto label_66f744;
        case 0x66f768u: goto label_66f768;
        case 0x66f794u: goto label_66f794;
        case 0x66f7b8u: goto label_66f7b8;
        case 0x66f7f4u: goto label_66f7f4;
        case 0x66f81cu: goto label_66f81c;
        case 0x66f890u: goto label_66f890;
        case 0x66f8bcu: goto label_66f8bc;
        case 0x66f8d0u: goto label_66f8d0;
        default: break;
    }

    ctx->pc = 0x66f6f8u;

    // 0x66f6f8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x66f6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x66f6fc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x66f6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x66f700: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x66f700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x66f704: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x66f704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x66f708: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x66f708u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f70c: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x66f70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
    // 0x66f710: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x66f710u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f714: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x66f714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x66f718: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x66f718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x66f71c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x66f71cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f720: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x66f720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x66f724: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x66f724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x66f728: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x66f728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x66f72c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x66f72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x66f730: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x66f730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x66f734: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x66f734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x66f738: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x66f738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x66f73c: 0xc1fe772  jal         func_7F9DC8
    ctx->pc = 0x66F73Cu;
    SET_GPR_U32(ctx, 31, 0x66F744u);
    ctx->pc = 0x66F740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F73Cu;
    // 0x66f740: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9DC8u, 0x66F73Cu, 0x66F744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F744u;
label_66f744:
    // 0x66f744: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x66f744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f748: 0x16400065  bnez        $s2, . + 4 + (0x65 << 2)
    ctx->pc = 0x66F748u;
    {
        const bool branch_taken_0x66f748 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x66F74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F748u;
        // 0x66f74c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f748) {
            ctx->pc = 0x66F8E0u;
            goto label_66f8e0;
        }
    }
    ctx->pc = 0x66F750u;
    // 0x66f750: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x66f750u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f754: 0x27b60034  addiu       $s6, $sp, 0x34
    ctx->pc = 0x66f754u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x66f758: 0x3c1e008d  lui         $fp, 0x8D
    ctx->pc = 0x66f758u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)141 << 16));
    // 0x66f75c: 0x3c17008d  lui         $s7, 0x8D
    ctx->pc = 0x66f75cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)141 << 16));
    // 0x66f760: 0x1320c2  srl         $a0, $s3, 3
    ctx->pc = 0x66f760u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 19), 3));
    // 0x66f764: 0x0  nop
    ctx->pc = 0x66f764u;
    // NOP
label_66f768:
    // 0x66f768: 0x32650007  andi        $a1, $s3, 0x7
    ctx->pc = 0x66f768u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
    // 0x66f76c: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x66f76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x66f770: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66f770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66f774: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x66f774u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x66f778: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x66f778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
    // 0x66f77c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x66f77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x66f780: 0x14430039  bne         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x66F780u;
    {
        const bool branch_taken_0x66f780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x66F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F780u;
        // 0x66f784: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f780) {
            ctx->pc = 0x66F868u;
            goto label_66f868;
        }
    }
    ctx->pc = 0x66F788u;
    // 0x66f788: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x66f788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f78c: 0xc18d9ec  jal         func_6367B0
    ctx->pc = 0x66F78Cu;
    SET_GPR_U32(ctx, 31, 0x66F794u);
    ctx->pc = 0x66F790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F78Cu;
    // 0x66f790: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6367B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6367B0u, 0x66F78Cu, 0x66F794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F794u;
label_66f794:
    // 0x66f794: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x66f794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66f798: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x66F798u;
    {
        const bool branch_taken_0x66f798 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F798u;
        // 0x66f79c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f798) {
            ctx->pc = 0x66F864u;
            goto label_66f864;
        }
    }
    ctx->pc = 0x66F7A0u;
    // 0x66f7a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x66f7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66f7a4: 0x1051000c  beq         $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x66F7A4u;
    {
        const bool branch_taken_0x66f7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x66F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F7A4u;
        // 0x66f7a8: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f7a4) {
            ctx->pc = 0x66F7D8u;
            goto label_66f7d8;
        }
    }
    ctx->pc = 0x66F7ACu;
    // 0x66f7ac: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x66f7acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f7b0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x66f7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x66f7b4: 0x0  nop
    ctx->pc = 0x66f7b4u;
    // NOP
label_66f7b8:
    // 0x66f7b8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x66f7b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x66f7bc: 0x205182b  sltu        $v1, $s0, $a1
    ctx->pc = 0x66f7bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x66f7c0: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x66F7C0u;
    {
        const bool branch_taken_0x66f7c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F7C0u;
        // 0x66f7c4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f7c0) {
            ctx->pc = 0x66F864u;
            goto label_66f864;
        }
    }
    ctx->pc = 0x66F7C8u;
    // 0x66f7c8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x66f7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x66f7cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x66f7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x66f7d0: 0x1491fff9  bne         $a0, $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x66F7D0u;
    {
        const bool branch_taken_0x66f7d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        ctx->pc = 0x66F7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F7D0u;
        // 0x66f7d4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f7d0) {
            ctx->pc = 0x66F7B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66f7b8;
        }
    }
    ctx->pc = 0x66F7D8u;
label_66f7d8:
    // 0x66f7d8: 0x206102b  sltu        $v0, $s0, $a2
    ctx->pc = 0x66f7d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x66f7dc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x66F7DCu;
    {
        const bool branch_taken_0x66f7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F7DCu;
        // 0x66f7e0: 0x27c562d8  addiu       $a1, $fp, 0x62D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 25304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f7dc) {
            ctx->pc = 0x66F864u;
            goto label_66f864;
        }
    }
    ctx->pc = 0x66F7E4u;
    // 0x66f7e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66f7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f7e8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x66f7e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f7ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66F7ECu;
    SET_GPR_U32(ctx, 31, 0x66F7F4u);
    ctx->pc = 0x66F7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F7ECu;
    // 0x66f7f0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66F7ECu, 0x66F7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F7F4u;
label_66f7f4:
    // 0x66f7f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x66f7f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f7f8: 0x16400015  bnez        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x66F7F8u;
    {
        const bool branch_taken_0x66f7f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x66F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F7F8u;
        // 0x66f7fc: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f7f8) {
            ctx->pc = 0x66F850u;
            goto label_66f850;
        }
    }
    ctx->pc = 0x66F800u;
    // 0x66f800: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x66f800u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f804: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66f804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f808: 0x26e562f0  addiu       $a1, $s7, 0x62F0
    ctx->pc = 0x66f808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 25328));
    // 0x66f80c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x66f80cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f810: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x66f810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f814: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66F814u;
    SET_GPR_U32(ctx, 31, 0x66F81Cu);
    ctx->pc = 0x66F818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F814u;
    // 0x66f818: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66F814u, 0x66F81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F81Cu;
label_66f81c:
    // 0x66f81c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x66f81cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f820: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x66F820u;
    {
        const bool branch_taken_0x66f820 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F820u;
        // 0x66f824: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f820) {
            ctx->pc = 0x66F844u;
            goto label_66f844;
        }
    }
    ctx->pc = 0x66F828u;
    // 0x66f828: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x66f828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x66f82c: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66F82Cu;
    {
        const bool branch_taken_0x66f82c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x66F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F82Cu;
        // 0x66f830: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f82c) {
            ctx->pc = 0x66F844u;
            goto label_66f844;
        }
    }
    ctx->pc = 0x66F834u;
    // 0x66f834: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66F834u;
    {
        const bool branch_taken_0x66f834 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x66F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F834u;
        // 0x66f838: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f834) {
            ctx->pc = 0x66F844u;
            goto label_66f844;
        }
    }
    ctx->pc = 0x66F83Cu;
    // 0x66f83c: 0x56420003  bnel        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66F83Cu;
    {
        const bool branch_taken_0x66f83c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x66f83c) {
            ctx->pc = 0x66F840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66F83Cu;
            // 0x66f840: 0x3900b  movn        $s2, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66F84Cu;
            goto label_66f84c;
        }
    }
    ctx->pc = 0x66F844u;
label_66f844:
    // 0x66f844: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66f844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66f848: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x66f848u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_66f84c:
    // 0x66f84c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x66f84cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_66f850:
    // 0x66f850: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x66f850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x66f854: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x66f854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x66f858: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x66f858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x66f85c: 0x1640001f  bnez        $s2, . + 4 + (0x1F << 2)
    ctx->pc = 0x66F85Cu;
    {
        const bool branch_taken_0x66f85c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x66F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F85Cu;
        // 0x66f860: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f85c) {
            ctx->pc = 0x66F8DCu;
            goto label_66f8dc;
        }
    }
    ctx->pc = 0x66F864u;
label_66f864:
    // 0x66f864: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x66f864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_66f868:
    // 0x66f868: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x66f868u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x66f86c: 0x2e63001b  sltiu       $v1, $s3, 0x1B
    ctx->pc = 0x66f86cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x66f870: 0x5460ffbd  bnel        $v1, $zero, . + 4 + (-0x43 << 2)
    ctx->pc = 0x66F870u;
    {
        const bool branch_taken_0x66f870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x66f870) {
            ctx->pc = 0x66F874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66F870u;
            // 0x66f874: 0x1320c2  srl         $a0, $s3, 3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 19), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66F768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66f768;
        }
    }
    ctx->pc = 0x66F878u;
    // 0x66f878: 0x16400019  bnez        $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x66F878u;
    {
        const bool branch_taken_0x66f878 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x66F87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F878u;
        // 0x66f87c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f878) {
            ctx->pc = 0x66F8E0u;
            goto label_66f8e0;
        }
    }
    ctx->pc = 0x66F880u;
    // 0x66f880: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x66f880u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x66f884: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x66f884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f888: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x66F888u;
    {
        const bool branch_taken_0x66f888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F888u;
        // 0x66f88c: 0x3673ffff  ori         $s3, $s3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f888) {
            ctx->pc = 0x66F894u;
            goto label_66f894;
        }
    }
    ctx->pc = 0x66F890u;
label_66f890:
    // 0x66f890: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x66f890u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_66f894:
    // 0x66f894: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x66f894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66f898: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x66f898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x66f89c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x66F89Cu;
    {
        const bool branch_taken_0x66f89c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F89Cu;
        // 0x66f8a0: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f89c) {
            ctx->pc = 0x66F8DCu;
            goto label_66f8dc;
        }
    }
    ctx->pc = 0x66F8A4u;
    // 0x66f8a4: 0x3a28821  addu        $s1, $sp, $v0
    ctx->pc = 0x66f8a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x66f8a8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x66f8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x66f8ac: 0x10b3fff8  beq         $a1, $s3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x66F8ACu;
    {
        const bool branch_taken_0x66f8ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 19));
        ctx->pc = 0x66F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F8ACu;
        // 0x66f8b0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f8ac) {
            ctx->pc = 0x66F890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66f890;
        }
    }
    ctx->pc = 0x66F8B4u;
    // 0x66f8b4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x66F8B4u;
    SET_GPR_U32(ctx, 31, 0x66F8BCu);
    ctx->pc = 0x66F8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F8B4u;
    // 0x66f8b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x66F8B4u, 0x66F8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F8BCu;
label_66f8bc:
    // 0x66f8bc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x66F8BCu;
    {
        const bool branch_taken_0x66f8bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F8BCu;
        // 0x66f8c0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f8bc) {
            ctx->pc = 0x66F890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66f890;
        }
    }
    ctx->pc = 0x66F8C4u;
    // 0x66f8c4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x66f8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x66f8c8: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x66F8C8u;
    SET_GPR_U32(ctx, 31, 0x66F8D0u);
    ctx->pc = 0x66F8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F8C8u;
    // 0x66f8cc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x66F8C8u, 0x66F8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F8D0u;
label_66f8d0:
    // 0x66f8d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x66f8d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f8d4: 0x1240ffee  beqz        $s2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x66F8D4u;
    {
        const bool branch_taken_0x66f8d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F8D4u;
        // 0x66f8d8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f8d4) {
            ctx->pc = 0x66F890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66f890;
        }
    }
    ctx->pc = 0x66F8DCu;
label_66f8dc:
    // 0x66f8dc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x66f8dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_66f8e0:
    // 0x66f8e0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x66f8e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x66f8e4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x66f8e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x66f8e8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x66f8e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x66f8ec: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x66f8ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x66f8f0: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x66f8f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x66f8f4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x66f8f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x66f8f8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x66f8f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x66f8fc: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x66f8fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x66f900: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x66f900u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66f904: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x66f904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66f908: 0x3e00008  jr          $ra
    ctx->pc = 0x66F908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F908u;
        // 0x66f90c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F910u;
}
