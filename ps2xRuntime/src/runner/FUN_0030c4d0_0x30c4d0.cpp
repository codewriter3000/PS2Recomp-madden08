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

// Function: FUN_0030c4d0
// Address: 0x30c4d0 - 0x30c5d8
void FUN_0030c4d0_0x30c4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030c4d0_0x30c4d0");
#endif

    switch (ctx->pc) {
        case 0x30c4d0u: goto label_30c4d0;
        case 0x30c4d4u: goto label_30c4d4;
        case 0x30c4d8u: goto label_30c4d8;
        case 0x30c4dcu: goto label_30c4dc;
        case 0x30c4e0u: goto label_30c4e0;
        case 0x30c4e4u: goto label_30c4e4;
        case 0x30c4e8u: goto label_30c4e8;
        case 0x30c4ecu: goto label_30c4ec;
        case 0x30c4f0u: goto label_30c4f0;
        case 0x30c4f4u: goto label_30c4f4;
        case 0x30c4f8u: goto label_30c4f8;
        case 0x30c4fcu: goto label_30c4fc;
        case 0x30c500u: goto label_30c500;
        case 0x30c504u: goto label_30c504;
        case 0x30c508u: goto label_30c508;
        case 0x30c50cu: goto label_30c50c;
        case 0x30c510u: goto label_30c510;
        case 0x30c514u: goto label_30c514;
        case 0x30c518u: goto label_30c518;
        case 0x30c51cu: goto label_30c51c;
        case 0x30c520u: goto label_30c520;
        case 0x30c524u: goto label_30c524;
        case 0x30c528u: goto label_30c528;
        case 0x30c52cu: goto label_30c52c;
        case 0x30c530u: goto label_30c530;
        case 0x30c534u: goto label_30c534;
        case 0x30c538u: goto label_30c538;
        case 0x30c53cu: goto label_30c53c;
        case 0x30c540u: goto label_30c540;
        case 0x30c544u: goto label_30c544;
        case 0x30c548u: goto label_30c548;
        case 0x30c54cu: goto label_30c54c;
        case 0x30c550u: goto label_30c550;
        case 0x30c554u: goto label_30c554;
        case 0x30c558u: goto label_30c558;
        case 0x30c55cu: goto label_30c55c;
        case 0x30c560u: goto label_30c560;
        case 0x30c564u: goto label_30c564;
        case 0x30c568u: goto label_30c568;
        case 0x30c56cu: goto label_30c56c;
        case 0x30c570u: goto label_30c570;
        case 0x30c574u: goto label_30c574;
        case 0x30c578u: goto label_30c578;
        case 0x30c57cu: goto label_30c57c;
        case 0x30c580u: goto label_30c580;
        case 0x30c584u: goto label_30c584;
        case 0x30c588u: goto label_30c588;
        case 0x30c58cu: goto label_30c58c;
        case 0x30c590u: goto label_30c590;
        case 0x30c594u: goto label_30c594;
        case 0x30c598u: goto label_30c598;
        case 0x30c59cu: goto label_30c59c;
        case 0x30c5a0u: goto label_30c5a0;
        case 0x30c5a4u: goto label_30c5a4;
        case 0x30c5a8u: goto label_30c5a8;
        case 0x30c5acu: goto label_30c5ac;
        case 0x30c5b0u: goto label_30c5b0;
        case 0x30c5b4u: goto label_30c5b4;
        case 0x30c5b8u: goto label_30c5b8;
        case 0x30c5bcu: goto label_30c5bc;
        case 0x30c5c0u: goto label_30c5c0;
        case 0x30c5c4u: goto label_30c5c4;
        case 0x30c5c8u: goto label_30c5c8;
        case 0x30c5ccu: goto label_30c5cc;
        case 0x30c5d0u: goto label_30c5d0;
        case 0x30c5d4u: goto label_30c5d4;
        default: break;
    }

    ctx->pc = 0x30c4d0u;

label_30c4d0:
    // 0x30c4d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c4d4:
    // 0x30c4d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c4d8:
    // 0x30c4d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c4dc:
    // 0x30c4dc: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30c4e0:
    if (ctx->pc == 0x30C4E0u) {
        ctx->pc = 0x30C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4DCu;
        // 0x30c4e0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C4E4u;
        goto label_30c4e4;
    }
    ctx->pc = 0x30C4DCu;
    {
        const bool branch_taken_0x30c4dc = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4DCu;
        // 0x30c4e0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c4dc) {
            ctx->pc = 0x30C4F0u;
            goto label_30c4f0;
        }
    }
    ctx->pc = 0x30C4E4u;
label_30c4e4:
    // 0x30c4e4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c4e8:
    // 0x30c4e8: 0x10000036  b           . + 4 + (0x36 << 2)
label_30c4ec:
    if (ctx->pc == 0x30C4ECu) {
        ctx->pc = 0x30C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4E8u;
        // 0x30c4ec: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C4F0u;
        goto label_30c4f0;
    }
    ctx->pc = 0x30C4E8u;
    {
        const bool branch_taken_0x30c4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4E8u;
        // 0x30c4ec: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c4e8) {
            ctx->pc = 0x30C5C4u;
            goto label_30c5c4;
        }
    }
    ctx->pc = 0x30C4F0u;
label_30c4f0:
    // 0x30c4f0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c4f4:
    // 0x30c4f4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30c4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c4f8:
    // 0x30c4f8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c4fc:
    // 0x30c4fc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c500:
    // 0x30c500: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c504:
    // 0x30c504: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c508:
    // 0x30c508: 0xc0c5bba  jal         func_316EE8
label_30c50c:
    if (ctx->pc == 0x30C50Cu) {
        ctx->pc = 0x30C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C508u;
        // 0x30c50c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C510u;
        goto label_30c510;
    }
    ctx->pc = 0x30C508u;
    SET_GPR_U32(ctx, 31, 0x30C510u);
    ctx->pc = 0x30C50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C508u;
    // 0x30c50c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C508u, 0x30C510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C510u;
label_30c510:
    // 0x30c510: 0xc20cc78  jal         func_8331E0
label_30c514:
    if (ctx->pc == 0x30C514u) {
        ctx->pc = 0x30C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C510u;
        // 0x30c514: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C518u;
        goto label_30c518;
    }
    ctx->pc = 0x30C510u;
    SET_GPR_U32(ctx, 31, 0x30C518u);
    ctx->pc = 0x30C514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C510u;
    // 0x30c514: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8331E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8331E0u, 0x30C510u, 0x30C518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C518u;
label_30c518:
    // 0x30c518: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c518u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c51c:
    // 0x30c51c: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c51cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c520:
    // 0x30c520: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c524:
    if (ctx->pc == 0x30C524u) {
        ctx->pc = 0x30C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C520u;
        // 0x30c524: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C528u;
        goto label_30c528;
    }
    ctx->pc = 0x30C520u;
    {
        const bool branch_taken_0x30c520 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C520u;
        // 0x30c524: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c520) {
            ctx->pc = 0x30C590u;
            goto label_30c590;
        }
    }
    ctx->pc = 0x30C528u;
label_30c528:
    // 0x30c528: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c52c:
    // 0x30c52c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c530:
    // 0x30c530: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c530u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c534:
    // 0x30c534: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c538:
    // 0x30c538: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c538u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c53c:
    // 0x30c53c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c53cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c540:
    // 0x30c540: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c540u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c544:
    // 0x30c544: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c548:
    // 0x30c548: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c54c:
    // 0x30c54c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c550:
    // 0x30c550: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c550u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c554:
    // 0x30c554: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c558:
    if (ctx->pc == 0x30C558u) {
        ctx->pc = 0x30C558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C554u;
        // 0x30c558: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C55Cu;
        goto label_30c55c;
    }
    ctx->pc = 0x30C554u;
    {
        const bool branch_taken_0x30c554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c554) {
            ctx->pc = 0x30C558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C554u;
            // 0x30c558: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C570u;
            goto label_30c570;
        }
    }
    ctx->pc = 0x30C55Cu;
label_30c55c:
    // 0x30c55c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c560:
    // 0x30c560: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c564:
    // 0x30c564: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c568:
    // 0x30c568: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c56c:
    if (ctx->pc == 0x30C56Cu) {
        ctx->pc = 0x30C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C568u;
        // 0x30c56c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C570u;
        goto label_30c570;
    }
    ctx->pc = 0x30C568u;
    {
        const bool branch_taken_0x30c568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C568u;
        // 0x30c56c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c568) {
            ctx->pc = 0x30C584u;
            goto label_30c584;
        }
    }
    ctx->pc = 0x30C570u;
label_30c570:
    // 0x30c570: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c574:
    // 0x30c574: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c578:
    // 0x30c578: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c57c:
    // 0x30c57c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c57cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c580:
    // 0x30c580: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c580u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c584:
    // 0x30c584: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c584u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c588:
    // 0x30c588: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c58c:
    if (ctx->pc == 0x30C58Cu) {
        ctx->pc = 0x30C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C588u;
        // 0x30c58c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C590u;
        goto label_30c590;
    }
    ctx->pc = 0x30C588u;
    {
        const bool branch_taken_0x30c588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C588u;
        // 0x30c58c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c588) {
            ctx->pc = 0x30C5C4u;
            goto label_30c5c4;
        }
    }
    ctx->pc = 0x30C590u;
label_30c590:
    // 0x30c590: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c594:
    // 0x30c594: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c598:
    // 0x30c598: 0x40f809  jalr        $v0
label_30c59c:
    if (ctx->pc == 0x30C59Cu) {
        ctx->pc = 0x30C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C598u;
        // 0x30c59c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C5A0u;
        goto label_30c5a0;
    }
    ctx->pc = 0x30C598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C5A0u);
        ctx->pc = 0x30C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C598u;
        // 0x30c59c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C598u, 0x30C5A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C5A0u;
label_30c5a0:
    // 0x30c5a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c5a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c5a4:
    // 0x30c5a4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c5a8:
    // 0x30c5a8: 0xc0ca318  jal         func_328C60
label_30c5ac:
    if (ctx->pc == 0x30C5ACu) {
        ctx->pc = 0x30C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5A8u;
        // 0x30c5ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C5B0u;
        goto label_30c5b0;
    }
    ctx->pc = 0x30C5A8u;
    SET_GPR_U32(ctx, 31, 0x30C5B0u);
    ctx->pc = 0x30C5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C5A8u;
    // 0x30c5ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C5A8u, 0x30C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C5B0u;
label_30c5b0:
    // 0x30c5b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c5b4:
    // 0x30c5b4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c5b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c5b8:
    // 0x30c5b8: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c5bc:
    // 0x30c5bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c5bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c5c0:
    // 0x30c5c0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c5c4:
    // 0x30c5c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c5c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c5c8:
    // 0x30c5c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c5c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c5cc:
    // 0x30c5cc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c5d0:
    // 0x30c5d0: 0x3e00008  jr          $ra
label_30c5d4:
    if (ctx->pc == 0x30C5D4u) {
        ctx->pc = 0x30C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5D0u;
        // 0x30c5d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C5D8u;
        goto label_fallthrough_0x30c5d0;
    }
    ctx->pc = 0x30C5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C5D0u;
        // 0x30c5d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C5D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30c5d0:
    ctx->pc = 0x30C5D8u;
}
