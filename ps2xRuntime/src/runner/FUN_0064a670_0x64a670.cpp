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

// Function: FUN_0064a670
// Address: 0x64a670 - 0x64b548
void FUN_0064a670_0x64a670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064a670_0x64a670");
#endif

    switch (ctx->pc) {
        case 0x64a6f4u: goto label_64a6f4;
        case 0x64a70cu: goto label_64a70c;
        case 0x64a738u: goto label_64a738;
        case 0x64a76cu: goto label_64a76c;
        case 0x64a84cu: goto label_64a84c;
        case 0x64a864u: goto label_64a864;
        case 0x64a890u: goto label_64a890;
        case 0x64a8e0u: goto label_64a8e0;
        case 0x64a968u: goto label_64a968;
        case 0x64a9f0u: goto label_64a9f0;
        case 0x64aa40u: goto label_64aa40;
        case 0x64aaa0u: goto label_64aaa0;
        case 0x64aae8u: goto label_64aae8;
        case 0x64ab38u: goto label_64ab38;
        case 0x64ac10u: goto label_64ac10;
        case 0x64ac48u: goto label_64ac48;
        case 0x64ace8u: goto label_64ace8;
        case 0x64ad08u: goto label_64ad08;
        case 0x64ad90u: goto label_64ad90;
        case 0x64adb4u: goto label_64adb4;
        case 0x64ae50u: goto label_64ae50;
        case 0x64ae74u: goto label_64ae74;
        case 0x64af48u: goto label_64af48;
        case 0x64af98u: goto label_64af98;
        case 0x64b050u: goto label_64b050;
        case 0x64b07cu: goto label_64b07c;
        case 0x64b090u: goto label_64b090;
        case 0x64b0c8u: goto label_64b0c8;
        case 0x64b104u: goto label_64b104;
        case 0x64b11cu: goto label_64b11c;
        case 0x64b158u: goto label_64b158;
        case 0x64b1f0u: goto label_64b1f0;
        case 0x64b250u: goto label_64b250;
        case 0x64b334u: goto label_64b334;
        case 0x64b35cu: goto label_64b35c;
        case 0x64b37cu: goto label_64b37c;
        case 0x64b3b0u: goto label_64b3b0;
        case 0x64b454u: goto label_64b454;
        case 0x64b478u: goto label_64b478;
        case 0x64b4a0u: goto label_64b4a0;
        case 0x64b4c4u: goto label_64b4c4;
        default: break;
    }

    ctx->pc = 0x64a670u;

    // 0x64a670: 0x27bdf6b0  addiu       $sp, $sp, -0x950
    ctx->pc = 0x64a670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964912));
    // 0x64a674: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x64a674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x64a678: 0xafa607d4  sw          $a2, 0x7D4($sp)
    ctx->pc = 0x64a678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2004), GPR_U32(ctx, 6));
    // 0x64a67c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x64a67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x64a680: 0xafa407d0  sw          $a0, 0x7D0($sp)
    ctx->pc = 0x64a680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2000), GPR_U32(ctx, 4));
    // 0x64a684: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x64a684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64a688: 0x7fb00940  sq          $s0, 0x940($sp)
    ctx->pc = 0x64a688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2368), GPR_VEC(ctx, 16));
    // 0x64a68c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64a68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a690: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x64a690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x64a694: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x64a694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a698: 0x8fa807d4  lw          $t0, 0x7D4($sp)
    ctx->pc = 0x64a698u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2004)));
    // 0x64a69c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64a69cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64a6a0: 0x8fa207d0  lw          $v0, 0x7D0($sp)
    ctx->pc = 0x64a6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2000)));
    // 0x64a6a4: 0x24a566e0  addiu       $a1, $a1, 0x66E0
    ctx->pc = 0x64a6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26336));
    // 0x64a6a8: 0x7fb10930  sq          $s1, 0x930($sp)
    ctx->pc = 0x64a6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2352), GPR_VEC(ctx, 17));
    // 0x64a6ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x64a6acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a6b0: 0x7fb20920  sq          $s2, 0x920($sp)
    ctx->pc = 0x64a6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2336), GPR_VEC(ctx, 18));
    // 0x64a6b4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x64a6b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a6b8: 0x7fb30910  sq          $s3, 0x910($sp)
    ctx->pc = 0x64a6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2320), GPR_VEC(ctx, 19));
    // 0x64a6bc: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x64a6bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a6c0: 0x7fb40900  sq          $s4, 0x900($sp)
    ctx->pc = 0x64a6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2304), GPR_VEC(ctx, 20));
    // 0x64a6c4: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x64a6c4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a6c8: 0x7fb508f0  sq          $s5, 0x8F0($sp)
    ctx->pc = 0x64a6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2288), GPR_VEC(ctx, 21));
    // 0x64a6cc: 0x7fb608e0  sq          $s6, 0x8E0($sp)
    ctx->pc = 0x64a6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2272), GPR_VEC(ctx, 22));
    // 0x64a6d0: 0x7fb708d0  sq          $s7, 0x8D0($sp)
    ctx->pc = 0x64a6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2256), GPR_VEC(ctx, 23));
    // 0x64a6d4: 0x7fbe08c0  sq          $fp, 0x8C0($sp)
    ctx->pc = 0x64a6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2240), GPR_VEC(ctx, 30));
    // 0x64a6d8: 0xffbf08b0  sd          $ra, 0x8B0($sp)
    ctx->pc = 0x64a6d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2224), GPR_U64(ctx, 31));
    // 0x64a6dc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x64a6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x64a6e0: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x64a6e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x64a6e4: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x64a6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x64a6e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x64a6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x64a6ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64A6ECu;
    SET_GPR_U32(ctx, 31, 0x64A6F4u);
    ctx->pc = 0x64A6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64A6ECu;
    // 0x64a6f0: 0xafa80008  sw          $t0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64A6ECu, 0x64A6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64A6F4u;
label_64a6f4:
    // 0x64a6f4: 0x27a40780  addiu       $a0, $sp, 0x780
    ctx->pc = 0x64a6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1920));
    // 0x64a6f8: 0xafa207d8  sw          $v0, 0x7D8($sp)
    ctx->pc = 0x64a6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2008), GPR_U32(ctx, 2));
    // 0x64a6fc: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x64a6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x64a700: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64a700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a704: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x64A704u;
    SET_GPR_U32(ctx, 31, 0x64A70Cu);
    ctx->pc = 0x64A708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64A704u;
    // 0x64a708: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x64A704u, 0x64A70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64A70Cu;
label_64a70c:
    // 0x64a70c: 0x8fa307d8  lw          $v1, 0x7D8($sp)
    ctx->pc = 0x64a70cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
    // 0x64a710: 0x1460003d  bnez        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x64A710u;
    {
        const bool branch_taken_0x64a710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A710u;
        // 0x64a714: 0x8fa607d8  lw          $a2, 0x7D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a710) {
            ctx->pc = 0x64A808u;
            goto label_64a808;
        }
    }
    ctx->pc = 0x64A718u;
    // 0x64a718: 0x3c17008c  lui         $s7, 0x8C
    ctx->pc = 0x64a718u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
    // 0x64a71c: 0x27b10780  addiu       $s1, $sp, 0x780
    ctx->pc = 0x64a71cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 1920));
    // 0x64a720: 0x24120018  addiu       $s2, $zero, 0x18
    ctx->pc = 0x64a720u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x64a724: 0x27b607c8  addiu       $s6, $sp, 0x7C8
    ctx->pc = 0x64a724u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 1992));
    // 0x64a728: 0x27b507cc  addiu       $s5, $sp, 0x7CC
    ctx->pc = 0x64a728u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 1996));
    // 0x64a72c: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x64a72cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x64a730: 0x27b302a0  addiu       $s3, $sp, 0x2A0
    ctx->pc = 0x64a730u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x64a734: 0x0  nop
    ctx->pc = 0x64a734u;
    // NOP
label_64a738:
    // 0x64a738: 0x8fa507d4  lw          $a1, 0x7D4($sp)
    ctx->pc = 0x64a738u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2004)));
    // 0x64a73c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64a73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a740: 0x8fab07d4  lw          $t3, 0x7D4($sp)
    ctx->pc = 0x64a740u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2004)));
    // 0x64a744: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x64a744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64a748: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x64a748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x64a74c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x64a74cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a750: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x64a750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x64a754: 0x26e56758  addiu       $a1, $s7, 0x6758
    ctx->pc = 0x64a754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 26456));
    // 0x64a758: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x64a758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
    // 0x64a75c: 0x27a807c0  addiu       $t0, $sp, 0x7C0
    ctx->pc = 0x64a75cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1984));
    // 0x64a760: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x64a760u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a764: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64A764u;
    SET_GPR_U32(ctx, 31, 0x64A76Cu);
    ctx->pc = 0x64A768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64A764u;
    // 0x64a768: 0x27aa07c4  addiu       $t2, $sp, 0x7C4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1988));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64A764u, 0x64A76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64A76Cu;
label_64a76c:
    // 0x64a76c: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x64A76Cu;
    {
        const bool branch_taken_0x64a76c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A76Cu;
        // 0x64a770: 0xafa207d8  sw          $v0, 0x7D8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2008), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a76c) {
            ctx->pc = 0x64A804u;
            goto label_64a804;
        }
    }
    ctx->pc = 0x64A774u;
    // 0x64a774: 0x8fa407c8  lw          $a0, 0x7C8($sp)
    ctx->pc = 0x64a774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1992)));
    // 0x64a778: 0x8fa507c0  lw          $a1, 0x7C0($sp)
    ctx->pc = 0x64a778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1984)));
    // 0x64a77c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x64a77cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x64a780: 0x922018  mult        $a0, $a0, $s2
    ctx->pc = 0x64a780u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x64a784: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x64a784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x64a788: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x64a788u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64a78c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x64a78cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x64a790: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x64a790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x64a794: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x64a794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x64a798: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x64a798u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x64a79c: 0x8fa407c8  lw          $a0, 0x7C8($sp)
    ctx->pc = 0x64a79cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1992)));
    // 0x64a7a0: 0x8fa607c4  lw          $a2, 0x7C4($sp)
    ctx->pc = 0x64a7a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1988)));
    // 0x64a7a4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x64a7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x64a7a8: 0x922018  mult        $a0, $a0, $s2
    ctx->pc = 0x64a7a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x64a7ac: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x64a7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x64a7b0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x64a7b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64a7b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x64a7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x64a7b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x64a7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x64a7bc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x64a7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x64a7c0: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x64a7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x64a7c4: 0x8fa507c8  lw          $a1, 0x7C8($sp)
    ctx->pc = 0x64a7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1992)));
    // 0x64a7c8: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x64a7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x64a7cc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x64a7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x64a7d0: 0xb22818  mult        $a1, $a1, $s2
    ctx->pc = 0x64a7d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x64a7d4: 0x94660000  lhu         $a2, 0x0($v1)
    ctx->pc = 0x64a7d4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64a7d8: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x64a7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x64a7dc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x64a7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x64a7e0: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x64a7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x64a7e4: 0xac860510  sw          $a2, 0x510($a0)
    ctx->pc = 0x64a7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1296), GPR_U32(ctx, 6));
    // 0x64a7e8: 0x8fa307c8  lw          $v1, 0x7C8($sp)
    ctx->pc = 0x64a7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1992)));
    // 0x64a7ec: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x64a7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x64a7f0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x64a7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x64a7f4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x64a7f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64a7f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x64a7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x64a7fc: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x64A7FCu;
    {
        const bool branch_taken_0x64a7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A7FCu;
        // 0x64a800: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a7fc) {
            ctx->pc = 0x64A738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a738;
        }
    }
    ctx->pc = 0x64A804u;
label_64a804:
    // 0x64a804: 0x8fa607d8  lw          $a2, 0x7D8($sp)
    ctx->pc = 0x64a804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
label_64a808:
    // 0x64a808: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x64A808u;
    {
        const bool branch_taken_0x64a808 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A808u;
        // 0x64a80c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a808) {
            ctx->pc = 0x64A82Cu;
            goto label_64a82c;
        }
    }
    ctx->pc = 0x64A810u;
    // 0x64a810: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x64a810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64a814: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64A814u;
    {
        const bool branch_taken_0x64a814 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x64A818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A814u;
        // 0x64a818: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a814) {
            ctx->pc = 0x64A82Cu;
            goto label_64a82c;
        }
    }
    ctx->pc = 0x64A81Cu;
    // 0x64a81c: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64A81Cu;
    {
        const bool branch_taken_0x64a81c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x64A820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A81Cu;
        // 0x64a820: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a81c) {
            ctx->pc = 0x64A82Cu;
            goto label_64a82c;
        }
    }
    ctx->pc = 0x64A824u;
    // 0x64a824: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64A824u;
    {
        const bool branch_taken_0x64a824 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x64A828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A824u;
        // 0x64a828: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a824) {
            ctx->pc = 0x64A834u;
            goto label_64a834;
        }
    }
    ctx->pc = 0x64A82Cu;
label_64a82c:
    // 0x64a82c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64a82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64a830: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64a830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64a834:
    // 0x64a834: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64A834u;
    {
        const bool branch_taken_0x64a834 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A834u;
        // 0x64a838: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a834) {
            ctx->pc = 0x64A854u;
            goto label_64a854;
        }
    }
    ctx->pc = 0x64A83Cu;
    // 0x64a83c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x64A83Cu;
    {
        const bool branch_taken_0x64a83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64a83c) {
            ctx->pc = 0x64A840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64A83Cu;
            // 0x64a840: 0xafa007d8  sw          $zero, 0x7D8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 2008), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64A864u;
            goto label_64a864;
        }
    }
    ctx->pc = 0x64A844u;
    // 0x64a844: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64A844u;
    SET_GPR_U32(ctx, 31, 0x64A84Cu);
    ctx->pc = 0x64A848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64A844u;
    // 0x64a848: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64A844u, 0x64A84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64A84Cu;
label_64a84c:
    // 0x64a84c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x64A84Cu;
    {
        const bool branch_taken_0x64a84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A84Cu;
        // 0x64a850: 0xafa207d8  sw          $v0, 0x7D8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2008), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a84c) {
            ctx->pc = 0x64A864u;
            goto label_64a864;
        }
    }
    ctx->pc = 0x64A854u;
label_64a854:
    // 0x64a854: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x64A854u;
    {
        const bool branch_taken_0x64a854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A854u;
        // 0x64a858: 0x8fa207d8  lw          $v0, 0x7D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a854) {
            ctx->pc = 0x64A868u;
            goto label_64a868;
        }
    }
    ctx->pc = 0x64A85Cu;
    // 0x64a85c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64A85Cu;
    SET_GPR_U32(ctx, 31, 0x64A864u);
    ctx->pc = 0x64A860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64A85Cu;
    // 0x64a860: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64A85Cu, 0x64A864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64A864u;
label_64a864:
    // 0x64a864: 0x8fa207d8  lw          $v0, 0x7D8($sp)
    ctx->pc = 0x64a864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
label_64a868:
    // 0x64a868: 0x1440032b  bnez        $v0, . + 4 + (0x32B << 2)
    ctx->pc = 0x64A868u;
    {
        const bool branch_taken_0x64a868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A868u;
        // 0x64a86c: 0x8fa207d8  lw          $v0, 0x7D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a868) {
            ctx->pc = 0x64B518u;
            goto label_64b518;
        }
    }
    ctx->pc = 0x64A870u;
    // 0x64a870: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x64a870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x64a874: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x64a874u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a878: 0x246c9f38  addiu       $t4, $v1, -0x60C8
    ctx->pc = 0x64a878u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942520));
    // 0x64a87c: 0x27ad0780  addiu       $t5, $sp, 0x780
    ctx->pc = 0x64a87cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 1920));
    // 0x64a880: 0x180582d  daddu       $t3, $t4, $zero
    ctx->pc = 0x64a880u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a884: 0x240a0018  addiu       $t2, $zero, 0x18
    ctx->pc = 0x64a884u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x64a888: 0x27ae0510  addiu       $t6, $sp, 0x510
    ctx->pc = 0x64a888u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 1296));
    // 0x64a88c: 0x171840  sll         $v1, $s7, 1
    ctx->pc = 0x64a88cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
label_64a890:
    // 0x64a890: 0x2ec2821  addu        $a1, $s7, $t4
    ctx->pc = 0x64a890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 12)));
    // 0x64a894: 0x1a31021  addu        $v0, $t5, $v1
    ctx->pc = 0x64a894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x64a898: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x64a898u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64a89c: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x64a89cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64a8a0: 0x61042  srl         $v0, $a2, 1
    ctx->pc = 0x64a8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x64a8a4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x64a8a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x64a8a8: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x64A8A8u;
    {
        const bool branch_taken_0x64a8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A8A8u;
        // 0x64a8ac: 0x60f02d  daddu       $fp, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a8a8) {
            ctx->pc = 0x64A9A4u;
            goto label_64a9a4;
        }
    }
    ctx->pc = 0x64A8B0u;
    // 0x64a8b0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x64a8b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a8b4: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x64a8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x64a8b8: 0x26e40001  addiu       $a0, $s7, 0x1
    ctx->pc = 0x64a8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x64a8bc: 0xafa207cc  sw          $v0, 0x7CC($sp)
    ctx->pc = 0x64a8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1996), GPR_U32(ctx, 2));
    // 0x64a8c0: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x64A8C0u;
    {
        const bool branch_taken_0x64a8c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A8C0u;
        // 0x64a8c4: 0xafa40824  sw          $a0, 0x824($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2084), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a8c0) {
            ctx->pc = 0x64A90Cu;
            goto label_64a90c;
        }
    }
    ctx->pc = 0x64A8C8u;
    // 0x64a8c8: 0x2ea1018  mult        $v0, $s7, $t2
    ctx->pc = 0x64a8c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x64a8cc: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x64a8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x64a8d0: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x64a8d0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x64a8d4: 0x4e3021  addu        $a2, $v0, $t6
    ctx->pc = 0x64a8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x64a8d8: 0x2eb1021  addu        $v0, $s7, $t3
    ctx->pc = 0x64a8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 11)));
    // 0x64a8dc: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x64a8dcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_64a8e0:
    // 0x64a8e0: 0x8fa307cc  lw          $v1, 0x7CC($sp)
    ctx->pc = 0x64a8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1996)));
    // 0x64a8e4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x64a8e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a8e8: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x64a8e8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64a8ec: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x64a8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x64a8f0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x64a8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x64a8f4: 0x267202a  slt         $a0, $s3, $a3
    ctx->pc = 0x64a8f4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x64a8f8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x64a8f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x64a8fc: 0x8fa207cc  lw          $v0, 0x7CC($sp)
    ctx->pc = 0x64a8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1996)));
    // 0x64a900: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x64a900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x64a904: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x64A904u;
    {
        const bool branch_taken_0x64a904 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A904u;
        // 0x64a908: 0xafa207cc  sw          $v0, 0x7CC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1996), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a904) {
            ctx->pc = 0x64A8E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a8e0;
        }
    }
    ctx->pc = 0x64A90Cu;
label_64a90c:
    // 0x64a90c: 0x1be2021  addu        $a0, $t5, $fp
    ctx->pc = 0x64a90cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 30)));
    // 0x64a910: 0x2ec2821  addu        $a1, $s7, $t4
    ctx->pc = 0x64a910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 12)));
    // 0x64a914: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x64a914u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64a918: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x64a918u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64a91c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x64a91cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x64a920: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x64a920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x64a924: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x64a924u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x64a928: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64a928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64a92c: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x64a92cu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64a930: 0x73182a  slt         $v1, $v1, $s3
    ctx->pc = 0x64a930u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x64a934: 0x1060004d  beqz        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x64A934u;
    {
        const bool branch_taken_0x64a934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A934u;
        // 0x64a938: 0x2ea1018  mult        $v0, $s7, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a934) {
            ctx->pc = 0x64AA6Cu;
            goto label_64aa6c;
        }
    }
    ctx->pc = 0x64A93Cu;
    // 0x64a93c: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x64a93cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x64a940: 0x131c00  sll         $v1, $s3, 16
    ctx->pc = 0x64a940u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x64a944: 0x3ddf021  addu        $fp, $fp, $sp
    ctx->pc = 0x64a944u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 29)));
    // 0x64a948: 0x27c70780  addiu       $a3, $fp, 0x780
    ctx->pc = 0x64a948u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 1920));
    // 0x64a94c: 0x4e2821  addu        $a1, $v0, $t6
    ctx->pc = 0x64a94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x64a950: 0x2eb1021  addu        $v0, $s7, $t3
    ctx->pc = 0x64a950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 11)));
    // 0x64a954: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x64a954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x64a958: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x64a958u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64a95c: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x64a95cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x64a960: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x64a960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x64a964: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x64a964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_64a968:
    // 0x64a968: 0x8fa307cc  lw          $v1, 0x7CC($sp)
    ctx->pc = 0x64a968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1996)));
    // 0x64a96c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x64a96cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a970: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x64a970u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64a974: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x64a974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x64a978: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x64a978u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x64a97c: 0x8fa307cc  lw          $v1, 0x7CC($sp)
    ctx->pc = 0x64a97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1996)));
    // 0x64a980: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x64a980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x64a984: 0xafa307cc  sw          $v1, 0x7CC($sp)
    ctx->pc = 0x64a984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1996), GPR_U32(ctx, 3));
    // 0x64a988: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x64a988u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x64a98c: 0x491023  subu        $v0, $v0, $t1
    ctx->pc = 0x64a98cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x64a990: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x64a990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x64a994: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x64A994u;
    {
        const bool branch_taken_0x64a994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64A998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A994u;
        // 0x64a998: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a994) {
            ctx->pc = 0x64A968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a968;
        }
    }
    ctx->pc = 0x64A99Cu;
    // 0x64a99c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x64A99Cu;
    {
        const bool branch_taken_0x64a99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A99Cu;
        // 0x64a9a0: 0x8fa30824  lw          $v1, 0x824($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2084)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a99c) {
            ctx->pc = 0x64AA70u;
            goto label_64aa70;
        }
    }
    ctx->pc = 0x64A9A4u;
label_64a9a4:
    // 0x64a9a4: 0x90b30000  lbu         $s3, 0x0($a1)
    ctx->pc = 0x64a9a4u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64a9a8: 0x26e30001  addiu       $v1, $s7, 0x1
    ctx->pc = 0x64a9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x64a9ac: 0xafa30824  sw          $v1, 0x824($sp)
    ctx->pc = 0x64a9acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2084), GPR_U32(ctx, 3));
    // 0x64a9b0: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x64a9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x64a9b4: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x64a9b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64a9b8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x64A9B8u;
    {
        const bool branch_taken_0x64a9b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64A9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A9B8u;
        // 0x64a9bc: 0xafa007cc  sw          $zero, 0x7CC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1996), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64a9b8) {
            ctx->pc = 0x64AA1Cu;
            goto label_64aa1c;
        }
    }
    ctx->pc = 0x64A9C0u;
    // 0x64a9c0: 0x2ea1018  mult        $v0, $s7, $t2
    ctx->pc = 0x64a9c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x64a9c4: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x64a9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x64a9c8: 0x131c00  sll         $v1, $s3, 16
    ctx->pc = 0x64a9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x64a9cc: 0x4e3021  addu        $a2, $v0, $t6
    ctx->pc = 0x64a9ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x64a9d0: 0x2eb1021  addu        $v0, $s7, $t3
    ctx->pc = 0x64a9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 11)));
    // 0x64a9d4: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x64a9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x64a9d8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x64a9d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64a9dc: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x64a9dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x64a9e0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x64a9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x64a9e4: 0x44040  sll         $t0, $a0, 1
    ctx->pc = 0x64a9e4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x64a9e8: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x64a9e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x64a9ec: 0x0  nop
    ctx->pc = 0x64a9ecu;
    // NOP
label_64a9f0:
    // 0x64a9f0: 0x8fa307cc  lw          $v1, 0x7CC($sp)
    ctx->pc = 0x64a9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1996)));
    // 0x64a9f4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x64a9f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a9f8: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x64a9f8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64a9fc: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x64a9fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x64aa00: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x64aa00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x64aa04: 0x268202a  slt         $a0, $s3, $t0
    ctx->pc = 0x64aa04u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x64aa08: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x64aa08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x64aa0c: 0x8fa207cc  lw          $v0, 0x7CC($sp)
    ctx->pc = 0x64aa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1996)));
    // 0x64aa10: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x64aa10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x64aa14: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x64AA14u;
    {
        const bool branch_taken_0x64aa14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64AA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AA14u;
        // 0x64aa18: 0xafa207cc  sw          $v0, 0x7CC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1996), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64aa14) {
            ctx->pc = 0x64A9F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a9f0;
        }
    }
    ctx->pc = 0x64AA1Cu;
label_64aa1c:
    // 0x64aa1c: 0x2ec1021  addu        $v0, $s7, $t4
    ctx->pc = 0x64aa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 12)));
    // 0x64aa20: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x64aa20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64aa24: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x64AA24u;
    {
        const bool branch_taken_0x64aa24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AA24u;
        // 0x64aa28: 0x2ea1018  mult        $v0, $s7, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x64aa24) {
            ctx->pc = 0x64AA6Cu;
            goto label_64aa6c;
        }
    }
    ctx->pc = 0x64AA2Cu;
    // 0x64aa2c: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x64aa2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x64aa30: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x64aa30u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x64aa34: 0x4e3021  addu        $a2, $v0, $t6
    ctx->pc = 0x64aa34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x64aa38: 0x2eb1021  addu        $v0, $s7, $t3
    ctx->pc = 0x64aa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 11)));
    // 0x64aa3c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x64aa3cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_64aa40:
    // 0x64aa40: 0x8fa307cc  lw          $v1, 0x7CC($sp)
    ctx->pc = 0x64aa40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1996)));
    // 0x64aa44: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x64aa44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64aa48: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x64aa48u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64aa4c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x64aa4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x64aa50: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x64aa50u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x64aa54: 0x265202a  slt         $a0, $s3, $a1
    ctx->pc = 0x64aa54u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x64aa58: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x64aa58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x64aa5c: 0x8fa207cc  lw          $v0, 0x7CC($sp)
    ctx->pc = 0x64aa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1996)));
    // 0x64aa60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x64aa60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x64aa64: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x64AA64u;
    {
        const bool branch_taken_0x64aa64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AA64u;
        // 0x64aa68: 0xafa207cc  sw          $v0, 0x7CC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1996), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64aa64) {
            ctx->pc = 0x64AA40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64aa40;
        }
    }
    ctx->pc = 0x64AA6Cu;
label_64aa6c:
    // 0x64aa6c: 0x8fa30824  lw          $v1, 0x824($sp)
    ctx->pc = 0x64aa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2084)));
label_64aa70:
    // 0x64aa70: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x64aa70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x64aa74: 0x2bc03  sra         $s7, $v0, 16
    ctx->pc = 0x64aa74u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64aa78: 0x2ae3001a  slti        $v1, $s7, 0x1A
    ctx->pc = 0x64aa78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x64aa7c: 0x1460ff84  bnez        $v1, . + 4 + (-0x7C << 2)
    ctx->pc = 0x64AA7Cu;
    {
        const bool branch_taken_0x64aa7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64AA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AA7Cu;
        // 0x64aa80: 0x171840  sll         $v1, $s7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64aa7c) {
            ctx->pc = 0x64A890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64a890;
        }
    }
    ctx->pc = 0x64AA84u;
    // 0x64aa84: 0x8fa407d8  lw          $a0, 0x7D8($sp)
    ctx->pc = 0x64aa84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
    // 0x64aa88: 0x148002a3  bnez        $a0, . + 4 + (0x2A3 << 2)
    ctx->pc = 0x64AA88u;
    {
        const bool branch_taken_0x64aa88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AA88u;
        // 0x64aa8c: 0x8fa207d8  lw          $v0, 0x7D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64aa88) {
            ctx->pc = 0x64B518u;
            goto label_64b518;
        }
    }
    ctx->pc = 0x64AA90u;
    // 0x64aa90: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x64aa90u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64aa94: 0x27b60780  addiu       $s6, $sp, 0x780
    ctx->pc = 0x64aa94u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 1920));
    // 0x64aa98: 0x172840  sll         $a1, $s7, 1
    ctx->pc = 0x64aa98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
    // 0x64aa9c: 0x0  nop
    ctx->pc = 0x64aa9cu;
    // NOP
label_64aaa0:
    // 0x64aaa0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x64aaa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64aaa4: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x64aaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x64aaa8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x64aaa8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64aaac: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x64aaacu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64aab0: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x64aab0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64aab4: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x64aab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x64aab8: 0x10600046  beqz        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x64AAB8u;
    {
        const bool branch_taken_0x64aab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64AABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AAB8u;
        // 0x64aabc: 0xafa20824  sw          $v0, 0x824($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2084), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64aab8) {
            ctx->pc = 0x64ABD4u;
            goto label_64abd4;
        }
    }
    ctx->pc = 0x64AAC0u;
    // 0x64aac0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x64aac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x64aac4: 0x27ab02a0  addiu       $t3, $sp, 0x2A0
    ctx->pc = 0x64aac4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x64aac8: 0x2e24818  mult        $t1, $s7, $v0
    ctx->pc = 0x64aac8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x64aacc: 0x27b40510  addiu       $s4, $sp, 0x510
    ctx->pc = 0x64aaccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 1296));
    // 0x64aad0: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x64aad0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x64aad4: 0x3c0782d  daddu       $t7, $fp, $zero
    ctx->pc = 0x64aad4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64aad8: 0x27ad0780  addiu       $t5, $sp, 0x780
    ctx->pc = 0x64aad8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 1920));
    // 0x64aadc: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x64aadcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
    // 0x64aae0: 0x12b6021  addu        $t4, $t1, $t3
    ctx->pc = 0x64aae0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x64aae4: 0x0  nop
    ctx->pc = 0x64aae4u;
    // NOP
label_64aae8:
    // 0x64aae8: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x64aae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x64aaec: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x64aaecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x64aaf0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x64aaf0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64aaf4: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x64aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x64aaf8: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x64aaf8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64aafc: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x64aafcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64ab00: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x64AB00u;
    {
        const bool branch_taken_0x64ab00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AB00u;
        // 0x64ab04: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ab00) {
            ctx->pc = 0x64ABB0u;
            goto label_64abb0;
        }
    }
    ctx->pc = 0x64AB08u;
    // 0x64ab08: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x64ab08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x64ab0c: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x64ab0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x64ab10: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x64ab10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x64ab14: 0x111c00  sll         $v1, $s1, 16
    ctx->pc = 0x64ab14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x64ab18: 0x1623821  addu        $a3, $t3, $v0
    ctx->pc = 0x64ab18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x64ab1c: 0x2823021  addu        $a2, $s4, $v0
    ctx->pc = 0x64ab1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x64ab20: 0x2422821  addu        $a1, $s2, $v0
    ctx->pc = 0x64ab20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x64ab24: 0x758021  addu        $s0, $v1, $s5
    ctx->pc = 0x64ab24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x64ab28: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x64ab28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x64ab2c: 0x1af4021  addu        $t0, $t5, $t7
    ctx->pc = 0x64ab2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x64ab30: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x64ab30u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x64ab34: 0x0  nop
    ctx->pc = 0x64ab34u;
    // NOP
label_64ab38:
    // 0x64ab38: 0x8c830270  lw          $v1, 0x270($a0)
    ctx->pc = 0x64ab38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 624)));
    // 0x64ab3c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x64ab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64ab40: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x64ab40u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64ab44: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x64AB44u;
    {
        const bool branch_taken_0x64ab44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AB44u;
        // 0x64ab48: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ab44) {
            ctx->pc = 0x64AB98u;
            goto label_64ab98;
        }
    }
    ctx->pc = 0x64AB4Cu;
    // 0x64ab4c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x64ab4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64ab50: 0xafa207c0  sw          $v0, 0x7C0($sp)
    ctx->pc = 0x64ab50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1984), GPR_U32(ctx, 2));
    // 0x64ab54: 0x8c83fd90  lw          $v1, -0x270($a0)
    ctx->pc = 0x64ab54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294966672)));
    // 0x64ab58: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x64ab58u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x64ab5c: 0x8fa207c0  lw          $v0, 0x7C0($sp)
    ctx->pc = 0x64ab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1984)));
    // 0x64ab60: 0xac82fd90  sw          $v0, -0x270($a0)
    ctx->pc = 0x64ab60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294966672), GPR_U32(ctx, 2));
    // 0x64ab64: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x64ab64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x64ab68: 0xafa307c4  sw          $v1, 0x7C4($sp)
    ctx->pc = 0x64ab68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1988), GPR_U32(ctx, 3));
    // 0x64ab6c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x64ab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64ab70: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x64ab70u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x64ab74: 0x8fa307c4  lw          $v1, 0x7C4($sp)
    ctx->pc = 0x64ab74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1988)));
    // 0x64ab78: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x64ab78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x64ab7c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x64ab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64ab80: 0xafa207cc  sw          $v0, 0x7CC($sp)
    ctx->pc = 0x64ab80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1996), GPR_U32(ctx, 2));
    // 0x64ab84: 0x8c830270  lw          $v1, 0x270($a0)
    ctx->pc = 0x64ab84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 624)));
    // 0x64ab88: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x64ab88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x64ab8c: 0x8fa207cc  lw          $v0, 0x7CC($sp)
    ctx->pc = 0x64ab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1996)));
    // 0x64ab90: 0xac820270  sw          $v0, 0x270($a0)
    ctx->pc = 0x64ab90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 624), GPR_U32(ctx, 2));
    // 0x64ab94: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x64ab94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_64ab98:
    // 0x64ab98: 0x95020000  lhu         $v0, 0x0($t0)
    ctx->pc = 0x64ab98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x64ab9c: 0x38c03  sra         $s1, $v1, 16
    ctx->pc = 0x64ab9cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 3), 16));
    // 0x64aba0: 0x20a8021  addu        $s0, $s0, $t2
    ctx->pc = 0x64aba0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x64aba4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x64aba4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64aba8: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x64ABA8u;
    {
        const bool branch_taken_0x64aba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64ABA8u;
        // 0x64abac: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64aba8) {
            ctx->pc = 0x64AB38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64ab38;
        }
    }
    ctx->pc = 0x64ABB0u;
label_64abb0:
    // 0x64abb0: 0x3be1821  addu        $v1, $sp, $fp
    ctx->pc = 0x64abb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 30)));
    // 0x64abb4: 0xe2400  sll         $a0, $t6, 16
    ctx->pc = 0x64abb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x64abb8: 0x24620780  addiu       $v0, $v1, 0x780
    ctx->pc = 0x64abb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1920));
    // 0x64abbc: 0x49c03  sra         $s3, $a0, 16
    ctx->pc = 0x64abbcu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 4), 16));
    // 0x64abc0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x64abc0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64abc4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x64abc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64abc8: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x64abc8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64abcc: 0x1460ffc6  bnez        $v1, . + 4 + (-0x3A << 2)
    ctx->pc = 0x64ABCCu;
    {
        const bool branch_taken_0x64abcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64ABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64ABCCu;
        // 0x64abd0: 0x27a60780  addiu       $a2, $sp, 0x780 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1920));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64abcc) {
            ctx->pc = 0x64AAE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64aae8;
        }
    }
    ctx->pc = 0x64ABD4u;
label_64abd4:
    // 0x64abd4: 0x8fa40824  lw          $a0, 0x824($sp)
    ctx->pc = 0x64abd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2084)));
    // 0x64abd8: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x64abd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x64abdc: 0x2bc03  sra         $s7, $v0, 16
    ctx->pc = 0x64abdcu;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64abe0: 0x2ae3001a  slti        $v1, $s7, 0x1A
    ctx->pc = 0x64abe0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x64abe4: 0x1460ffae  bnez        $v1, . + 4 + (-0x52 << 2)
    ctx->pc = 0x64ABE4u;
    {
        const bool branch_taken_0x64abe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64ABE4u;
        // 0x64abe8: 0x172840  sll         $a1, $s7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64abe4) {
            ctx->pc = 0x64AAA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64aaa0;
        }
    }
    ctx->pc = 0x64ABECu;
    // 0x64abec: 0x8fa507d8  lw          $a1, 0x7D8($sp)
    ctx->pc = 0x64abecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
    // 0x64abf0: 0x14a00249  bnez        $a1, . + 4 + (0x249 << 2)
    ctx->pc = 0x64ABF0u;
    {
        const bool branch_taken_0x64abf0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x64ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64ABF0u;
        // 0x64abf4: 0x8fa207d8  lw          $v0, 0x7D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64abf0) {
            ctx->pc = 0x64B518u;
            goto label_64b518;
        }
    }
    ctx->pc = 0x64ABF8u;
    // 0x64abf8: 0x27a60780  addiu       $a2, $sp, 0x780
    ctx->pc = 0x64abf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1920));
    // 0x64abfc: 0x27a202a0  addiu       $v0, $sp, 0x2A0
    ctx->pc = 0x64abfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x64ac00: 0xafa6080c  sw          $a2, 0x80C($sp)
    ctx->pc = 0x64ac00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2060), GPR_U32(ctx, 6));
    // 0x64ac04: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x64ac04u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ac08: 0xafa20840  sw          $v0, 0x840($sp)
    ctx->pc = 0x64ac08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2112), GPR_U32(ctx, 2));
    // 0x64ac0c: 0x32e2ffff  andi        $v0, $s7, 0xFFFF
    ctx->pc = 0x64ac0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
label_64ac10:
    // 0x64ac10: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x64ac10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x64ac14: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x64AC14u;
    {
        const bool branch_taken_0x64ac14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AC14u;
        // 0x64ac18: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ac14) {
            ctx->pc = 0x64AC30u;
            goto label_64ac30;
        }
    }
    ctx->pc = 0x64AC1Cu;
    // 0x64ac1c: 0x26e30001  addiu       $v1, $s7, 0x1
    ctx->pc = 0x64ac1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x64ac20: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x64ac20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64ac24: 0x16e400d0  bne         $s7, $a0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x64AC24u;
    {
        const bool branch_taken_0x64ac24 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 4));
        ctx->pc = 0x64AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AC24u;
        // 0x64ac28: 0xafa30824  sw          $v1, 0x824($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2084), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ac24) {
            ctx->pc = 0x64AF68u;
            goto label_64af68;
        }
    }
    ctx->pc = 0x64AC2Cu;
    // 0x64ac2c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x64ac2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_64ac30:
    // 0x64ac30: 0x12e50006  beq         $s7, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x64AC30u;
    {
        const bool branch_taken_0x64ac30 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 5));
        ctx->pc = 0x64AC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AC30u;
        // 0x64ac34: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ac30) {
            ctx->pc = 0x64AC4Cu;
            goto label_64ac4c;
        }
    }
    ctx->pc = 0x64AC38u;
    // 0x64ac38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64ac38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ac3c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x64ac3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ac40: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x64AC40u;
    SET_GPR_U32(ctx, 31, 0x64AC48u);
    ctx->pc = 0x64AC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64AC40u;
    // 0x64ac44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x64AC40u, 0x64AC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64AC48u;
label_64ac48:
    // 0x64ac48: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x64ac48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64ac4c:
    // 0x64ac4c: 0x171040  sll         $v0, $s7, 1
    ctx->pc = 0x64ac4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
    // 0x64ac50: 0xc82d  daddu       $t9, $zero, $zero
    ctx->pc = 0x64ac50u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ac54: 0x3a23021  addu        $a2, $sp, $v0
    ctx->pc = 0x64ac54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x64ac58: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x64ac58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ac5c: 0x24c50780  addiu       $a1, $a2, 0x780
    ctx->pc = 0x64ac5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1920));
    // 0x64ac60: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x64ac60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x64ac64: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x64ac64u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64ac68: 0xafa20824  sw          $v0, 0x824($sp)
    ctx->pc = 0x64ac68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2084), GPR_U32(ctx, 2));
    // 0x64ac6c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x64ac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x64ac70: 0x184000a7  blez        $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x64AC70u;
    {
        const bool branch_taken_0x64ac70 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x64AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AC70u;
        // 0x64ac74: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ac70) {
            ctx->pc = 0x64AF10u;
            goto label_64af10;
        }
    }
    ctx->pc = 0x64AC78u;
    // 0x64ac78: 0x106000a5  beqz        $v1, . + 4 + (0xA5 << 2)
    ctx->pc = 0x64AC78u;
    {
        const bool branch_taken_0x64ac78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AC78u;
        // 0x64ac7c: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ac78) {
            ctx->pc = 0x64AF10u;
            goto label_64af10;
        }
    }
    ctx->pc = 0x64AC80u;
    // 0x64ac80: 0x26e2ffed  addiu       $v0, $s7, -0x13
    ctx->pc = 0x64ac80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967277));
    // 0x64ac84: 0x2e32018  mult        $a0, $s7, $v1
    ctx->pc = 0x64ac84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x64ac88: 0xafa207e0  sw          $v0, 0x7E0($sp)
    ctx->pc = 0x64ac88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2016), GPR_U32(ctx, 2));
    // 0x64ac8c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x64ac8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x64ac90: 0xafa507e8  sw          $a1, 0x7E8($sp)
    ctx->pc = 0x64ac90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2024), GPR_U32(ctx, 5));
    // 0x64ac94: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x64ac94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x64ac98: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x64ac98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x64ac9c: 0xafa207e4  sw          $v0, 0x7E4($sp)
    ctx->pc = 0x64ac9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2020), GPR_U32(ctx, 2));
    // 0x64aca0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x64aca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x64aca4: 0xafa407dc  sw          $a0, 0x7DC($sp)
    ctx->pc = 0x64aca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2012), GPR_U32(ctx, 4));
    // 0x64aca8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x64aca8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64acac: 0x27a402a0  addiu       $a0, $sp, 0x2A0
    ctx->pc = 0x64acacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x64acb0: 0xafa507ec  sw          $a1, 0x7EC($sp)
    ctx->pc = 0x64acb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2028), GPR_U32(ctx, 5));
    // 0x64acb4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x64acb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x64acb8: 0xafa4081c  sw          $a0, 0x81C($sp)
    ctx->pc = 0x64acb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2076), GPR_U32(ctx, 4));
    // 0x64acbc: 0xafa30834  sw          $v1, 0x834($sp)
    ctx->pc = 0x64acbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2100), GPR_U32(ctx, 3));
    // 0x64acc0: 0x8fa207dc  lw          $v0, 0x7DC($sp)
    ctx->pc = 0x64acc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2012)));
    // 0x64acc4: 0x8fa30840  lw          $v1, 0x840($sp)
    ctx->pc = 0x64acc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2112)));
    // 0x64acc8: 0x8fa407dc  lw          $a0, 0x7DC($sp)
    ctx->pc = 0x64acc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2012)));
    // 0x64accc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x64acccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64acd0: 0xafa60838  sw          $a2, 0x838($sp)
    ctx->pc = 0x64acd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2104), GPR_U32(ctx, 6));
    // 0x64acd4: 0xafa2083c  sw          $v0, 0x83C($sp)
    ctx->pc = 0x64acd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2108), GPR_U32(ctx, 2));
    // 0x64acd8: 0xafa40844  sw          $a0, 0x844($sp)
    ctx->pc = 0x64acd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2116), GPR_U32(ctx, 4));
    // 0x64acdc: 0xafa00848  sw          $zero, 0x848($sp)
    ctx->pc = 0x64acdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2120), GPR_U32(ctx, 0));
    // 0x64ace0: 0x8fa50840  lw          $a1, 0x840($sp)
    ctx->pc = 0x64ace0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2112)));
    // 0x64ace4: 0x0  nop
    ctx->pc = 0x64ace4u;
    // NOP
label_64ace8:
    // 0x64ace8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64ace8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64acec: 0x8fa60844  lw          $a2, 0x844($sp)
    ctx->pc = 0x64acecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2116)));
    // 0x64acf0: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x64acf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x64acf4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x64acf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64acf8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x64acf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64acfc: 0x7fa90880  sq          $t1, 0x880($sp)
    ctx->pc = 0x64acfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2176), GPR_VEC(ctx, 9));
    // 0x64ad00: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x64AD00u;
    SET_GPR_U32(ctx, 31, 0x64AD08u);
    ctx->pc = 0x64AD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64AD00u;
    // 0x64ad04: 0x7fb908a0  sq          $t9, 0x8A0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 2208), GPR_VEC(ctx, 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x64AD00u, 0x64AD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64AD08u;
label_64ad08:
    // 0x64ad08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64ad08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ad0c: 0x7ba90880  lq          $t1, 0x880($sp)
    ctx->pc = 0x64ad0cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 2176)));
    // 0x64ad10: 0x8fa207e4  lw          $v0, 0x7E4($sp)
    ctx->pc = 0x64ad10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2020)));
    // 0x64ad14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x64AD14u;
    {
        const bool branch_taken_0x64ad14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AD14u;
        // 0x64ad18: 0x7bb908a0  lq          $t9, 0x8A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 2208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ad14) {
            ctx->pc = 0x64AD28u;
            goto label_64ad28;
        }
    }
    ctx->pc = 0x64AD1Cu;
    // 0x64ad1c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x64ad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64ad20: 0x16e30005  bne         $s7, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x64AD20u;
    {
        const bool branch_taken_0x64ad20 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 3));
        if (branch_taken_0x64ad20) {
            ctx->pc = 0x64AD38u;
            goto label_64ad38;
        }
    }
    ctx->pc = 0x64AD28u;
label_64ad28:
    // 0x64ad28: 0x2483fff1  addiu       $v1, $a0, -0xF
    ctx->pc = 0x64ad28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967281));
    // 0x64ad2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64ad2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64ad30: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x64ad30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x64ad34: 0x122200a  movz        $a0, $t1, $v0
    ctx->pc = 0x64ad34u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 9));
label_64ad38:
    // 0x64ad38: 0x1124005a  beq         $t1, $a0, . + 4 + (0x5A << 2)
    ctx->pc = 0x64AD38u;
    {
        const bool branch_taken_0x64ad38 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 4));
        ctx->pc = 0x64AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AD38u;
        // 0x64ad3c: 0x8fa407e8  lw          $a0, 0x7E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ad38) {
            ctx->pc = 0x64AEA4u;
            goto label_64aea4;
        }
    }
    ctx->pc = 0x64AD40u;
    // 0x64ad40: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x64ad40u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x64ad44: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x64ad44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64ad48: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x64ad48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x64ad4c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64ad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64ad50: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x64ad50u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64ad54: 0x271182a  slt         $v1, $s3, $s1
    ctx->pc = 0x64ad54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x64ad58: 0x10600063  beqz        $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x64AD58u;
    {
        const bool branch_taken_0x64ad58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AD58u;
        // 0x64ad5c: 0xafb90820  sw          $t9, 0x820($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2080), GPR_U32(ctx, 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ad58) {
            ctx->pc = 0x64AEE8u;
            goto label_64aee8;
        }
    }
    ctx->pc = 0x64AD60u;
    // 0x64ad60: 0x8fa507e0  lw          $a1, 0x7E0($sp)
    ctx->pc = 0x64ad60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2016)));
    // 0x64ad64: 0x112400  sll         $a0, $s1, 16
    ctx->pc = 0x64ad64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x64ad68: 0x8fa60834  lw          $a2, 0x834($sp)
    ctx->pc = 0x64ad68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2100)));
    // 0x64ad6c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64ad6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64ad70: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x64ad70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x64ad74: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x64ad74u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x64ad78: 0x2c560002  sltiu       $s6, $v0, 0x2
    ctx->pc = 0x64ad78u;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x64ad7c: 0x83a021  addu        $s4, $a0, $v1
    ctx->pc = 0x64ad7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x64ad80: 0x24080017  addiu       $t0, $zero, 0x17
    ctx->pc = 0x64ad80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64ad84: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x64ad84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64ad88: 0x2069021  addu        $s2, $s0, $a2
    ctx->pc = 0x64ad88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x64ad8c: 0x0  nop
    ctx->pc = 0x64ad8cu;
    // NOP
label_64ad90:
    // 0x64ad90: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x64ad90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x64ad94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64ad94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ad98: 0x7fa30850  sq          $v1, 0x850($sp)
    ctx->pc = 0x64ad98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2128), GPR_VEC(ctx, 3));
    // 0x64ad9c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x64ad9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64ada0: 0x7fa70860  sq          $a3, 0x860($sp)
    ctx->pc = 0x64ada0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2144), GPR_VEC(ctx, 7));
    // 0x64ada4: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x64ada4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ada8: 0x7fa80870  sq          $t0, 0x870($sp)
    ctx->pc = 0x64ada8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2160), GPR_VEC(ctx, 8));
    // 0x64adac: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x64ADACu;
    SET_GPR_U32(ctx, 31, 0x64ADB4u);
    ctx->pc = 0x64ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64ADACu;
    // 0x64adb0: 0x7fa90880  sq          $t1, 0x880($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 2176), GPR_VEC(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x64ADACu, 0x64ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64ADB4u;
label_64adb4:
    // 0x64adb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64adb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64adb8: 0x7ba30850  lq          $v1, 0x850($sp)
    ctx->pc = 0x64adb8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 2128)));
    // 0x64adbc: 0x7ba70860  lq          $a3, 0x860($sp)
    ctx->pc = 0x64adbcu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 2144)));
    // 0x64adc0: 0x7ba80870  lq          $t0, 0x870($sp)
    ctx->pc = 0x64adc0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 2160)));
    // 0x64adc4: 0x16c00003  bnez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x64ADC4u;
    {
        const bool branch_taken_0x64adc4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x64ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64ADC4u;
        // 0x64adc8: 0x7ba90880  lq          $t1, 0x880($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 2176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64adc4) {
            ctx->pc = 0x64ADD4u;
            goto label_64add4;
        }
    }
    ctx->pc = 0x64ADCCu;
    // 0x64adcc: 0x16e80004  bne         $s7, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x64ADCCu;
    {
        const bool branch_taken_0x64adcc = (GPR_U64(ctx, 23) != GPR_U64(ctx, 8));
        if (branch_taken_0x64adcc) {
            ctx->pc = 0x64ADE0u;
            goto label_64ade0;
        }
    }
    ctx->pc = 0x64ADD4u;
label_64add4:
    // 0x64add4: 0x2482fff1  addiu       $v0, $a0, -0xF
    ctx->pc = 0x64add4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967281));
    // 0x64add8: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x64add8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64addc: 0x122200a  movz        $a0, $t1, $v0
    ctx->pc = 0x64addcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 9));
label_64ade0:
    // 0x64ade0: 0x10890009  beq         $a0, $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x64ADE0u;
    {
        const bool branch_taken_0x64ade0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 9));
        ctx->pc = 0x64ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64ADE0u;
        // 0x64ade4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ade0) {
            ctx->pc = 0x64AE08u;
            goto label_64ae08;
        }
    }
    ctx->pc = 0x64ADE8u;
    // 0x64ade8: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x64ade8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x64adec: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x64adecu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64adf0: 0x283a021  addu        $s4, $s4, $v1
    ctx->pc = 0x64adf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x64adf4: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x64adf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x64adf8: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x64ADF8u;
    {
        const bool branch_taken_0x64adf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64ADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64ADF8u;
        // 0x64adfc: 0x2652fffc  addiu       $s2, $s2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64adf8) {
            ctx->pc = 0x64AD90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64ad90;
        }
    }
    ctx->pc = 0x64AE00u;
    // 0x64ae00: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x64AE00u;
    {
        const bool branch_taken_0x64ae00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AE00u;
        // 0x64ae04: 0x8fa207e8  lw          $v0, 0x7E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ae00) {
            ctx->pc = 0x64AEECu;
            goto label_64aeec;
        }
    }
    ctx->pc = 0x64AE08u;
label_64ae08:
    // 0x64ae08: 0x8fa3083c  lw          $v1, 0x83C($sp)
    ctx->pc = 0x64ae08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2108)));
    // 0x64ae0c: 0x2338023  subu        $s0, $s1, $s3
    ctx->pc = 0x64ae0cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x64ae10: 0x8fa507ec  lw          $a1, 0x7EC($sp)
    ctx->pc = 0x64ae10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2028)));
    // 0x64ae14: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x64ae14u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x64ae18: 0x8c62fd90  lw          $v0, -0x270($v1)
    ctx->pc = 0x64ae18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966672)));
    // 0x64ae1c: 0x8fa607dc  lw          $a2, 0x7DC($sp)
    ctx->pc = 0x64ae1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2012)));
    // 0x64ae20: 0xafa207c0  sw          $v0, 0x7C0($sp)
    ctx->pc = 0x64ae20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1984), GPR_U32(ctx, 2));
    // 0x64ae24: 0x8fa20838  lw          $v0, 0x838($sp)
    ctx->pc = 0x64ae24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2104)));
    // 0x64ae28: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x64ae28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x64ae2c: 0x8fa30848  lw          $v1, 0x848($sp)
    ctx->pc = 0x64ae2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2120)));
    // 0x64ae30: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x64ae30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ae34: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x64ae34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64ae38: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x64ae38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x64ae3c: 0x8fa3083c  lw          $v1, 0x83C($sp)
    ctx->pc = 0x64ae3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2108)));
    // 0x64ae40: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x64ae40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64ae44: 0x7fa90880  sq          $t1, 0x880($sp)
    ctx->pc = 0x64ae44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2176), GPR_VEC(ctx, 9));
    // 0x64ae48: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x64AE48u;
    SET_GPR_U32(ctx, 31, 0x64AE50u);
    ctx->pc = 0x64AE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64AE48u;
    // 0x64ae4c: 0xafa207c4  sw          $v0, 0x7C4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 1988), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x64AE48u, 0x64AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64AE50u;
label_64ae50:
    // 0x64ae50: 0x8fa5081c  lw          $a1, 0x81C($sp)
    ctx->pc = 0x64ae50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2076)));
    // 0x64ae54: 0x8fa607dc  lw          $a2, 0x7DC($sp)
    ctx->pc = 0x64ae54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2012)));
    // 0x64ae58: 0x8fa20838  lw          $v0, 0x838($sp)
    ctx->pc = 0x64ae58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2104)));
    // 0x64ae5c: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x64ae5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x64ae60: 0x8fa30848  lw          $v1, 0x848($sp)
    ctx->pc = 0x64ae60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2120)));
    // 0x64ae64: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x64ae64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64ae68: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x64ae68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ae6c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x64AE6Cu;
    SET_GPR_U32(ctx, 31, 0x64AE74u);
    ctx->pc = 0x64AE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64AE6Cu;
    // 0x64ae70: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x64AE6Cu, 0x64AE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64AE74u;
label_64ae74:
    // 0x64ae74: 0x8fa407dc  lw          $a0, 0x7DC($sp)
    ctx->pc = 0x64ae74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2012)));
    // 0x64ae78: 0x8fa607ec  lw          $a2, 0x7EC($sp)
    ctx->pc = 0x64ae78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2028)));
    // 0x64ae7c: 0x2a41821  addu        $v1, $s5, $a0
    ctx->pc = 0x64ae7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x64ae80: 0x8fa507c0  lw          $a1, 0x7C0($sp)
    ctx->pc = 0x64ae80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1984)));
    // 0x64ae84: 0x8fa2081c  lw          $v0, 0x81C($sp)
    ctx->pc = 0x64ae84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2076)));
    // 0x64ae88: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x64ae88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x64ae8c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x64ae8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x64ae90: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x64ae90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64ae94: 0x8fa207c4  lw          $v0, 0x7C4($sp)
    ctx->pc = 0x64ae94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1988)));
    // 0x64ae98: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x64ae98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x64ae9c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x64AE9Cu;
    {
        const bool branch_taken_0x64ae9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AE9Cu;
        // 0x64aea0: 0x7ba90880  lq          $t1, 0x880($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 2176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ae9c) {
            ctx->pc = 0x64AEE8u;
            goto label_64aee8;
        }
    }
    ctx->pc = 0x64AEA4u;
label_64aea4:
    // 0x64aea4: 0x8fa30838  lw          $v1, 0x838($sp)
    ctx->pc = 0x64aea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2104)));
    // 0x64aea8: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x64aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x64aeac: 0x8fa4083c  lw          $a0, 0x83C($sp)
    ctx->pc = 0x64aeacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2108)));
    // 0x64aeb0: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x64aeb0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x64aeb4: 0x8fa50844  lw          $a1, 0x844($sp)
    ctx->pc = 0x64aeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2116)));
    // 0x64aeb8: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x64aeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x64aebc: 0x8fa60848  lw          $a2, 0x848($sp)
    ctx->pc = 0x64aebcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2120)));
    // 0x64aec0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x64aec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x64aec4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x64aec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x64aec8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64aec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64aecc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x64aeccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x64aed0: 0xafb90820  sw          $t9, 0x820($sp)
    ctx->pc = 0x64aed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2080), GPR_U32(ctx, 25));
    // 0x64aed4: 0xafa30838  sw          $v1, 0x838($sp)
    ctx->pc = 0x64aed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2104), GPR_U32(ctx, 3));
    // 0x64aed8: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x64aed8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64aedc: 0xafa4083c  sw          $a0, 0x83C($sp)
    ctx->pc = 0x64aedcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2108), GPR_U32(ctx, 4));
    // 0x64aee0: 0xafa50844  sw          $a1, 0x844($sp)
    ctx->pc = 0x64aee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2116), GPR_U32(ctx, 5));
    // 0x64aee4: 0xafa60848  sw          $a2, 0x848($sp)
    ctx->pc = 0x64aee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2120), GPR_U32(ctx, 6));
label_64aee8:
    // 0x64aee8: 0x8fa207e8  lw          $v0, 0x7E8($sp)
    ctx->pc = 0x64aee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2024)));
label_64aeec:
    // 0x64aeec: 0x8fa40820  lw          $a0, 0x820($sp)
    ctx->pc = 0x64aeecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2080)));
    // 0x64aef0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x64aef0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64aef4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x64aef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x64aef8: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x64aef8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64aefc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x64AEFCu;
    {
        const bool branch_taken_0x64aefc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64AF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AEFCu;
        // 0x64af00: 0x3099ffff  andi        $t9, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 25, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64aefc) {
            ctx->pc = 0x64AF10u;
            goto label_64af10;
        }
    }
    ctx->pc = 0x64AF04u;
    // 0x64af04: 0x323102b  sltu        $v0, $t9, $v1
    ctx->pc = 0x64af04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 25) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x64af08: 0x1440ff77  bnez        $v0, . + 4 + (-0x89 << 2)
    ctx->pc = 0x64AF08u;
    {
        const bool branch_taken_0x64af08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64AF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AF08u;
        // 0x64af0c: 0x8fa50840  lw          $a1, 0x840($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64af08) {
            ctx->pc = 0x64ACE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64ace8;
        }
    }
    ctx->pc = 0x64AF10u;
label_64af10:
    // 0x64af10: 0x8fa5080c  lw          $a1, 0x80C($sp)
    ctx->pc = 0x64af10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2060)));
    // 0x64af14: 0xbe1821  addu        $v1, $a1, $fp
    ctx->pc = 0x64af14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
    // 0x64af18: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x64af18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64af1c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x64AF1Cu;
    {
        const bool branch_taken_0x64af1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64AF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AF1Cu;
        // 0x64af20: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64af1c) {
            ctx->pc = 0x64AF68u;
            goto label_64af68;
        }
    }
    ctx->pc = 0x64AF24u;
    // 0x64af24: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x64af24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x64af28: 0x27a90510  addiu       $t1, $sp, 0x510
    ctx->pc = 0x64af28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1296));
    // 0x64af2c: 0x2e61018  mult        $v0, $s7, $a2
    ctx->pc = 0x64af2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x64af30: 0x3ddf021  addu        $fp, $fp, $sp
    ctx->pc = 0x64af30u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 29)));
    // 0x64af34: 0x27c40780  addiu       $a0, $fp, 0x780
    ctx->pc = 0x64af34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1920));
    // 0x64af38: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x64af38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x64af3c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x64af3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x64af40: 0x491821  addu        $v1, $v0, $t1
    ctx->pc = 0x64af40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x64af44: 0x0  nop
    ctx->pc = 0x64af44u;
    // NOP
label_64af48:
    // 0x64af48: 0xac730000  sw          $s3, 0x0($v1)
    ctx->pc = 0x64af48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
    // 0x64af4c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x64af4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64af50: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x64af50u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64af54: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x64af54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x64af58: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x64af58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64af5c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x64af5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64af60: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x64AF60u;
    {
        const bool branch_taken_0x64af60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AF60u;
        // 0x64af64: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64af60) {
            ctx->pc = 0x64AF48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64af48;
        }
    }
    ctx->pc = 0x64AF68u;
label_64af68:
    // 0x64af68: 0x8fa30824  lw          $v1, 0x824($sp)
    ctx->pc = 0x64af68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2084)));
    // 0x64af6c: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x64af6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x64af70: 0x2bc03  sra         $s7, $v0, 16
    ctx->pc = 0x64af70u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64af74: 0x2ae3001a  slti        $v1, $s7, 0x1A
    ctx->pc = 0x64af74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x64af78: 0x1460ff25  bnez        $v1, . + 4 + (-0xDB << 2)
    ctx->pc = 0x64AF78u;
    {
        const bool branch_taken_0x64af78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AF78u;
        // 0x64af7c: 0x32e2ffff  andi        $v0, $s7, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64af78) {
            ctx->pc = 0x64AC10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64ac10;
        }
    }
    ctx->pc = 0x64AF80u;
    // 0x64af80: 0x8fa407d8  lw          $a0, 0x7D8($sp)
    ctx->pc = 0x64af80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
    // 0x64af84: 0x14800164  bnez        $a0, . + 4 + (0x164 << 2)
    ctx->pc = 0x64AF84u;
    {
        const bool branch_taken_0x64af84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AF84u;
        // 0x64af88: 0x8fa207d8  lw          $v0, 0x7D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64af84) {
            ctx->pc = 0x64B518u;
            goto label_64b518;
        }
    }
    ctx->pc = 0x64AF8Cu;
    // 0x64af8c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x64af8cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64af90: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x64af90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x64af94: 0x0  nop
    ctx->pc = 0x64af94u;
    // NOP
label_64af98:
    // 0x64af98: 0x172040  sll         $a0, $s7, 1
    ctx->pc = 0x64af98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
    // 0x64af9c: 0x24a29f38  addiu       $v0, $a1, -0x60C8
    ctx->pc = 0x64af9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942520));
    // 0x64afa0: 0x2e23021  addu        $a2, $s7, $v0
    ctx->pc = 0x64afa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x64afa4: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x64afa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x64afa8: 0x24450780  addiu       $a1, $v0, 0x780
    ctx->pc = 0x64afa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1920));
    // 0x64afac: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x64afacu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64afb0: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x64afb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64afb4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x64afb4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64afb8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x64AFB8u;
    {
        const bool branch_taken_0x64afb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AFB8u;
        // 0x64afbc: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64afb8) {
            ctx->pc = 0x64AFC8u;
            goto label_64afc8;
        }
    }
    ctx->pc = 0x64AFC0u;
    // 0x64afc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x64AFC0u;
    {
        const bool branch_taken_0x64afc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64AFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AFC0u;
        // 0x64afc4: 0x94b90000  lhu         $t9, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 25, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64afc0) {
            ctx->pc = 0x64AFCCu;
            goto label_64afcc;
        }
    }
    ctx->pc = 0x64AFC8u;
label_64afc8:
    // 0x64afc8: 0x90d90000  lbu         $t9, 0x0($a2)
    ctx->pc = 0x64afc8u;
    SET_GPR_U32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_64afcc:
    // 0x64afcc: 0x26e30001  addiu       $v1, $s7, 0x1
    ctx->pc = 0x64afccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x64afd0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x64afd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64afd4: 0x13200110  beqz        $t9, . + 4 + (0x110 << 2)
    ctx->pc = 0x64AFD4u;
    {
        const bool branch_taken_0x64afd4 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x64AFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64AFD4u;
        // 0x64afd8: 0xafa30824  sw          $v1, 0x824($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2084), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64afd4) {
            ctx->pc = 0x64B418u;
            goto label_64b418;
        }
    }
    ctx->pc = 0x64AFDCu;
    // 0x64afdc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x64afdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x64afe0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x64afe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x64afe4: 0x2e22018  mult        $a0, $s7, $v0
    ctx->pc = 0x64afe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x64afe8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x64afe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64afec: 0x24a59f38  addiu       $a1, $a1, -0x60C8
    ctx->pc = 0x64afecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942520));
    // 0x64aff0: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x64aff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x64aff4: 0x2e52821  addu        $a1, $s7, $a1
    ctx->pc = 0x64aff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x64aff8: 0x27a30510  addiu       $v1, $sp, 0x510
    ctx->pc = 0x64aff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1296));
    // 0x64affc: 0xafa507f4  sw          $a1, 0x7F4($sp)
    ctx->pc = 0x64affcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2036), GPR_U32(ctx, 5));
    // 0x64b000: 0x27a602a0  addiu       $a2, $sp, 0x2A0
    ctx->pc = 0x64b000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x64b004: 0xafa407f0  sw          $a0, 0x7F0($sp)
    ctx->pc = 0x64b004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2032), GPR_U32(ctx, 4));
    // 0x64b008: 0xafa30804  sw          $v1, 0x804($sp)
    ctx->pc = 0x64b008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2052), GPR_U32(ctx, 3));
    // 0x64b00c: 0x27a40780  addiu       $a0, $sp, 0x780
    ctx->pc = 0x64b00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1920));
    // 0x64b010: 0x8fa507f0  lw          $a1, 0x7F0($sp)
    ctx->pc = 0x64b010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2032)));
    // 0x64b014: 0xafa6081c  sw          $a2, 0x81C($sp)
    ctx->pc = 0x64b014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2076), GPR_U32(ctx, 6));
    // 0x64b018: 0xafa5082c  sw          $a1, 0x82C($sp)
    ctx->pc = 0x64b018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2092), GPR_U32(ctx, 5));
    // 0x64b01c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x64b01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x64b020: 0xafa20800  sw          $v0, 0x800($sp)
    ctx->pc = 0x64b020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2048), GPR_U32(ctx, 2));
    // 0x64b024: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x64b024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x64b028: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x64b028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x64b02c: 0x3be1821  addu        $v1, $sp, $fp
    ctx->pc = 0x64b02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 30)));
    // 0x64b030: 0xafbe0810  sw          $fp, 0x810($sp)
    ctx->pc = 0x64b030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2064), GPR_U32(ctx, 30));
    // 0x64b034: 0x24630780  addiu       $v1, $v1, 0x780
    ctx->pc = 0x64b034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1920));
    // 0x64b038: 0xafa40814  sw          $a0, 0x814($sp)
    ctx->pc = 0x64b038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2068), GPR_U32(ctx, 4));
    // 0x64b03c: 0xafa60830  sw          $a2, 0x830($sp)
    ctx->pc = 0x64b03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2096), GPR_U32(ctx, 6));
    // 0x64b040: 0xafa20808  sw          $v0, 0x808($sp)
    ctx->pc = 0x64b040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2056), GPR_U32(ctx, 2));
    // 0x64b044: 0xafa30818  sw          $v1, 0x818($sp)
    ctx->pc = 0x64b044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2072), GPR_U32(ctx, 3));
    // 0x64b048: 0x8fa507f0  lw          $a1, 0x7F0($sp)
    ctx->pc = 0x64b048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2032)));
    // 0x64b04c: 0x0  nop
    ctx->pc = 0x64b04cu;
    // NOP
label_64b050:
    // 0x64b050: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x64b050u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x64b054: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x64b054u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b058: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64b058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b05c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x64b05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x64b060: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x64b060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64b064: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x64b064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x64b068: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x64b068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b06c: 0x8c6202a0  lw          $v0, 0x2A0($v1)
    ctx->pc = 0x64b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 672)));
    // 0x64b070: 0x7fb908a0  sq          $t9, 0x8A0($sp)
    ctx->pc = 0x64b070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2208), GPR_VEC(ctx, 25));
    // 0x64b074: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x64B074u;
    SET_GPR_U32(ctx, 31, 0x64B07Cu);
    ctx->pc = 0x64B078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B074u;
    // 0x64b078: 0xafa207c4  sw          $v0, 0x7C4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 1988), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x64B074u, 0x64B07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B07Cu;
label_64b07c:
    // 0x64b07c: 0x8fa507c4  lw          $a1, 0x7C4($sp)
    ctx->pc = 0x64b07cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1988)));
    // 0x64b080: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64b080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b084: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64b084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b088: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x64B088u;
    SET_GPR_U32(ctx, 31, 0x64B090u);
    ctx->pc = 0x64B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B088u;
    // 0x64b08c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x64B088u, 0x64B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B090u;
label_64b090:
    // 0x64b090: 0x120200db  beq         $s0, $v0, . + 4 + (0xDB << 2)
    ctx->pc = 0x64B090u;
    {
        const bool branch_taken_0x64b090 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x64B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B090u;
        // 0x64b094: 0x7bb908a0  lq          $t9, 0x8A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 2208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b090) {
            ctx->pc = 0x64B400u;
            goto label_64b400;
        }
    }
    ctx->pc = 0x64B098u;
    // 0x64b098: 0x8fa607f4  lw          $a2, 0x7F4($sp)
    ctx->pc = 0x64b098u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2036)));
    // 0x64b09c: 0x3be1021  addu        $v0, $sp, $fp
    ctx->pc = 0x64b09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 30)));
    // 0x64b0a0: 0x24420780  addiu       $v0, $v0, 0x780
    ctx->pc = 0x64b0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1920));
    // 0x64b0a4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x64b0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x64b0a8: 0x90d10000  lbu         $s1, 0x0($a2)
    ctx->pc = 0x64b0a8u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64b0ac: 0xafa207f8  sw          $v0, 0x7F8($sp)
    ctx->pc = 0x64b0acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2040), GPR_U32(ctx, 2));
    // 0x64b0b0: 0x111400  sll         $v0, $s1, 16
    ctx->pc = 0x64b0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x64b0b4: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x64b0b4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x64b0b8: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x64b0b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64b0bc: 0x8fa30830  lw          $v1, 0x830($sp)
    ctx->pc = 0x64b0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2096)));
    // 0x64b0c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x64B0C0u;
    {
        const bool branch_taken_0x64b0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B0C0u;
        // 0x64b0c4: 0x2039021  addu        $s2, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b0c0) {
            ctx->pc = 0x64B0E0u;
            goto label_64b0e0;
        }
    }
    ctx->pc = 0x64B0C8u;
label_64b0c8:
    // 0x64b0c8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x64b0c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b0cc: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x64b0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x64b0d0: 0x26b00004  addiu       $s0, $s5, 0x4
    ctx->pc = 0x64b0d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x64b0d4: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x64b0d4u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64b0d8: 0x284a021  addu        $s4, $s4, $a0
    ctx->pc = 0x64b0d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x64b0dc: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x64b0dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_64b0e0:
    // 0x64b0e0: 0x8fa507f8  lw          $a1, 0x7F8($sp)
    ctx->pc = 0x64b0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2040)));
    // 0x64b0e4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x64b0e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64b0e8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x64b0e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64b0ec: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x64B0ECu;
    {
        const bool branch_taken_0x64b0ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B0ECu;
        // 0x64b0f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b0ec) {
            ctx->pc = 0x64B2FCu;
            goto label_64b2fc;
        }
    }
    ctx->pc = 0x64B0F4u;
    // 0x64b0f4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x64b0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x64b0f8: 0x7fb908a0  sq          $t9, 0x8A0($sp)
    ctx->pc = 0x64b0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2208), GPR_VEC(ctx, 25));
    // 0x64b0fc: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x64B0FCu;
    SET_GPR_U32(ctx, 31, 0x64B104u);
    ctx->pc = 0x64B100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B0FCu;
    // 0x64b100: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x64B0FCu, 0x64B104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B104u;
label_64b104:
    // 0x64b104: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x64b104u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b108: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64b108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b10c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64b10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b110: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x64b110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b114: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x64B114u;
    SET_GPR_U32(ctx, 31, 0x64B11Cu);
    ctx->pc = 0x64B118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B114u;
    // 0x64b118: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x64B114u, 0x64B11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B11Cu;
label_64b11c:
    // 0x64b11c: 0x1602ffea  bne         $s0, $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x64B11Cu;
    {
        const bool branch_taken_0x64b11c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x64B120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B11Cu;
        // 0x64b120: 0x7bb908a0  lq          $t9, 0x8A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 2208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b11c) {
            ctx->pc = 0x64B0C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64b0c8;
        }
    }
    ctx->pc = 0x64B124u;
    // 0x64b124: 0x3be3021  addu        $a2, $sp, $fp
    ctx->pc = 0x64b124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 30)));
    // 0x64b128: 0x24c30780  addiu       $v1, $a2, 0x780
    ctx->pc = 0x64b128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1920));
    // 0x64b12c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x64b12cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64b130: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x64b130u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64b134: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x64B134u;
    {
        const bool branch_taken_0x64b134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B134u;
        // 0x64b138: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b134) {
            ctx->pc = 0x64B2FCu;
            goto label_64b2fc;
        }
    }
    ctx->pc = 0x64B13Cu;
    // 0x64b13c: 0xafa007cc  sw          $zero, 0x7CC($sp)
    ctx->pc = 0x64b13cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1996), GPR_U32(ctx, 0));
    // 0x64b140: 0x13200011  beqz        $t9, . + 4 + (0x11 << 2)
    ctx->pc = 0x64B140u;
    {
        const bool branch_taken_0x64b140 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B140u;
        // 0x64b144: 0x27a90510  addiu       $t1, $sp, 0x510 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b140) {
            ctx->pc = 0x64B188u;
            goto label_64b188;
        }
    }
    ctx->pc = 0x64B148u;
    // 0x64b148: 0x8fa2082c  lw          $v0, 0x82C($sp)
    ctx->pc = 0x64b148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2092)));
    // 0x64b14c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x64b14cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x64b150: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x64b150u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x64b154: 0x492021  addu        $a0, $v0, $t1
    ctx->pc = 0x64b154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_64b158:
    // 0x64b158: 0x10730005  beq         $v1, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x64B158u;
    {
        const bool branch_taken_0x64b158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x64B15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B158u;
        // 0x64b15c: 0x8fa307cc  lw          $v1, 0x7CC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b158) {
            ctx->pc = 0x64B170u;
            goto label_64b170;
        }
    }
    ctx->pc = 0x64B160u;
    // 0x64b160: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x64b160u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x64b164: 0x8fa207cc  lw          $v0, 0x7CC($sp)
    ctx->pc = 0x64b164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1996)));
    // 0x64b168: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x64b168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x64b16c: 0xafa207cc  sw          $v0, 0x7CC($sp)
    ctx->pc = 0x64b16cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1996), GPR_U32(ctx, 2));
label_64b170:
    // 0x64b170: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x64b170u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b174: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x64b174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x64b178: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x64b178u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64b17c: 0x79102a  slt         $v0, $v1, $t9
    ctx->pc = 0x64b17cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x64b180: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x64B180u;
    {
        const bool branch_taken_0x64b180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B180u;
        // 0x64b184: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b180) {
            ctx->pc = 0x64B158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64b158;
        }
    }
    ctx->pc = 0x64B188u;
label_64b188:
    // 0x64b188: 0x8fa307f0  lw          $v1, 0x7F0($sp)
    ctx->pc = 0x64b188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2032)));
    // 0x64b18c: 0x8fa70810  lw          $a3, 0x810($sp)
    ctx->pc = 0x64b18cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2064)));
    // 0x64b190: 0x2a32021  addu        $a0, $s5, $v1
    ctx->pc = 0x64b190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x64b194: 0x8fa60814  lw          $a2, 0x814($sp)
    ctx->pc = 0x64b194u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2068)));
    // 0x64b198: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x64b198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x64b19c: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x64b19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x64b1a0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x64b1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64b1a4: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x64b1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x64b1a8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x64b1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x64b1ac: 0x8fa207cc  lw          $v0, 0x7CC($sp)
    ctx->pc = 0x64b1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1996)));
    // 0x64b1b0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x64b1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x64b1b4: 0x8fa40818  lw          $a0, 0x818($sp)
    ctx->pc = 0x64b1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2072)));
    // 0x64b1b8: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x64b1b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64b1bc: 0x10600093  beqz        $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x64B1BCu;
    {
        const bool branch_taken_0x64b1bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B1BCu;
        // 0x64b1c0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b1bc) {
            ctx->pc = 0x64B40Cu;
            goto label_64b40c;
        }
    }
    ctx->pc = 0x64B1C4u;
    // 0x64b1c4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x64b1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x64b1c8: 0x8fa5081c  lw          $a1, 0x81C($sp)
    ctx->pc = 0x64b1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2076)));
    // 0x64b1cc: 0x2e26018  mult        $t4, $s7, $v0
    ctx->pc = 0x64b1ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x64b1d0: 0x27af0030  addiu       $t7, $sp, 0x30
    ctx->pc = 0x64b1d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x64b1d4: 0xafa507fc  sw          $a1, 0x7FC($sp)
    ctx->pc = 0x64b1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2044), GPR_U32(ctx, 5));
    // 0x64b1d8: 0x3c0c02d  daddu       $t8, $fp, $zero
    ctx->pc = 0x64b1d8u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b1dc: 0x27b60780  addiu       $s6, $sp, 0x780
    ctx->pc = 0x64b1dcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 1920));
    // 0x64b1e0: 0x185a821  addu        $s5, $t4, $a1
    ctx->pc = 0x64b1e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x64b1e4: 0x189a021  addu        $s4, $t4, $t1
    ctx->pc = 0x64b1e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 9)));
    // 0x64b1e8: 0x18f9021  addu        $s2, $t4, $t7
    ctx->pc = 0x64b1e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x64b1ec: 0x0  nop
    ctx->pc = 0x64b1ecu;
    // NOP
label_64b1f0:
    // 0x64b1f0: 0x26650001  addiu       $a1, $s3, 0x1
    ctx->pc = 0x64b1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x64b1f4: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x64b1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x64b1f8: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x64b1f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64b1fc: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x64b1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x64b200: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x64b200u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64b204: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x64b204u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64b208: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x64B208u;
    {
        const bool branch_taken_0x64b208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B208u;
        // 0x64b20c: 0xa0702d  daddu       $t6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b208) {
            ctx->pc = 0x64B2D0u;
            goto label_64b2d0;
        }
    }
    ctx->pc = 0x64B210u;
    // 0x64b210: 0x8fa607fc  lw          $a2, 0x7FC($sp)
    ctx->pc = 0x64b210u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2044)));
    // 0x64b214: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x64b214u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x64b218: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x64b218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x64b21c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x64b21cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x64b220: 0xc25821  addu        $t3, $a2, $v0
    ctx->pc = 0x64b220u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x64b224: 0x1225021  addu        $t2, $t1, $v0
    ctx->pc = 0x64b224u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x64b228: 0x1e22821  addu        $a1, $t7, $v0
    ctx->pc = 0x64b228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x64b22c: 0x112400  sll         $a0, $s1, 16
    ctx->pc = 0x64b22cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x64b230: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x64b230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x64b234: 0x743021  addu        $a2, $v1, $s4
    ctx->pc = 0x64b234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x64b238: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x64b238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64b23c: 0x2d86821  addu        $t5, $s6, $t8
    ctx->pc = 0x64b23cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 24)));
    // 0x64b240: 0x754021  addu        $t0, $v1, $s5
    ctx->pc = 0x64b240u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x64b244: 0x723821  addu        $a3, $v1, $s2
    ctx->pc = 0x64b244u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x64b248: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x64b248u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x64b24c: 0x0  nop
    ctx->pc = 0x64b24cu;
    // NOP
label_64b250:
    // 0x64b250: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x64b250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64b254: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x64b254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x64b258: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x64b258u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64b25c: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x64B25Cu;
    {
        const bool branch_taken_0x64b25c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B25Cu;
        // 0x64b260: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b25c) {
            ctx->pc = 0x64B2B0u;
            goto label_64b2b0;
        }
    }
    ctx->pc = 0x64B264u;
    // 0x64b264: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x64b264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64b268: 0xafa207c0  sw          $v0, 0x7C0($sp)
    ctx->pc = 0x64b268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1984), GPR_U32(ctx, 2));
    // 0x64b26c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x64b26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x64b270: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x64b270u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x64b274: 0x8fa207c0  lw          $v0, 0x7C0($sp)
    ctx->pc = 0x64b274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1984)));
    // 0x64b278: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x64b278u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x64b27c: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x64b27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x64b280: 0xafa307c4  sw          $v1, 0x7C4($sp)
    ctx->pc = 0x64b280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1988), GPR_U32(ctx, 3));
    // 0x64b284: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x64b284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x64b288: 0xad620000  sw          $v0, 0x0($t3)
    ctx->pc = 0x64b288u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 2));
    // 0x64b28c: 0x8fa307c4  lw          $v1, 0x7C4($sp)
    ctx->pc = 0x64b28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1988)));
    // 0x64b290: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x64b290u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x64b294: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x64b294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x64b298: 0xafa207cc  sw          $v0, 0x7CC($sp)
    ctx->pc = 0x64b298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1996), GPR_U32(ctx, 2));
    // 0x64b29c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x64b29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64b2a0: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x64b2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
    // 0x64b2a4: 0x8fa207cc  lw          $v0, 0x7CC($sp)
    ctx->pc = 0x64b2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1996)));
    // 0x64b2a8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x64b2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x64b2ac: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x64b2acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_64b2b0:
    // 0x64b2b0: 0x95a30000  lhu         $v1, 0x0($t5)
    ctx->pc = 0x64b2b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x64b2b4: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x64b2b4u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64b2b8: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x64b2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x64b2bc: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x64b2bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64b2c0: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x64b2c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x64b2c4: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x64b2c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x64b2c8: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x64B2C8u;
    {
        const bool branch_taken_0x64b2c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B2C8u;
        // 0x64b2cc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b2c8) {
            ctx->pc = 0x64B250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64b250;
        }
    }
    ctx->pc = 0x64B2D0u;
label_64b2d0:
    // 0x64b2d0: 0x3be1821  addu        $v1, $sp, $fp
    ctx->pc = 0x64b2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 30)));
    // 0x64b2d4: 0xe2400  sll         $a0, $t6, 16
    ctx->pc = 0x64b2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x64b2d8: 0x24620780  addiu       $v0, $v1, 0x780
    ctx->pc = 0x64b2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1920));
    // 0x64b2dc: 0x49c03  sra         $s3, $a0, 16
    ctx->pc = 0x64b2dcu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 4), 16));
    // 0x64b2e0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x64b2e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64b2e4: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x64b2e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b2e8: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x64b2e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64b2ec: 0x1460ffc0  bnez        $v1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x64B2ECu;
    {
        const bool branch_taken_0x64b2ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B2ECu;
        // 0x64b2f0: 0x27a60780  addiu       $a2, $sp, 0x780 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1920));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b2ec) {
            ctx->pc = 0x64B1F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64b1f0;
        }
    }
    ctx->pc = 0x64B2F4u;
    // 0x64b2f4: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x64B2F4u;
    {
        const bool branch_taken_0x64b2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B2F4u;
        // 0x64b2f8: 0x279102a  slt         $v0, $s3, $t9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b2f4) {
            ctx->pc = 0x64B410u;
            goto label_64b410;
        }
    }
    ctx->pc = 0x64B2FCu;
label_64b2fc:
    // 0x64b2fc: 0x3be2021  addu        $a0, $sp, $fp
    ctx->pc = 0x64b2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 30)));
    // 0x64b300: 0x24920780  addiu       $s2, $a0, 0x780
    ctx->pc = 0x64b300u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 1920));
    // 0x64b304: 0x96460000  lhu         $a2, 0x0($s2)
    ctx->pc = 0x64b304u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x64b308: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x64b308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x64b30c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x64b30cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64b310: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x64B310u;
    {
        const bool branch_taken_0x64b310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B310u;
        // 0x64b314: 0x8fa50800  lw          $a1, 0x800($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2048)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b310) {
            ctx->pc = 0x64B37Cu;
            goto label_64b37c;
        }
    }
    ctx->pc = 0x64B318u;
    // 0x64b318: 0xd33023  subu        $a2, $a2, $s3
    ctx->pc = 0x64b318u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x64b31c: 0x26d00004  addiu       $s0, $s6, 0x4
    ctx->pc = 0x64b31cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x64b320: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x64b320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x64b324: 0xb62021  addu        $a0, $a1, $s6
    ctx->pc = 0x64b324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x64b328: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x64b328u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x64b32c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x64B32Cu;
    SET_GPR_U32(ctx, 31, 0x64B334u);
    ctx->pc = 0x64B330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B32Cu;
    // 0x64b330: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x64B32Cu, 0x64B334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B334u;
label_64b334:
    // 0x64b334: 0x96460000  lhu         $a2, 0x0($s2)
    ctx->pc = 0x64b334u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x64b338: 0x8fa2081c  lw          $v0, 0x81C($sp)
    ctx->pc = 0x64b338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2076)));
    // 0x64b33c: 0x8fa307f0  lw          $v1, 0x7F0($sp)
    ctx->pc = 0x64b33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2032)));
    // 0x64b340: 0xd33023  subu        $a2, $a2, $s3
    ctx->pc = 0x64b340u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x64b344: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x64b344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x64b348: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x64b348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64b34c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x64b34cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x64b350: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x64b350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x64b354: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x64B354u;
    SET_GPR_U32(ctx, 31, 0x64B35Cu);
    ctx->pc = 0x64B358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B354u;
    // 0x64b358: 0x962021  addu        $a0, $a0, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x64B354u, 0x64B35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B35Cu;
label_64b35c:
    // 0x64b35c: 0x96460000  lhu         $a2, 0x0($s2)
    ctx->pc = 0x64b35cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x64b360: 0x8fa50808  lw          $a1, 0x808($sp)
    ctx->pc = 0x64b360u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2056)));
    // 0x64b364: 0xd33023  subu        $a2, $a2, $s3
    ctx->pc = 0x64b364u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x64b368: 0xb62021  addu        $a0, $a1, $s6
    ctx->pc = 0x64b368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x64b36c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x64b36cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x64b370: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x64b370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x64b374: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x64B374u;
    SET_GPR_U32(ctx, 31, 0x64B37Cu);
    ctx->pc = 0x64B378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B374u;
    // 0x64b378: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x64B374u, 0x64B37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B37Cu;
label_64b37c:
    // 0x64b37c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x64b37cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x64b380: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x64b380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b384: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x64b384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x64b388: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x64b388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x64b38c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x64B38Cu;
    {
        const bool branch_taken_0x64b38c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B38Cu;
        // 0x64b390: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b38c) {
            ctx->pc = 0x64B3D0u;
            goto label_64b3d0;
        }
    }
    ctx->pc = 0x64B394u;
    // 0x64b394: 0x8fa6082c  lw          $a2, 0x82C($sp)
    ctx->pc = 0x64b394u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2092)));
    // 0x64b398: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x64b398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b39c: 0x8fa20804  lw          $v0, 0x804($sp)
    ctx->pc = 0x64b39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2052)));
    // 0x64b3a0: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x64b3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x64b3a4: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x64b3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x64b3a8: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x64b3a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x64b3ac: 0x0  nop
    ctx->pc = 0x64b3acu;
    // NOP
label_64b3b0:
    // 0x64b3b0: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x64b3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x64b3b4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x64b3b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b3b8: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x64b3b8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64b3bc: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x64b3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x64b3c0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x64b3c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64b3c4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x64b3c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64b3c8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x64B3C8u;
    {
        const bool branch_taken_0x64b3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B3C8u;
        // 0x64b3cc: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b3c8) {
            ctx->pc = 0x64B3B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64b3b0;
        }
    }
    ctx->pc = 0x64B3D0u;
label_64b3d0:
    // 0x64b3d0: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x64b3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x64b3d4: 0x3be1821  addu        $v1, $sp, $fp
    ctx->pc = 0x64b3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 30)));
    // 0x64b3d8: 0x24c69f38  addiu       $a2, $a2, -0x60C8
    ctx->pc = 0x64b3d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942520));
    // 0x64b3dc: 0x24650780  addiu       $a1, $v1, 0x780
    ctx->pc = 0x64b3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1920));
    // 0x64b3e0: 0x2e62021  addu        $a0, $s7, $a2
    ctx->pc = 0x64b3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
    // 0x64b3e4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x64b3e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x64b3e8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x64b3e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64b3ec: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x64b3ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x64b3f0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x64B3F0u;
    {
        const bool branch_taken_0x64b3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64b3f0) {
            ctx->pc = 0x64B3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64B3F0u;
            // 0x64b3f4: 0x90990000  lbu         $t9, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64B40Cu;
            goto label_64b40c;
        }
    }
    ctx->pc = 0x64B3F8u;
    // 0x64b3f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x64B3F8u;
    {
        const bool branch_taken_0x64b3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B3F8u;
        // 0x64b3fc: 0x94b90000  lhu         $t9, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 25, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b3f8) {
            ctx->pc = 0x64B40Cu;
            goto label_64b40c;
        }
    }
    ctx->pc = 0x64B400u;
label_64b400:
    // 0x64b400: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x64b400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x64b404: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64b404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64b408: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x64b408u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
label_64b40c:
    // 0x64b40c: 0x279102a  slt         $v0, $s3, $t9
    ctx->pc = 0x64b40cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
label_64b410:
    // 0x64b410: 0x1440ff0f  bnez        $v0, . + 4 + (-0xF1 << 2)
    ctx->pc = 0x64B410u;
    {
        const bool branch_taken_0x64b410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B410u;
        // 0x64b414: 0x8fa507f0  lw          $a1, 0x7F0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2032)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b410) {
            ctx->pc = 0x64B050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64b050;
        }
    }
    ctx->pc = 0x64B418u;
label_64b418:
    // 0x64b418: 0x8fa30824  lw          $v1, 0x824($sp)
    ctx->pc = 0x64b418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2084)));
    // 0x64b41c: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x64b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x64b420: 0x2bc03  sra         $s7, $v0, 16
    ctx->pc = 0x64b420u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64b424: 0x2ae30015  slti        $v1, $s7, 0x15
    ctx->pc = 0x64b424u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x64b428: 0x1460fedb  bnez        $v1, . + 4 + (-0x125 << 2)
    ctx->pc = 0x64B428u;
    {
        const bool branch_taken_0x64b428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B428u;
        // 0x64b42c: 0x3c050087  lui         $a1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b428) {
            ctx->pc = 0x64AF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64af98;
        }
    }
    ctx->pc = 0x64B430u;
    // 0x64b430: 0x8fa407d8  lw          $a0, 0x7D8($sp)
    ctx->pc = 0x64b430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
    // 0x64b434: 0x14800038  bnez        $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x64B434u;
    {
        const bool branch_taken_0x64b434 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B434u;
        // 0x64b438: 0x8fa207d8  lw          $v0, 0x7D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b434) {
            ctx->pc = 0x64B518u;
            goto label_64b518;
        }
    }
    ctx->pc = 0x64B43Cu;
    // 0x64b43c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64b43cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64b440: 0x8fa607d4  lw          $a2, 0x7D4($sp)
    ctx->pc = 0x64b440u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2004)));
    // 0x64b444: 0x8fa707d0  lw          $a3, 0x7D0($sp)
    ctx->pc = 0x64b444u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2000)));
    // 0x64b448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64b448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b44c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64B44Cu;
    SET_GPR_U32(ctx, 31, 0x64B454u);
    ctx->pc = 0x64B450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B44Cu;
    // 0x64b450: 0x24a566b8  addiu       $a1, $a1, 0x66B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64B44Cu, 0x64B454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B454u;
label_64b454:
    // 0x64b454: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x64B454u;
    {
        const bool branch_taken_0x64b454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B454u;
        // 0x64b458: 0xafa207d8  sw          $v0, 0x7D8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2008), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b454) {
            ctx->pc = 0x64B514u;
            goto label_64b514;
        }
    }
    ctx->pc = 0x64B45Cu;
    // 0x64b45c: 0x27a50510  addiu       $a1, $sp, 0x510
    ctx->pc = 0x64b45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1296));
    // 0x64b460: 0x27b20780  addiu       $s2, $sp, 0x780
    ctx->pc = 0x64b460u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 1920));
    // 0x64b464: 0xafa50828  sw          $a1, 0x828($sp)
    ctx->pc = 0x64b464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2088), GPR_U32(ctx, 5));
    // 0x64b468: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x64b468u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b46c: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x64b46cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
    // 0x64b470: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x64b470u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b474: 0x0  nop
    ctx->pc = 0x64b474u;
    // NOP
label_64b478:
    // 0x64b478: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x64b478u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x64b47c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x64B47Cu;
    {
        const bool branch_taken_0x64b47c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B47Cu;
        // 0x64b480: 0x8fa20828  lw          $v0, 0x828($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2088)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b47c) {
            ctx->pc = 0x64B4ECu;
            goto label_64b4ec;
        }
    }
    ctx->pc = 0x64B484u;
    // 0x64b484: 0x3c1e008c  lui         $fp, 0x8C
    ctx->pc = 0x64b484u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)140 << 16));
    // 0x64b488: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x64b488u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b48c: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x64b48cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x64b490: 0x400013  mtlo        $v0
    ctx->pc = 0x64b490u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x64b494: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x64b494u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x64b498: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x64b498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x64b49c: 0x72e28000  madd        $s0, $s7, $v0
    ctx->pc = 0x64b49cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_64b4a0:
    // 0x64b4a0: 0x8e08fb20  lw          $t0, -0x4E0($s0)
    ctx->pc = 0x64b4a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294966048)));
    // 0x64b4a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64b4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b4a8: 0x8e0a0000  lw          $t2, 0x0($s0)
    ctx->pc = 0x64b4a8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x64b4ac: 0x27c56168  addiu       $a1, $fp, 0x6168
    ctx->pc = 0x64b4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 24936));
    // 0x64b4b0: 0x8fa607d4  lw          $a2, 0x7D4($sp)
    ctx->pc = 0x64b4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2004)));
    // 0x64b4b4: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x64b4b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b4b8: 0x8fa707d0  lw          $a3, 0x7D0($sp)
    ctx->pc = 0x64b4b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2000)));
    // 0x64b4bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64B4BCu;
    SET_GPR_U32(ctx, 31, 0x64B4C4u);
    ctx->pc = 0x64B4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64B4BCu;
    // 0x64b4c0: 0x7fab0890  sq          $t3, 0x890($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 2192), GPR_VEC(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64B4BCu, 0x64B4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64B4C4u;
label_64b4c4:
    // 0x64b4c4: 0xafa207d8  sw          $v0, 0x7D8($sp)
    ctx->pc = 0x64b4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2008), GPR_U32(ctx, 2));
    // 0x64b4c8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x64B4C8u;
    {
        const bool branch_taken_0x64b4c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B4C8u;
        // 0x64b4cc: 0x7bab0890  lq          $t3, 0x890($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 2192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b4c8) {
            ctx->pc = 0x64B514u;
            goto label_64b514;
        }
    }
    ctx->pc = 0x64B4D0u;
    // 0x64b4d0: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x64b4d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b4d4: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x64b4d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x64b4d8: 0x39c03  sra         $s3, $v1, 16
    ctx->pc = 0x64b4d8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 3), 16));
    // 0x64b4dc: 0x2368821  addu        $s1, $s1, $s6
    ctx->pc = 0x64b4dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
    // 0x64b4e0: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x64b4e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64b4e4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x64B4E4u;
    {
        const bool branch_taken_0x64b4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B4E4u;
        // 0x64b4e8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b4e4) {
            ctx->pc = 0x64B4A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64b4a0;
        }
    }
    ctx->pc = 0x64B4ECu;
label_64b4ec:
    // 0x64b4ec: 0x8fa307d8  lw          $v1, 0x7D8($sp)
    ctx->pc = 0x64b4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
    // 0x64b4f0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x64B4F0u;
    {
        const bool branch_taken_0x64b4f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B4F0u;
        // 0x64b4f4: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b4f0) {
            ctx->pc = 0x64B514u;
            goto label_64b514;
        }
    }
    ctx->pc = 0x64B4F8u;
    // 0x64b4f8: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x64b4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x64b4fc: 0x2bc03  sra         $s7, $v0, 16
    ctx->pc = 0x64b4fcu;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64b500: 0x26b50002  addiu       $s5, $s5, 0x2
    ctx->pc = 0x64b500u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
    // 0x64b504: 0x1645821  addu        $t3, $t3, $a0
    ctx->pc = 0x64b504u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x64b508: 0x2ae2001a  slti        $v0, $s7, 0x1A
    ctx->pc = 0x64b508u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x64b50c: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x64B50Cu;
    {
        const bool branch_taken_0x64b50c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B50Cu;
        // 0x64b510: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b50c) {
            ctx->pc = 0x64B478u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64b478;
        }
    }
    ctx->pc = 0x64B514u;
label_64b514:
    // 0x64b514: 0x8fa207d8  lw          $v0, 0x7D8($sp)
    ctx->pc = 0x64b514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2008)));
label_64b518:
    // 0x64b518: 0x7bb00940  lq          $s0, 0x940($sp)
    ctx->pc = 0x64b518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2368)));
    // 0x64b51c: 0x7bb10930  lq          $s1, 0x930($sp)
    ctx->pc = 0x64b51cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2352)));
    // 0x64b520: 0x7bb20920  lq          $s2, 0x920($sp)
    ctx->pc = 0x64b520u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2336)));
    // 0x64b524: 0x7bb30910  lq          $s3, 0x910($sp)
    ctx->pc = 0x64b524u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2320)));
    // 0x64b528: 0x7bb40900  lq          $s4, 0x900($sp)
    ctx->pc = 0x64b528u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2304)));
    // 0x64b52c: 0x7bb508f0  lq          $s5, 0x8F0($sp)
    ctx->pc = 0x64b52cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2288)));
    // 0x64b530: 0x7bb608e0  lq          $s6, 0x8E0($sp)
    ctx->pc = 0x64b530u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2272)));
    // 0x64b534: 0x7bb708d0  lq          $s7, 0x8D0($sp)
    ctx->pc = 0x64b534u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 2256)));
    // 0x64b538: 0x7bbe08c0  lq          $fp, 0x8C0($sp)
    ctx->pc = 0x64b538u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 2240)));
    // 0x64b53c: 0xdfbf08b0  ld          $ra, 0x8B0($sp)
    ctx->pc = 0x64b53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2224)));
    // 0x64b540: 0x3e00008  jr          $ra
    ctx->pc = 0x64B540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B540u;
        // 0x64b544: 0x27bd0950  addiu       $sp, $sp, 0x950 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64B540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64B548u;
}
