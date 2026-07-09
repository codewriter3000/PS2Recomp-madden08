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

// Function: FUN_00300668
// Address: 0x300668 - 0x30077c
void FUN_00300668_0x300668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00300668_0x300668");
#endif

    switch (ctx->pc) {
        case 0x300668u: goto label_300668;
        case 0x30066cu: goto label_30066c;
        case 0x300670u: goto label_300670;
        case 0x300674u: goto label_300674;
        case 0x300678u: goto label_300678;
        case 0x30067cu: goto label_30067c;
        case 0x300680u: goto label_300680;
        case 0x300684u: goto label_300684;
        case 0x300688u: goto label_300688;
        case 0x30068cu: goto label_30068c;
        case 0x300690u: goto label_300690;
        case 0x300694u: goto label_300694;
        case 0x300698u: goto label_300698;
        case 0x30069cu: goto label_30069c;
        case 0x3006a0u: goto label_3006a0;
        case 0x3006a4u: goto label_3006a4;
        case 0x3006a8u: goto label_3006a8;
        case 0x3006acu: goto label_3006ac;
        case 0x3006b0u: goto label_3006b0;
        case 0x3006b4u: goto label_3006b4;
        case 0x3006b8u: goto label_3006b8;
        case 0x3006bcu: goto label_3006bc;
        case 0x3006c0u: goto label_3006c0;
        case 0x3006c4u: goto label_3006c4;
        case 0x3006c8u: goto label_3006c8;
        case 0x3006ccu: goto label_3006cc;
        case 0x3006d0u: goto label_3006d0;
        case 0x3006d4u: goto label_3006d4;
        case 0x3006d8u: goto label_3006d8;
        case 0x3006dcu: goto label_3006dc;
        case 0x3006e0u: goto label_3006e0;
        case 0x3006e4u: goto label_3006e4;
        case 0x3006e8u: goto label_3006e8;
        case 0x3006ecu: goto label_3006ec;
        case 0x3006f0u: goto label_3006f0;
        case 0x3006f4u: goto label_3006f4;
        case 0x3006f8u: goto label_3006f8;
        case 0x3006fcu: goto label_3006fc;
        case 0x300700u: goto label_300700;
        case 0x300704u: goto label_300704;
        case 0x300708u: goto label_300708;
        case 0x30070cu: goto label_30070c;
        case 0x300710u: goto label_300710;
        case 0x300714u: goto label_300714;
        case 0x300718u: goto label_300718;
        case 0x30071cu: goto label_30071c;
        case 0x300720u: goto label_300720;
        case 0x300724u: goto label_300724;
        case 0x300728u: goto label_300728;
        case 0x30072cu: goto label_30072c;
        case 0x300730u: goto label_300730;
        case 0x300734u: goto label_300734;
        case 0x300738u: goto label_300738;
        case 0x30073cu: goto label_30073c;
        case 0x300740u: goto label_300740;
        case 0x300744u: goto label_300744;
        case 0x300748u: goto label_300748;
        case 0x30074cu: goto label_30074c;
        case 0x300750u: goto label_300750;
        case 0x300754u: goto label_300754;
        case 0x300758u: goto label_300758;
        case 0x30075cu: goto label_30075c;
        case 0x300760u: goto label_300760;
        case 0x300764u: goto label_300764;
        case 0x300768u: goto label_300768;
        case 0x30076cu: goto label_30076c;
        case 0x300770u: goto label_300770;
        case 0x300774u: goto label_300774;
        case 0x300778u: goto label_300778;
        default: break;
    }

    ctx->pc = 0x300668u;

label_300668:
    // 0x300668: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x300668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_30066c:
    // 0x30066c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30066cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_300670:
    // 0x300670: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x300670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_300674:
    // 0x300674: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_300678:
    if (ctx->pc == 0x300678u) {
        ctx->pc = 0x300678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300674u;
        // 0x300678: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30067Cu;
        goto label_30067c;
    }
    ctx->pc = 0x300674u;
    {
        const bool branch_taken_0x300674 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x300678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300674u;
        // 0x300678: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300674) {
            ctx->pc = 0x300688u;
            goto label_300688;
        }
    }
    ctx->pc = 0x30067Cu;
label_30067c:
    // 0x30067c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30067cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_300680:
    // 0x300680: 0x1000003a  b           . + 4 + (0x3A << 2)
label_300684:
    if (ctx->pc == 0x300684u) {
        ctx->pc = 0x300684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300680u;
        // 0x300684: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300688u;
        goto label_300688;
    }
    ctx->pc = 0x300680u;
    {
        const bool branch_taken_0x300680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300680u;
        // 0x300684: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300680) {
            ctx->pc = 0x30076Cu;
            goto label_30076c;
        }
    }
    ctx->pc = 0x300688u;
label_300688:
    // 0x300688: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x300688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30068c:
    // 0x30068c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30068cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_300690:
    // 0x300690: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x300690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_300694:
    // 0x300694: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x300694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_300698:
    // 0x300698: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x300698u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30069c:
    // 0x30069c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30069cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3006a0:
    // 0x3006a0: 0xc0c5b7a  jal         func_316DE8
label_3006a4:
    if (ctx->pc == 0x3006A4u) {
        ctx->pc = 0x3006A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3006A0u;
        // 0x3006a4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3006A8u;
        goto label_3006a8;
    }
    ctx->pc = 0x3006A0u;
    SET_GPR_U32(ctx, 31, 0x3006A8u);
    ctx->pc = 0x3006A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3006A0u;
    // 0x3006a4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3006A0u, 0x3006A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3006A8u;
label_3006a8:
    // 0x3006a8: 0x8e07005c  lw          $a3, 0x5C($s0)
    ctx->pc = 0x3006a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_3006ac:
    // 0x3006ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3006acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3006b0:
    // 0x3006b0: 0x2486001c  addiu       $a2, $a0, 0x1C
    ctx->pc = 0x3006b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_3006b4:
    // 0x3006b4: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x3006b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
label_3006b8:
    // 0x3006b8: 0x2485003c  addiu       $a1, $a0, 0x3C
    ctx->pc = 0x3006b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_3006bc:
    // 0x3006bc: 0xc0bf864  jal         func_2FE190
label_3006c0:
    if (ctx->pc == 0x3006C0u) {
        ctx->pc = 0x3006C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3006BCu;
        // 0x3006c0: 0x73823  negu        $a3, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3006C4u;
        goto label_3006c4;
    }
    ctx->pc = 0x3006BCu;
    SET_GPR_U32(ctx, 31, 0x3006C4u);
    ctx->pc = 0x3006C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3006BCu;
    // 0x3006c0: 0x73823  negu        $a3, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x3006BCu, 0x3006C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3006C4u;
label_3006c4:
    // 0x3006c4: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x3006c4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_3006c8:
    // 0x3006c8: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x3006c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_3006cc:
    // 0x3006cc: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_3006d0:
    if (ctx->pc == 0x3006D0u) {
        ctx->pc = 0x3006D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3006CCu;
        // 0x3006d0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3006D4u;
        goto label_3006d4;
    }
    ctx->pc = 0x3006CCu;
    {
        const bool branch_taken_0x3006cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3006D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3006CCu;
        // 0x3006d0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3006cc) {
            ctx->pc = 0x300738u;
            goto label_300738;
        }
    }
    ctx->pc = 0x3006D4u;
label_3006d4:
    // 0x3006d4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x3006d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3006d8:
    // 0x3006d8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x3006d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_3006dc:
    // 0x3006dc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3006dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3006e0:
    // 0x3006e0: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x3006e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3006e4:
    // 0x3006e4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3006e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3006e8:
    // 0x3006e8: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x3006e8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_3006ec:
    // 0x3006ec: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x3006ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_3006f0:
    // 0x3006f0: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x3006f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3006f4:
    // 0x3006f4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3006f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3006f8:
    // 0x3006f8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3006f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3006fc:
    // 0x3006fc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_300700:
    if (ctx->pc == 0x300700u) {
        ctx->pc = 0x300700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3006FCu;
        // 0x300700: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300704u;
        goto label_300704;
    }
    ctx->pc = 0x3006FCu;
    {
        const bool branch_taken_0x3006fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3006fc) {
            ctx->pc = 0x300700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3006FCu;
            // 0x300700: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x300718u;
            goto label_300718;
        }
    }
    ctx->pc = 0x300704u;
label_300704:
    // 0x300704: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x300704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_300708:
    // 0x300708: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x300708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30070c:
    // 0x30070c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30070cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_300710:
    // 0x300710: 0x10000006  b           . + 4 + (0x6 << 2)
label_300714:
    if (ctx->pc == 0x300714u) {
        ctx->pc = 0x300714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300710u;
        // 0x300714: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300718u;
        goto label_300718;
    }
    ctx->pc = 0x300710u;
    {
        const bool branch_taken_0x300710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300710u;
        // 0x300714: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300710) {
            ctx->pc = 0x30072Cu;
            goto label_30072c;
        }
    }
    ctx->pc = 0x300718u;
label_300718:
    // 0x300718: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x300718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30071c:
    // 0x30071c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30071cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_300720:
    // 0x300720: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x300720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_300724:
    // 0x300724: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x300724u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_300728:
    // 0x300728: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x300728u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30072c:
    // 0x30072c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x30072cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_300730:
    // 0x300730: 0x1000000e  b           . + 4 + (0xE << 2)
label_300734:
    if (ctx->pc == 0x300734u) {
        ctx->pc = 0x300734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300730u;
        // 0x300734: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300738u;
        goto label_300738;
    }
    ctx->pc = 0x300730u;
    {
        const bool branch_taken_0x300730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300730u;
        // 0x300734: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300730) {
            ctx->pc = 0x30076Cu;
            goto label_30076c;
        }
    }
    ctx->pc = 0x300738u;
label_300738:
    // 0x300738: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x300738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30073c:
    // 0x30073c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30073cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_300740:
    // 0x300740: 0x40f809  jalr        $v0
label_300744:
    if (ctx->pc == 0x300744u) {
        ctx->pc = 0x300744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300740u;
        // 0x300744: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300748u;
        goto label_300748;
    }
    ctx->pc = 0x300740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300748u);
        ctx->pc = 0x300744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300740u;
        // 0x300744: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300740u, 0x300748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300748u;
label_300748:
    // 0x300748: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30074c:
    // 0x30074c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30074cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_300750:
    // 0x300750: 0xc0ca318  jal         func_328C60
label_300754:
    if (ctx->pc == 0x300754u) {
        ctx->pc = 0x300754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300750u;
        // 0x300754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300758u;
        goto label_300758;
    }
    ctx->pc = 0x300750u;
    SET_GPR_U32(ctx, 31, 0x300758u);
    ctx->pc = 0x300754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300750u;
    // 0x300754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x300750u, 0x300758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300758u;
label_300758:
    // 0x300758: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30075c:
    // 0x30075c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30075cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_300760:
    // 0x300760: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x300760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_300764:
    // 0x300764: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x300764u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300768:
    // 0x300768: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x300768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30076c:
    // 0x30076c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30076cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_300770:
    // 0x300770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x300770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_300774:
    // 0x300774: 0x3e00008  jr          $ra
label_300778:
    if (ctx->pc == 0x300778u) {
        ctx->pc = 0x300778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300774u;
        // 0x300778: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30077Cu;
        goto label_fallthrough_0x300774;
    }
    ctx->pc = 0x300774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x300778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300774u;
        // 0x300778: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x300774:
    ctx->pc = 0x30077Cu;
}
