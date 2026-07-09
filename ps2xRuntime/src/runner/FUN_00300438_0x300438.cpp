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

// Function: FUN_00300438
// Address: 0x300438 - 0x30054c
void FUN_00300438_0x300438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00300438_0x300438");
#endif

    switch (ctx->pc) {
        case 0x300438u: goto label_300438;
        case 0x30043cu: goto label_30043c;
        case 0x300440u: goto label_300440;
        case 0x300444u: goto label_300444;
        case 0x300448u: goto label_300448;
        case 0x30044cu: goto label_30044c;
        case 0x300450u: goto label_300450;
        case 0x300454u: goto label_300454;
        case 0x300458u: goto label_300458;
        case 0x30045cu: goto label_30045c;
        case 0x300460u: goto label_300460;
        case 0x300464u: goto label_300464;
        case 0x300468u: goto label_300468;
        case 0x30046cu: goto label_30046c;
        case 0x300470u: goto label_300470;
        case 0x300474u: goto label_300474;
        case 0x300478u: goto label_300478;
        case 0x30047cu: goto label_30047c;
        case 0x300480u: goto label_300480;
        case 0x300484u: goto label_300484;
        case 0x300488u: goto label_300488;
        case 0x30048cu: goto label_30048c;
        case 0x300490u: goto label_300490;
        case 0x300494u: goto label_300494;
        case 0x300498u: goto label_300498;
        case 0x30049cu: goto label_30049c;
        case 0x3004a0u: goto label_3004a0;
        case 0x3004a4u: goto label_3004a4;
        case 0x3004a8u: goto label_3004a8;
        case 0x3004acu: goto label_3004ac;
        case 0x3004b0u: goto label_3004b0;
        case 0x3004b4u: goto label_3004b4;
        case 0x3004b8u: goto label_3004b8;
        case 0x3004bcu: goto label_3004bc;
        case 0x3004c0u: goto label_3004c0;
        case 0x3004c4u: goto label_3004c4;
        case 0x3004c8u: goto label_3004c8;
        case 0x3004ccu: goto label_3004cc;
        case 0x3004d0u: goto label_3004d0;
        case 0x3004d4u: goto label_3004d4;
        case 0x3004d8u: goto label_3004d8;
        case 0x3004dcu: goto label_3004dc;
        case 0x3004e0u: goto label_3004e0;
        case 0x3004e4u: goto label_3004e4;
        case 0x3004e8u: goto label_3004e8;
        case 0x3004ecu: goto label_3004ec;
        case 0x3004f0u: goto label_3004f0;
        case 0x3004f4u: goto label_3004f4;
        case 0x3004f8u: goto label_3004f8;
        case 0x3004fcu: goto label_3004fc;
        case 0x300500u: goto label_300500;
        case 0x300504u: goto label_300504;
        case 0x300508u: goto label_300508;
        case 0x30050cu: goto label_30050c;
        case 0x300510u: goto label_300510;
        case 0x300514u: goto label_300514;
        case 0x300518u: goto label_300518;
        case 0x30051cu: goto label_30051c;
        case 0x300520u: goto label_300520;
        case 0x300524u: goto label_300524;
        case 0x300528u: goto label_300528;
        case 0x30052cu: goto label_30052c;
        case 0x300530u: goto label_300530;
        case 0x300534u: goto label_300534;
        case 0x300538u: goto label_300538;
        case 0x30053cu: goto label_30053c;
        case 0x300540u: goto label_300540;
        case 0x300544u: goto label_300544;
        case 0x300548u: goto label_300548;
        default: break;
    }

    ctx->pc = 0x300438u;

label_300438:
    // 0x300438: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x300438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_30043c:
    // 0x30043c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30043cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_300440:
    // 0x300440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x300440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_300444:
    // 0x300444: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_300448:
    if (ctx->pc == 0x300448u) {
        ctx->pc = 0x300448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300444u;
        // 0x300448: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30044Cu;
        goto label_30044c;
    }
    ctx->pc = 0x300444u;
    {
        const bool branch_taken_0x300444 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x300448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300444u;
        // 0x300448: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300444) {
            ctx->pc = 0x300458u;
            goto label_300458;
        }
    }
    ctx->pc = 0x30044Cu;
label_30044c:
    // 0x30044c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30044cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_300450:
    // 0x300450: 0x1000003a  b           . + 4 + (0x3A << 2)
label_300454:
    if (ctx->pc == 0x300454u) {
        ctx->pc = 0x300454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300450u;
        // 0x300454: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300458u;
        goto label_300458;
    }
    ctx->pc = 0x300450u;
    {
        const bool branch_taken_0x300450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300450u;
        // 0x300454: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300450) {
            ctx->pc = 0x30053Cu;
            goto label_30053c;
        }
    }
    ctx->pc = 0x300458u;
label_300458:
    // 0x300458: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x300458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30045c:
    // 0x30045c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30045cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_300460:
    // 0x300460: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x300460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_300464:
    // 0x300464: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x300464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_300468:
    // 0x300468: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x300468u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30046c:
    // 0x30046c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30046cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_300470:
    // 0x300470: 0xc0c5b7a  jal         func_316DE8
label_300474:
    if (ctx->pc == 0x300474u) {
        ctx->pc = 0x300474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300470u;
        // 0x300474: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300478u;
        goto label_300478;
    }
    ctx->pc = 0x300470u;
    SET_GPR_U32(ctx, 31, 0x300478u);
    ctx->pc = 0x300474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300470u;
    // 0x300474: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x300470u, 0x300478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300478u;
label_300478:
    // 0x300478: 0x8e07005c  lw          $a3, 0x5C($s0)
    ctx->pc = 0x300478u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_30047c:
    // 0x30047c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30047cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300480:
    // 0x300480: 0x2486001c  addiu       $a2, $a0, 0x1C
    ctx->pc = 0x300480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_300484:
    // 0x300484: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x300484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
label_300488:
    // 0x300488: 0x2485003c  addiu       $a1, $a0, 0x3C
    ctx->pc = 0x300488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_30048c:
    // 0x30048c: 0xc0bf864  jal         func_2FE190
label_300490:
    if (ctx->pc == 0x300490u) {
        ctx->pc = 0x300490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30048Cu;
        // 0x300490: 0x73823  negu        $a3, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300494u;
        goto label_300494;
    }
    ctx->pc = 0x30048Cu;
    SET_GPR_U32(ctx, 31, 0x300494u);
    ctx->pc = 0x300490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30048Cu;
    // 0x300490: 0x73823  negu        $a3, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x30048Cu, 0x300494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300494u;
label_300494:
    // 0x300494: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x300494u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_300498:
    // 0x300498: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x300498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_30049c:
    // 0x30049c: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_3004a0:
    if (ctx->pc == 0x3004A0u) {
        ctx->pc = 0x3004A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30049Cu;
        // 0x3004a0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3004A4u;
        goto label_3004a4;
    }
    ctx->pc = 0x30049Cu;
    {
        const bool branch_taken_0x30049c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3004A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30049Cu;
        // 0x3004a0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30049c) {
            ctx->pc = 0x300508u;
            goto label_300508;
        }
    }
    ctx->pc = 0x3004A4u;
label_3004a4:
    // 0x3004a4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x3004a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3004a8:
    // 0x3004a8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x3004a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_3004ac:
    // 0x3004ac: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3004acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3004b0:
    // 0x3004b0: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x3004b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3004b4:
    // 0x3004b4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3004b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3004b8:
    // 0x3004b8: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x3004b8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_3004bc:
    // 0x3004bc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x3004bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_3004c0:
    // 0x3004c0: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x3004c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3004c4:
    // 0x3004c4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3004c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3004c8:
    // 0x3004c8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3004c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3004cc:
    // 0x3004cc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3004d0:
    if (ctx->pc == 0x3004D0u) {
        ctx->pc = 0x3004D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3004CCu;
        // 0x3004d0: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3004D4u;
        goto label_3004d4;
    }
    ctx->pc = 0x3004CCu;
    {
        const bool branch_taken_0x3004cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3004cc) {
            ctx->pc = 0x3004D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3004CCu;
            // 0x3004d0: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3004E8u;
            goto label_3004e8;
        }
    }
    ctx->pc = 0x3004D4u;
label_3004d4:
    // 0x3004d4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x3004d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3004d8:
    // 0x3004d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3004d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3004dc:
    // 0x3004dc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3004dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3004e0:
    // 0x3004e0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3004e4:
    if (ctx->pc == 0x3004E4u) {
        ctx->pc = 0x3004E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3004E0u;
        // 0x3004e4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3004E8u;
        goto label_3004e8;
    }
    ctx->pc = 0x3004E0u;
    {
        const bool branch_taken_0x3004e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3004E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3004E0u;
        // 0x3004e4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3004e0) {
            ctx->pc = 0x3004FCu;
            goto label_3004fc;
        }
    }
    ctx->pc = 0x3004E8u;
label_3004e8:
    // 0x3004e8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3004e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3004ec:
    // 0x3004ec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3004ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3004f0:
    // 0x3004f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3004f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3004f4:
    // 0x3004f4: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x3004f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_3004f8:
    // 0x3004f8: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x3004f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_3004fc:
    // 0x3004fc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x3004fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_300500:
    // 0x300500: 0x1000000e  b           . + 4 + (0xE << 2)
label_300504:
    if (ctx->pc == 0x300504u) {
        ctx->pc = 0x300504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300500u;
        // 0x300504: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300508u;
        goto label_300508;
    }
    ctx->pc = 0x300500u;
    {
        const bool branch_taken_0x300500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300500u;
        // 0x300504: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300500) {
            ctx->pc = 0x30053Cu;
            goto label_30053c;
        }
    }
    ctx->pc = 0x300508u;
label_300508:
    // 0x300508: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x300508u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30050c:
    // 0x30050c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30050cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_300510:
    // 0x300510: 0x40f809  jalr        $v0
label_300514:
    if (ctx->pc == 0x300514u) {
        ctx->pc = 0x300514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300510u;
        // 0x300514: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300518u;
        goto label_300518;
    }
    ctx->pc = 0x300510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300518u);
        ctx->pc = 0x300514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300510u;
        // 0x300514: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300510u, 0x300518u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300518u;
label_300518:
    // 0x300518: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300518u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30051c:
    // 0x30051c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30051cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_300520:
    // 0x300520: 0xc0ca318  jal         func_328C60
label_300524:
    if (ctx->pc == 0x300524u) {
        ctx->pc = 0x300524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300520u;
        // 0x300524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300528u;
        goto label_300528;
    }
    ctx->pc = 0x300520u;
    SET_GPR_U32(ctx, 31, 0x300528u);
    ctx->pc = 0x300524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300520u;
    // 0x300524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x300520u, 0x300528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300528u;
label_300528:
    // 0x300528: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30052c:
    // 0x30052c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30052cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_300530:
    // 0x300530: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x300530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_300534:
    // 0x300534: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x300534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300538:
    // 0x300538: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x300538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30053c:
    // 0x30053c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30053cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_300540:
    // 0x300540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x300540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_300544:
    // 0x300544: 0x3e00008  jr          $ra
label_300548:
    if (ctx->pc == 0x300548u) {
        ctx->pc = 0x300548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300544u;
        // 0x300548: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30054Cu;
        goto label_fallthrough_0x300544;
    }
    ctx->pc = 0x300544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x300548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300544u;
        // 0x300548: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x300544:
    ctx->pc = 0x30054Cu;
}
