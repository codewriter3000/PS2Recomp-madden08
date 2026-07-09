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

// Function: FUN_00239128
// Address: 0x239128 - 0x239290
void FUN_00239128_0x239128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00239128_0x239128");
#endif

    switch (ctx->pc) {
        case 0x239154u: goto label_239154;
        case 0x239170u: goto label_239170;
        case 0x239188u: goto label_239188;
        case 0x2391a0u: goto label_2391a0;
        case 0x2391bcu: goto label_2391bc;
        case 0x2391c4u: goto label_2391c4;
        case 0x2391ccu: goto label_2391cc;
        case 0x2391e0u: goto label_2391e0;
        case 0x2391e8u: goto label_2391e8;
        case 0x2391f0u: goto label_2391f0;
        case 0x2391f8u: goto label_2391f8;
        case 0x23920cu: goto label_23920c;
        case 0x239218u: goto label_239218;
        case 0x239220u: goto label_239220;
        case 0x239228u: goto label_239228;
        case 0x239274u: goto label_239274;
        default: break;
    }

    ctx->pc = 0x239128u;

    // 0x239128: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x239128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23912c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x23912cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x239130: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x239130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x239134: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x239134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x239138: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x239138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23913c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x23913cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x239140: 0x2412003b  addiu       $s2, $zero, 0x3B
    ctx->pc = 0x239140u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x239144: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x239144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x239148: 0x2413003b  addiu       $s3, $zero, 0x3B
    ctx->pc = 0x239148u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x23914c: 0xc1afa92  jal         func_6BEA48
    ctx->pc = 0x23914Cu;
    SET_GPR_U32(ctx, 31, 0x239154u);
    ctx->pc = 0x239150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23914Cu;
    // 0x239150: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEA48u, 0x23914Cu, 0x239154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239154u;
label_239154:
    // 0x239154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x239154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239158: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x239158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23915c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23915cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239160: 0x24a59fa0  addiu       $a1, $a1, -0x6060
    ctx->pc = 0x239160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942624));
    // 0x239164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x239164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239168: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x239168u;
    SET_GPR_U32(ctx, 31, 0x239170u);
    ctx->pc = 0x23916Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239168u;
    // 0x23916c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x239168u, 0x239170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239170u;
label_239170:
    // 0x239170: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x239170u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x239174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239178: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x239178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23917c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x23917cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239180: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x239180u;
    SET_GPR_U32(ctx, 31, 0x239188u);
    ctx->pc = 0x239184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239180u;
    // 0x239184: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x239180u, 0x239188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239188u;
label_239188:
    // 0x239188: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x239188u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23918c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23918cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239190: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x239190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239194: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x239194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239198: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x239198u;
    SET_GPR_U32(ctx, 31, 0x2391A0u);
    ctx->pc = 0x23919Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239198u;
    // 0x23919c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x239198u, 0x2391A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2391A0u;
label_2391a0:
    // 0x2391a0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2391a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2391a4: 0x3c070015  lui         $a3, 0x15
    ctx->pc = 0x2391a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21 << 16));
    // 0x2391a8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2391a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2391ac: 0x24e7a010  addiu       $a3, $a3, -0x5FF0
    ctx->pc = 0x2391acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942736));
    // 0x2391b0: 0x24a59fd8  addiu       $a1, $a1, -0x6028
    ctx->pc = 0x2391b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942680));
    // 0x2391b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2391B4u;
    SET_GPR_U32(ctx, 31, 0x2391BCu);
    ctx->pc = 0x2391B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2391B4u;
    // 0x2391b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2391B4u, 0x2391BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2391BCu;
label_2391bc:
    // 0x2391bc: 0xc19359a  jal         func_64D668
    ctx->pc = 0x2391BCu;
    SET_GPR_U32(ctx, 31, 0x2391C4u);
    ctx->pc = 0x2391C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2391BCu;
    // 0x2391c0: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D668u, 0x2391BCu, 0x2391C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2391C4u;
label_2391c4:
    // 0x2391c4: 0xc1935a4  jal         func_64D690
    ctx->pc = 0x2391C4u;
    SET_GPR_U32(ctx, 31, 0x2391CCu);
    ctx->pc = 0x2391C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2391C4u;
    // 0x2391c8: 0x24040258  addiu       $a0, $zero, 0x258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D690u, 0x2391C4u, 0x2391CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2391CCu;
label_2391cc:
    // 0x2391cc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2391ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2391d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2391d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2391d4: 0x24a5a020  addiu       $a1, $a1, -0x5FE0
    ctx->pc = 0x2391d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942752));
    // 0x2391d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2391D8u;
    SET_GPR_U32(ctx, 31, 0x2391E0u);
    ctx->pc = 0x2391DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2391D8u;
    // 0x2391dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2391D8u, 0x2391E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2391E0u;
label_2391e0:
    // 0x2391e0: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x2391E0u;
    SET_GPR_U32(ctx, 31, 0x2391E8u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x2391E0u, 0x2391E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2391E8u;
label_2391e8:
    // 0x2391e8: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x2391E8u;
    SET_GPR_U32(ctx, 31, 0x2391F0u);
    ctx->pc = 0x2391ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2391E8u;
    // 0x2391ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x2391E8u, 0x2391F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2391F0u;
label_2391f0:
    // 0x2391f0: 0xc1a2032  jal         func_6880C8
    ctx->pc = 0x2391F0u;
    SET_GPR_U32(ctx, 31, 0x2391F8u);
    ctx->pc = 0x6880C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6880C8u, 0x2391F0u, 0x2391F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2391F8u;
label_2391f8:
    // 0x2391f8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2391f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2391fc: 0x90632e84  lbu         $v1, 0x2E84($v1)
    ctx->pc = 0x2391fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x912E84u));
    // 0x239200: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x239200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239204: 0xc1b739c  jal         func_6DCE70
    ctx->pc = 0x239204u;
    SET_GPR_U32(ctx, 31, 0x23920Cu);
    ctx->pc = 0x239208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239204u;
    // 0x239208: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE70u, 0x239204u, 0x23920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23920Cu;
label_23920c:
    // 0x23920c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23920cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239210: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x239210u;
    SET_GPR_U32(ctx, 31, 0x239218u);
    ctx->pc = 0x239214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239210u;
    // 0x239214: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x239210u, 0x239218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239218u;
label_239218:
    // 0x239218: 0xc1a2092  jal         func_688248
    ctx->pc = 0x239218u;
    SET_GPR_U32(ctx, 31, 0x239220u);
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x239218u, 0x239220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239220u;
label_239220:
    // 0x239220: 0xc1b7398  jal         func_6DCE60
    ctx->pc = 0x239220u;
    SET_GPR_U32(ctx, 31, 0x239228u);
    ctx->pc = 0x6DCE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE60u, 0x239220u, 0x239228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239228u;
label_239228:
    // 0x239228: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x239228u;
    {
        const bool branch_taken_0x239228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239228u;
        // 0x23922c: 0x8f82de18  lw          $v0, -0x21E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239228) {
            ctx->pc = 0x239244u;
            goto label_239244;
        }
    }
    ctx->pc = 0x239230u;
    // 0x239230: 0x2413003d  addiu       $s3, $zero, 0x3D
    ctx->pc = 0x239230u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x239234: 0x2403003e  addiu       $v1, $zero, 0x3E
    ctx->pc = 0x239234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x239238: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x239238u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x23923c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x23923Cu;
    {
        const bool branch_taken_0x23923c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23923Cu;
        // 0x239240: 0x62980a  movz        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23923c) {
            ctx->pc = 0x239254u;
            goto label_239254;
        }
    }
    ctx->pc = 0x239244u;
label_239244:
    // 0x239244: 0x2412003d  addiu       $s2, $zero, 0x3D
    ctx->pc = 0x239244u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x239248: 0x2403003e  addiu       $v1, $zero, 0x3E
    ctx->pc = 0x239248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x23924c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x23924cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x239250: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x239250u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_239254:
    // 0x239254: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x239254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x239258: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x239258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23925c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23925cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239260: 0x24a5a040  addiu       $a1, $a1, -0x5FC0
    ctx->pc = 0x239260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942784));
    // 0x239264: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x239264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239268: 0x2407003b  addiu       $a3, $zero, 0x3B
    ctx->pc = 0x239268u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x23926c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23926Cu;
    SET_GPR_U32(ctx, 31, 0x239274u);
    ctx->pc = 0x239270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23926Cu;
    // 0x239270: 0x2408003b  addiu       $t0, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23926Cu, 0x239274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239274u;
label_239274:
    // 0x239274: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x239274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x239278: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x239278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23927c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x23927cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239280: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x239280u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239284: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x239284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239288: 0x3e00008  jr          $ra
    ctx->pc = 0x239288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23928Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239288u;
        // 0x23928c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239290u;
}
