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

// Function: FUN_00300320
// Address: 0x300320 - 0x300434
void FUN_00300320_0x300320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00300320_0x300320");
#endif

    switch (ctx->pc) {
        case 0x300320u: goto label_300320;
        case 0x300324u: goto label_300324;
        case 0x300328u: goto label_300328;
        case 0x30032cu: goto label_30032c;
        case 0x300330u: goto label_300330;
        case 0x300334u: goto label_300334;
        case 0x300338u: goto label_300338;
        case 0x30033cu: goto label_30033c;
        case 0x300340u: goto label_300340;
        case 0x300344u: goto label_300344;
        case 0x300348u: goto label_300348;
        case 0x30034cu: goto label_30034c;
        case 0x300350u: goto label_300350;
        case 0x300354u: goto label_300354;
        case 0x300358u: goto label_300358;
        case 0x30035cu: goto label_30035c;
        case 0x300360u: goto label_300360;
        case 0x300364u: goto label_300364;
        case 0x300368u: goto label_300368;
        case 0x30036cu: goto label_30036c;
        case 0x300370u: goto label_300370;
        case 0x300374u: goto label_300374;
        case 0x300378u: goto label_300378;
        case 0x30037cu: goto label_30037c;
        case 0x300380u: goto label_300380;
        case 0x300384u: goto label_300384;
        case 0x300388u: goto label_300388;
        case 0x30038cu: goto label_30038c;
        case 0x300390u: goto label_300390;
        case 0x300394u: goto label_300394;
        case 0x300398u: goto label_300398;
        case 0x30039cu: goto label_30039c;
        case 0x3003a0u: goto label_3003a0;
        case 0x3003a4u: goto label_3003a4;
        case 0x3003a8u: goto label_3003a8;
        case 0x3003acu: goto label_3003ac;
        case 0x3003b0u: goto label_3003b0;
        case 0x3003b4u: goto label_3003b4;
        case 0x3003b8u: goto label_3003b8;
        case 0x3003bcu: goto label_3003bc;
        case 0x3003c0u: goto label_3003c0;
        case 0x3003c4u: goto label_3003c4;
        case 0x3003c8u: goto label_3003c8;
        case 0x3003ccu: goto label_3003cc;
        case 0x3003d0u: goto label_3003d0;
        case 0x3003d4u: goto label_3003d4;
        case 0x3003d8u: goto label_3003d8;
        case 0x3003dcu: goto label_3003dc;
        case 0x3003e0u: goto label_3003e0;
        case 0x3003e4u: goto label_3003e4;
        case 0x3003e8u: goto label_3003e8;
        case 0x3003ecu: goto label_3003ec;
        case 0x3003f0u: goto label_3003f0;
        case 0x3003f4u: goto label_3003f4;
        case 0x3003f8u: goto label_3003f8;
        case 0x3003fcu: goto label_3003fc;
        case 0x300400u: goto label_300400;
        case 0x300404u: goto label_300404;
        case 0x300408u: goto label_300408;
        case 0x30040cu: goto label_30040c;
        case 0x300410u: goto label_300410;
        case 0x300414u: goto label_300414;
        case 0x300418u: goto label_300418;
        case 0x30041cu: goto label_30041c;
        case 0x300420u: goto label_300420;
        case 0x300424u: goto label_300424;
        case 0x300428u: goto label_300428;
        case 0x30042cu: goto label_30042c;
        case 0x300430u: goto label_300430;
        default: break;
    }

    ctx->pc = 0x300320u;

label_300320:
    // 0x300320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x300320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_300324:
    // 0x300324: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x300324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_300328:
    // 0x300328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x300328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30032c:
    // 0x30032c: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_300330:
    if (ctx->pc == 0x300330u) {
        ctx->pc = 0x300330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30032Cu;
        // 0x300330: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300334u;
        goto label_300334;
    }
    ctx->pc = 0x30032Cu;
    {
        const bool branch_taken_0x30032c = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x300330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30032Cu;
        // 0x300330: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30032c) {
            ctx->pc = 0x300340u;
            goto label_300340;
        }
    }
    ctx->pc = 0x300334u;
label_300334:
    // 0x300334: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x300334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_300338:
    // 0x300338: 0x1000003a  b           . + 4 + (0x3A << 2)
label_30033c:
    if (ctx->pc == 0x30033Cu) {
        ctx->pc = 0x30033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300338u;
        // 0x30033c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300340u;
        goto label_300340;
    }
    ctx->pc = 0x300338u;
    {
        const bool branch_taken_0x300338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300338u;
        // 0x30033c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300338) {
            ctx->pc = 0x300424u;
            goto label_300424;
        }
    }
    ctx->pc = 0x300340u;
label_300340:
    // 0x300340: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x300340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_300344:
    // 0x300344: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x300344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_300348:
    // 0x300348: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x300348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30034c:
    // 0x30034c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30034cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_300350:
    // 0x300350: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x300350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_300354:
    // 0x300354: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x300354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_300358:
    // 0x300358: 0xc0c5b7a  jal         func_316DE8
label_30035c:
    if (ctx->pc == 0x30035Cu) {
        ctx->pc = 0x30035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300358u;
        // 0x30035c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300360u;
        goto label_300360;
    }
    ctx->pc = 0x300358u;
    SET_GPR_U32(ctx, 31, 0x300360u);
    ctx->pc = 0x30035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300358u;
    // 0x30035c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x300358u, 0x300360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300360u;
label_300360:
    // 0x300360: 0x8e07005c  lw          $a3, 0x5C($s0)
    ctx->pc = 0x300360u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_300364:
    // 0x300364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x300364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300368:
    // 0x300368: 0x2486001c  addiu       $a2, $a0, 0x1C
    ctx->pc = 0x300368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_30036c:
    // 0x30036c: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x30036cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
label_300370:
    // 0x300370: 0x2485003c  addiu       $a1, $a0, 0x3C
    ctx->pc = 0x300370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_300374:
    // 0x300374: 0xc0bf864  jal         func_2FE190
label_300378:
    if (ctx->pc == 0x300378u) {
        ctx->pc = 0x300378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300374u;
        // 0x300378: 0x73823  negu        $a3, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30037Cu;
        goto label_30037c;
    }
    ctx->pc = 0x300374u;
    SET_GPR_U32(ctx, 31, 0x30037Cu);
    ctx->pc = 0x300378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300374u;
    // 0x300378: 0x73823  negu        $a3, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x300374u, 0x30037Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30037Cu;
label_30037c:
    // 0x30037c: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30037cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_300380:
    // 0x300380: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x300380u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_300384:
    // 0x300384: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_300388:
    if (ctx->pc == 0x300388u) {
        ctx->pc = 0x300388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300384u;
        // 0x300388: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30038Cu;
        goto label_30038c;
    }
    ctx->pc = 0x300384u;
    {
        const bool branch_taken_0x300384 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x300388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300384u;
        // 0x300388: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300384) {
            ctx->pc = 0x3003F0u;
            goto label_3003f0;
        }
    }
    ctx->pc = 0x30038Cu;
label_30038c:
    // 0x30038c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30038cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_300390:
    // 0x300390: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x300390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_300394:
    // 0x300394: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x300394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_300398:
    // 0x300398: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x300398u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30039c:
    // 0x30039c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30039cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3003a0:
    // 0x3003a0: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x3003a0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_3003a4:
    // 0x3003a4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x3003a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_3003a8:
    // 0x3003a8: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x3003a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3003ac:
    // 0x3003ac: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3003acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3003b0:
    // 0x3003b0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3003b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3003b4:
    // 0x3003b4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3003b8:
    if (ctx->pc == 0x3003B8u) {
        ctx->pc = 0x3003B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3003B4u;
        // 0x3003b8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3003BCu;
        goto label_3003bc;
    }
    ctx->pc = 0x3003B4u;
    {
        const bool branch_taken_0x3003b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3003b4) {
            ctx->pc = 0x3003B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3003B4u;
            // 0x3003b8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3003D0u;
            goto label_3003d0;
        }
    }
    ctx->pc = 0x3003BCu;
label_3003bc:
    // 0x3003bc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x3003bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3003c0:
    // 0x3003c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3003c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3003c4:
    // 0x3003c4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3003c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3003c8:
    // 0x3003c8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3003cc:
    if (ctx->pc == 0x3003CCu) {
        ctx->pc = 0x3003CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3003C8u;
        // 0x3003cc: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3003D0u;
        goto label_3003d0;
    }
    ctx->pc = 0x3003C8u;
    {
        const bool branch_taken_0x3003c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3003CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3003C8u;
        // 0x3003cc: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3003c8) {
            ctx->pc = 0x3003E4u;
            goto label_3003e4;
        }
    }
    ctx->pc = 0x3003D0u;
label_3003d0:
    // 0x3003d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3003d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3003d4:
    // 0x3003d4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3003d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3003d8:
    // 0x3003d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3003d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3003dc:
    // 0x3003dc: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x3003dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_3003e0:
    // 0x3003e0: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x3003e0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_3003e4:
    // 0x3003e4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x3003e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3003e8:
    // 0x3003e8: 0x1000000e  b           . + 4 + (0xE << 2)
label_3003ec:
    if (ctx->pc == 0x3003ECu) {
        ctx->pc = 0x3003ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3003E8u;
        // 0x3003ec: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3003F0u;
        goto label_3003f0;
    }
    ctx->pc = 0x3003E8u;
    {
        const bool branch_taken_0x3003e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3003ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3003E8u;
        // 0x3003ec: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3003e8) {
            ctx->pc = 0x300424u;
            goto label_300424;
        }
    }
    ctx->pc = 0x3003F0u;
label_3003f0:
    // 0x3003f0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3003f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3003f4:
    // 0x3003f4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3003f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3003f8:
    // 0x3003f8: 0x40f809  jalr        $v0
label_3003fc:
    if (ctx->pc == 0x3003FCu) {
        ctx->pc = 0x3003FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3003F8u;
        // 0x3003fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300400u;
        goto label_300400;
    }
    ctx->pc = 0x3003F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300400u);
        ctx->pc = 0x3003FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3003F8u;
        // 0x3003fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3003F8u, 0x300400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300400u;
label_300400:
    // 0x300400: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_300404:
    // 0x300404: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x300404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_300408:
    // 0x300408: 0xc0ca318  jal         func_328C60
label_30040c:
    if (ctx->pc == 0x30040Cu) {
        ctx->pc = 0x30040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300408u;
        // 0x30040c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300410u;
        goto label_300410;
    }
    ctx->pc = 0x300408u;
    SET_GPR_U32(ctx, 31, 0x300410u);
    ctx->pc = 0x30040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300408u;
    // 0x30040c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x300408u, 0x300410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300410u;
label_300410:
    // 0x300410: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_300414:
    // 0x300414: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x300414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_300418:
    // 0x300418: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x300418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30041c:
    // 0x30041c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30041cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300420:
    // 0x300420: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x300420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_300424:
    // 0x300424: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x300424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_300428:
    // 0x300428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x300428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30042c:
    // 0x30042c: 0x3e00008  jr          $ra
label_300430:
    if (ctx->pc == 0x300430u) {
        ctx->pc = 0x300430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30042Cu;
        // 0x300430: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300434u;
        goto label_fallthrough_0x30042c;
    }
    ctx->pc = 0x30042Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x300430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30042Cu;
        // 0x300430: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30042Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30042c:
    ctx->pc = 0x300434u;
}
