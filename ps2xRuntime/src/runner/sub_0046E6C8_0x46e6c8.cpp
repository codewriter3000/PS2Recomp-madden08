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

// Function: sub_0046E6C8
// Address: 0x46e6c8 - 0x46eab8
void sub_0046E6C8_0x46e6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046E6C8_0x46e6c8");
#endif

    switch (ctx->pc) {
        case 0x46e700u: goto label_46e700;
        case 0x46e708u: goto label_46e708;
        case 0x46e71cu: goto label_46e71c;
        case 0x46e72cu: goto label_46e72c;
        case 0x46e7bcu: goto label_46e7bc;
        case 0x46e800u: goto label_46e800;
        case 0x46e80cu: goto label_46e80c;
        case 0x46e818u: goto label_46e818;
        case 0x46e83cu: goto label_46e83c;
        case 0x46e848u: goto label_46e848;
        case 0x46e85cu: goto label_46e85c;
        case 0x46e86cu: goto label_46e86c;
        case 0x46e888u: goto label_46e888;
        case 0x46e894u: goto label_46e894;
        case 0x46e8b8u: goto label_46e8b8;
        case 0x46e8d4u: goto label_46e8d4;
        case 0x46e948u: goto label_46e948;
        case 0x46e988u: goto label_46e988;
        case 0x46e9e0u: goto label_46e9e0;
        case 0x46e9ecu: goto label_46e9ec;
        case 0x46ea48u: goto label_46ea48;
        case 0x46ea58u: goto label_46ea58;
        case 0x46ea64u: goto label_46ea64;
        case 0x46ea80u: goto label_46ea80;
        default: break;
    }

    ctx->pc = 0x46e6c8u;

    // 0x46e6c8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x46e6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x46e6cc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x46e6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x46e6d0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x46e6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x46e6d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x46e6d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e6d8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x46e6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x46e6dc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x46e6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x46e6e0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x46e6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x46e6e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x46e6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x46e6e8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x46e6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x46e6ec: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x46e6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x46e6f0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x46e6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x46e6f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46e6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46e6f8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x46E6F8u;
    SET_GPR_U32(ctx, 31, 0x46E700u);
    ctx->pc = 0x46E6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E6F8u;
    // 0x46e6fc: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x46E6F8u, 0x46E700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E700u;
label_46e700:
    // 0x46e700: 0xc147480  jal         func_51D200
    ctx->pc = 0x46E700u;
    SET_GPR_U32(ctx, 31, 0x46E708u);
    ctx->pc = 0x46E704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E700u;
    // 0x46e704: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x46E700u, 0x46E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E708u;
label_46e708:
    // 0x46e708: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x46e708u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e70c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46e70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e710: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46e710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e714: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x46E714u;
    SET_GPR_U32(ctx, 31, 0x46E71Cu);
    ctx->pc = 0x46E718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E714u;
    // 0x46e718: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x46E714u, 0x46E71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E71Cu;
label_46e71c:
    // 0x46e71c: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x46E71Cu;
    {
        const bool branch_taken_0x46e71c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46e71c) {
            ctx->pc = 0x46E864u;
            goto label_46e864;
        }
    }
    ctx->pc = 0x46E724u;
    // 0x46e724: 0xc15709a  jal         func_55C268
    ctx->pc = 0x46E724u;
    SET_GPR_U32(ctx, 31, 0x46E72Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x46E724u, 0x46E72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E72Cu;
label_46e72c:
    // 0x46e72c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46e72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e730: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x46e730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46e734: 0x14a2004b  bne         $a1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x46E734u;
    {
        const bool branch_taken_0x46e734 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x46e734) {
            ctx->pc = 0x46E864u;
            goto label_46e864;
        }
    }
    ctx->pc = 0x46E73Cu;
    // 0x46e73c: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x46e73cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x46e740: 0x10c00037  beqz        $a2, . + 4 + (0x37 << 2)
    ctx->pc = 0x46E740u;
    {
        const bool branch_taken_0x46e740 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E740u;
        // 0x46e744: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e740) {
            ctx->pc = 0x46E820u;
            goto label_46e820;
        }
    }
    ctx->pc = 0x46E748u;
    // 0x46e748: 0x90c20002  lbu         $v0, 0x2($a2)
    ctx->pc = 0x46e748u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x46e74c: 0x2043818  mult        $a3, $s0, $a0
    ctx->pc = 0x46e74cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x46e750: 0x262300dc  addiu       $v1, $s1, 0xDC
    ctx->pc = 0x46e750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 220));
    // 0x46e754: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x46e754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x46e758: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x46e758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e75c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x46e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x46e760: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46e760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46e764: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x46e764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46e768: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x46E768u;
    {
        const bool branch_taken_0x46e768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E768u;
        // 0x46e76c: 0x3c0800ff  lui         $t0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e768) {
            ctx->pc = 0x46E784u;
            goto label_46e784;
        }
    }
    ctx->pc = 0x46E770u;
    // 0x46e770: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x46e770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46e774: 0x50620013  beql        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x46E774u;
    {
        const bool branch_taken_0x46e774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x46e774) {
            ctx->pc = 0x46E778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46E774u;
            // 0x46e778: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46E7C4u;
            goto label_46e7c4;
        }
    }
    ctx->pc = 0x46E77Cu;
    // 0x46e77c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x46E77Cu;
    {
        const bool branch_taken_0x46e77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E77Cu;
        // 0x46e780: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e77c) {
            ctx->pc = 0x46E824u;
            goto label_46e824;
        }
    }
    ctx->pc = 0x46E784u;
label_46e784:
    // 0x46e784: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x46e784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x46e788: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x46e788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x46e78c: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x46E78Cu;
    {
        const bool branch_taken_0x46e78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E78Cu;
        // 0x46e790: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e78c) {
            ctx->pc = 0x46E820u;
            goto label_46e820;
        }
    }
    ctx->pc = 0x46E794u;
    // 0x46e794: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x46e794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x46e798: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x46e798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46e79c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46e79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e7a0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x46e7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x46e7a4: 0x481024  and         $v0, $v0, $t0
    ctx->pc = 0x46e7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
    // 0x46e7a8: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x46e7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x46e7ac: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x46e7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x46e7b0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x46e7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x46e7b4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x46E7B4u;
    SET_GPR_U32(ctx, 31, 0x46E7BCu);
    ctx->pc = 0x46E7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E7B4u;
    // 0x46e7b8: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x46E7B4u, 0x46E7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E7BCu;
label_46e7bc:
    // 0x46e7bc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x46E7BCu;
    {
        const bool branch_taken_0x46e7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E7BCu;
        // 0x46e7c0: 0x24420078  addiu       $v0, $v0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e7bc) {
            ctx->pc = 0x46E81Cu;
            goto label_46e81c;
        }
    }
    ctx->pc = 0x46E7C4u;
label_46e7c4:
    // 0x46e7c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x46e7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x46e7c8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x46E7C8u;
    {
        const bool branch_taken_0x46e7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46E7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E7C8u;
        // 0x46e7cc: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e7c8) {
            ctx->pc = 0x46E820u;
            goto label_46e820;
        }
    }
    ctx->pc = 0x46E7D0u;
    // 0x46e7d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x46e7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x46e7d4: 0x481024  and         $v0, $v0, $t0
    ctx->pc = 0x46e7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
    // 0x46e7d8: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x46e7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x46e7dc: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x46e7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x46e7e0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x46e7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x46e7e4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x46e7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x46e7e8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x46e7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x46e7ec: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x46e7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x46e7f0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x46e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x46e7f4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x46e7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x46e7f8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x46E7F8u;
    SET_GPR_U32(ctx, 31, 0x46E800u);
    ctx->pc = 0x46E7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E7F8u;
    // 0x46e7fc: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x46E7F8u, 0x46E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E800u;
label_46e800:
    // 0x46e800: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46e800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e804: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x46E804u;
    SET_GPR_U32(ctx, 31, 0x46E80Cu);
    ctx->pc = 0x46E808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E804u;
    // 0x46e808: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x46E804u, 0x46E80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E80Cu;
label_46e80c:
    // 0x46e80c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46e80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e810: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x46E810u;
    SET_GPR_U32(ctx, 31, 0x46E818u);
    ctx->pc = 0x46E814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E810u;
    // 0x46e814: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x46E810u, 0x46E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E818u;
label_46e818:
    // 0x46e818: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x46e818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
label_46e81c:
    // 0x46e81c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x46e81cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_46e820:
    // 0x46e820: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x46e820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_46e824:
    // 0x46e824: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x46E824u;
    {
        const bool branch_taken_0x46e824 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x46e824) {
            ctx->pc = 0x46E864u;
            goto label_46e864;
        }
    }
    ctx->pc = 0x46E82Cu;
    // 0x46e82c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46E82Cu;
    {
        const bool branch_taken_0x46e82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46e82c) {
            ctx->pc = 0x46E848u;
            goto label_46e848;
        }
    }
    ctx->pc = 0x46E834u;
    // 0x46e834: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x46E834u;
    SET_GPR_U32(ctx, 31, 0x46E83Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x46E834u, 0x46E83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E83Cu;
label_46e83c:
    // 0x46e83c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46e83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e840: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x46E840u;
    SET_GPR_U32(ctx, 31, 0x46E848u);
    ctx->pc = 0x46E844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E840u;
    // 0x46e844: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x46E840u, 0x46E848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E848u;
label_46e848:
    // 0x46e848: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x46E848u;
    {
        const bool branch_taken_0x46e848 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E848u;
        // 0x46e84c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e848) {
            ctx->pc = 0x46E864u;
            goto label_46e864;
        }
    }
    ctx->pc = 0x46E850u;
    // 0x46e850: 0xae33000c  sw          $s3, 0xC($s1)
    ctx->pc = 0x46e850u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 19));
    // 0x46e854: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x46E854u;
    SET_GPR_U32(ctx, 31, 0x46E85Cu);
    ctx->pc = 0x46E858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E854u;
    // 0x46e858: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x46E854u, 0x46E85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E85Cu;
label_46e85c:
    // 0x46e85c: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x46e85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x46e860: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x46e860u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_46e864:
    // 0x46e864: 0xc15709a  jal         func_55C268
    ctx->pc = 0x46E864u;
    SET_GPR_U32(ctx, 31, 0x46E86Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x46E864u, 0x46E86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E86Cu;
label_46e86c:
    // 0x46e86c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x46e86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46e870: 0x14430081  bne         $v0, $v1, . + 4 + (0x81 << 2)
    ctx->pc = 0x46E870u;
    {
        const bool branch_taken_0x46e870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x46E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E870u;
        // 0x46e874: 0x26220014  addiu       $v0, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e870) {
            ctx->pc = 0x46EA78u;
            goto label_46ea78;
        }
    }
    ctx->pc = 0x46E878u;
    // 0x46e878: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x46e878u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e87c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x46e87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x46e880: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46e880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e884: 0x0  nop
    ctx->pc = 0x46e884u;
    // NOP
label_46e888:
    // 0x46e888: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x46e888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e88c: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x46E88Cu;
    SET_GPR_U32(ctx, 31, 0x46E894u);
    ctx->pc = 0x46E890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E88Cu;
    // 0x46e890: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x46E88Cu, 0x46E894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E894u;
label_46e894:
    // 0x46e894: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x46E894u;
    {
        const bool branch_taken_0x46e894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E894u;
        // 0x46e898: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e894) {
            ctx->pc = 0x46E9ACu;
            goto label_46e9ac;
        }
    }
    ctx->pc = 0x46E89Cu;
    // 0x46e89c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x46e89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x46e8a0: 0x283b018  mult        $s6, $s4, $v1
    ctx->pc = 0x46e8a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 22, (int32_t)result); }
    // 0x46e8a4: 0x282a818  mult        $s5, $s4, $v0
    ctx->pc = 0x46e8a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x46e8a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x46e8a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e8ac: 0x269e0001  addiu       $fp, $s4, 0x1
    ctx->pc = 0x46e8acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x46e8b0: 0x2633002c  addiu       $s3, $s1, 0x2C
    ctx->pc = 0x46e8b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x46e8b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x46e8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_46e8b8:
    // 0x46e8b8: 0x2561021  addu        $v0, $s2, $s6
    ctx->pc = 0x46e8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x46e8bc: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x46e8bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46e8c0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x46e8c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x46e8c4: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x46E8C4u;
    {
        const bool branch_taken_0x46e8c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E8C4u;
        // 0x46e8c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e8c4) {
            ctx->pc = 0x46E990u;
            goto label_46e990;
        }
    }
    ctx->pc = 0x46E8CCu;
    // 0x46e8cc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x46E8CCu;
    SET_GPR_U32(ctx, 31, 0x46E8D4u);
    ctx->pc = 0x46E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E8CCu;
    // 0x46e8d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x46E8CCu, 0x46E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E8D4u;
label_46e8d4:
    // 0x46e8d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46e8d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e8d8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x46e8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x46e8dc: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46E8DCu;
    {
        const bool branch_taken_0x46e8dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x46E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E8DCu;
        // 0x46e8e0: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e8dc) {
            ctx->pc = 0x46E8F8u;
            goto label_46e8f8;
        }
    }
    ctx->pc = 0x46E8E4u;
    // 0x46e8e4: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x46e8e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x46e8e8: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x46e8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x46e8ec: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x46e8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x46e8f0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x46E8F0u;
    {
        const bool branch_taken_0x46e8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E8F0u;
        // 0x46e8f4: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e8f0) {
            ctx->pc = 0x46E990u;
            goto label_46e990;
        }
    }
    ctx->pc = 0x46E8F8u;
label_46e8f8:
    // 0x46e8f8: 0x262300dc  addiu       $v1, $s1, 0xDC
    ctx->pc = 0x46e8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 220));
    // 0x46e8fc: 0x552821  addu        $a1, $v0, $s5
    ctx->pc = 0x46e8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x46e900: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x46e900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x46e904: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x46e904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46e908: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46E908u;
    {
        const bool branch_taken_0x46e908 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E908u;
        // 0x46e90c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e908) {
            ctx->pc = 0x46E920u;
            goto label_46e920;
        }
    }
    ctx->pc = 0x46E910u;
    // 0x46e910: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x46E910u;
    {
        const bool branch_taken_0x46e910 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46E914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E910u;
        // 0x46e914: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e910) {
            ctx->pc = 0x46E950u;
            goto label_46e950;
        }
    }
    ctx->pc = 0x46E918u;
    // 0x46e918: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x46E918u;
    {
        const bool branch_taken_0x46e918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E918u;
        // 0x46e91c: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e918) {
            ctx->pc = 0x46E998u;
            goto label_46e998;
        }
    }
    ctx->pc = 0x46E920u;
label_46e920:
    // 0x46e920: 0x2658021  addu        $s0, $s3, $a1
    ctx->pc = 0x46e920u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x46e924: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x46e924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x46e928: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x46e928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x46e92c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x46E92Cu;
    {
        const bool branch_taken_0x46e92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E92Cu;
        // 0x46e930: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e92c) {
            ctx->pc = 0x46E990u;
            goto label_46e990;
        }
    }
    ctx->pc = 0x46E934u;
    // 0x46e934: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46e934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46e938: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46e938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e93c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x46e93cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x46e940: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x46E940u;
    SET_GPR_U32(ctx, 31, 0x46E948u);
    ctx->pc = 0x46E944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E940u;
    // 0x46e944: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x46E940u, 0x46E948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E948u;
label_46e948:
    // 0x46e948: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x46E948u;
    {
        const bool branch_taken_0x46e948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E948u;
        // 0x46e94c: 0x24420078  addiu       $v0, $v0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e948) {
            ctx->pc = 0x46E98Cu;
            goto label_46e98c;
        }
    }
    ctx->pc = 0x46E950u;
label_46e950:
    // 0x46e950: 0x2658021  addu        $s0, $s3, $a1
    ctx->pc = 0x46e950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x46e954: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x46e954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x46e958: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x46e958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x46e95c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x46E95Cu;
    {
        const bool branch_taken_0x46e95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46E960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E95Cu;
        // 0x46e960: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e95c) {
            ctx->pc = 0x46E990u;
            goto label_46e990;
        }
    }
    ctx->pc = 0x46E964u;
    // 0x46e964: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x46e964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46e968: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46e968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e96c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x46e96cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x46e970: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x46e970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x46e974: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x46e974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x46e978: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x46e978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x46e97c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x46e97cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x46e980: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x46E980u;
    SET_GPR_U32(ctx, 31, 0x46E988u);
    ctx->pc = 0x46E984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E980u;
    // 0x46e984: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x46E980u, 0x46E988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E988u;
label_46e988:
    // 0x46e988: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x46e988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
label_46e98c:
    // 0x46e98c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x46e98cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_46e990:
    // 0x46e990: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x46e990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x46e994: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x46e994u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_46e998:
    // 0x46e998: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x46e998u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x46e99c: 0x1460ffc6  bnez        $v1, . + 4 + (-0x3A << 2)
    ctx->pc = 0x46E99Cu;
    {
        const bool branch_taken_0x46e99c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E99Cu;
        // 0x46e9a0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e99c) {
            ctx->pc = 0x46E8B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46e8b8;
        }
    }
    ctx->pc = 0x46E9A4u;
    // 0x46e9a4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x46E9A4u;
    {
        const bool branch_taken_0x46e9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E9A4u;
        // 0x46e9a8: 0x33d400ff  andi        $s4, $fp, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e9a4) {
            ctx->pc = 0x46EA64u;
            goto label_46ea64;
        }
    }
    ctx->pc = 0x46E9ACu;
label_46e9ac:
    // 0x46e9ac: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x46e9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x46e9b0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x46e9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x46e9b4: 0x284b818  mult        $s7, $s4, $a0
    ctx->pc = 0x46e9b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 23, (int32_t)result); }
    // 0x46e9b8: 0x282b018  mult        $s6, $s4, $v0
    ctx->pc = 0x46e9b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 22, (int32_t)result); }
    // 0x46e9bc: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x46e9bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x46e9c0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x46e9c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x46e9c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46e9c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46e9c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x46e9c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e9cc: 0x263200dc  addiu       $s2, $s1, 0xDC
    ctx->pc = 0x46e9ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 220));
    // 0x46e9d0: 0x2635002c  addiu       $s5, $s1, 0x2C
    ctx->pc = 0x46e9d0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x46e9d4: 0x26330084  addiu       $s3, $s1, 0x84
    ctx->pc = 0x46e9d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
    // 0x46e9d8: 0x269e0001  addiu       $fp, $s4, 0x1
    ctx->pc = 0x46e9d8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x46e9dc: 0x0  nop
    ctx->pc = 0x46e9dcu;
    // NOP
label_46e9e0:
    // 0x46e9e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46e9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e9e4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x46E9E4u;
    SET_GPR_U32(ctx, 31, 0x46E9ECu);
    ctx->pc = 0x46E9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E9E4u;
    // 0x46e9e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x46E9E4u, 0x46E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E9ECu;
label_46e9ec:
    // 0x46e9ec: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x46e9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x46e9f0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x46e9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46e9f4: 0x771821  addu        $v1, $v1, $s7
    ctx->pc = 0x46e9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x46e9f8: 0x2162821  addu        $a1, $s0, $s6
    ctx->pc = 0x46e9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x46e9fc: 0x2633821  addu        $a3, $s3, $v1
    ctx->pc = 0x46e9fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x46ea00: 0x2433021  addu        $a2, $s2, $v1
    ctx->pc = 0x46ea00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x46ea04: 0xe4f40000  swc1        $f20, 0x0($a3)
    ctx->pc = 0x46ea04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x46ea08: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x46ea08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x46ea0c: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x46ea0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x46ea10: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x46ea10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x46ea14: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x46ea14u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x46ea18: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x46ea18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x46ea1c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x46ea1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x46ea20: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x46ea20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x46ea24: 0xe4f40000  swc1        $f20, 0x0($a3)
    ctx->pc = 0x46ea24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x46ea28: 0x2e04000b  sltiu       $a0, $s0, 0xB
    ctx->pc = 0x46ea28u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x46ea2c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x46ea2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x46ea30: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x46ea30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x46ea34: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x46ea34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x46ea38: 0x1480ffe9  bnez        $a0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x46EA38u;
    {
        const bool branch_taken_0x46ea38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x46EA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EA38u;
        // 0x46ea3c: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ea38) {
            ctx->pc = 0x46E9E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46e9e0;
        }
    }
    ctx->pc = 0x46EA40u;
    // 0x46ea40: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x46EA40u;
    SET_GPR_U32(ctx, 31, 0x46EA48u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x46EA40u, 0x46EA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EA48u;
label_46ea48:
    // 0x46ea48: 0x16820006  bne         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46EA48u;
    {
        const bool branch_taken_0x46ea48 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x46EA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EA48u;
        // 0x46ea4c: 0x33d400ff  andi        $s4, $fp, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ea48) {
            ctx->pc = 0x46EA64u;
            goto label_46ea64;
        }
    }
    ctx->pc = 0x46EA50u;
    // 0x46ea50: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x46EA50u;
    SET_GPR_U32(ctx, 31, 0x46EA58u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x46EA50u, 0x46EA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EA58u;
label_46ea58:
    // 0x46ea58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46ea58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ea5c: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x46EA5Cu;
    SET_GPR_U32(ctx, 31, 0x46EA64u);
    ctx->pc = 0x46EA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EA5Cu;
    // 0x46ea60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x46EA5Cu, 0x46EA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EA64u;
label_46ea64:
    // 0x46ea64: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x46ea64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x46ea68: 0x1440ff87  bnez        $v0, . + 4 + (-0x79 << 2)
    ctx->pc = 0x46EA68u;
    {
        const bool branch_taken_0x46ea68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46EA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EA68u;
        // 0x46ea6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ea68) {
            ctx->pc = 0x46E888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46e888;
        }
    }
    ctx->pc = 0x46EA70u;
    // 0x46ea70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x46EA70u;
    {
        const bool branch_taken_0x46ea70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EA70u;
        // 0x46ea74: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ea70) {
            ctx->pc = 0x46EA84u;
            goto label_46ea84;
        }
    }
    ctx->pc = 0x46EA78u;
label_46ea78:
    // 0x46ea78: 0xc11b8f4  jal         func_46E3D0
    ctx->pc = 0x46EA78u;
    SET_GPR_U32(ctx, 31, 0x46EA80u);
    ctx->pc = 0x46EA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EA78u;
    // 0x46ea7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E3D0u, 0x46EA78u, 0x46EA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EA80u;
label_46ea80:
    // 0x46ea80: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x46ea80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_46ea84:
    // 0x46ea84: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x46ea84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x46ea88: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x46ea88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x46ea8c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x46ea8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x46ea90: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x46ea90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46ea94: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x46ea94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46ea98: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x46ea98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46ea9c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x46ea9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46eaa0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x46eaa0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46eaa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46eaa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46eaa8: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x46eaa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x46eaac: 0x3e00008  jr          $ra
    ctx->pc = 0x46EAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46EAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EAACu;
        // 0x46eab0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46EAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46EAB4u;
    // 0x46eab4: 0x0  nop
    ctx->pc = 0x46eab4u;
    // NOP
}
