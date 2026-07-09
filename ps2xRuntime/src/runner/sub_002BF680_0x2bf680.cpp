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

// Function: sub_002BF680
// Address: 0x2bf680 - 0x2c0020
void sub_002BF680_0x2bf680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BF680_0x2bf680");
#endif

    switch (ctx->pc) {
        case 0x2bf6c8u: goto label_2bf6c8;
        case 0x2bf700u: goto label_2bf700;
        case 0x2bf718u: goto label_2bf718;
        case 0x2bf738u: goto label_2bf738;
        case 0x2bfd98u: goto label_2bfd98;
        case 0x2bfe68u: goto label_2bfe68;
        case 0x2bfe70u: goto label_2bfe70;
        case 0x2bfe78u: goto label_2bfe78;
        case 0x2bfe8cu: goto label_2bfe8c;
        case 0x2bfe94u: goto label_2bfe94;
        case 0x2bfe9cu: goto label_2bfe9c;
        case 0x2bfeb0u: goto label_2bfeb0;
        case 0x2bfeb8u: goto label_2bfeb8;
        case 0x2bff28u: goto label_2bff28;
        case 0x2bff34u: goto label_2bff34;
        case 0x2bff4cu: goto label_2bff4c;
        case 0x2bff54u: goto label_2bff54;
        case 0x2bff5cu: goto label_2bff5c;
        case 0x2bff78u: goto label_2bff78;
        case 0x2bff8cu: goto label_2bff8c;
        case 0x2bff98u: goto label_2bff98;
        case 0x2bffb0u: goto label_2bffb0;
        case 0x2bffb8u: goto label_2bffb8;
        case 0x2bffc4u: goto label_2bffc4;
        case 0x2bffccu: goto label_2bffcc;
        case 0x2bffd4u: goto label_2bffd4;
        case 0x2bffecu: goto label_2bffec;
        default: break;
    }

    ctx->pc = 0x2bf680u;

    // 0x2bf680: 0x27bdf530  addiu       $sp, $sp, -0xAD0
    ctx->pc = 0x2bf680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964528));
    // 0x2bf684: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2bf684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2bf688: 0x7fb00ac0  sq          $s0, 0xAC0($sp)
    ctx->pc = 0x2bf688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2752), GPR_VEC(ctx, 16));
    // 0x2bf68c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x2bf68cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x2bf690: 0x8384048c  lb          $a0, 0x48C($gp)
    ctx->pc = 0x2bf690u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1164)));
    // 0x2bf694: 0x7fb10ab0  sq          $s1, 0xAB0($sp)
    ctx->pc = 0x2bf694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2736), GPR_VEC(ctx, 17));
    // 0x2bf698: 0x7fb20aa0  sq          $s2, 0xAA0($sp)
    ctx->pc = 0x2bf698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2720), GPR_VEC(ctx, 18));
    // 0x2bf69c: 0x7fb30a90  sq          $s3, 0xA90($sp)
    ctx->pc = 0x2bf69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2704), GPR_VEC(ctx, 19));
    // 0x2bf6a0: 0x7fb40a80  sq          $s4, 0xA80($sp)
    ctx->pc = 0x2bf6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2688), GPR_VEC(ctx, 20));
    // 0x2bf6a4: 0x7fb50a70  sq          $s5, 0xA70($sp)
    ctx->pc = 0x2bf6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2672), GPR_VEC(ctx, 21));
    // 0x2bf6a8: 0x7fb60a60  sq          $s6, 0xA60($sp)
    ctx->pc = 0x2bf6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2656), GPR_VEC(ctx, 22));
    // 0x2bf6ac: 0x7fb70a50  sq          $s7, 0xA50($sp)
    ctx->pc = 0x2bf6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2640), GPR_VEC(ctx, 23));
    // 0x2bf6b0: 0x7fbe0a40  sq          $fp, 0xA40($sp)
    ctx->pc = 0x2bf6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2624), GPR_VEC(ctx, 30));
    // 0x2bf6b4: 0xafa309f8  sw          $v1, 0x9F8($sp)
    ctx->pc = 0x2bf6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2552), GPR_U32(ctx, 3));
    // 0x2bf6b8: 0xffbf0a30  sd          $ra, 0xA30($sp)
    ctx->pc = 0x2bf6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2608), GPR_U64(ctx, 31));
    // 0x2bf6bc: 0xafa209ec  sw          $v0, 0x9EC($sp)
    ctx->pc = 0x2bf6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2540), GPR_U32(ctx, 2));
    // 0x2bf6c0: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BF6C0u;
    SET_GPR_U32(ctx, 31, 0x2BF6C8u);
    ctx->pc = 0x2BF6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF6C0u;
    // 0x2bf6c4: 0x8390048d  lb          $s0, 0x48D($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1165)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BF6C0u, 0x2BF6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF6C8u;
label_2bf6c8:
    // 0x2bf6c8: 0xafa209a4  sw          $v0, 0x9A4($sp)
    ctx->pc = 0x2bf6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2468), GPR_U32(ctx, 2));
    // 0x2bf6cc: 0x3c045453  lui         $a0, 0x5453
    ctx->pc = 0x2bf6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
    // 0x2bf6d0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2bf6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2bf6d4: 0xafa409fc  sw          $a0, 0x9FC($sp)
    ctx->pc = 0x2bf6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2556), GPR_U32(ctx, 4));
    // 0x2bf6d8: 0x24426450  addiu       $v0, $v0, 0x6450
    ctx->pc = 0x2bf6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25680));
    // 0x2bf6dc: 0x3c087377  lui         $t0, 0x7377
    ctx->pc = 0x2bf6dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)29559 << 16));
    // 0x2bf6e0: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x2bf6e0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x886454u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x886454u, _value); } while (0);
    // 0x2bf6e4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bf6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bf6e8: 0x27a709a0  addiu       $a3, $sp, 0x9A0
    ctx->pc = 0x2bf6e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2464));
    // 0x2bf6ec: 0xafa80a14  sw          $t0, 0xA14($sp)
    ctx->pc = 0x2bf6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2580), GPR_U32(ctx, 8));
    // 0x2bf6f0: 0x24a55760  addiu       $a1, $a1, 0x5760
    ctx->pc = 0x2bf6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22368));
    // 0x2bf6f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bf6f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf6f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BF6F8u;
    SET_GPR_U32(ctx, 31, 0x2BF700u);
    ctx->pc = 0x2BF6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF6F8u;
    // 0x2bf6fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BF6F8u, 0x2BF700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF700u;
label_2bf700:
    // 0x2bf700: 0x3c0c5453  lui         $t4, 0x5453
    ctx->pc = 0x2bf700u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)21587 << 16));
    // 0x2bf704: 0x27a40440  addiu       $a0, $sp, 0x440
    ctx->pc = 0x2bf704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
    // 0x2bf708: 0xafac0a18  sw          $t4, 0xA18($sp)
    ctx->pc = 0x2bf708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2584), GPR_U32(ctx, 12));
    // 0x2bf70c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bf70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf710: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2BF710u;
    SET_GPR_U32(ctx, 31, 0x2BF718u);
    ctx->pc = 0x2BF714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF710u;
    // 0x2bf714: 0x24060440  addiu       $a2, $zero, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2BF710u, 0x2BF718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF718u;
label_2bf718:
    // 0x2bf718: 0x3c0e5453  lui         $t6, 0x5453
    ctx->pc = 0x2bf718u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)21587 << 16));
    // 0x2bf71c: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x2bf71cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x2bf720: 0xafae0a1c  sw          $t6, 0xA1C($sp)
    ctx->pc = 0x2bf720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2588), GPR_U32(ctx, 14));
    // 0x2bf724: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2bf724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf728: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bf728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf72c: 0x24060440  addiu       $a2, $zero, 0x440
    ctx->pc = 0x2bf72cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1088));
    // 0x2bf730: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2BF730u;
    SET_GPR_U32(ctx, 31, 0x2BF738u);
    ctx->pc = 0x2BF734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF730u;
    // 0x2bf734: 0xafaf0a0c  sw          $t7, 0xA0C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 2572), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2BF730u, 0x2BF738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF738u;
label_2bf738:
    // 0x2bf738: 0x3c067067  lui         $a2, 0x7067
    ctx->pc = 0x2bf738u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28775 << 16));
    // 0x2bf73c: 0x27b608d0  addiu       $s6, $sp, 0x8D0
    ctx->pc = 0x2bf73cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 2256));
    // 0x2bf740: 0xafa609ac  sw          $a2, 0x9AC($sp)
    ctx->pc = 0x2bf740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2476), GPR_U32(ctx, 6));
    // 0x2bf744: 0x3c0c6c66  lui         $t4, 0x6C66
    ctx->pc = 0x2bf744u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)27750 << 16));
    // 0x2bf748: 0xafb609f4  sw          $s6, 0x9F4($sp)
    ctx->pc = 0x2bf748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2548), GPR_U32(ctx, 22));
    // 0x2bf74c: 0x27b00880  addiu       $s0, $sp, 0x880
    ctx->pc = 0x2bf74cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2176));
    // 0x2bf750: 0x8faf09ac  lw          $t7, 0x9AC($sp)
    ctx->pc = 0x2bf750u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2476)));
    // 0x2bf754: 0x3c166964  lui         $s6, 0x6964
    ctx->pc = 0x2bf754u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)26980 << 16));
    // 0x2bf758: 0xafac09b0  sw          $t4, 0x9B0($sp)
    ctx->pc = 0x2bf758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2480), GPR_U32(ctx, 12));
    // 0x2bf75c: 0x27a20928  addiu       $v0, $sp, 0x928
    ctx->pc = 0x2bf75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2344));
    // 0x2bf760: 0x35ef5355  ori         $t7, $t7, 0x5355
    ctx->pc = 0x2bf760u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)21333);
    // 0x2bf764: 0xafb609b8  sw          $s6, 0x9B8($sp)
    ctx->pc = 0x2bf764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2488), GPR_U32(ctx, 22));
    // 0x2bf768: 0xafaf09ac  sw          $t7, 0x9AC($sp)
    ctx->pc = 0x2bf768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2476), GPR_U32(ctx, 15));
    // 0x2bf76c: 0x3c167266  lui         $s6, 0x7266
    ctx->pc = 0x2bf76cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)29286 << 16));
    // 0x2bf770: 0xafb00a28  sw          $s0, 0xA28($sp)
    ctx->pc = 0x2bf770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2600), GPR_U32(ctx, 16));
    // 0x2bf774: 0x27a30950  addiu       $v1, $sp, 0x950
    ctx->pc = 0x2bf774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 2384));
    // 0x2bf778: 0x27a40980  addiu       $a0, $sp, 0x980
    ctx->pc = 0x2bf778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2432));
    // 0x2bf77c: 0x27a50448  addiu       $a1, $sp, 0x448
    ctx->pc = 0x2bf77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1096));
    // 0x2bf780: 0x8fb009b0  lw          $s0, 0x9B0($sp)
    ctx->pc = 0x2bf780u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2480)));
    // 0x2bf784: 0x27b10900  addiu       $s1, $sp, 0x900
    ctx->pc = 0x2bf784u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 2304));
    // 0x2bf788: 0xafa20a00  sw          $v0, 0xA00($sp)
    ctx->pc = 0x2bf788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2560), GPR_U32(ctx, 2));
    // 0x2bf78c: 0x3c064f54  lui         $a2, 0x4F54
    ctx->pc = 0x2bf78cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20308 << 16));
    // 0x2bf790: 0xafa30a04  sw          $v1, 0xA04($sp)
    ctx->pc = 0x2bf790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2564), GPR_U32(ctx, 3));
    // 0x2bf794: 0x3c077950  lui         $a3, 0x7950
    ctx->pc = 0x2bf794u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)31056 << 16));
    // 0x2bf798: 0xafa40a08  sw          $a0, 0xA08($sp)
    ctx->pc = 0x2bf798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2568), GPR_U32(ctx, 4));
    // 0x2bf79c: 0x3c03776e  lui         $v1, 0x776E
    ctx->pc = 0x2bf79cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)30574 << 16));
    // 0x2bf7a0: 0xafa50a10  sw          $a1, 0xA10($sp)
    ctx->pc = 0x2bf7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2576), GPR_U32(ctx, 5));
    // 0x2bf7a4: 0x3c046c6e  lui         $a0, 0x6C6E
    ctx->pc = 0x2bf7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27758 << 16));
    // 0x2bf7a8: 0xafb609bc  sw          $s6, 0x9BC($sp)
    ctx->pc = 0x2bf7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2492), GPR_U32(ctx, 22));
    // 0x2bf7ac: 0x3c057377  lui         $a1, 0x7377
    ctx->pc = 0x2bf7acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29559 << 16));
    // 0x2bf7b0: 0x8fb609ac  lw          $s6, 0x9AC($sp)
    ctx->pc = 0x2bf7b0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2476)));
    // 0x2bf7b4: 0x3c027952  lui         $v0, 0x7952
    ctx->pc = 0x2bf7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31058 << 16));
    // 0x2bf7b8: 0xafb10a24  sw          $s1, 0xA24($sp)
    ctx->pc = 0x2bf7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2596), GPR_U32(ctx, 17));
    // 0x2bf7bc: 0x3c084650  lui         $t0, 0x4650
    ctx->pc = 0x2bf7bcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18000 << 16));
    // 0x2bf7c0: 0x3c09444f  lui         $t1, 0x444F
    ctx->pc = 0x2bf7c0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17487 << 16));
    // 0x2bf7c4: 0x3c0a7472  lui         $t2, 0x7472
    ctx->pc = 0x2bf7c4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29810 << 16));
    // 0x2bf7c8: 0x3c0b6172  lui         $t3, 0x6172
    ctx->pc = 0x2bf7c8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)24946 << 16));
    // 0x2bf7cc: 0x3c0c6274  lui         $t4, 0x6274
    ctx->pc = 0x2bf7ccu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)25204 << 16));
    // 0x2bf7d0: 0x3c0d7470  lui         $t5, 0x7470
    ctx->pc = 0x2bf7d0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)29808 << 16));
    // 0x2bf7d4: 0x36105355  ori         $s0, $s0, 0x5355
    ctx->pc = 0x2bf7d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21333);
    // 0x2bf7d8: 0x34e75355  ori         $a3, $a3, 0x5355
    ctx->pc = 0x2bf7d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21333);
    // 0x2bf7dc: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x2bf7dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x2bf7e0: 0x34635355  ori         $v1, $v1, 0x5355
    ctx->pc = 0x2bf7e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21333);
    // 0x2bf7e4: 0x34845355  ori         $a0, $a0, 0x5355
    ctx->pc = 0x2bf7e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21333);
    // 0x2bf7e8: 0x34a55355  ori         $a1, $a1, 0x5355
    ctx->pc = 0x2bf7e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21333);
    // 0x2bf7ec: 0x34c65250  ori         $a2, $a2, 0x5250
    ctx->pc = 0x2bf7ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21072);
    // 0x2bf7f0: 0x35085250  ori         $t0, $t0, 0x5250
    ctx->pc = 0x2bf7f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21072);
    // 0x2bf7f4: 0x35295250  ori         $t1, $t1, 0x5250
    ctx->pc = 0x2bf7f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)21072);
    // 0x2bf7f8: 0x354a5355  ori         $t2, $t2, 0x5355
    ctx->pc = 0x2bf7f8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21333);
    // 0x2bf7fc: 0x356b5355  ori         $t3, $t3, 0x5355
    ctx->pc = 0x2bf7fcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21333);
    // 0x2bf800: 0x358c5355  ori         $t4, $t4, 0x5355
    ctx->pc = 0x2bf800u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)21333);
    // 0x2bf804: 0x35ad5355  ori         $t5, $t5, 0x5355
    ctx->pc = 0x2bf804u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)21333);
    // 0x2bf808: 0x3c116970  lui         $s1, 0x6970
    ctx->pc = 0x2bf808u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)26992 << 16));
    // 0x2bf80c: 0x27b2098c  addiu       $s2, $sp, 0x98C
    ctx->pc = 0x2bf80cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 2444));
    // 0x2bf810: 0x27b308a8  addiu       $s3, $sp, 0x8A8
    ctx->pc = 0x2bf810u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 2216));
    // 0x2bf814: 0xafa30458  sw          $v1, 0x458($sp)
    ctx->pc = 0x2bf814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1112), GPR_U32(ctx, 3));
    // 0x2bf818: 0xafa40468  sw          $a0, 0x468($sp)
    ctx->pc = 0x2bf818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1128), GPR_U32(ctx, 4));
    // 0x2bf81c: 0x3c0e6370  lui         $t6, 0x6370
    ctx->pc = 0x2bf81cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)25456 << 16));
    // 0x2bf820: 0xafa50478  sw          $a1, 0x478($sp)
    ctx->pc = 0x2bf820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1144), GPR_U32(ctx, 5));
    // 0x2bf824: 0x35ce5355  ori         $t6, $t6, 0x5355
    ctx->pc = 0x2bf824u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)21333);
    // 0x2bf828: 0xafa60488  sw          $a2, 0x488($sp)
    ctx->pc = 0x2bf828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1160), GPR_U32(ctx, 6));
    // 0x2bf82c: 0x3c0f6170  lui         $t7, 0x6170
    ctx->pc = 0x2bf82cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)24944 << 16));
    // 0x2bf830: 0xafa804b8  sw          $t0, 0x4B8($sp)
    ctx->pc = 0x2bf830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1208), GPR_U32(ctx, 8));
    // 0x2bf834: 0x35ef5355  ori         $t7, $t7, 0x5355
    ctx->pc = 0x2bf834u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)21333);
    // 0x2bf838: 0xafa904c8  sw          $t1, 0x4C8($sp)
    ctx->pc = 0x2bf838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1224), GPR_U32(ctx, 9));
    // 0x2bf83c: 0x3c147064  lui         $s4, 0x7064
    ctx->pc = 0x2bf83cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)28772 << 16));
    // 0x2bf840: 0xafa204d8  sw          $v0, 0x4D8($sp)
    ctx->pc = 0x2bf840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1240), GPR_U32(ctx, 2));
    // 0x2bf844: 0x3c157364  lui         $s5, 0x7364
    ctx->pc = 0x2bf844u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)29540 << 16));
    // 0x2bf848: 0xafaa04e8  sw          $t2, 0x4E8($sp)
    ctx->pc = 0x2bf848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1256), GPR_U32(ctx, 10));
    // 0x2bf84c: 0x3c186c74  lui         $t8, 0x6C74
    ctx->pc = 0x2bf84cu;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)27764 << 16));
    // 0x2bf850: 0xafab04f8  sw          $t3, 0x4F8($sp)
    ctx->pc = 0x2bf850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1272), GPR_U32(ctx, 11));
    // 0x2bf854: 0x3c196374  lui         $t9, 0x6374
    ctx->pc = 0x2bf854u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)25460 << 16));
    // 0x2bf858: 0xafac0518  sw          $t4, 0x518($sp)
    ctx->pc = 0x2bf858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1304), GPR_U32(ctx, 12));
    // 0x2bf85c: 0x3c1e6454  lui         $fp, 0x6454
    ctx->pc = 0x2bf85cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)25684 << 16));
    // 0x2bf860: 0xafa70528  sw          $a3, 0x528($sp)
    ctx->pc = 0x2bf860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1320), GPR_U32(ctx, 7));
    // 0x2bf864: 0x36945355  ori         $s4, $s4, 0x5355
    ctx->pc = 0x2bf864u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)21333);
    // 0x2bf868: 0xafad0538  sw          $t5, 0x538($sp)
    ctx->pc = 0x2bf868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1336), GPR_U32(ctx, 13));
    // 0x2bf86c: 0x36b55355  ori         $s5, $s5, 0x5355
    ctx->pc = 0x2bf86cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)21333);
    // 0x2bf870: 0xafb60008  sw          $s6, 0x8($sp)
    ctx->pc = 0x2bf870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 22));
    // 0x2bf874: 0x37de5355  ori         $fp, $fp, 0x5355
    ctx->pc = 0x2bf874u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)21333);
    // 0x2bf878: 0xafb20a20  sw          $s2, 0xA20($sp)
    ctx->pc = 0x2bf878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2592), GPR_U32(ctx, 18));
    // 0x2bf87c: 0x37185355  ori         $t8, $t8, 0x5355
    ctx->pc = 0x2bf87cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)21333);
    // 0x2bf880: 0xafb309f0  sw          $s3, 0x9F0($sp)
    ctx->pc = 0x2bf880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2544), GPR_U32(ctx, 19));
    // 0x2bf884: 0x3c126150  lui         $s2, 0x6150
    ctx->pc = 0x2bf884u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24912 << 16));
    // 0x2bf888: 0xafb009b0  sw          $s0, 0x9B0($sp)
    ctx->pc = 0x2bf888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2480), GPR_U32(ctx, 16));
    // 0x2bf88c: 0x36525355  ori         $s2, $s2, 0x5355
    ctx->pc = 0x2bf88cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)21333);
    // 0x2bf890: 0xafb109b4  sw          $s1, 0x9B4($sp)
    ctx->pc = 0x2bf890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2484), GPR_U32(ctx, 17));
    // 0x2bf894: 0x3c107370  lui         $s0, 0x7370
    ctx->pc = 0x2bf894u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)29552 << 16));
    // 0x2bf898: 0xafa009a8  sw          $zero, 0x9A8($sp)
    ctx->pc = 0x2bf898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2472), GPR_U32(ctx, 0));
    // 0x2bf89c: 0x3c116474  lui         $s1, 0x6474
    ctx->pc = 0x2bf89cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25716 << 16));
    // 0x2bf8a0: 0xafb60448  sw          $s6, 0x448($sp)
    ctx->pc = 0x2bf8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1096), GPR_U32(ctx, 22));
    // 0x2bf8a4: 0x36105355  ori         $s0, $s0, 0x5355
    ctx->pc = 0x2bf8a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21333);
    // 0x2bf8a8: 0x8fb609b4  lw          $s6, 0x9B4($sp)
    ctx->pc = 0x2bf8a8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2484)));
    // 0x2bf8ac: 0x36315355  ori         $s1, $s1, 0x5355
    ctx->pc = 0x2bf8acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)21333);
    // 0x2bf8b0: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x2bf8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x2bf8b4: 0x3c137964  lui         $s3, 0x7964
    ctx->pc = 0x2bf8b4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)31076 << 16));
    // 0x2bf8b8: 0x36d65355  ori         $s6, $s6, 0x5355
    ctx->pc = 0x2bf8b8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)21333);
    // 0x2bf8bc: 0xafa204a8  sw          $v0, 0x4A8($sp)
    ctx->pc = 0x2bf8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1192), GPR_U32(ctx, 2));
    // 0x2bf8c0: 0xafb609b4  sw          $s6, 0x9B4($sp)
    ctx->pc = 0x2bf8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2484), GPR_U32(ctx, 22));
    // 0x2bf8c4: 0x36735355  ori         $s3, $s3, 0x5355
    ctx->pc = 0x2bf8c4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)21333);
    // 0x2bf8c8: 0x8fb609b8  lw          $s6, 0x9B8($sp)
    ctx->pc = 0x2bf8c8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2488)));
    // 0x2bf8cc: 0x37395355  ori         $t9, $t9, 0x5355
    ctx->pc = 0x2bf8ccu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)21333);
    // 0x2bf8d0: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x2bf8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x2bf8d4: 0x3c177972  lui         $s7, 0x7972
    ctx->pc = 0x2bf8d4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)31090 << 16));
    // 0x2bf8d8: 0x36d65355  ori         $s6, $s6, 0x5355
    ctx->pc = 0x2bf8d8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)21333);
    // 0x2bf8dc: 0x8fa209b0  lw          $v0, 0x9B0($sp)
    ctx->pc = 0x2bf8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2480)));
    // 0x2bf8e0: 0xafb609b8  sw          $s6, 0x9B8($sp)
    ctx->pc = 0x2bf8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2488), GPR_U32(ctx, 22));
    // 0x2bf8e4: 0x36f75355  ori         $s7, $s7, 0x5355
    ctx->pc = 0x2bf8e4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)21333);
    // 0x2bf8e8: 0x8fb609bc  lw          $s6, 0x9BC($sp)
    ctx->pc = 0x2bf8e8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2492)));
    // 0x2bf8ec: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x2bf8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x2bf8f0: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x2bf8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x2bf8f4: 0x36d65355  ori         $s6, $s6, 0x5355
    ctx->pc = 0x2bf8f4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)21333);
    // 0x2bf8f8: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x2bf8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x2bf8fc: 0x3c036466  lui         $v1, 0x6466
    ctx->pc = 0x2bf8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25702 << 16));
    // 0x2bf900: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x2bf900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x2bf904: 0x3c046366  lui         $a0, 0x6366
    ctx->pc = 0x2bf904u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25446 << 16));
    // 0x2bf908: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x2bf908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x2bf90c: 0x3c057a72  lui         $a1, 0x7A72
    ctx->pc = 0x2bf90cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31346 << 16));
    // 0x2bf910: 0xafa70498  sw          $a3, 0x498($sp)
    ctx->pc = 0x2bf910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1176), GPR_U32(ctx, 7));
    // 0x2bf914: 0x34635355  ori         $v1, $v1, 0x5355
    ctx->pc = 0x2bf914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21333);
    // 0x2bf918: 0xafa80078  sw          $t0, 0x78($sp)
    ctx->pc = 0x2bf918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 8));
    // 0x2bf91c: 0x34845355  ori         $a0, $a0, 0x5355
    ctx->pc = 0x2bf91cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21333);
    // 0x2bf920: 0xafa90088  sw          $t1, 0x88($sp)
    ctx->pc = 0x2bf920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 9));
    // 0x2bf924: 0x3c087464  lui         $t0, 0x7464
    ctx->pc = 0x2bf924u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)29796 << 16));
    // 0x2bf928: 0xafaa00a8  sw          $t2, 0xA8($sp)
    ctx->pc = 0x2bf928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 10));
    // 0x2bf92c: 0x34a55355  ori         $a1, $a1, 0x5355
    ctx->pc = 0x2bf92cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21333);
    // 0x2bf930: 0xafab00b8  sw          $t3, 0xB8($sp)
    ctx->pc = 0x2bf930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 11));
    // 0x2bf934: 0x3c066472  lui         $a2, 0x6472
    ctx->pc = 0x2bf934u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25714 << 16));
    // 0x2bf938: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x2bf938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    // 0x2bf93c: 0x34c65355  ori         $a2, $a2, 0x5355
    ctx->pc = 0x2bf93cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21333);
    // 0x2bf940: 0xafa20508  sw          $v0, 0x508($sp)
    ctx->pc = 0x2bf940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1288), GPR_U32(ctx, 2));
    // 0x2bf944: 0x3c0a6f74  lui         $t2, 0x6F74
    ctx->pc = 0x2bf944u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28532 << 16));
    // 0x2bf948: 0xafac00d8  sw          $t4, 0xD8($sp)
    ctx->pc = 0x2bf948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 12));
    // 0x2bf94c: 0x3c026772  lui         $v0, 0x6772
    ctx->pc = 0x2bf94cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26482 << 16));
    // 0x2bf950: 0xafa700e8  sw          $a3, 0xE8($sp)
    ctx->pc = 0x2bf950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 7));
    // 0x2bf954: 0x3c0c6664  lui         $t4, 0x6664
    ctx->pc = 0x2bf954u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)26212 << 16));
    // 0x2bf958: 0xafad00f8  sw          $t5, 0xF8($sp)
    ctx->pc = 0x2bf958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 13));
    // 0x2bf95c: 0x3c077a64  lui         $a3, 0x7A64
    ctx->pc = 0x2bf95cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)31332 << 16));
    // 0x2bf960: 0xafae0108  sw          $t6, 0x108($sp)
    ctx->pc = 0x2bf960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 14));
    // 0x2bf964: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x2bf964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x2bf968: 0xafae0548  sw          $t6, 0x548($sp)
    ctx->pc = 0x2bf968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1352), GPR_U32(ctx, 14));
    // 0x2bf96c: 0x354a5355  ori         $t2, $t2, 0x5355
    ctx->pc = 0x2bf96cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21333);
    // 0x2bf970: 0xafaf0558  sw          $t7, 0x558($sp)
    ctx->pc = 0x2bf970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1368), GPR_U32(ctx, 15));
    // 0x2bf974: 0x3c0e7054  lui         $t6, 0x7054
    ctx->pc = 0x2bf974u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28756 << 16));
    // 0x2bf978: 0xafb00578  sw          $s0, 0x578($sp)
    ctx->pc = 0x2bf978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1400), GPR_U32(ctx, 16));
    // 0x2bf97c: 0x3c0d5047  lui         $t5, 0x5047
    ctx->pc = 0x2bf97cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)20551 << 16));
    // 0x2bf980: 0xafb10588  sw          $s1, 0x588($sp)
    ctx->pc = 0x2bf980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1416), GPR_U32(ctx, 17));
    // 0x2bf984: 0x3c0b5357  lui         $t3, 0x5357
    ctx->pc = 0x2bf984u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)21335 << 16));
    // 0x2bf988: 0xafb20598  sw          $s2, 0x598($sp)
    ctx->pc = 0x2bf988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1432), GPR_U32(ctx, 18));
    // 0x2bf98c: 0x3c09534c  lui         $t1, 0x534C
    ctx->pc = 0x2bf98cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)21324 << 16));
    // 0x2bf990: 0xafb609bc  sw          $s6, 0x9BC($sp)
    ctx->pc = 0x2bf990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2492), GPR_U32(ctx, 22));
    // 0x2bf994: 0x35ad4152  ori         $t5, $t5, 0x4152
    ctx->pc = 0x2bf994u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)16722);
    // 0x2bf998: 0xafa709c0  sw          $a3, 0x9C0($sp)
    ctx->pc = 0x2bf998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2496), GPR_U32(ctx, 7));
    // 0x2bf99c: 0x3c166165  lui         $s6, 0x6165
    ctx->pc = 0x2bf99cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)24933 << 16));
    // 0x2bf9a0: 0xafa809c4  sw          $t0, 0x9C4($sp)
    ctx->pc = 0x2bf9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2500), GPR_U32(ctx, 8));
    // 0x2bf9a4: 0x3c077074  lui         $a3, 0x7074
    ctx->pc = 0x2bf9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28788 << 16));
    // 0x2bf9a8: 0xafb305a8  sw          $s3, 0x5A8($sp)
    ctx->pc = 0x2bf9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1448), GPR_U32(ctx, 19));
    // 0x2bf9ac: 0x3c087970  lui         $t0, 0x7970
    ctx->pc = 0x2bf9acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)31088 << 16));
    // 0x2bf9b0: 0xafac09c8  sw          $t4, 0x9C8($sp)
    ctx->pc = 0x2bf9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2504), GPR_U32(ctx, 12));
    // 0x2bf9b4: 0x356b4152  ori         $t3, $t3, 0x4152
    ctx->pc = 0x2bf9b4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)16722);
    // 0x2bf9b8: 0x3c0c724b  lui         $t4, 0x724B
    ctx->pc = 0x2bf9b8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)29259 << 16));
    // 0x2bf9bc: 0xafb10148  sw          $s1, 0x148($sp)
    ctx->pc = 0x2bf9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 17));
    // 0x2bf9c0: 0xafb20158  sw          $s2, 0x158($sp)
    ctx->pc = 0x2bf9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 18));
    // 0x2bf9c4: 0x35294152  ori         $t1, $t1, 0x4152
    ctx->pc = 0x2bf9c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16722);
    // 0x2bf9c8: 0xafac09dc  sw          $t4, 0x9DC($sp)
    ctx->pc = 0x2bf9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2524), GPR_U32(ctx, 12));
    // 0x2bf9cc: 0x8fac09c0  lw          $t4, 0x9C0($sp)
    ctx->pc = 0x2bf9ccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2496)));
    // 0x2bf9d0: 0x8fb109c4  lw          $s1, 0x9C4($sp)
    ctx->pc = 0x2bf9d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2500)));
    // 0x2bf9d4: 0x8fb209c8  lw          $s2, 0x9C8($sp)
    ctx->pc = 0x2bf9d4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2504)));
    // 0x2bf9d8: 0x358c5355  ori         $t4, $t4, 0x5355
    ctx->pc = 0x2bf9d8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)21333);
    // 0x2bf9dc: 0xafa809d8  sw          $t0, 0x9D8($sp)
    ctx->pc = 0x2bf9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2520), GPR_U32(ctx, 8));
    // 0x2bf9e0: 0x36315355  ori         $s1, $s1, 0x5355
    ctx->pc = 0x2bf9e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)21333);
    // 0x2bf9e4: 0x8fa809b4  lw          $t0, 0x9B4($sp)
    ctx->pc = 0x2bf9e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2484)));
    // 0x2bf9e8: 0x36525355  ori         $s2, $s2, 0x5355
    ctx->pc = 0x2bf9e8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)21333);
    // 0x2bf9ec: 0xafb30168  sw          $s3, 0x168($sp)
    ctx->pc = 0x2bf9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 19));
    // 0x2bf9f0: 0xafae09cc  sw          $t6, 0x9CC($sp)
    ctx->pc = 0x2bf9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2508), GPR_U32(ctx, 14));
    // 0x2bf9f4: 0xafb609d0  sw          $s6, 0x9D0($sp)
    ctx->pc = 0x2bf9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2512), GPR_U32(ctx, 22));
    // 0x2bf9f8: 0x3c0e796b  lui         $t6, 0x796B
    ctx->pc = 0x2bf9f8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)31083 << 16));
    // 0x2bf9fc: 0xafa709d4  sw          $a3, 0x9D4($sp)
    ctx->pc = 0x2bf9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2516), GPR_U32(ctx, 7));
    // 0x2bfa00: 0x3c167a6b  lui         $s6, 0x7A6B
    ctx->pc = 0x2bfa00u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)31339 << 16));
    // 0x2bfa04: 0x3c077270  lui         $a3, 0x7270
    ctx->pc = 0x2bfa04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29296 << 16));
    // 0x2bfa08: 0x8fb309b8  lw          $s3, 0x9B8($sp)
    ctx->pc = 0x2bfa08u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2488)));
    // 0x2bfa0c: 0xafb405b8  sw          $s4, 0x5B8($sp)
    ctx->pc = 0x2bfa0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1464), GPR_U32(ctx, 20));
    // 0x2bfa10: 0xafb505c8  sw          $s5, 0x5C8($sp)
    ctx->pc = 0x2bfa10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1480), GPR_U32(ctx, 21));
    // 0x2bfa14: 0xafbe0618  sw          $fp, 0x618($sp)
    ctx->pc = 0x2bfa14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1560), GPR_U32(ctx, 30));
    // 0x2bfa18: 0xafa30628  sw          $v1, 0x628($sp)
    ctx->pc = 0x2bfa18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1576), GPR_U32(ctx, 3));
    // 0x2bfa1c: 0xafa40638  sw          $a0, 0x638($sp)
    ctx->pc = 0x2bfa1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1592), GPR_U32(ctx, 4));
    // 0x2bfa20: 0xafa50648  sw          $a1, 0x648($sp)
    ctx->pc = 0x2bfa20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1608), GPR_U32(ctx, 5));
    // 0x2bfa24: 0xafaf0118  sw          $t7, 0x118($sp)
    ctx->pc = 0x2bfa24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 15));
    // 0x2bfa28: 0xafa80128  sw          $t0, 0x128($sp)
    ctx->pc = 0x2bfa28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 8));
    // 0x2bfa2c: 0x3c0f7466  lui         $t7, 0x7466
    ctx->pc = 0x2bfa2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29798 << 16));
    // 0x2bfa30: 0xafa80568  sw          $t0, 0x568($sp)
    ctx->pc = 0x2bfa30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1384), GPR_U32(ctx, 8));
    // 0x2bfa34: 0x35ef5355  ori         $t7, $t7, 0x5355
    ctx->pc = 0x2bfa34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)21333);
    // 0x2bfa38: 0xafb00138  sw          $s0, 0x138($sp)
    ctx->pc = 0x2bfa38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 16));
    // 0x2bfa3c: 0xafb40178  sw          $s4, 0x178($sp)
    ctx->pc = 0x2bfa3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 20));
    // 0x2bfa40: 0x3c107066  lui         $s0, 0x7066
    ctx->pc = 0x2bfa40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)28774 << 16));
    // 0x2bfa44: 0xafb50188  sw          $s5, 0x188($sp)
    ctx->pc = 0x2bfa44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 21));
    // 0x2bfa48: 0x36105355  ori         $s0, $s0, 0x5355
    ctx->pc = 0x2bfa48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21333);
    // 0x2bfa4c: 0xafb805f8  sw          $t8, 0x5F8($sp)
    ctx->pc = 0x2bfa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1528), GPR_U32(ctx, 24));
    // 0x2bfa50: 0x2415000b  addiu       $s5, $zero, 0xB
    ctx->pc = 0x2bfa50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2bfa54: 0xafb90608  sw          $t9, 0x608($sp)
    ctx->pc = 0x2bfa54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1544), GPR_U32(ctx, 25));
    // 0x2bfa58: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x2bfa58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bfa5c: 0xafae09e0  sw          $t6, 0x9E0($sp)
    ctx->pc = 0x2bfa5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2528), GPR_U32(ctx, 14));
    // 0x2bfa60: 0xafb609e4  sw          $s6, 0x9E4($sp)
    ctx->pc = 0x2bfa60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2532), GPR_U32(ctx, 22));
    // 0x2bfa64: 0x3c0e7450  lui         $t6, 0x7450
    ctx->pc = 0x2bfa64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)29776 << 16));
    // 0x2bfa68: 0xafa709e8  sw          $a3, 0x9E8($sp)
    ctx->pc = 0x2bfa68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2536), GPR_U32(ctx, 7));
    // 0x2bfa6c: 0x3c166d46  lui         $s6, 0x6D46
    ctx->pc = 0x2bfa6cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)27974 << 16));
    // 0x2bfa70: 0xafac09c0  sw          $t4, 0x9C0($sp)
    ctx->pc = 0x2bfa70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2496), GPR_U32(ctx, 12));
    // 0x2bfa74: 0x35ce5355  ori         $t6, $t6, 0x5355
    ctx->pc = 0x2bfa74u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)21333);
    // 0x2bfa78: 0xafb109c4  sw          $s1, 0x9C4($sp)
    ctx->pc = 0x2bfa78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2500), GPR_U32(ctx, 17));
    // 0x2bfa7c: 0x36d65355  ori         $s6, $s6, 0x5355
    ctx->pc = 0x2bfa7cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)21333);
    // 0x2bfa80: 0xafb209c8  sw          $s2, 0x9C8($sp)
    ctx->pc = 0x2bfa80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2504), GPR_U32(ctx, 18));
    // 0x2bfa84: 0xafb30198  sw          $s3, 0x198($sp)
    ctx->pc = 0x2bfa84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 19));
    // 0x2bfa88: 0x8fa709cc  lw          $a3, 0x9CC($sp)
    ctx->pc = 0x2bfa88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2508)));
    // 0x2bfa8c: 0x8fa809d0  lw          $t0, 0x9D0($sp)
    ctx->pc = 0x2bfa8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2512)));
    // 0x2bfa90: 0x8fac09bc  lw          $t4, 0x9BC($sp)
    ctx->pc = 0x2bfa90u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2492)));
    // 0x2bfa94: 0x34e75355  ori         $a3, $a3, 0x5355
    ctx->pc = 0x2bfa94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21333);
    // 0x2bfa98: 0xafb305d8  sw          $s3, 0x5D8($sp)
    ctx->pc = 0x2bfa98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1496), GPR_U32(ctx, 19));
    // 0x2bfa9c: 0x35085355  ori         $t0, $t0, 0x5355
    ctx->pc = 0x2bfa9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21333);
    // 0x2bfaa0: 0x8fb109d4  lw          $s1, 0x9D4($sp)
    ctx->pc = 0x2bfaa0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2516)));
    // 0x2bfaa4: 0x8fb209d8  lw          $s2, 0x9D8($sp)
    ctx->pc = 0x2bfaa4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2520)));
    // 0x2bfaa8: 0x8fb309dc  lw          $s3, 0x9DC($sp)
    ctx->pc = 0x2bfaa8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2524)));
    // 0x2bfaac: 0x36315355  ori         $s1, $s1, 0x5355
    ctx->pc = 0x2bfaacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)21333);
    // 0x2bfab0: 0x36525355  ori         $s2, $s2, 0x5355
    ctx->pc = 0x2bfab0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)21333);
    // 0x2bfab4: 0xafac01a8  sw          $t4, 0x1A8($sp)
    ctx->pc = 0x2bfab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 12));
    // 0x2bfab8: 0xafac05e8  sw          $t4, 0x5E8($sp)
    ctx->pc = 0x2bfab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1512), GPR_U32(ctx, 12));
    // 0x2bfabc: 0x36735355  ori         $s3, $s3, 0x5355
    ctx->pc = 0x2bfabcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)21333);
    // 0x2bfac0: 0xafa709cc  sw          $a3, 0x9CC($sp)
    ctx->pc = 0x2bfac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2508), GPR_U32(ctx, 7));
    // 0x2bfac4: 0xafa809d0  sw          $t0, 0x9D0($sp)
    ctx->pc = 0x2bfac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2512), GPR_U32(ctx, 8));
    // 0x2bfac8: 0x8fa709e0  lw          $a3, 0x9E0($sp)
    ctx->pc = 0x2bfac8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2528)));
    // 0x2bfacc: 0x8fa809e4  lw          $t0, 0x9E4($sp)
    ctx->pc = 0x2bfaccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2532)));
    // 0x2bfad0: 0x8fac09e8  lw          $t4, 0x9E8($sp)
    ctx->pc = 0x2bfad0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2536)));
    // 0x2bfad4: 0x34e75355  ori         $a3, $a3, 0x5355
    ctx->pc = 0x2bfad4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21333);
    // 0x2bfad8: 0xafb109d4  sw          $s1, 0x9D4($sp)
    ctx->pc = 0x2bfad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2516), GPR_U32(ctx, 17));
    // 0x2bfadc: 0x35085355  ori         $t0, $t0, 0x5355
    ctx->pc = 0x2bfadcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21333);
    // 0x2bfae0: 0xafb209d8  sw          $s2, 0x9D8($sp)
    ctx->pc = 0x2bfae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2520), GPR_U32(ctx, 18));
    // 0x2bfae4: 0x358c5355  ori         $t4, $t4, 0x5355
    ctx->pc = 0x2bfae4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)21333);
    // 0x2bfae8: 0xafbe01d8  sw          $fp, 0x1D8($sp)
    ctx->pc = 0x2bfae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 30));
    // 0x2bfaec: 0xafa301e8  sw          $v1, 0x1E8($sp)
    ctx->pc = 0x2bfaecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 3));
    // 0x2bfaf0: 0x341ea8a6  ori         $fp, $zero, 0xA8A6
    ctx->pc = 0x2bfaf0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43174);
    // 0x2bfaf4: 0x1ef438  dsll        $fp, $fp, 16
    ctx->pc = 0x2bfaf4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) << 16);
    // 0x2bfaf8: 0x37dea0aa  ori         $fp, $fp, 0xA0AA
    ctx->pc = 0x2bfaf8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)41130);
    // 0x2bfafc: 0x1ef438  dsll        $fp, $fp, 16
    ctx->pc = 0x2bfafcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) << 16);
    // 0x2bfb00: 0x37de8892  ori         $fp, $fp, 0x8892
    ctx->pc = 0x2bfb00u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)34962);
    // 0x2bfb04: 0x1ef3f8  dsll        $fp, $fp, 15
    ctx->pc = 0x2bfb04u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) << 15);
    // 0x2bfb08: 0x37de4755  ori         $fp, $fp, 0x4755
    ctx->pc = 0x2bfb08u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)18261);
    // 0x2bfb0c: 0xafa401f8  sw          $a0, 0x1F8($sp)
    ctx->pc = 0x2bfb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 4));
    // 0x2bfb10: 0xafa50208  sw          $a1, 0x208($sp)
    ctx->pc = 0x2bfb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 5));
    // 0x2bfb14: 0xafa60218  sw          $a2, 0x218($sp)
    ctx->pc = 0x2bfb14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 6));
    // 0x2bfb18: 0x8fb109c0  lw          $s1, 0x9C0($sp)
    ctx->pc = 0x2bfb18u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2496)));
    // 0x2bfb1c: 0x8fb209c4  lw          $s2, 0x9C4($sp)
    ctx->pc = 0x2bfb1cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2500)));
    // 0x2bfb20: 0xafb801b8  sw          $t8, 0x1B8($sp)
    ctx->pc = 0x2bfb20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 24));
    // 0x2bfb24: 0xafb309dc  sw          $s3, 0x9DC($sp)
    ctx->pc = 0x2bfb24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2524), GPR_U32(ctx, 19));
    // 0x2bfb28: 0xafb901c8  sw          $t9, 0x1C8($sp)
    ctx->pc = 0x2bfb28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 25));
    // 0x2bfb2c: 0xafa60658  sw          $a2, 0x658($sp)
    ctx->pc = 0x2bfb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1624), GPR_U32(ctx, 6));
    // 0x2bfb30: 0x8fb309c8  lw          $s3, 0x9C8($sp)
    ctx->pc = 0x2bfb30u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2504)));
    // 0x2bfb34: 0xafa20668  sw          $v0, 0x668($sp)
    ctx->pc = 0x2bfb34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1640), GPR_U32(ctx, 2));
    // 0x2bfb38: 0xafb10678  sw          $s1, 0x678($sp)
    ctx->pc = 0x2bfb38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1656), GPR_U32(ctx, 17));
    // 0x2bfb3c: 0xafb20688  sw          $s2, 0x688($sp)
    ctx->pc = 0x2bfb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1672), GPR_U32(ctx, 18));
    // 0x2bfb40: 0xafa709e0  sw          $a3, 0x9E0($sp)
    ctx->pc = 0x2bfb40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2528), GPR_U32(ctx, 7));
    // 0x2bfb44: 0xafa809e4  sw          $t0, 0x9E4($sp)
    ctx->pc = 0x2bfb44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2532), GPR_U32(ctx, 8));
    // 0x2bfb48: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x2bfb48u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x2bfb4c: 0xafac09e8  sw          $t4, 0x9E8($sp)
    ctx->pc = 0x2bfb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2536), GPR_U32(ctx, 12));
    // 0x2bfb50: 0x3c087a70  lui         $t0, 0x7A70
    ctx->pc = 0x2bfb50u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)31344 << 16));
    // 0x2bfb54: 0xafb30698  sw          $s3, 0x698($sp)
    ctx->pc = 0x2bfb54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1688), GPR_U32(ctx, 19));
    // 0x2bfb58: 0x35085355  ori         $t0, $t0, 0x5355
    ctx->pc = 0x2bfb58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21333);
    // 0x2bfb5c: 0x8fb109dc  lw          $s1, 0x9DC($sp)
    ctx->pc = 0x2bfb5cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2524)));
    // 0x2bfb60: 0x3c0c6674  lui         $t4, 0x6674
    ctx->pc = 0x2bfb60u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)26228 << 16));
    // 0x2bfb64: 0x8fb209e0  lw          $s2, 0x9E0($sp)
    ctx->pc = 0x2bfb64u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2528)));
    // 0x2bfb68: 0x358c5355  ori         $t4, $t4, 0x5355
    ctx->pc = 0x2bfb68u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)21333);
    // 0x2bfb6c: 0x8fb309e4  lw          $s3, 0x9E4($sp)
    ctx->pc = 0x2bfb6cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2532)));
    // 0x2bfb70: 0x34e74152  ori         $a3, $a3, 0x4152
    ctx->pc = 0x2bfb70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16722);
    // 0x2bfb74: 0xafb106e8  sw          $s1, 0x6E8($sp)
    ctx->pc = 0x2bfb74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1768), GPR_U32(ctx, 17));
    // 0x2bfb78: 0xafb206f8  sw          $s2, 0x6F8($sp)
    ctx->pc = 0x2bfb78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1784), GPR_U32(ctx, 18));
    // 0x2bfb7c: 0x8fa309cc  lw          $v1, 0x9CC($sp)
    ctx->pc = 0x2bfb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2508)));
    // 0x2bfb80: 0xafb30708  sw          $s3, 0x708($sp)
    ctx->pc = 0x2bfb80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1800), GPR_U32(ctx, 19));
    // 0x2bfb84: 0x8fb109c0  lw          $s1, 0x9C0($sp)
    ctx->pc = 0x2bfb84u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2496)));
    // 0x2bfb88: 0x8fb209c4  lw          $s2, 0x9C4($sp)
    ctx->pc = 0x2bfb88u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2500)));
    // 0x2bfb8c: 0x8fb309c8  lw          $s3, 0x9C8($sp)
    ctx->pc = 0x2bfb8cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2504)));
    // 0x2bfb90: 0xafa306a8  sw          $v1, 0x6A8($sp)
    ctx->pc = 0x2bfb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1704), GPR_U32(ctx, 3));
    // 0x2bfb94: 0xafa20228  sw          $v0, 0x228($sp)
    ctx->pc = 0x2bfb94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 2));
    // 0x2bfb98: 0xafb10238  sw          $s1, 0x238($sp)
    ctx->pc = 0x2bfb98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 17));
    // 0x2bfb9c: 0xafb20248  sw          $s2, 0x248($sp)
    ctx->pc = 0x2bfb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 18));
    // 0x2bfba0: 0x8fa409d0  lw          $a0, 0x9D0($sp)
    ctx->pc = 0x2bfba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2512)));
    // 0x2bfba4: 0x8fa509d4  lw          $a1, 0x9D4($sp)
    ctx->pc = 0x2bfba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2516)));
    // 0x2bfba8: 0x8fa609d8  lw          $a2, 0x9D8($sp)
    ctx->pc = 0x2bfba8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2520)));
    // 0x2bfbac: 0x8fa309e8  lw          $v1, 0x9E8($sp)
    ctx->pc = 0x2bfbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2536)));
    // 0x2bfbb0: 0xafb30258  sw          $s3, 0x258($sp)
    ctx->pc = 0x2bfbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 19));
    // 0x2bfbb4: 0x8fa209cc  lw          $v0, 0x9CC($sp)
    ctx->pc = 0x2bfbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2508)));
    // 0x2bfbb8: 0x8fb109d0  lw          $s1, 0x9D0($sp)
    ctx->pc = 0x2bfbb8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2512)));
    // 0x2bfbbc: 0x8fb209d4  lw          $s2, 0x9D4($sp)
    ctx->pc = 0x2bfbbcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2516)));
    // 0x2bfbc0: 0x8fb309d8  lw          $s3, 0x9D8($sp)
    ctx->pc = 0x2bfbc0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2520)));
    // 0x2bfbc4: 0xafa406b8  sw          $a0, 0x6B8($sp)
    ctx->pc = 0x2bfbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1720), GPR_U32(ctx, 4));
    // 0x2bfbc8: 0xafa506c8  sw          $a1, 0x6C8($sp)
    ctx->pc = 0x2bfbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1736), GPR_U32(ctx, 5));
    // 0x2bfbcc: 0x3c04534c  lui         $a0, 0x534C
    ctx->pc = 0x2bfbccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21324 << 16));
    // 0x2bfbd0: 0xafa606d8  sw          $a2, 0x6D8($sp)
    ctx->pc = 0x2bfbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1752), GPR_U32(ctx, 6));
    // 0x2bfbd4: 0x3c055357  lui         $a1, 0x5357
    ctx->pc = 0x2bfbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21335 << 16));
    // 0x2bfbd8: 0xafa30718  sw          $v1, 0x718($sp)
    ctx->pc = 0x2bfbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1816), GPR_U32(ctx, 3));
    // 0x2bfbdc: 0x3c065047  lui         $a2, 0x5047
    ctx->pc = 0x2bfbdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20551 << 16));
    // 0x2bfbe0: 0xafb70728  sw          $s7, 0x728($sp)
    ctx->pc = 0x2bfbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1832), GPR_U32(ctx, 23));
    // 0x2bfbe4: 0x3c035453  lui         $v1, 0x5453
    ctx->pc = 0x2bfbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21587 << 16));
    // 0x2bfbe8: 0xafae0738  sw          $t6, 0x738($sp)
    ctx->pc = 0x2bfbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1848), GPR_U32(ctx, 14));
    // 0x2bfbec: 0x34c64454  ori         $a2, $a2, 0x4454
    ctx->pc = 0x2bfbecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17492);
    // 0x2bfbf0: 0xafaf0748  sw          $t7, 0x748($sp)
    ctx->pc = 0x2bfbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1864), GPR_U32(ctx, 15));
    // 0x2bfbf4: 0x34a54454  ori         $a1, $a1, 0x4454
    ctx->pc = 0x2bfbf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17492);
    // 0x2bfbf8: 0xafb60758  sw          $s6, 0x758($sp)
    ctx->pc = 0x2bfbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1880), GPR_U32(ctx, 22));
    // 0x2bfbfc: 0x34844454  ori         $a0, $a0, 0x4454
    ctx->pc = 0x2bfbfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17492);
    // 0x2bfc00: 0xafa20268  sw          $v0, 0x268($sp)
    ctx->pc = 0x2bfc00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 2));
    // 0x2bfc04: 0x34634454  ori         $v1, $v1, 0x4454
    ctx->pc = 0x2bfc04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17492);
    // 0x2bfc08: 0xafb10278  sw          $s1, 0x278($sp)
    ctx->pc = 0x2bfc08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 632), GPR_U32(ctx, 17));
    // 0x2bfc0c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2bfc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2bfc10: 0xafb20288  sw          $s2, 0x288($sp)
    ctx->pc = 0x2bfc10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 648), GPR_U32(ctx, 18));
    // 0x2bfc14: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2bfc14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2bfc18: 0xafb30298  sw          $s3, 0x298($sp)
    ctx->pc = 0x2bfc18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 664), GPR_U32(ctx, 19));
    // 0x2bfc1c: 0x8fb309e4  lw          $s3, 0x9E4($sp)
    ctx->pc = 0x2bfc1cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2532)));
    // 0x2bfc20: 0xafae02f8  sw          $t6, 0x2F8($sp)
    ctx->pc = 0x2bfc20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 760), GPR_U32(ctx, 14));
    // 0x2bfc24: 0xafaf0308  sw          $t7, 0x308($sp)
    ctx->pc = 0x2bfc24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 776), GPR_U32(ctx, 15));
    // 0x2bfc28: 0x8fae09ec  lw          $t6, 0x9EC($sp)
    ctx->pc = 0x2bfc28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2540)));
    // 0x2bfc2c: 0x8faf09f8  lw          $t7, 0x9F8($sp)
    ctx->pc = 0x2bfc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2552)));
    // 0x2bfc30: 0xafb302c8  sw          $s3, 0x2C8($sp)
    ctx->pc = 0x2bfc30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 712), GPR_U32(ctx, 19));
    // 0x2bfc34: 0x35ce0009  ori         $t6, $t6, 0x9
    ctx->pc = 0x2bfc34u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)9);
    // 0x2bfc38: 0x8fb109dc  lw          $s1, 0x9DC($sp)
    ctx->pc = 0x2bfc38u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2524)));
    // 0x2bfc3c: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x2bfc3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x2bfc40: 0x8fb209e0  lw          $s2, 0x9E0($sp)
    ctx->pc = 0x2bfc40u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2528)));
    // 0x2bfc44: 0x8fb309e8  lw          $s3, 0x9E8($sp)
    ctx->pc = 0x2bfc44u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2536)));
    // 0x2bfc48: 0xafae09ec  sw          $t6, 0x9EC($sp)
    ctx->pc = 0x2bfc48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2540), GPR_U32(ctx, 14));
    // 0x2bfc4c: 0xafaf09f8  sw          $t7, 0x9F8($sp)
    ctx->pc = 0x2bfc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2552), GPR_U32(ctx, 15));
    // 0x2bfc50: 0xafb102a8  sw          $s1, 0x2A8($sp)
    ctx->pc = 0x2bfc50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 680), GPR_U32(ctx, 17));
    // 0x2bfc54: 0xafb202b8  sw          $s2, 0x2B8($sp)
    ctx->pc = 0x2bfc54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 696), GPR_U32(ctx, 18));
    // 0x2bfc58: 0x27b10870  addiu       $s1, $sp, 0x870
    ctx->pc = 0x2bfc58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 2160));
    // 0x2bfc5c: 0xafb302d8  sw          $s3, 0x2D8($sp)
    ctx->pc = 0x2bfc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 728), GPR_U32(ctx, 19));
    // 0x2bfc60: 0x27b20430  addiu       $s2, $sp, 0x430
    ctx->pc = 0x2bfc60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
    // 0x2bfc64: 0xafb702e8  sw          $s7, 0x2E8($sp)
    ctx->pc = 0x2bfc64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 744), GPR_U32(ctx, 23));
    // 0x2bfc68: 0xafb60318  sw          $s6, 0x318($sp)
    ctx->pc = 0x2bfc68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 792), GPR_U32(ctx, 22));
    // 0x2bfc6c: 0x3417a8a6  ori         $s7, $zero, 0xA8A6
    ctx->pc = 0x2bfc6cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43174);
    // 0x2bfc70: 0x17bc38  dsll        $s7, $s7, 16
    ctx->pc = 0x2bfc70u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) << 16);
    // 0x2bfc74: 0x36f7a0aa  ori         $s7, $s7, 0xA0AA
    ctx->pc = 0x2bfc74u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)41130);
    // 0x2bfc78: 0x17bc38  dsll        $s7, $s7, 16
    ctx->pc = 0x2bfc78u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) << 16);
    // 0x2bfc7c: 0x36f7c28c  ori         $s7, $s7, 0xC28C
    ctx->pc = 0x2bfc7cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)49804);
    // 0x2bfc80: 0x17bbf8  dsll        $s7, $s7, 15
    ctx->pc = 0x2bfc80u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) << 15);
    // 0x2bfc84: 0x36f75355  ori         $s7, $s7, 0x5355
    ctx->pc = 0x2bfc84u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)21333);
    // 0x2bfc88: 0xafb00328  sw          $s0, 0x328($sp)
    ctx->pc = 0x2bfc88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 808), GPR_U32(ctx, 16));
    // 0x2bfc8c: 0x8fae09b0  lw          $t6, 0x9B0($sp)
    ctx->pc = 0x2bfc8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2480)));
    // 0x2bfc90: 0x8faf09b8  lw          $t7, 0x9B8($sp)
    ctx->pc = 0x2bfc90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2488)));
    // 0x2bfc94: 0xafb00768  sw          $s0, 0x768($sp)
    ctx->pc = 0x2bfc94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1896), GPR_U32(ctx, 16));
    // 0x2bfc98: 0xafae0798  sw          $t6, 0x798($sp)
    ctx->pc = 0x2bfc98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1944), GPR_U32(ctx, 14));
    // 0x2bfc9c: 0xafaf07b8  sw          $t7, 0x7B8($sp)
    ctx->pc = 0x2bfc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1976), GPR_U32(ctx, 15));
    // 0x2bfca0: 0x8fb309fc  lw          $s3, 0x9FC($sp)
    ctx->pc = 0x2bfca0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2556)));
    // 0x2bfca4: 0x8fb00a14  lw          $s0, 0xA14($sp)
    ctx->pc = 0x2bfca4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2580)));
    // 0x2bfca8: 0x8fb609b4  lw          $s6, 0x9B4($sp)
    ctx->pc = 0x2bfca8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2484)));
    // 0x2bfcac: 0x36735055  ori         $s3, $s3, 0x5055
    ctx->pc = 0x2bfcacu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)20565);
    // 0x2bfcb0: 0x8fae09bc  lw          $t6, 0x9BC($sp)
    ctx->pc = 0x2bfcb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2492)));
    // 0x2bfcb4: 0x36105355  ori         $s0, $s0, 0x5355
    ctx->pc = 0x2bfcb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21333);
    // 0x2bfcb8: 0x8faf0a18  lw          $t7, 0xA18($sp)
    ctx->pc = 0x2bfcb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2584)));
    // 0x2bfcbc: 0xafa80778  sw          $t0, 0x778($sp)
    ctx->pc = 0x2bfcbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1912), GPR_U32(ctx, 8));
    // 0x2bfcc0: 0xafb60788  sw          $s6, 0x788($sp)
    ctx->pc = 0x2bfcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1928), GPR_U32(ctx, 22));
    // 0x2bfcc4: 0x35ef4152  ori         $t7, $t7, 0x4152
    ctx->pc = 0x2bfcc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16722);
    // 0x2bfcc8: 0xafae07c8  sw          $t6, 0x7C8($sp)
    ctx->pc = 0x2bfcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1992), GPR_U32(ctx, 14));
    // 0x2bfccc: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x2bfcccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bfcd0: 0xafaa07a8  sw          $t2, 0x7A8($sp)
    ctx->pc = 0x2bfcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1960), GPR_U32(ctx, 10));
    // 0x2bfcd4: 0xafb309fc  sw          $s3, 0x9FC($sp)
    ctx->pc = 0x2bfcd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2556), GPR_U32(ctx, 19));
    // 0x2bfcd8: 0xafb00a14  sw          $s0, 0xA14($sp)
    ctx->pc = 0x2bfcd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2580), GPR_U32(ctx, 16));
    // 0x2bfcdc: 0x24130006  addiu       $s3, $zero, 0x6
    ctx->pc = 0x2bfcdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bfce0: 0xafaf0a18  sw          $t7, 0xA18($sp)
    ctx->pc = 0x2bfce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2584), GPR_U32(ctx, 15));
    // 0x2bfce4: 0x8fb00a1c  lw          $s0, 0xA1C($sp)
    ctx->pc = 0x2bfce4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2588)));
    // 0x2bfce8: 0x8faf0a0c  lw          $t7, 0xA0C($sp)
    ctx->pc = 0x2bfce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2572)));
    // 0x2bfcec: 0x36104454  ori         $s0, $s0, 0x4454
    ctx->pc = 0x2bfcecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17492);
    // 0x2bfcf0: 0x8fae09ac  lw          $t6, 0x9AC($sp)
    ctx->pc = 0x2bfcf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2476)));
    // 0x2bfcf4: 0xafb00a1c  sw          $s0, 0xA1C($sp)
    ctx->pc = 0x2bfcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2588), GPR_U32(ctx, 16));
    // 0x2bfcf8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x2bfcf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x2bfcfc: 0x8fb009b4  lw          $s0, 0x9B4($sp)
    ctx->pc = 0x2bfcfcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2484)));
    // 0x2bfd00: 0xafae07e8  sw          $t6, 0x7E8($sp)
    ctx->pc = 0x2bfd00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2024), GPR_U32(ctx, 14));
    // 0x2bfd04: 0xafa80338  sw          $t0, 0x338($sp)
    ctx->pc = 0x2bfd04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 824), GPR_U32(ctx, 8));
    // 0x2bfd08: 0xafb00348  sw          $s0, 0x348($sp)
    ctx->pc = 0x2bfd08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 840), GPR_U32(ctx, 16));
    // 0x2bfd0c: 0xafaf0a0c  sw          $t7, 0xA0C($sp)
    ctx->pc = 0x2bfd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2572), GPR_U32(ctx, 15));
    // 0x2bfd10: 0x8fa809b0  lw          $t0, 0x9B0($sp)
    ctx->pc = 0x2bfd10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2480)));
    // 0x2bfd14: 0x8fae09b8  lw          $t6, 0x9B8($sp)
    ctx->pc = 0x2bfd14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2488)));
    // 0x2bfd18: 0x8faf09bc  lw          $t7, 0x9BC($sp)
    ctx->pc = 0x2bfd18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2492)));
    // 0x2bfd1c: 0x8fb009ac  lw          $s0, 0x9AC($sp)
    ctx->pc = 0x2bfd1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2476)));
    // 0x2bfd20: 0xafac07d8  sw          $t4, 0x7D8($sp)
    ctx->pc = 0x2bfd20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2008), GPR_U32(ctx, 12));
    // 0x2bfd24: 0xafad07f8  sw          $t5, 0x7F8($sp)
    ctx->pc = 0x2bfd24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2040), GPR_U32(ctx, 13));
    // 0x2bfd28: 0xafab0808  sw          $t3, 0x808($sp)
    ctx->pc = 0x2bfd28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2056), GPR_U32(ctx, 11));
    // 0x2bfd2c: 0xafa90818  sw          $t1, 0x818($sp)
    ctx->pc = 0x2bfd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2072), GPR_U32(ctx, 9));
    // 0x2bfd30: 0xafa70828  sw          $a3, 0x828($sp)
    ctx->pc = 0x2bfd30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2088), GPR_U32(ctx, 7));
    // 0x2bfd34: 0xafa60838  sw          $a2, 0x838($sp)
    ctx->pc = 0x2bfd34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2104), GPR_U32(ctx, 6));
    // 0x2bfd38: 0xafa50848  sw          $a1, 0x848($sp)
    ctx->pc = 0x2bfd38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2120), GPR_U32(ctx, 5));
    // 0x2bfd3c: 0xafa40858  sw          $a0, 0x858($sp)
    ctx->pc = 0x2bfd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2136), GPR_U32(ctx, 4));
    // 0x2bfd40: 0xafa30868  sw          $v1, 0x868($sp)
    ctx->pc = 0x2bfd40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2152), GPR_U32(ctx, 3));
    // 0x2bfd44: 0xafa80358  sw          $t0, 0x358($sp)
    ctx->pc = 0x2bfd44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 856), GPR_U32(ctx, 8));
    // 0x2bfd48: 0xafaa0368  sw          $t2, 0x368($sp)
    ctx->pc = 0x2bfd48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 872), GPR_U32(ctx, 10));
    // 0x2bfd4c: 0xafae0378  sw          $t6, 0x378($sp)
    ctx->pc = 0x2bfd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 888), GPR_U32(ctx, 14));
    // 0x2bfd50: 0xafaf0388  sw          $t7, 0x388($sp)
    ctx->pc = 0x2bfd50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 904), GPR_U32(ctx, 15));
    // 0x2bfd54: 0xafac0398  sw          $t4, 0x398($sp)
    ctx->pc = 0x2bfd54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 920), GPR_U32(ctx, 12));
    // 0x2bfd58: 0xafb003a8  sw          $s0, 0x3A8($sp)
    ctx->pc = 0x2bfd58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 936), GPR_U32(ctx, 16));
    // 0x2bfd5c: 0xafad03b8  sw          $t5, 0x3B8($sp)
    ctx->pc = 0x2bfd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 952), GPR_U32(ctx, 13));
    // 0x2bfd60: 0xafab03c8  sw          $t3, 0x3C8($sp)
    ctx->pc = 0x2bfd60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 968), GPR_U32(ctx, 11));
    // 0x2bfd64: 0xafa903d8  sw          $t1, 0x3D8($sp)
    ctx->pc = 0x2bfd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 984), GPR_U32(ctx, 9));
    // 0x2bfd68: 0xafa703e8  sw          $a3, 0x3E8($sp)
    ctx->pc = 0x2bfd68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1000), GPR_U32(ctx, 7));
    // 0x2bfd6c: 0xafa603f8  sw          $a2, 0x3F8($sp)
    ctx->pc = 0x2bfd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1016), GPR_U32(ctx, 6));
    // 0x2bfd70: 0xafa50408  sw          $a1, 0x408($sp)
    ctx->pc = 0x2bfd70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1032), GPR_U32(ctx, 5));
    // 0x2bfd74: 0xafa40418  sw          $a0, 0x418($sp)
    ctx->pc = 0x2bfd74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1048), GPR_U32(ctx, 4));
    // 0x2bfd78: 0xafa30428  sw          $v1, 0x428($sp)
    ctx->pc = 0x2bfd78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1064), GPR_U32(ctx, 3));
    // 0x2bfd7c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2bfd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x2bfd80: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2bfd80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x2bfd84: 0xafa00870  sw          $zero, 0x870($sp)
    ctx->pc = 0x2bfd84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2160), GPR_U32(ctx, 0));
    // 0x2bfd88: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x2bfd88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x2bfd8c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x2bfd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x2bfd90: 0xafa00430  sw          $zero, 0x430($sp)
    ctx->pc = 0x2bfd90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1072), GPR_U32(ctx, 0));
    // 0x2bfd94: 0x8fb109ec  lw          $s1, 0x9EC($sp)
    ctx->pc = 0x2bfd94u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2540)));
label_2bfd98:
    // 0x2bfd98: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2bfd98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2bfd9c: 0x8fb209f0  lw          $s2, 0x9F0($sp)
    ctx->pc = 0x2bfd9cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2544)));
    // 0x2bfda0: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x2bfda0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x2bfda4: 0x8fa609f4  lw          $a2, 0x9F4($sp)
    ctx->pc = 0x2bfda4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2548)));
    // 0x2bfda8: 0x8fa709f8  lw          $a3, 0x9F8($sp)
    ctx->pc = 0x2bfda8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2552)));
    // 0x2bfdac: 0x8fa309a0  lw          $v1, 0x9A0($sp)
    ctx->pc = 0x2bfdacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2464)));
    // 0x2bfdb0: 0xafb108a0  sw          $s1, 0x8A0($sp)
    ctx->pc = 0x2bfdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2208), GPR_U32(ctx, 17));
    // 0x2bfdb4: 0xafb20888  sw          $s2, 0x888($sp)
    ctx->pc = 0x2bfdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2184), GPR_U32(ctx, 18));
    // 0x2bfdb8: 0x8fa509a8  lw          $a1, 0x9A8($sp)
    ctx->pc = 0x2bfdb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2472)));
    // 0x2bfdbc: 0xafa60898  sw          $a2, 0x898($sp)
    ctx->pc = 0x2bfdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2200), GPR_U32(ctx, 6));
    // 0x2bfdc0: 0xafb50880  sw          $s5, 0x880($sp)
    ctx->pc = 0x2bfdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2176), GPR_U32(ctx, 21));
    // 0x2bfdc4: 0x24b00001  addiu       $s0, $a1, 0x1
    ctx->pc = 0x2bfdc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2bfdc8: 0xafb50890  sw          $s5, 0x890($sp)
    ctx->pc = 0x2bfdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2192), GPR_U32(ctx, 21));
    // 0x2bfdcc: 0x8fa409a4  lw          $a0, 0x9A4($sp)
    ctx->pc = 0x2bfdccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2468)));
    // 0x2bfdd0: 0xae470020  sw          $a3, 0x20($s2)
    ctx->pc = 0x2bfdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 7));
    // 0x2bfdd4: 0xafb308a8  sw          $s3, 0x8A8($sp)
    ctx->pc = 0x2bfdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2216), GPR_U32(ctx, 19));
    // 0x2bfdd8: 0xffbe08b0  sd          $fp, 0x8B0($sp)
    ctx->pc = 0x2bfdd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2224), GPR_U64(ctx, 30));
    // 0x2bfddc: 0xae540010  sw          $s4, 0x10($s2)
    ctx->pc = 0x2bfddcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 20));
    // 0x2bfde0: 0xafa308c0  sw          $v1, 0x8C0($sp)
    ctx->pc = 0x2bfde0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2240), GPR_U32(ctx, 3));
    // 0x2bfde4: 0xacc70020  sw          $a3, 0x20($a2)
    ctx->pc = 0x2bfde4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 7));
    // 0x2bfde8: 0xafb308d0  sw          $s3, 0x8D0($sp)
    ctx->pc = 0x2bfde8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2256), GPR_U32(ctx, 19));
    // 0x2bfdec: 0xffb708d8  sd          $s7, 0x8D8($sp)
    ctx->pc = 0x2bfdecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2264), GPR_U64(ctx, 23));
    // 0x2bfdf0: 0xacd40010  sw          $s4, 0x10($a2)
    ctx->pc = 0x2bfdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 20));
    // 0x2bfdf4: 0xafa508e8  sw          $a1, 0x8E8($sp)
    ctx->pc = 0x2bfdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2280), GPR_U32(ctx, 5));
    // 0x2bfdf8: 0x8fac0a04  lw          $t4, 0xA04($sp)
    ctx->pc = 0x2bfdf8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2564)));
    // 0x2bfdfc: 0x8fa80a00  lw          $t0, 0xA00($sp)
    ctx->pc = 0x2bfdfcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2560)));
    // 0x2bfe00: 0xafb10920  sw          $s1, 0x920($sp)
    ctx->pc = 0x2bfe00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2336), GPR_U32(ctx, 17));
    // 0x2bfe04: 0xafb50900  sw          $s5, 0x900($sp)
    ctx->pc = 0x2bfe04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2304), GPR_U32(ctx, 21));
    // 0x2bfe08: 0xafa80908  sw          $t0, 0x908($sp)
    ctx->pc = 0x2bfe08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2312), GPR_U32(ctx, 8));
    // 0x2bfe0c: 0xafb50910  sw          $s5, 0x910($sp)
    ctx->pc = 0x2bfe0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2320), GPR_U32(ctx, 21));
    // 0x2bfe10: 0xafac0918  sw          $t4, 0x918($sp)
    ctx->pc = 0x2bfe10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2328), GPR_U32(ctx, 12));
    // 0x2bfe14: 0xad070020  sw          $a3, 0x20($t0)
    ctx->pc = 0x2bfe14u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 7));
    // 0x2bfe18: 0xafb30928  sw          $s3, 0x928($sp)
    ctx->pc = 0x2bfe18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2344), GPR_U32(ctx, 19));
    // 0x2bfe1c: 0xffbe0930  sd          $fp, 0x930($sp)
    ctx->pc = 0x2bfe1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2352), GPR_U64(ctx, 30));
    // 0x2bfe20: 0xad140010  sw          $s4, 0x10($t0)
    ctx->pc = 0x2bfe20u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 20));
    // 0x2bfe24: 0xafa20940  sw          $v0, 0x940($sp)
    ctx->pc = 0x2bfe24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2368), GPR_U32(ctx, 2));
    // 0x2bfe28: 0xad870020  sw          $a3, 0x20($t4)
    ctx->pc = 0x2bfe28u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 7));
    // 0x2bfe2c: 0xafb30950  sw          $s3, 0x950($sp)
    ctx->pc = 0x2bfe2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2384), GPR_U32(ctx, 19));
    // 0x2bfe30: 0xffb70958  sd          $s7, 0x958($sp)
    ctx->pc = 0x2bfe30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2392), GPR_U64(ctx, 23));
    // 0x2bfe34: 0xad940010  sw          $s4, 0x10($t4)
    ctx->pc = 0x2bfe34u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 20));
    // 0x2bfe38: 0xafa50968  sw          $a1, 0x968($sp)
    ctx->pc = 0x2bfe38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2408), GPR_U32(ctx, 5));
    // 0x2bfe3c: 0x8fae09fc  lw          $t6, 0x9FC($sp)
    ctx->pc = 0x2bfe3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2556)));
    // 0x2bfe40: 0x8faf0a08  lw          $t7, 0xA08($sp)
    ctx->pc = 0x2bfe40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2568)));
    // 0x2bfe44: 0xafa00988  sw          $zero, 0x988($sp)
    ctx->pc = 0x2bfe44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2440), GPR_U32(ctx, 0));
    // 0x2bfe48: 0xafae0980  sw          $t6, 0x980($sp)
    ctx->pc = 0x2bfe48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2432), GPR_U32(ctx, 14));
    // 0x2bfe4c: 0xadf60004  sw          $s6, 0x4($t7)
    ctx->pc = 0x2bfe4cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 22));
    // 0x2bfe50: 0xafa00994  sw          $zero, 0x994($sp)
    ctx->pc = 0x2bfe50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2452), GPR_U32(ctx, 0));
    // 0x2bfe54: 0x8fb10a0c  lw          $s1, 0xA0C($sp)
    ctx->pc = 0x2bfe54u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2572)));
    // 0x2bfe58: 0x8fb20a20  lw          $s2, 0xA20($sp)
    ctx->pc = 0x2bfe58u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2592)));
    // 0x2bfe5c: 0xafb1098c  sw          $s1, 0x98C($sp)
    ctx->pc = 0x2bfe5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2444), GPR_U32(ctx, 17));
    // 0x2bfe60: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x2BFE60u;
    SET_GPR_U32(ctx, 31, 0x2BFE68u);
    ctx->pc = 0x2BFE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFE60u;
    // 0x2bfe64: 0xae560004  sw          $s6, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x2BFE60u, 0x2BFE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFE68u;
label_2bfe68:
    // 0x2bfe68: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x2BFE68u;
    SET_GPR_U32(ctx, 31, 0x2BFE70u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x2BFE68u, 0x2BFE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFE70u;
label_2bfe70:
    // 0x2bfe70: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BFE70u;
    SET_GPR_U32(ctx, 31, 0x2BFE78u);
    ctx->pc = 0x2BFE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFE70u;
    // 0x2bfe74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BFE70u, 0x2BFE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFE78u;
label_2bfe78:
    // 0x2bfe78: 0x8fa50a08  lw          $a1, 0xA08($sp)
    ctx->pc = 0x2bfe78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2568)));
    // 0x2bfe7c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2bfe7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfe80: 0x27a60880  addiu       $a2, $sp, 0x880
    ctx->pc = 0x2bfe80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2176));
    // 0x2bfe84: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x2BFE84u;
    SET_GPR_U32(ctx, 31, 0x2BFE8Cu);
    ctx->pc = 0x2BFE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFE84u;
    // 0x2bfe88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x2BFE84u, 0x2BFE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFE8Cu;
label_2bfe8c:
    // 0x2bfe8c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x2BFE8Cu;
    SET_GPR_U32(ctx, 31, 0x2BFE94u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x2BFE8Cu, 0x2BFE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFE94u;
label_2bfe94:
    // 0x2bfe94: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BFE94u;
    SET_GPR_U32(ctx, 31, 0x2BFE9Cu);
    ctx->pc = 0x2BFE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFE94u;
    // 0x2bfe98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BFE94u, 0x2BFE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFE9Cu;
label_2bfe9c:
    // 0x2bfe9c: 0x8fa50a08  lw          $a1, 0xA08($sp)
    ctx->pc = 0x2bfe9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2568)));
    // 0x2bfea0: 0x27a60900  addiu       $a2, $sp, 0x900
    ctx->pc = 0x2bfea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2304));
    // 0x2bfea4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bfea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfea8: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x2BFEA8u;
    SET_GPR_U32(ctx, 31, 0x2BFEB0u);
    ctx->pc = 0x2BFEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFEA8u;
    // 0x2bfeac: 0x27a70440  addiu       $a3, $sp, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x2BFEA8u, 0x2BFEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFEB0u;
label_2bfeb0:
    // 0x2bfeb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2bfeb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bfeb4: 0x8fa50a10  lw          $a1, 0xA10($sp)
    ctx->pc = 0x2bfeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2576)));
label_2bfeb8:
    // 0x2bfeb8: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x2bfeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2bfebc: 0x8fa70a14  lw          $a3, 0xA14($sp)
    ctx->pc = 0x2bfebcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2580)));
    // 0x2bfec0: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x2bfec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2bfec4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2bfec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bfec8: 0x10470006  beq         $v0, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BFEC8u;
    {
        const bool branch_taken_0x2bfec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x2BFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFEC8u;
        // 0x2bfecc: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bfec8) {
            ctx->pc = 0x2BFEE4u;
            goto label_2bfee4;
        }
    }
    ctx->pc = 0x2BFED0u;
    // 0x2bfed0: 0x8fa80a18  lw          $t0, 0xA18($sp)
    ctx->pc = 0x2bfed0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2584)));
    // 0x2bfed4: 0x10480003  beq         $v0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BFED4u;
    {
        const bool branch_taken_0x2bfed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x2BFED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFED4u;
        // 0x2bfed8: 0x8fac0a1c  lw          $t4, 0xA1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bfed4) {
            ctx->pc = 0x2BFEE4u;
            goto label_2bfee4;
        }
    }
    ctx->pc = 0x2BFEDCu;
    // 0x2bfedc: 0x544c0005  bnel        $v0, $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BFEDCu;
    {
        const bool branch_taken_0x2bfedc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        if (branch_taken_0x2bfedc) {
            ctx->pc = 0x2BFEE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BFEDCu;
            // 0x2bfee0: 0x3a32021  addu        $a0, $sp, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BFEF4u;
            goto label_2bfef4;
        }
    }
    ctx->pc = 0x2BFEE4u;
label_2bfee4:
    // 0x2bfee4: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x2bfee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x2bfee8: 0x24820440  addiu       $v0, $a0, 0x440
    ctx->pc = 0x2bfee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1088));
    // 0x2bfeec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2BFEECu;
    {
        const bool branch_taken_0x2bfeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFEECu;
        // 0x2bfef0: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bfeec) {
            ctx->pc = 0x2BFF0Cu;
            goto label_2bff0c;
        }
    }
    ctx->pc = 0x2BFEF4u;
label_2bfef4:
    // 0x2bfef4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2bfef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2bfef8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2bfef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2bfefc: 0x24630440  addiu       $v1, $v1, 0x440
    ctx->pc = 0x2bfefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1088));
    // 0x2bff00: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2bff00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bff04: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2bff04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2bff08: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2bff08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2bff0c:
    // 0x2bff0c: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x2bff0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2bff10: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x2bff10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2bff14: 0x2cc30043  sltiu       $v1, $a2, 0x43
    ctx->pc = 0x2bff14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)67) ? 1 : 0);
    // 0x2bff18: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2BFF18u;
    {
        const bool branch_taken_0x2bff18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BFF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BFF18u;
        // 0x2bff1c: 0x8fa50a10  lw          $a1, 0xA10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bff18) {
            ctx->pc = 0x2BFEB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bfeb8;
        }
    }
    ctx->pc = 0x2BFF20u;
    // 0x2bff20: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x2BFF20u;
    SET_GPR_U32(ctx, 31, 0x2BFF28u);
    ctx->pc = 0x2BFF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFF20u;
    // 0x2bff24: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x2BFF20u, 0x2BFF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFF28u;
label_2bff28:
    // 0x2bff28: 0xafb009a8  sw          $s0, 0x9A8($sp)
    ctx->pc = 0x2bff28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2472), GPR_U32(ctx, 16));
    // 0x2bff2c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BFF2Cu;
    SET_GPR_U32(ctx, 31, 0x2BFF34u);
    ctx->pc = 0x2BFF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFF2Cu;
    // 0x2bff30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BFF2Cu, 0x2BFF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFF34u;
label_2bff34:
    // 0x2bff34: 0x8fa50a08  lw          $a1, 0xA08($sp)
    ctx->pc = 0x2bff34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2568)));
    // 0x2bff38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2bff38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bff3c: 0x8fa60a28  lw          $a2, 0xA28($sp)
    ctx->pc = 0x2bff3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2600)));
    // 0x2bff40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2bff40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bff44: 0xc1fe64e  jal         func_7F9938
    ctx->pc = 0x2BFF44u;
    SET_GPR_U32(ctx, 31, 0x2BFF4Cu);
    ctx->pc = 0x2BFF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFF44u;
    // 0x2bff48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9938u, 0x2BFF44u, 0x2BFF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFF4Cu;
label_2bff4c:
    // 0x2bff4c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x2BFF4Cu;
    SET_GPR_U32(ctx, 31, 0x2BFF54u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x2BFF4Cu, 0x2BFF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFF54u;
label_2bff54:
    // 0x2bff54: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BFF54u;
    SET_GPR_U32(ctx, 31, 0x2BFF5Cu);
    ctx->pc = 0x2BFF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFF54u;
    // 0x2bff58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BFF54u, 0x2BFF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFF5Cu;
label_2bff5c:
    // 0x2bff5c: 0x8fa50a08  lw          $a1, 0xA08($sp)
    ctx->pc = 0x2bff5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2568)));
    // 0x2bff60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bff60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bff64: 0x8fa60a24  lw          $a2, 0xA24($sp)
    ctx->pc = 0x2bff64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2596)));
    // 0x2bff68: 0x27a70440  addiu       $a3, $sp, 0x440
    ctx->pc = 0x2bff68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
    // 0x2bff6c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2bff6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bff70: 0xc1fea2e  jal         func_7FA8B8
    ctx->pc = 0x2BFF70u;
    SET_GPR_U32(ctx, 31, 0x2BFF78u);
    ctx->pc = 0x2BFF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFF70u;
    // 0x2bff74: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA8B8u, 0x2BFF70u, 0x2BFF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFF78u;
label_2bff78:
    // 0x2bff78: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x2bff78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2bff7c: 0x5460ff86  bnel        $v1, $zero, . + 4 + (-0x7A << 2)
    ctx->pc = 0x2BFF7Cu;
    {
        const bool branch_taken_0x2bff7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bff7c) {
            ctx->pc = 0x2BFF80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BFF7Cu;
            // 0x2bff80: 0x8fb109ec  lw          $s1, 0x9EC($sp) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2540)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BFD98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bfd98;
        }
    }
    ctx->pc = 0x2BFF84u;
    // 0x2bff84: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x2BFF84u;
    SET_GPR_U32(ctx, 31, 0x2BFF8Cu);
    ctx->pc = 0x2BFF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFF84u;
    // 0x2bff88: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x2BFF84u, 0x2BFF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFF8Cu;
label_2bff8c:
    // 0x2bff8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2bff8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bff90: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BFF90u;
    SET_GPR_U32(ctx, 31, 0x2BFF98u);
    ctx->pc = 0x2BFF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFF90u;
    // 0x2bff94: 0x261058e0  addiu       $s0, $s0, 0x58E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BFF90u, 0x2BFF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFF98u;
label_2bff98:
    // 0x2bff98: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x2bff98u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x2bff9c: 0x8fa709a0  lw          $a3, 0x9A0($sp)
    ctx->pc = 0x2bff9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2464)));
    // 0x2bffa0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bffa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bffa4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bffa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bffa8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BFFA8u;
    SET_GPR_U32(ctx, 31, 0x2BFFB0u);
    ctx->pc = 0x2BFFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFFA8u;
    // 0x2bffac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BFFA8u, 0x2BFFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFFB0u;
label_2bffb0:
    // 0x2bffb0: 0xc0afa02  jal         func_2BE808
    ctx->pc = 0x2BFFB0u;
    SET_GPR_U32(ctx, 31, 0x2BFFB8u);
    ctx->pc = 0x2BFFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFFB0u;
    // 0x2bffb4: 0x26315910  addiu       $s1, $s1, 0x5910 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 22800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE808u, 0x2BFFB0u, 0x2BFFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFFB8u;
label_2bffb8:
    // 0x2bffb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bffb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bffbc: 0xc0af9e0  jal         func_2BE780
    ctx->pc = 0x2BFFBCu;
    SET_GPR_U32(ctx, 31, 0x2BFFC4u);
    ctx->pc = 0x2BFFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFFBCu;
    // 0x2bffc0: 0xa382048d  sb          $v0, 0x48D($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 1165), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE780u, 0x2BFFBCu, 0x2BFFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFFC4u;
label_2bffc4:
    // 0x2bffc4: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x2BFFC4u;
    SET_GPR_U32(ctx, 31, 0x2BFFCCu);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x2BFFC4u, 0x2BFFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFFCCu;
label_2bffcc:
    // 0x2bffcc: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BFFCCu;
    SET_GPR_U32(ctx, 31, 0x2BFFD4u);
    ctx->pc = 0x2BFFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFFCCu;
    // 0x2bffd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BFFCCu, 0x2BFFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFFD4u;
label_2bffd4:
    // 0x2bffd4: 0x8fa809a0  lw          $t0, 0x9A0($sp)
    ctx->pc = 0x2bffd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2464)));
    // 0x2bffd8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2bffd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bffdc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bffdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bffe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bffe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bffe4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BFFE4u;
    SET_GPR_U32(ctx, 31, 0x2BFFECu);
    ctx->pc = 0x2BFFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BFFE4u;
    // 0x2bffe8: 0x2407fffd  addiu       $a3, $zero, -0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BFFE4u, 0x2BFFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BFFECu;
label_2bffec:
    // 0x2bffec: 0x7bb00ac0  lq          $s0, 0xAC0($sp)
    ctx->pc = 0x2bffecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2752)));
    // 0x2bfff0: 0x7bb10ab0  lq          $s1, 0xAB0($sp)
    ctx->pc = 0x2bfff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2736)));
    // 0x2bfff4: 0x7bb20aa0  lq          $s2, 0xAA0($sp)
    ctx->pc = 0x2bfff4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2720)));
    // 0x2bfff8: 0x7bb30a90  lq          $s3, 0xA90($sp)
    ctx->pc = 0x2bfff8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2704)));
    // 0x2bfffc: 0x7bb40a80  lq          $s4, 0xA80($sp)
    ctx->pc = 0x2bfffcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2688)));
    // 0x2c0000: 0x7bb50a70  lq          $s5, 0xA70($sp)
    ctx->pc = 0x2c0000u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2672)));
    // 0x2c0004: 0x7bb60a60  lq          $s6, 0xA60($sp)
    ctx->pc = 0x2c0004u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2656)));
    // 0x2c0008: 0x7bb70a50  lq          $s7, 0xA50($sp)
    ctx->pc = 0x2c0008u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 2640)));
    // 0x2c000c: 0x7bbe0a40  lq          $fp, 0xA40($sp)
    ctx->pc = 0x2c000cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 2624)));
    // 0x2c0010: 0xdfbf0a30  ld          $ra, 0xA30($sp)
    ctx->pc = 0x2c0010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2608)));
    // 0x2c0014: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0014u;
        // 0x2c0018: 0x27bd0ad0  addiu       $sp, $sp, 0xAD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2768));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C001Cu;
    // 0x2c001c: 0x0  nop
    ctx->pc = 0x2c001cu;
    // NOP
}
