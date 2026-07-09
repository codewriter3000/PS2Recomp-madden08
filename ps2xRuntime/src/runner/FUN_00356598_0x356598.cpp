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

// Function: FUN_00356598
// Address: 0x356598 - 0x356860
void FUN_00356598_0x356598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00356598_0x356598");
#endif

    switch (ctx->pc) {
        case 0x356598u: goto label_356598;
        case 0x35659cu: goto label_35659c;
        case 0x3565a0u: goto label_3565a0;
        case 0x3565a4u: goto label_3565a4;
        case 0x3565a8u: goto label_3565a8;
        case 0x3565acu: goto label_3565ac;
        case 0x3565b0u: goto label_3565b0;
        case 0x3565b4u: goto label_3565b4;
        case 0x3565b8u: goto label_3565b8;
        case 0x3565bcu: goto label_3565bc;
        case 0x3565c0u: goto label_3565c0;
        case 0x3565c4u: goto label_3565c4;
        case 0x3565c8u: goto label_3565c8;
        case 0x3565ccu: goto label_3565cc;
        case 0x3565d0u: goto label_3565d0;
        case 0x3565d4u: goto label_3565d4;
        case 0x3565d8u: goto label_3565d8;
        case 0x3565dcu: goto label_3565dc;
        case 0x3565e0u: goto label_3565e0;
        case 0x3565e4u: goto label_3565e4;
        case 0x3565e8u: goto label_3565e8;
        case 0x3565ecu: goto label_3565ec;
        case 0x3565f0u: goto label_3565f0;
        case 0x3565f4u: goto label_3565f4;
        case 0x3565f8u: goto label_3565f8;
        case 0x3565fcu: goto label_3565fc;
        case 0x356600u: goto label_356600;
        case 0x356604u: goto label_356604;
        case 0x356608u: goto label_356608;
        case 0x35660cu: goto label_35660c;
        case 0x356610u: goto label_356610;
        case 0x356614u: goto label_356614;
        case 0x356618u: goto label_356618;
        case 0x35661cu: goto label_35661c;
        case 0x356620u: goto label_356620;
        case 0x356624u: goto label_356624;
        case 0x356628u: goto label_356628;
        case 0x35662cu: goto label_35662c;
        case 0x356630u: goto label_356630;
        case 0x356634u: goto label_356634;
        case 0x356638u: goto label_356638;
        case 0x35663cu: goto label_35663c;
        case 0x356640u: goto label_356640;
        case 0x356644u: goto label_356644;
        case 0x356648u: goto label_356648;
        case 0x35664cu: goto label_35664c;
        case 0x356650u: goto label_356650;
        case 0x356654u: goto label_356654;
        case 0x356658u: goto label_356658;
        case 0x35665cu: goto label_35665c;
        case 0x356660u: goto label_356660;
        case 0x356664u: goto label_356664;
        case 0x356668u: goto label_356668;
        case 0x35666cu: goto label_35666c;
        case 0x356670u: goto label_356670;
        case 0x356674u: goto label_356674;
        case 0x356678u: goto label_356678;
        case 0x35667cu: goto label_35667c;
        case 0x356680u: goto label_356680;
        case 0x356684u: goto label_356684;
        case 0x356688u: goto label_356688;
        case 0x35668cu: goto label_35668c;
        case 0x356690u: goto label_356690;
        case 0x356694u: goto label_356694;
        case 0x356698u: goto label_356698;
        case 0x35669cu: goto label_35669c;
        case 0x3566a0u: goto label_3566a0;
        case 0x3566a4u: goto label_3566a4;
        case 0x3566a8u: goto label_3566a8;
        case 0x3566acu: goto label_3566ac;
        case 0x3566b0u: goto label_3566b0;
        case 0x3566b4u: goto label_3566b4;
        case 0x3566b8u: goto label_3566b8;
        case 0x3566bcu: goto label_3566bc;
        case 0x3566c0u: goto label_3566c0;
        case 0x3566c4u: goto label_3566c4;
        case 0x3566c8u: goto label_3566c8;
        case 0x3566ccu: goto label_3566cc;
        case 0x3566d0u: goto label_3566d0;
        case 0x3566d4u: goto label_3566d4;
        case 0x3566d8u: goto label_3566d8;
        case 0x3566dcu: goto label_3566dc;
        case 0x3566e0u: goto label_3566e0;
        case 0x3566e4u: goto label_3566e4;
        case 0x3566e8u: goto label_3566e8;
        case 0x3566ecu: goto label_3566ec;
        case 0x3566f0u: goto label_3566f0;
        case 0x3566f4u: goto label_3566f4;
        case 0x3566f8u: goto label_3566f8;
        case 0x3566fcu: goto label_3566fc;
        case 0x356700u: goto label_356700;
        case 0x356704u: goto label_356704;
        case 0x356708u: goto label_356708;
        case 0x35670cu: goto label_35670c;
        case 0x356710u: goto label_356710;
        case 0x356714u: goto label_356714;
        case 0x356718u: goto label_356718;
        case 0x35671cu: goto label_35671c;
        case 0x356720u: goto label_356720;
        case 0x356724u: goto label_356724;
        case 0x356728u: goto label_356728;
        case 0x35672cu: goto label_35672c;
        case 0x356730u: goto label_356730;
        case 0x356734u: goto label_356734;
        case 0x356738u: goto label_356738;
        case 0x35673cu: goto label_35673c;
        case 0x356740u: goto label_356740;
        case 0x356744u: goto label_356744;
        case 0x356748u: goto label_356748;
        case 0x35674cu: goto label_35674c;
        case 0x356750u: goto label_356750;
        case 0x356754u: goto label_356754;
        case 0x356758u: goto label_356758;
        case 0x35675cu: goto label_35675c;
        case 0x356760u: goto label_356760;
        case 0x356764u: goto label_356764;
        case 0x356768u: goto label_356768;
        case 0x35676cu: goto label_35676c;
        case 0x356770u: goto label_356770;
        case 0x356774u: goto label_356774;
        case 0x356778u: goto label_356778;
        case 0x35677cu: goto label_35677c;
        case 0x356780u: goto label_356780;
        case 0x356784u: goto label_356784;
        case 0x356788u: goto label_356788;
        case 0x35678cu: goto label_35678c;
        case 0x356790u: goto label_356790;
        case 0x356794u: goto label_356794;
        case 0x356798u: goto label_356798;
        case 0x35679cu: goto label_35679c;
        case 0x3567a0u: goto label_3567a0;
        case 0x3567a4u: goto label_3567a4;
        case 0x3567a8u: goto label_3567a8;
        case 0x3567acu: goto label_3567ac;
        case 0x3567b0u: goto label_3567b0;
        case 0x3567b4u: goto label_3567b4;
        case 0x3567b8u: goto label_3567b8;
        case 0x3567bcu: goto label_3567bc;
        case 0x3567c0u: goto label_3567c0;
        case 0x3567c4u: goto label_3567c4;
        case 0x3567c8u: goto label_3567c8;
        case 0x3567ccu: goto label_3567cc;
        case 0x3567d0u: goto label_3567d0;
        case 0x3567d4u: goto label_3567d4;
        case 0x3567d8u: goto label_3567d8;
        case 0x3567dcu: goto label_3567dc;
        case 0x3567e0u: goto label_3567e0;
        case 0x3567e4u: goto label_3567e4;
        case 0x3567e8u: goto label_3567e8;
        case 0x3567ecu: goto label_3567ec;
        case 0x3567f0u: goto label_3567f0;
        case 0x3567f4u: goto label_3567f4;
        case 0x3567f8u: goto label_3567f8;
        case 0x3567fcu: goto label_3567fc;
        case 0x356800u: goto label_356800;
        case 0x356804u: goto label_356804;
        case 0x356808u: goto label_356808;
        case 0x35680cu: goto label_35680c;
        case 0x356810u: goto label_356810;
        case 0x356814u: goto label_356814;
        case 0x356818u: goto label_356818;
        case 0x35681cu: goto label_35681c;
        case 0x356820u: goto label_356820;
        case 0x356824u: goto label_356824;
        case 0x356828u: goto label_356828;
        case 0x35682cu: goto label_35682c;
        case 0x356830u: goto label_356830;
        case 0x356834u: goto label_356834;
        case 0x356838u: goto label_356838;
        case 0x35683cu: goto label_35683c;
        case 0x356840u: goto label_356840;
        case 0x356844u: goto label_356844;
        case 0x356848u: goto label_356848;
        case 0x35684cu: goto label_35684c;
        case 0x356850u: goto label_356850;
        case 0x356854u: goto label_356854;
        case 0x356858u: goto label_356858;
        case 0x35685cu: goto label_35685c;
        default: break;
    }

    ctx->pc = 0x356598u;

label_356598:
    // 0x356598: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x356598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_35659c:
    // 0x35659c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x35659cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_3565a0:
    // 0x3565a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3565a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_3565a4:
    // 0x3565a4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3565a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_3565a8:
    // 0x3565a8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3565a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3565ac:
    // 0x3565ac: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3565acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_3565b0:
    // 0x3565b0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3565b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_3565b4:
    // 0x3565b4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3565b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_3565b8:
    // 0x3565b8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3565b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_3565bc:
    // 0x3565bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3565bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_3565c0:
    // 0x3565c0: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x3565c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_3565c4:
    // 0x3565c4: 0x1040009a  beqz        $v0, . + 4 + (0x9A << 2)
label_3565c8:
    if (ctx->pc == 0x3565C8u) {
        ctx->pc = 0x3565C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3565C4u;
        // 0x3565c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3565CCu;
        goto label_3565cc;
    }
    ctx->pc = 0x3565C4u;
    {
        const bool branch_taken_0x3565c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3565C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3565C4u;
        // 0x3565c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3565c4) {
            ctx->pc = 0x356830u;
            goto label_356830;
        }
    }
    ctx->pc = 0x3565CCu;
label_3565cc:
    // 0x3565cc: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x3565ccu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
label_3565d0:
    // 0x3565d0: 0x24030674  addiu       $v1, $zero, 0x674
    ctx->pc = 0x3565d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1652));
label_3565d4:
    // 0x3565d4: 0x0  nop
    ctx->pc = 0x3565d4u;
    // NOP
label_3565d8:
    // 0x3565d8: 0x8ea40108  lw          $a0, 0x108($s5)
    ctx->pc = 0x3565d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 264)));
label_3565dc:
    // 0x3565dc: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x3565dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3565e0:
    // 0x3565e0: 0x3c022b70  lui         $v0, 0x2B70
    ctx->pc = 0x3565e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11120 << 16));
label_3565e4:
    // 0x3565e4: 0x34426f70  ori         $v0, $v0, 0x6F70
    ctx->pc = 0x3565e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28528);
label_3565e8:
    // 0x3565e8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x3565e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_3565ec:
    // 0x3565ec: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x3565ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_3565f0:
    // 0x3565f0: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
label_3565f4:
    if (ctx->pc == 0x3565F4u) {
        ctx->pc = 0x3565F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3565F0u;
        // 0x3565f4: 0x3c022b72  lui         $v0, 0x2B72 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11122 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3565F8u;
        goto label_3565f8;
    }
    ctx->pc = 0x3565F0u;
    {
        const bool branch_taken_0x3565f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3565F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3565F0u;
        // 0x3565f4: 0x3c022b72  lui         $v0, 0x2B72 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11122 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3565f0) {
            ctx->pc = 0x35660Cu;
            goto label_35660c;
        }
    }
    ctx->pc = 0x3565F8u;
label_3565f8:
    // 0x3565f8: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x3565f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
label_3565fc:
    // 0x3565fc: 0x1082004e  beq         $a0, $v0, . + 4 + (0x4E << 2)
label_356600:
    if (ctx->pc == 0x356600u) {
        ctx->pc = 0x356600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3565FCu;
        // 0x356600: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356604u;
        goto label_356604;
    }
    ctx->pc = 0x3565FCu;
    {
        const bool branch_taken_0x3565fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x356600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3565FCu;
        // 0x356600: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3565fc) {
            ctx->pc = 0x356738u;
            goto label_356738;
        }
    }
    ctx->pc = 0x356604u;
label_356604:
    // 0x356604: 0x10000086  b           . + 4 + (0x86 << 2)
label_356608:
    if (ctx->pc == 0x356608u) {
        ctx->pc = 0x356608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356604u;
        // 0x356608: 0x8ea2010c  lw          $v0, 0x10C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35660Cu;
        goto label_35660c;
    }
    ctx->pc = 0x356604u;
    {
        const bool branch_taken_0x356604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x356608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356604u;
        // 0x356608: 0x8ea2010c  lw          $v0, 0x10C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356604) {
            ctx->pc = 0x356820u;
            goto label_356820;
        }
    }
    ctx->pc = 0x35660Cu;
label_35660c:
    // 0x35660c: 0x26340001  addiu       $s4, $s1, 0x1
    ctx->pc = 0x35660cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_356610:
    // 0x356610: 0x80620010  lb          $v0, 0x10($v1)
    ctx->pc = 0x356610u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
label_356614:
    // 0x356614: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
label_356618:
    if (ctx->pc == 0x356618u) {
        ctx->pc = 0x356618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356614u;
        // 0x356618: 0x24710010  addiu       $s1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35661Cu;
        goto label_35661c;
    }
    ctx->pc = 0x356614u;
    {
        const bool branch_taken_0x356614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x356618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356614u;
        // 0x356618: 0x24710010  addiu       $s1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356614) {
            ctx->pc = 0x35681Cu;
            goto label_35681c;
        }
    }
    ctx->pc = 0x35661Cu;
label_35661c:
    // 0x35661c: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x35661cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_356620:
    // 0x356620: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x356620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
label_356624:
    // 0x356624: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x356624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_356628:
    // 0x356628: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_35662c:
    if (ctx->pc == 0x35662Cu) {
        ctx->pc = 0x35662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356628u;
        // 0x35662c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356630u;
        goto label_356630;
    }
    ctx->pc = 0x356628u;
    {
        const bool branch_taken_0x356628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356628u;
        // 0x35662c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356628) {
            ctx->pc = 0x356658u;
            goto label_356658;
        }
    }
    ctx->pc = 0x356630u;
label_356630:
    // 0x356630: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x356630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_356634:
    // 0x356634: 0x0  nop
    ctx->pc = 0x356634u;
    // NOP
label_356638:
    // 0x356638: 0x30c4000f  andi        $a0, $a2, 0xF
    ctx->pc = 0x356638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
label_35663c:
    // 0x35663c: 0x2451818  mult        $v1, $s2, $a1
    ctx->pc = 0x35663cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_356640:
    // 0x356640: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x356640u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_356644:
    // 0x356644: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x356644u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_356648:
    // 0x356648: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x356648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
label_35664c:
    // 0x35664c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x35664cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_356650:
    // 0x356650: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_356654:
    if (ctx->pc == 0x356654u) {
        ctx->pc = 0x356654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356650u;
        // 0x356654: 0x649021  addu        $s2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356658u;
        goto label_356658;
    }
    ctx->pc = 0x356650u;
    {
        const bool branch_taken_0x356650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x356654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356650u;
        // 0x356654: 0x649021  addu        $s2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356650) {
            ctx->pc = 0x356638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_356638;
        }
    }
    ctx->pc = 0x356658u;
label_356658:
    // 0x356658: 0x12400070  beqz        $s2, . + 4 + (0x70 << 2)
label_35665c:
    if (ctx->pc == 0x35665Cu) {
        ctx->pc = 0x35665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356658u;
        // 0x35665c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356660u;
        goto label_356660;
    }
    ctx->pc = 0x356658u;
    {
        const bool branch_taken_0x356658 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x35665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356658u;
        // 0x35665c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356658) {
            ctx->pc = 0x35681Cu;
            goto label_35681c;
        }
    }
    ctx->pc = 0x356660u;
label_356660:
    // 0x356660: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x356660u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_356664:
    // 0x356664: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x356664u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_356668:
    // 0x356668: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x356668u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_35666c:
    // 0x35666c: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x35666cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
label_356670:
    // 0x356670: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x356670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_356674:
    // 0x356674: 0x0  nop
    ctx->pc = 0x356674u;
    // NOP
label_356678:
    // 0x356678: 0x0  nop
    ctx->pc = 0x356678u;
    // NOP
label_35667c:
    // 0x35667c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_356680:
    if (ctx->pc == 0x356680u) {
        ctx->pc = 0x356680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35667Cu;
        // 0x356680: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356684u;
        goto label_356684;
    }
    ctx->pc = 0x35667Cu;
    {
        const bool branch_taken_0x35667c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35667c) {
            ctx->pc = 0x356680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35667Cu;
            // 0x356680: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x356668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_356668;
        }
    }
    ctx->pc = 0x356684u;
label_356684:
    // 0x356684: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x356684u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_356688:
    // 0x356688: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x356688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_35668c:
    // 0x35668c: 0xc117a02  jal         func_45E808
label_356690:
    if (ctx->pc == 0x356690u) {
        ctx->pc = 0x356690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35668Cu;
        // 0x356690: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356694u;
        goto label_356694;
    }
    ctx->pc = 0x35668Cu;
    SET_GPR_U32(ctx, 31, 0x356694u);
    ctx->pc = 0x356690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35668Cu;
    // 0x356690: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35668Cu, 0x356694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356694u;
label_356694:
    // 0x356694: 0xc117170  jal         func_45C5C0
label_356698:
    if (ctx->pc == 0x356698u) {
        ctx->pc = 0x356698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356694u;
        // 0x356698: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35669Cu;
        goto label_35669c;
    }
    ctx->pc = 0x356694u;
    SET_GPR_U32(ctx, 31, 0x35669Cu);
    ctx->pc = 0x356698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356694u;
    // 0x356698: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x356694u, 0x35669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35669Cu;
label_35669c:
    // 0x35669c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35669cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3566a0:
    // 0x3566a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3566a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3566a4:
    // 0x3566a4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x3566a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3566a8:
    // 0x3566a8: 0xc115ce6  jal         func_457398
label_3566ac:
    if (ctx->pc == 0x3566ACu) {
        ctx->pc = 0x3566ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566A8u;
        // 0x3566ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3566B0u;
        goto label_3566b0;
    }
    ctx->pc = 0x3566A8u;
    SET_GPR_U32(ctx, 31, 0x3566B0u);
    ctx->pc = 0x3566ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3566A8u;
    // 0x3566ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3566A8u, 0x3566B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3566B0u;
label_3566b0:
    // 0x3566b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3566b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3566b4:
    // 0x3566b4: 0xc0d662a  jal         func_3598A8
label_3566b8:
    if (ctx->pc == 0x3566B8u) {
        ctx->pc = 0x3566B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566B4u;
        // 0x3566b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3566BCu;
        goto label_3566bc;
    }
    ctx->pc = 0x3566B4u;
    SET_GPR_U32(ctx, 31, 0x3566BCu);
    ctx->pc = 0x3566B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3566B4u;
    // 0x3566b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3598A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3598A8u, 0x3566B4u, 0x3566BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3566BCu;
label_3566bc:
    // 0x3566bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3566bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3566c0:
    // 0x3566c0: 0xc117a4c  jal         func_45E930
label_3566c4:
    if (ctx->pc == 0x3566C4u) {
        ctx->pc = 0x3566C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566C0u;
        // 0x3566c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3566C8u;
        goto label_3566c8;
    }
    ctx->pc = 0x3566C0u;
    SET_GPR_U32(ctx, 31, 0x3566C8u);
    ctx->pc = 0x3566C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3566C0u;
    // 0x3566c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3566C0u, 0x3566C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3566C8u;
label_3566c8:
    // 0x3566c8: 0xc0d677a  jal         func_359DE8
label_3566cc:
    if (ctx->pc == 0x3566CCu) {
        ctx->pc = 0x3566CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566C8u;
        // 0x3566cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3566D0u;
        goto label_3566d0;
    }
    ctx->pc = 0x3566C8u;
    SET_GPR_U32(ctx, 31, 0x3566D0u);
    ctx->pc = 0x3566CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3566C8u;
    // 0x3566cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DE8u, 0x3566C8u, 0x3566D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3566D0u;
label_3566d0:
    // 0x3566d0: 0x4420015  bltzl       $v0, . + 4 + (0x15 << 2)
label_3566d4:
    if (ctx->pc == 0x3566D4u) {
        ctx->pc = 0x3566D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566D0u;
        // 0x3566d4: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3566D8u;
        goto label_3566d8;
    }
    ctx->pc = 0x3566D0u;
    {
        const bool branch_taken_0x3566d0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3566d0) {
            ctx->pc = 0x3566D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3566D0u;
            // 0x3566d4: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x356728u;
            goto label_356728;
        }
    }
    ctx->pc = 0x3566D8u;
label_3566d8:
    // 0x3566d8: 0x26b30024  addiu       $s3, $s5, 0x24
    ctx->pc = 0x3566d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
label_3566dc:
    // 0x3566dc: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x3566dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3566e0:
    // 0x3566e0: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_3566e4:
    if (ctx->pc == 0x3566E4u) {
        ctx->pc = 0x3566E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566E0u;
        // 0x3566e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3566E8u;
        goto label_3566e8;
    }
    ctx->pc = 0x3566E0u;
    {
        const bool branch_taken_0x3566e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3566E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566E0u;
        // 0x3566e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3566e0) {
            ctx->pc = 0x356724u;
            goto label_356724;
        }
    }
    ctx->pc = 0x3566E8u;
label_3566e8:
    // 0x3566e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3566e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3566ec:
    // 0x3566ec: 0x0  nop
    ctx->pc = 0x3566ecu;
    // NOP
label_3566f0:
    // 0x3566f0: 0xc117016  jal         func_45C058
label_3566f4:
    if (ctx->pc == 0x3566F4u) {
        ctx->pc = 0x3566F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566F0u;
        // 0x3566f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3566F8u;
        goto label_3566f8;
    }
    ctx->pc = 0x3566F0u;
    SET_GPR_U32(ctx, 31, 0x3566F8u);
    ctx->pc = 0x3566F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3566F0u;
    // 0x3566f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3566F0u, 0x3566F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3566F8u;
label_3566f8:
    // 0x3566f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3566f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3566fc:
    // 0x3566fc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x3566fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_356700:
    // 0x356700: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x356700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356704:
    // 0x356704: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x356704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_356708:
    // 0x356708: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x356708u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35670c:
    // 0x35670c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35670cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_356710:
    // 0x356710: 0x60f809  jalr        $v1
label_356714:
    if (ctx->pc == 0x356714u) {
        ctx->pc = 0x356714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356710u;
        // 0x356714: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356718u;
        goto label_356718;
    }
    ctx->pc = 0x356710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x356718u);
        ctx->pc = 0x356714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356710u;
        // 0x356714: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356710u, 0x356718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x356718u;
label_356718:
    // 0x356718: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x356718u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_35671c:
    // 0x35671c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_356720:
    if (ctx->pc == 0x356720u) {
        ctx->pc = 0x356720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35671Cu;
        // 0x356720: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356724u;
        goto label_356724;
    }
    ctx->pc = 0x35671Cu;
    {
        const bool branch_taken_0x35671c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x356720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35671Cu;
        // 0x356720: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35671c) {
            ctx->pc = 0x3566F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3566f0;
        }
    }
    ctx->pc = 0x356724u;
label_356724:
    // 0x356724: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x356724u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_356728:
    // 0x356728: 0x5440ffbd  bnel        $v0, $zero, . + 4 + (-0x43 << 2)
label_35672c:
    if (ctx->pc == 0x35672Cu) {
        ctx->pc = 0x35672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356728u;
        // 0x35672c: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356730u;
        goto label_356730;
    }
    ctx->pc = 0x356728u;
    {
        const bool branch_taken_0x356728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x356728) {
            ctx->pc = 0x35672Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x356728u;
            // 0x35672c: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x356620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_356620;
        }
    }
    ctx->pc = 0x356730u;
label_356730:
    // 0x356730: 0x1000003b  b           . + 4 + (0x3B << 2)
label_356734:
    if (ctx->pc == 0x356734u) {
        ctx->pc = 0x356734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356730u;
        // 0x356734: 0x8ea2010c  lw          $v0, 0x10C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356738u;
        goto label_356738;
    }
    ctx->pc = 0x356730u;
    {
        const bool branch_taken_0x356730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x356734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356730u;
        // 0x356734: 0x8ea2010c  lw          $v0, 0x10C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356730) {
            ctx->pc = 0x356820u;
            goto label_356820;
        }
    }
    ctx->pc = 0x356738u;
label_356738:
    // 0x356738: 0x24700010  addiu       $s0, $v1, 0x10
    ctx->pc = 0x356738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_35673c:
    // 0x35673c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35673cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_356740:
    // 0x356740: 0x24a5fda8  addiu       $a1, $a1, -0x258
    ctx->pc = 0x356740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966696));
label_356744:
    // 0x356744: 0xc0f7284  jal         func_3DCA10
label_356748:
    if (ctx->pc == 0x356748u) {
        ctx->pc = 0x356748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356744u;
        // 0x356748: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35674Cu;
        goto label_35674c;
    }
    ctx->pc = 0x356744u;
    SET_GPR_U32(ctx, 31, 0x35674Cu);
    ctx->pc = 0x356748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356744u;
    // 0x356748: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x356744u, 0x35674Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35674Cu;
label_35674c:
    // 0x35674c: 0x26340001  addiu       $s4, $s1, 0x1
    ctx->pc = 0x35674cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_356750:
    // 0x356750: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x356750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356754:
    // 0x356754: 0xc0f73f0  jal         func_3DCFC0
label_356758:
    if (ctx->pc == 0x356758u) {
        ctx->pc = 0x356758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356754u;
        // 0x356758: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35675Cu;
        goto label_35675c;
    }
    ctx->pc = 0x356754u;
    SET_GPR_U32(ctx, 31, 0x35675Cu);
    ctx->pc = 0x356758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356754u;
    // 0x356758: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x356754u, 0x35675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35675Cu;
label_35675c:
    // 0x35675c: 0x440002f  bltz        $v0, . + 4 + (0x2F << 2)
label_356760:
    if (ctx->pc == 0x356760u) {
        ctx->pc = 0x356760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35675Cu;
        // 0x356760: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356764u;
        goto label_356764;
    }
    ctx->pc = 0x35675Cu;
    {
        const bool branch_taken_0x35675c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x356760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35675Cu;
        // 0x356760: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35675c) {
            ctx->pc = 0x35681Cu;
            goto label_35681c;
        }
    }
    ctx->pc = 0x356764u;
label_356764:
    // 0x356764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x356764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356768:
    // 0x356768: 0xc0f7284  jal         func_3DCA10
label_35676c:
    if (ctx->pc == 0x35676Cu) {
        ctx->pc = 0x35676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356768u;
        // 0x35676c: 0x24a5fdb0  addiu       $a1, $a1, -0x250 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356770u;
        goto label_356770;
    }
    ctx->pc = 0x356768u;
    SET_GPR_U32(ctx, 31, 0x356770u);
    ctx->pc = 0x35676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356768u;
    // 0x35676c: 0x24a5fdb0  addiu       $a1, $a1, -0x250 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x356768u, 0x356770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356770u;
label_356770:
    // 0x356770: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_356774:
    if (ctx->pc == 0x356774u) {
        ctx->pc = 0x356774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356770u;
        // 0x356774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356778u;
        goto label_356778;
    }
    ctx->pc = 0x356770u;
    {
        const bool branch_taken_0x356770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x356774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356770u;
        // 0x356774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356770) {
            ctx->pc = 0x3567ACu;
            goto label_3567ac;
        }
    }
    ctx->pc = 0x356778u;
label_356778:
    // 0x356778: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x356778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35677c:
    // 0x35677c: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x35677cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_356780:
    // 0x356780: 0xc0f75f4  jal         func_3DD7D0
label_356784:
    if (ctx->pc == 0x356784u) {
        ctx->pc = 0x356784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356780u;
        // 0x356784: 0x26c7fda0  addiu       $a3, $s6, -0x260 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294966688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356788u;
        goto label_356788;
    }
    ctx->pc = 0x356780u;
    SET_GPR_U32(ctx, 31, 0x356788u);
    ctx->pc = 0x356784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356780u;
    // 0x356784: 0x26c7fda0  addiu       $a3, $s6, -0x260 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294966688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x356780u, 0x356788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356788u;
label_356788:
    // 0x356788: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x356788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35678c:
    // 0x35678c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x35678cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_356790:
    // 0x356790: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x356790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356794:
    // 0x356794: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x356794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_356798:
    // 0x356798: 0x8c470034  lw          $a3, 0x34($v0)
    ctx->pc = 0x356798u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_35679c:
    // 0x35679c: 0xc0fca1c  jal         func_3F2870
label_3567a0:
    if (ctx->pc == 0x3567A0u) {
        ctx->pc = 0x3567A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35679Cu;
        // 0x3567a0: 0x8ce40034  lw          $a0, 0x34($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3567A4u;
        goto label_3567a4;
    }
    ctx->pc = 0x35679Cu;
    SET_GPR_U32(ctx, 31, 0x3567A4u);
    ctx->pc = 0x3567A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35679Cu;
    // 0x3567a0: 0x8ce40034  lw          $a0, 0x34($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2870u, 0x35679Cu, 0x3567A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3567A4u;
label_3567a4:
    // 0x3567a4: 0x10000009  b           . + 4 + (0x9 << 2)
label_3567a8:
    if (ctx->pc == 0x3567A8u) {
        ctx->pc = 0x3567A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567A4u;
        // 0x3567a8: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3567ACu;
        goto label_3567ac;
    }
    ctx->pc = 0x3567A4u;
    {
        const bool branch_taken_0x3567a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3567A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567A4u;
        // 0x3567a8: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3567a4) {
            ctx->pc = 0x3567CCu;
            goto label_3567cc;
        }
    }
    ctx->pc = 0x3567ACu;
label_3567ac:
    // 0x3567ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3567acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3567b0:
    // 0x3567b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3567b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3567b4:
    // 0x3567b4: 0xc0f7284  jal         func_3DCA10
label_3567b8:
    if (ctx->pc == 0x3567B8u) {
        ctx->pc = 0x3567B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567B4u;
        // 0x3567b8: 0x24a5fdb8  addiu       $a1, $a1, -0x248 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966712));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3567BCu;
        goto label_3567bc;
    }
    ctx->pc = 0x3567B4u;
    SET_GPR_U32(ctx, 31, 0x3567BCu);
    ctx->pc = 0x3567B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3567B4u;
    // 0x3567b8: 0x24a5fdb8  addiu       $a1, $a1, -0x248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3567B4u, 0x3567BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3567BCu;
label_3567bc:
    // 0x3567bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3567bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3567c0:
    // 0x3567c0: 0xc0f73f0  jal         func_3DCFC0
label_3567c4:
    if (ctx->pc == 0x3567C4u) {
        ctx->pc = 0x3567C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567C0u;
        // 0x3567c4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3567C8u;
        goto label_3567c8;
    }
    ctx->pc = 0x3567C0u;
    SET_GPR_U32(ctx, 31, 0x3567C8u);
    ctx->pc = 0x3567C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3567C0u;
    // 0x3567c4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3567C0u, 0x3567C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3567C8u;
label_3567c8:
    // 0x3567c8: 0x26340001  addiu       $s4, $s1, 0x1
    ctx->pc = 0x3567c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3567cc:
    // 0x3567cc: 0x4420014  bltzl       $v0, . + 4 + (0x14 << 2)
label_3567d0:
    if (ctx->pc == 0x3567D0u) {
        ctx->pc = 0x3567D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567CCu;
        // 0x3567d0: 0x8ea2010c  lw          $v0, 0x10C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3567D4u;
        goto label_3567d4;
    }
    ctx->pc = 0x3567CCu;
    {
        const bool branch_taken_0x3567cc = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3567cc) {
            ctx->pc = 0x3567D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3567CCu;
            // 0x3567d0: 0x8ea2010c  lw          $v0, 0x10C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x356820u;
            goto label_356820;
        }
    }
    ctx->pc = 0x3567D4u;
label_3567d4:
    // 0x3567d4: 0x26b20024  addiu       $s2, $s5, 0x24
    ctx->pc = 0x3567d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
label_3567d8:
    // 0x3567d8: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x3567d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3567dc:
    // 0x3567dc: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_3567e0:
    if (ctx->pc == 0x3567E0u) {
        ctx->pc = 0x3567E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567DCu;
        // 0x3567e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3567E4u;
        goto label_3567e4;
    }
    ctx->pc = 0x3567DCu;
    {
        const bool branch_taken_0x3567dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3567E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567DCu;
        // 0x3567e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3567dc) {
            ctx->pc = 0x35681Cu;
            goto label_35681c;
        }
    }
    ctx->pc = 0x3567E4u;
label_3567e4:
    // 0x3567e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3567e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3567e8:
    // 0x3567e8: 0xc117016  jal         func_45C058
label_3567ec:
    if (ctx->pc == 0x3567ECu) {
        ctx->pc = 0x3567ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567E8u;
        // 0x3567ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3567F0u;
        goto label_3567f0;
    }
    ctx->pc = 0x3567E8u;
    SET_GPR_U32(ctx, 31, 0x3567F0u);
    ctx->pc = 0x3567ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3567E8u;
    // 0x3567ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3567E8u, 0x3567F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3567F0u;
label_3567f0:
    // 0x3567f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3567f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3567f4:
    // 0x3567f4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x3567f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3567f8:
    // 0x3567f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3567f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3567fc:
    // 0x3567fc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3567fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_356800:
    // 0x356800: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x356800u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_356804:
    // 0x356804: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x356804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_356808:
    // 0x356808: 0x60f809  jalr        $v1
label_35680c:
    if (ctx->pc == 0x35680Cu) {
        ctx->pc = 0x35680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356808u;
        // 0x35680c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356810u;
        goto label_356810;
    }
    ctx->pc = 0x356808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x356810u);
        ctx->pc = 0x35680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356808u;
        // 0x35680c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356808u, 0x356810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x356810u;
label_356810:
    // 0x356810: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x356810u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_356814:
    // 0x356814: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_356818:
    if (ctx->pc == 0x356818u) {
        ctx->pc = 0x356818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356814u;
        // 0x356818: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35681Cu;
        goto label_35681c;
    }
    ctx->pc = 0x356814u;
    {
        const bool branch_taken_0x356814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x356818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356814u;
        // 0x356818: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356814) {
            ctx->pc = 0x3567E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3567e8;
        }
    }
    ctx->pc = 0x35681Cu;
label_35681c:
    // 0x35681c: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x35681cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_356820:
    // 0x356820: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x356820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_356824:
    // 0x356824: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x356824u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_356828:
    // 0x356828: 0x1440ff6b  bnez        $v0, . + 4 + (-0x95 << 2)
label_35682c:
    if (ctx->pc == 0x35682Cu) {
        ctx->pc = 0x35682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356828u;
        // 0x35682c: 0x24030674  addiu       $v1, $zero, 0x674 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1652));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356830u;
        goto label_356830;
    }
    ctx->pc = 0x356828u;
    {
        const bool branch_taken_0x356828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356828u;
        // 0x35682c: 0x24030674  addiu       $v1, $zero, 0x674 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1652));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356828) {
            ctx->pc = 0x3565D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3565d8;
        }
    }
    ctx->pc = 0x356830u;
label_356830:
    // 0x356830: 0xaea0010c  sw          $zero, 0x10C($s5)
    ctx->pc = 0x356830u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 268), GPR_U32(ctx, 0));
label_356834:
    // 0x356834: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x356834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_356838:
    // 0x356838: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x356838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_35683c:
    // 0x35683c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x35683cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_356840:
    // 0x356840: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x356840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_356844:
    // 0x356844: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x356844u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_356848:
    // 0x356848: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x356848u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35684c:
    // 0x35684c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x35684cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_356850:
    // 0x356850: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x356850u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_356854:
    // 0x356854: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x356854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_356858:
    // 0x356858: 0x3e00008  jr          $ra
label_35685c:
    if (ctx->pc == 0x35685Cu) {
        ctx->pc = 0x35685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356858u;
        // 0x35685c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356860u;
        goto label_fallthrough_0x356858;
    }
    ctx->pc = 0x356858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356858u;
        // 0x35685c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x356858:
    ctx->pc = 0x356860u;
}
