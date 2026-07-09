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

// Function: FUN_00300780
// Address: 0x300780 - 0x300894
void FUN_00300780_0x300780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00300780_0x300780");
#endif

    switch (ctx->pc) {
        case 0x300780u: goto label_300780;
        case 0x300784u: goto label_300784;
        case 0x300788u: goto label_300788;
        case 0x30078cu: goto label_30078c;
        case 0x300790u: goto label_300790;
        case 0x300794u: goto label_300794;
        case 0x300798u: goto label_300798;
        case 0x30079cu: goto label_30079c;
        case 0x3007a0u: goto label_3007a0;
        case 0x3007a4u: goto label_3007a4;
        case 0x3007a8u: goto label_3007a8;
        case 0x3007acu: goto label_3007ac;
        case 0x3007b0u: goto label_3007b0;
        case 0x3007b4u: goto label_3007b4;
        case 0x3007b8u: goto label_3007b8;
        case 0x3007bcu: goto label_3007bc;
        case 0x3007c0u: goto label_3007c0;
        case 0x3007c4u: goto label_3007c4;
        case 0x3007c8u: goto label_3007c8;
        case 0x3007ccu: goto label_3007cc;
        case 0x3007d0u: goto label_3007d0;
        case 0x3007d4u: goto label_3007d4;
        case 0x3007d8u: goto label_3007d8;
        case 0x3007dcu: goto label_3007dc;
        case 0x3007e0u: goto label_3007e0;
        case 0x3007e4u: goto label_3007e4;
        case 0x3007e8u: goto label_3007e8;
        case 0x3007ecu: goto label_3007ec;
        case 0x3007f0u: goto label_3007f0;
        case 0x3007f4u: goto label_3007f4;
        case 0x3007f8u: goto label_3007f8;
        case 0x3007fcu: goto label_3007fc;
        case 0x300800u: goto label_300800;
        case 0x300804u: goto label_300804;
        case 0x300808u: goto label_300808;
        case 0x30080cu: goto label_30080c;
        case 0x300810u: goto label_300810;
        case 0x300814u: goto label_300814;
        case 0x300818u: goto label_300818;
        case 0x30081cu: goto label_30081c;
        case 0x300820u: goto label_300820;
        case 0x300824u: goto label_300824;
        case 0x300828u: goto label_300828;
        case 0x30082cu: goto label_30082c;
        case 0x300830u: goto label_300830;
        case 0x300834u: goto label_300834;
        case 0x300838u: goto label_300838;
        case 0x30083cu: goto label_30083c;
        case 0x300840u: goto label_300840;
        case 0x300844u: goto label_300844;
        case 0x300848u: goto label_300848;
        case 0x30084cu: goto label_30084c;
        case 0x300850u: goto label_300850;
        case 0x300854u: goto label_300854;
        case 0x300858u: goto label_300858;
        case 0x30085cu: goto label_30085c;
        case 0x300860u: goto label_300860;
        case 0x300864u: goto label_300864;
        case 0x300868u: goto label_300868;
        case 0x30086cu: goto label_30086c;
        case 0x300870u: goto label_300870;
        case 0x300874u: goto label_300874;
        case 0x300878u: goto label_300878;
        case 0x30087cu: goto label_30087c;
        case 0x300880u: goto label_300880;
        case 0x300884u: goto label_300884;
        case 0x300888u: goto label_300888;
        case 0x30088cu: goto label_30088c;
        case 0x300890u: goto label_300890;
        default: break;
    }

    ctx->pc = 0x300780u;

label_300780:
    // 0x300780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x300780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_300784:
    // 0x300784: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x300784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_300788:
    // 0x300788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x300788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30078c:
    // 0x30078c: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_300790:
    if (ctx->pc == 0x300790u) {
        ctx->pc = 0x300790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30078Cu;
        // 0x300790: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300794u;
        goto label_300794;
    }
    ctx->pc = 0x30078Cu;
    {
        const bool branch_taken_0x30078c = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x300790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30078Cu;
        // 0x300790: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30078c) {
            ctx->pc = 0x3007A0u;
            goto label_3007a0;
        }
    }
    ctx->pc = 0x300794u;
label_300794:
    // 0x300794: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x300794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_300798:
    // 0x300798: 0x1000003a  b           . + 4 + (0x3A << 2)
label_30079c:
    if (ctx->pc == 0x30079Cu) {
        ctx->pc = 0x30079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300798u;
        // 0x30079c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3007A0u;
        goto label_3007a0;
    }
    ctx->pc = 0x300798u;
    {
        const bool branch_taken_0x300798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300798u;
        // 0x30079c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300798) {
            ctx->pc = 0x300884u;
            goto label_300884;
        }
    }
    ctx->pc = 0x3007A0u;
label_3007a0:
    // 0x3007a0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x3007a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_3007a4:
    // 0x3007a4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x3007a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_3007a8:
    // 0x3007a8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x3007a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_3007ac:
    // 0x3007ac: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x3007acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3007b0:
    // 0x3007b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3007b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3007b4:
    // 0x3007b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3007b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3007b8:
    // 0x3007b8: 0xc0c5b7a  jal         func_316DE8
label_3007bc:
    if (ctx->pc == 0x3007BCu) {
        ctx->pc = 0x3007BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3007B8u;
        // 0x3007bc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3007C0u;
        goto label_3007c0;
    }
    ctx->pc = 0x3007B8u;
    SET_GPR_U32(ctx, 31, 0x3007C0u);
    ctx->pc = 0x3007BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3007B8u;
    // 0x3007bc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3007B8u, 0x3007C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3007C0u;
label_3007c0:
    // 0x3007c0: 0x8e07005c  lw          $a3, 0x5C($s0)
    ctx->pc = 0x3007c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_3007c4:
    // 0x3007c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3007c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3007c8:
    // 0x3007c8: 0x2486001c  addiu       $a2, $a0, 0x1C
    ctx->pc = 0x3007c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_3007cc:
    // 0x3007cc: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x3007ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_3007d0:
    // 0x3007d0: 0x2485003c  addiu       $a1, $a0, 0x3C
    ctx->pc = 0x3007d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_3007d4:
    // 0x3007d4: 0xc0bf864  jal         func_2FE190
label_3007d8:
    if (ctx->pc == 0x3007D8u) {
        ctx->pc = 0x3007D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3007D4u;
        // 0x3007d8: 0x73823  negu        $a3, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3007DCu;
        goto label_3007dc;
    }
    ctx->pc = 0x3007D4u;
    SET_GPR_U32(ctx, 31, 0x3007DCu);
    ctx->pc = 0x3007D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3007D4u;
    // 0x3007d8: 0x73823  negu        $a3, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x3007D4u, 0x3007DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3007DCu;
label_3007dc:
    // 0x3007dc: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x3007dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_3007e0:
    // 0x3007e0: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x3007e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_3007e4:
    // 0x3007e4: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_3007e8:
    if (ctx->pc == 0x3007E8u) {
        ctx->pc = 0x3007E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3007E4u;
        // 0x3007e8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3007ECu;
        goto label_3007ec;
    }
    ctx->pc = 0x3007E4u;
    {
        const bool branch_taken_0x3007e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3007E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3007E4u;
        // 0x3007e8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3007e4) {
            ctx->pc = 0x300850u;
            goto label_300850;
        }
    }
    ctx->pc = 0x3007ECu;
label_3007ec:
    // 0x3007ec: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x3007ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3007f0:
    // 0x3007f0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x3007f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_3007f4:
    // 0x3007f4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3007f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3007f8:
    // 0x3007f8: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x3007f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3007fc:
    // 0x3007fc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3007fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_300800:
    // 0x300800: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x300800u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_300804:
    // 0x300804: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x300804u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_300808:
    // 0x300808: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x300808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30080c:
    // 0x30080c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30080cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_300810:
    // 0x300810: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x300810u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_300814:
    // 0x300814: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_300818:
    if (ctx->pc == 0x300818u) {
        ctx->pc = 0x300818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300814u;
        // 0x300818: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30081Cu;
        goto label_30081c;
    }
    ctx->pc = 0x300814u;
    {
        const bool branch_taken_0x300814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x300814) {
            ctx->pc = 0x300818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x300814u;
            // 0x300818: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x300830u;
            goto label_300830;
        }
    }
    ctx->pc = 0x30081Cu;
label_30081c:
    // 0x30081c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30081cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_300820:
    // 0x300820: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x300820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_300824:
    // 0x300824: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x300824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_300828:
    // 0x300828: 0x10000006  b           . + 4 + (0x6 << 2)
label_30082c:
    if (ctx->pc == 0x30082Cu) {
        ctx->pc = 0x30082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300828u;
        // 0x30082c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300830u;
        goto label_300830;
    }
    ctx->pc = 0x300828u;
    {
        const bool branch_taken_0x300828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300828u;
        // 0x30082c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300828) {
            ctx->pc = 0x300844u;
            goto label_300844;
        }
    }
    ctx->pc = 0x300830u;
label_300830:
    // 0x300830: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x300830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_300834:
    // 0x300834: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x300834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_300838:
    // 0x300838: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x300838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30083c:
    // 0x30083c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30083cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_300840:
    // 0x300840: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x300840u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_300844:
    // 0x300844: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x300844u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_300848:
    // 0x300848: 0x1000000e  b           . + 4 + (0xE << 2)
label_30084c:
    if (ctx->pc == 0x30084Cu) {
        ctx->pc = 0x30084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300848u;
        // 0x30084c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300850u;
        goto label_300850;
    }
    ctx->pc = 0x300848u;
    {
        const bool branch_taken_0x300848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300848u;
        // 0x30084c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300848) {
            ctx->pc = 0x300884u;
            goto label_300884;
        }
    }
    ctx->pc = 0x300850u;
label_300850:
    // 0x300850: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x300850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_300854:
    // 0x300854: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x300854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_300858:
    // 0x300858: 0x40f809  jalr        $v0
label_30085c:
    if (ctx->pc == 0x30085Cu) {
        ctx->pc = 0x30085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300858u;
        // 0x30085c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300860u;
        goto label_300860;
    }
    ctx->pc = 0x300858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300860u);
        ctx->pc = 0x30085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300858u;
        // 0x30085c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300858u, 0x300860u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300860u;
label_300860:
    // 0x300860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_300864:
    // 0x300864: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x300864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_300868:
    // 0x300868: 0xc0ca318  jal         func_328C60
label_30086c:
    if (ctx->pc == 0x30086Cu) {
        ctx->pc = 0x30086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300868u;
        // 0x30086c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300870u;
        goto label_300870;
    }
    ctx->pc = 0x300868u;
    SET_GPR_U32(ctx, 31, 0x300870u);
    ctx->pc = 0x30086Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300868u;
    // 0x30086c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x300868u, 0x300870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300870u;
label_300870:
    // 0x300870: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_300874:
    // 0x300874: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x300874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_300878:
    // 0x300878: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x300878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30087c:
    // 0x30087c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30087cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300880:
    // 0x300880: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x300880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_300884:
    // 0x300884: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x300884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_300888:
    // 0x300888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x300888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30088c:
    // 0x30088c: 0x3e00008  jr          $ra
label_300890:
    if (ctx->pc == 0x300890u) {
        ctx->pc = 0x300890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30088Cu;
        // 0x300890: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300894u;
        goto label_fallthrough_0x30088c;
    }
    ctx->pc = 0x30088Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x300890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30088Cu;
        // 0x300890: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30088Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30088c:
    ctx->pc = 0x300894u;
}
