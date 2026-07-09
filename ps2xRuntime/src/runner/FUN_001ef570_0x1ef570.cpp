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

// Function: FUN_001ef570
// Address: 0x1ef570 - 0x1ef768
void FUN_001ef570_0x1ef570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ef570_0x1ef570");
#endif

    switch (ctx->pc) {
        case 0x1ef5d0u: goto label_1ef5d0;
        case 0x1ef5e8u: goto label_1ef5e8;
        case 0x1ef60cu: goto label_1ef60c;
        case 0x1ef620u: goto label_1ef620;
        case 0x1ef62cu: goto label_1ef62c;
        case 0x1ef664u: goto label_1ef664;
        case 0x1ef6a0u: goto label_1ef6a0;
        case 0x1ef6acu: goto label_1ef6ac;
        case 0x1ef6d4u: goto label_1ef6d4;
        default: break;
    }

    ctx->pc = 0x1ef570u;

    // 0x1ef570: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1ef570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1ef574: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1ef574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1ef578: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1ef578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1ef57c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1ef57cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef580: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1ef580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1ef584: 0x24130014  addiu       $s3, $zero, 0x14
    ctx->pc = 0x1ef584u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ef588: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ef588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ef58c: 0x24140015  addiu       $s4, $zero, 0x15
    ctx->pc = 0x1ef58cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1ef590: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1ef590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1ef594: 0x24150017  addiu       $s5, $zero, 0x17
    ctx->pc = 0x1ef594u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ef598: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1ef598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1ef59c: 0x27b60004  addiu       $s6, $sp, 0x4
    ctx->pc = 0x1ef59cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1ef5a0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x1ef5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x1ef5a4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1ef5a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef5a8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1ef5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1ef5ac: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1ef5acu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1ef5b0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1ef5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1ef5b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ef5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ef5b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ef5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ef5bc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1ef5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1ef5c0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1ef5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1ef5c4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ef5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1ef5c8: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ef5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1ef5cc: 0x0  nop
    ctx->pc = 0x1ef5ccu;
    // NOP
label_1ef5d0:
    // 0x1ef5d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef5d4: 0x2445eff8  addiu       $a1, $v0, -0x1008
    ctx->pc = 0x1ef5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1ef5d8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1ef5d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef5dc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1ef5dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef5e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF5E0u;
    SET_GPR_U32(ctx, 31, 0x1EF5E8u);
    ctx->pc = 0x1EF5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF5E0u;
    // 0x1ef5e4: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF5E0u, 0x1EF5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF5E8u;
label_1ef5e8:
    // 0x1ef5e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ef5e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef5ec: 0x16200046  bnez        $s1, . + 4 + (0x46 << 2)
    ctx->pc = 0x1EF5ECu;
    {
        const bool branch_taken_0x1ef5ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF5ECu;
        // 0x1ef5f0: 0x3c030013  lui         $v1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef5ec) {
            ctx->pc = 0x1EF708u;
            goto label_1ef708;
        }
    }
    ctx->pc = 0x1EF5F4u;
    // 0x1ef5f4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x1ef5f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ef5f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef5fc: 0x2465ebc0  addiu       $a1, $v1, -0x1440
    ctx->pc = 0x1ef5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962112));
    // 0x1ef600: 0x27a60008  addiu       $a2, $sp, 0x8
    ctx->pc = 0x1ef600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1ef604: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF604u;
    SET_GPR_U32(ctx, 31, 0x1EF60Cu);
    ctx->pc = 0x1EF608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF604u;
    // 0x1ef608: 0x27a7000c  addiu       $a3, $sp, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF604u, 0x1EF60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF60Cu;
label_1ef60c:
    // 0x1ef60c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ef60cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef610: 0x1620003d  bnez        $s1, . + 4 + (0x3D << 2)
    ctx->pc = 0x1EF610u;
    {
        const bool branch_taken_0x1ef610 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef610) {
            ctx->pc = 0x1EF708u;
            goto label_1ef708;
        }
    }
    ctx->pc = 0x1EF618u;
    // 0x1ef618: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1EF618u;
    SET_GPR_U32(ctx, 31, 0x1EF620u);
    ctx->pc = 0x1EF61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF618u;
    // 0x1ef61c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1EF618u, 0x1EF620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF620u;
label_1ef620:
    // 0x1ef620: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1ef620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ef624: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1EF624u;
    SET_GPR_U32(ctx, 31, 0x1EF62Cu);
    ctx->pc = 0x1EF628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF624u;
    // 0x1ef628: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1EF624u, 0x1EF62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF62Cu;
label_1ef62c:
    // 0x1ef62c: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1ef62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1ef630: 0x3c060013  lui         $a2, 0x13
    ctx->pc = 0x1ef630u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19 << 16));
    // 0x1ef634: 0x24c5f028  addiu       $a1, $a2, -0xFD8
    ctx->pc = 0x1ef634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963240));
    // 0x1ef638: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x1ef638u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ef63c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1ef63cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ef640: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef644: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ef644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef648: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1ef648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef64c: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x1ef64cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1ef650: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x1ef650u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1ef654: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x1ef654u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x1ef658: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ef658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef65c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF65Cu;
    SET_GPR_U32(ctx, 31, 0x1EF664u);
    ctx->pc = 0x1EF660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF65Cu;
    // 0x1ef660: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF65Cu, 0x1EF664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF664u;
label_1ef664:
    // 0x1ef664: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ef664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef668: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EF668u;
    {
        const bool branch_taken_0x1ef668 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF668u;
        // 0x1ef66c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef668) {
            ctx->pc = 0x1EF688u;
            goto label_1ef688;
        }
    }
    ctx->pc = 0x1EF670u;
    // 0x1ef670: 0x52350006  beql        $s1, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EF670u;
    {
        const bool branch_taken_0x1ef670 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        if (branch_taken_0x1ef670) {
            ctx->pc = 0x1EF674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF670u;
            // 0x1ef674: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF68Cu;
            goto label_1ef68c;
        }
    }
    ctx->pc = 0x1EF678u;
    // 0x1ef678: 0x52340004  beql        $s1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF678u;
    {
        const bool branch_taken_0x1ef678 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        if (branch_taken_0x1ef678) {
            ctx->pc = 0x1EF67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF678u;
            // 0x1ef67c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF68Cu;
            goto label_1ef68c;
        }
    }
    ctx->pc = 0x1EF680u;
    // 0x1ef680: 0x56330003  bnel        $s1, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF680u;
    {
        const bool branch_taken_0x1ef680 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x1ef680) {
            ctx->pc = 0x1EF684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF680u;
            // 0x1ef684: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
            if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF690u;
            goto label_1ef690;
        }
    }
    ctx->pc = 0x1EF688u;
label_1ef688:
    // 0x1ef688: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ef68c:
    // 0x1ef68c: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x1ef68cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1ef690:
    // 0x1ef690: 0x1620001d  bnez        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1EF690u;
    {
        const bool branch_taken_0x1ef690 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef690) {
            ctx->pc = 0x1EF708u;
            goto label_1ef708;
        }
    }
    ctx->pc = 0x1EF698u;
    // 0x1ef698: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1EF698u;
    SET_GPR_U32(ctx, 31, 0x1EF6A0u);
    ctx->pc = 0x1EF69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF698u;
    // 0x1ef69c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1EF698u, 0x1EF6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF6A0u;
label_1ef6a0:
    // 0x1ef6a0: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1ef6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ef6a4: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1EF6A4u;
    SET_GPR_U32(ctx, 31, 0x1EF6ACu);
    ctx->pc = 0x1EF6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF6A4u;
    // 0x1ef6a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1EF6A4u, 0x1EF6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF6ACu;
label_1ef6ac:
    // 0x1ef6ac: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1ef6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1ef6b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef6b4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x1ef6b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ef6b8: 0x27c5f078  addiu       $a1, $fp, -0xF88
    ctx->pc = 0x1ef6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294963320));
    // 0x1ef6bc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1ef6bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ef6c0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1ef6c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef6c4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1ef6c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1ef6c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ef6c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef6cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF6CCu;
    SET_GPR_U32(ctx, 31, 0x1EF6D4u);
    ctx->pc = 0x1EF6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF6CCu;
    // 0x1ef6d0: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF6CCu, 0x1EF6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF6D4u;
label_1ef6d4:
    // 0x1ef6d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ef6d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef6d8: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EF6D8u;
    {
        const bool branch_taken_0x1ef6d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF6D8u;
        // 0x1ef6dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef6d8) {
            ctx->pc = 0x1EF6F8u;
            goto label_1ef6f8;
        }
    }
    ctx->pc = 0x1EF6E0u;
    // 0x1ef6e0: 0x52350006  beql        $s1, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EF6E0u;
    {
        const bool branch_taken_0x1ef6e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        if (branch_taken_0x1ef6e0) {
            ctx->pc = 0x1EF6E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF6E0u;
            // 0x1ef6e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF6FCu;
            goto label_1ef6fc;
        }
    }
    ctx->pc = 0x1EF6E8u;
    // 0x1ef6e8: 0x52340004  beql        $s1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF6E8u;
    {
        const bool branch_taken_0x1ef6e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        if (branch_taken_0x1ef6e8) {
            ctx->pc = 0x1EF6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF6E8u;
            // 0x1ef6ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF6FCu;
            goto label_1ef6fc;
        }
    }
    ctx->pc = 0x1EF6F0u;
    // 0x1ef6f0: 0x56330003  bnel        $s1, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF6F0u;
    {
        const bool branch_taken_0x1ef6f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x1ef6f0) {
            ctx->pc = 0x1EF6F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF6F0u;
            // 0x1ef6f4: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
            if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF700u;
            goto label_1ef700;
        }
    }
    ctx->pc = 0x1EF6F8u;
label_1ef6f8:
    // 0x1ef6f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ef6fc:
    // 0x1ef6fc: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x1ef6fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1ef700:
    // 0x1ef700: 0x1220ffb3  beqz        $s1, . + 4 + (-0x4D << 2)
    ctx->pc = 0x1EF700u;
    {
        const bool branch_taken_0x1ef700 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF700u;
        // 0x1ef704: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef700) {
            ctx->pc = 0x1EF5D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ef5d0;
        }
    }
    ctx->pc = 0x1EF708u;
label_1ef708:
    // 0x1ef708: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EF708u;
    {
        const bool branch_taken_0x1ef708 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF708u;
        // 0x1ef70c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef708) {
            ctx->pc = 0x1EF72Cu;
            goto label_1ef72c;
        }
    }
    ctx->pc = 0x1EF710u;
    // 0x1ef710: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ef710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ef714: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF714u;
    {
        const bool branch_taken_0x1ef714 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EF718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF714u;
        // 0x1ef718: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef714) {
            ctx->pc = 0x1EF72Cu;
            goto label_1ef72c;
        }
    }
    ctx->pc = 0x1EF71Cu;
    // 0x1ef71c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF71Cu;
    {
        const bool branch_taken_0x1ef71c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EF720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF71Cu;
        // 0x1ef720: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef71c) {
            ctx->pc = 0x1EF72Cu;
            goto label_1ef72c;
        }
    }
    ctx->pc = 0x1EF724u;
    // 0x1ef724: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF724u;
    {
        const bool branch_taken_0x1ef724 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EF728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF724u;
        // 0x1ef728: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef724) {
            ctx->pc = 0x1EF734u;
            goto label_1ef734;
        }
    }
    ctx->pc = 0x1EF72Cu;
label_1ef72c:
    // 0x1ef72c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ef72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef730: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ef730u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ef734:
    // 0x1ef734: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1ef734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ef738: 0x223100a  movz        $v0, $s1, $v1
    ctx->pc = 0x1ef738u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x1ef73c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1ef73cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ef740: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1ef740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ef744: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1ef744u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ef748: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1ef748u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ef74c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ef74cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ef750: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1ef750u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ef754: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1ef754u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ef758: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x1ef758u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef75c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ef75cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef760: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF760u;
        // 0x1ef764: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF768u;
}
