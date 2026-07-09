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

// Function: FUN_002de458
// Address: 0x2de458 - 0x2de5b0
void FUN_002de458_0x2de458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002de458_0x2de458");
#endif

    switch (ctx->pc) {
        case 0x2de458u: goto label_2de458;
        case 0x2de45cu: goto label_2de45c;
        case 0x2de460u: goto label_2de460;
        case 0x2de464u: goto label_2de464;
        case 0x2de468u: goto label_2de468;
        case 0x2de46cu: goto label_2de46c;
        case 0x2de470u: goto label_2de470;
        case 0x2de474u: goto label_2de474;
        case 0x2de478u: goto label_2de478;
        case 0x2de47cu: goto label_2de47c;
        case 0x2de480u: goto label_2de480;
        case 0x2de484u: goto label_2de484;
        case 0x2de488u: goto label_2de488;
        case 0x2de48cu: goto label_2de48c;
        case 0x2de490u: goto label_2de490;
        case 0x2de494u: goto label_2de494;
        case 0x2de498u: goto label_2de498;
        case 0x2de49cu: goto label_2de49c;
        case 0x2de4a0u: goto label_2de4a0;
        case 0x2de4a4u: goto label_2de4a4;
        case 0x2de4a8u: goto label_2de4a8;
        case 0x2de4acu: goto label_2de4ac;
        case 0x2de4b0u: goto label_2de4b0;
        case 0x2de4b4u: goto label_2de4b4;
        case 0x2de4b8u: goto label_2de4b8;
        case 0x2de4bcu: goto label_2de4bc;
        case 0x2de4c0u: goto label_2de4c0;
        case 0x2de4c4u: goto label_2de4c4;
        case 0x2de4c8u: goto label_2de4c8;
        case 0x2de4ccu: goto label_2de4cc;
        case 0x2de4d0u: goto label_2de4d0;
        case 0x2de4d4u: goto label_2de4d4;
        case 0x2de4d8u: goto label_2de4d8;
        case 0x2de4dcu: goto label_2de4dc;
        case 0x2de4e0u: goto label_2de4e0;
        case 0x2de4e4u: goto label_2de4e4;
        case 0x2de4e8u: goto label_2de4e8;
        case 0x2de4ecu: goto label_2de4ec;
        case 0x2de4f0u: goto label_2de4f0;
        case 0x2de4f4u: goto label_2de4f4;
        case 0x2de4f8u: goto label_2de4f8;
        case 0x2de4fcu: goto label_2de4fc;
        case 0x2de500u: goto label_2de500;
        case 0x2de504u: goto label_2de504;
        case 0x2de508u: goto label_2de508;
        case 0x2de50cu: goto label_2de50c;
        case 0x2de510u: goto label_2de510;
        case 0x2de514u: goto label_2de514;
        case 0x2de518u: goto label_2de518;
        case 0x2de51cu: goto label_2de51c;
        case 0x2de520u: goto label_2de520;
        case 0x2de524u: goto label_2de524;
        case 0x2de528u: goto label_2de528;
        case 0x2de52cu: goto label_2de52c;
        case 0x2de530u: goto label_2de530;
        case 0x2de534u: goto label_2de534;
        case 0x2de538u: goto label_2de538;
        case 0x2de53cu: goto label_2de53c;
        case 0x2de540u: goto label_2de540;
        case 0x2de544u: goto label_2de544;
        case 0x2de548u: goto label_2de548;
        case 0x2de54cu: goto label_2de54c;
        case 0x2de550u: goto label_2de550;
        case 0x2de554u: goto label_2de554;
        case 0x2de558u: goto label_2de558;
        case 0x2de55cu: goto label_2de55c;
        case 0x2de560u: goto label_2de560;
        case 0x2de564u: goto label_2de564;
        case 0x2de568u: goto label_2de568;
        case 0x2de56cu: goto label_2de56c;
        case 0x2de570u: goto label_2de570;
        case 0x2de574u: goto label_2de574;
        case 0x2de578u: goto label_2de578;
        case 0x2de57cu: goto label_2de57c;
        case 0x2de580u: goto label_2de580;
        case 0x2de584u: goto label_2de584;
        case 0x2de588u: goto label_2de588;
        case 0x2de58cu: goto label_2de58c;
        case 0x2de590u: goto label_2de590;
        case 0x2de594u: goto label_2de594;
        case 0x2de598u: goto label_2de598;
        case 0x2de59cu: goto label_2de59c;
        case 0x2de5a0u: goto label_2de5a0;
        case 0x2de5a4u: goto label_2de5a4;
        case 0x2de5a8u: goto label_2de5a8;
        case 0x2de5acu: goto label_2de5ac;
        default: break;
    }

    ctx->pc = 0x2de458u;

label_2de458:
    // 0x2de458: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2de458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2de45c:
    // 0x2de45c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2de45cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2de460:
    // 0x2de460: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2de460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_2de464:
    // 0x2de464: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2de464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2de468:
    // 0x2de468: 0x94622cc8  lhu         $v0, 0x2CC8($v1)
    ctx->pc = 0x2de468u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 11464)));
label_2de46c:
    // 0x2de46c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2de46cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2de470:
    // 0x2de470: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2de470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_2de474:
    // 0x2de474: 0x24642cc8  addiu       $a0, $v1, 0x2CC8
    ctx->pc = 0x2de474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 11464));
label_2de478:
    // 0x2de478: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2de478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_2de47c:
    // 0x2de47c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2de47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2de480:
    // 0x2de480: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2de480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2de484:
    // 0x2de484: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2de484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_2de488:
    // 0x2de488: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2de488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2de48c:
    // 0x2de48c: 0x24a98230  addiu       $t1, $a1, -0x7DD0
    ctx->pc = 0x2de48cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935088));
label_2de490:
    // 0x2de490: 0x81260000  lb          $a2, 0x0($t1)
    ctx->pc = 0x2de490u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_2de494:
    // 0x2de494: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x2de494u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_2de498:
    // 0x2de498: 0xa3a60000  sb          $a2, 0x0($sp)
    ctx->pc = 0x2de498u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 6));
label_2de49c:
    // 0x2de49c: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x2de49cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
label_2de4a0:
    // 0x2de4a0: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2de4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_2de4a4:
    // 0x2de4a4: 0xa4622cc8  sh          $v0, 0x2CC8($v1)
    ctx->pc = 0x2de4a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2de4a8:
    // 0x2de4a8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2de4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2de4ac:
    // 0x2de4ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2de4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2de4b0:
    // 0x2de4b0: 0xc0c7c90  jal         func_31F240
label_2de4b4:
    if (ctx->pc == 0x2DE4B4u) {
        ctx->pc = 0x2DE4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE4B0u;
        // 0x2de4b4: 0x94450002  lhu         $a1, 0x2($v0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE4B8u;
        goto label_2de4b8;
    }
    ctx->pc = 0x2DE4B0u;
    SET_GPR_U32(ctx, 31, 0x2DE4B8u);
    ctx->pc = 0x2DE4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE4B0u;
    // 0x2de4b4: 0x94450002  lhu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2DE4B0u, 0x2DE4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE4B8u;
label_2de4b8:
    // 0x2de4b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2de4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2de4bc:
    // 0x2de4bc: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x2de4bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_2de4c0:
    // 0x2de4c0: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
label_2de4c4:
    if (ctx->pc == 0x2DE4C4u) {
        ctx->pc = 0x2DE4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE4C0u;
        // 0x2de4c4: 0x24500009  addiu       $s0, $v0, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE4C8u;
        goto label_2de4c8;
    }
    ctx->pc = 0x2DE4C0u;
    {
        const bool branch_taken_0x2de4c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE4C0u;
        // 0x2de4c4: 0x24500009  addiu       $s0, $v0, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de4c0) {
            ctx->pc = 0x2DE524u;
            goto label_2de524;
        }
    }
    ctx->pc = 0x2DE4C8u;
label_2de4c8:
    // 0x2de4c8: 0x2414002b  addiu       $s4, $zero, 0x2B
    ctx->pc = 0x2de4c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2de4cc:
    // 0x2de4cc: 0x24130020  addiu       $s3, $zero, 0x20
    ctx->pc = 0x2de4ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2de4d0:
    // 0x2de4d0: 0x24120025  addiu       $s2, $zero, 0x25
    ctx->pc = 0x2de4d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_2de4d4:
    // 0x2de4d4: 0x0  nop
    ctx->pc = 0x2de4d4u;
    // NOP
label_2de4d8:
    // 0x2de4d8: 0x14740003  bne         $v1, $s4, . + 4 + (0x3 << 2)
label_2de4dc:
    if (ctx->pc == 0x2DE4DCu) {
        ctx->pc = 0x2DE4E0u;
        goto label_2de4e0;
    }
    ctx->pc = 0x2DE4D8u;
    {
        const bool branch_taken_0x2de4d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x2de4d8) {
            ctx->pc = 0x2DE4E8u;
            goto label_2de4e8;
        }
    }
    ctx->pc = 0x2DE4E0u;
label_2de4e0:
    // 0x2de4e0: 0x1000000a  b           . + 4 + (0xA << 2)
label_2de4e4:
    if (ctx->pc == 0x2DE4E4u) {
        ctx->pc = 0x2DE4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE4E0u;
        // 0x2de4e4: 0xa3b30000  sb          $s3, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE4E8u;
        goto label_2de4e8;
    }
    ctx->pc = 0x2DE4E0u;
    {
        const bool branch_taken_0x2de4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE4E0u;
        // 0x2de4e4: 0xa3b30000  sb          $s3, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de4e0) {
            ctx->pc = 0x2DE50Cu;
            goto label_2de50c;
        }
    }
    ctx->pc = 0x2DE4E8u;
label_2de4e8:
    // 0x2de4e8: 0x54720008  bnel        $v1, $s2, . + 4 + (0x8 << 2)
label_2de4ec:
    if (ctx->pc == 0x2DE4ECu) {
        ctx->pc = 0x2DE4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE4E8u;
        // 0x2de4ec: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE4F0u;
        goto label_2de4f0;
    }
    ctx->pc = 0x2DE4E8u;
    {
        const bool branch_taken_0x2de4e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x2de4e8) {
            ctx->pc = 0x2DE4ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE4E8u;
            // 0x2de4ec: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE50Cu;
            goto label_2de50c;
        }
    }
    ctx->pc = 0x2DE4F0u;
label_2de4f0:
    // 0x2de4f0: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x2de4f0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2de4f4:
    // 0x2de4f4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_2de4f8:
    if (ctx->pc == 0x2DE4F8u) {
        ctx->pc = 0x2DE4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE4F4u;
        // 0x2de4f8: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE4FCu;
        goto label_2de4fc;
    }
    ctx->pc = 0x2DE4F4u;
    {
        const bool branch_taken_0x2de4f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de4f4) {
            ctx->pc = 0x2DE4F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE4F4u;
            // 0x2de4f8: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE50Cu;
            goto label_2de50c;
        }
    }
    ctx->pc = 0x2DE4FCu;
label_2de4fc:
    // 0x2de4fc: 0x82050001  lb          $a1, 0x1($s0)
    ctx->pc = 0x2de4fcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_2de500:
    // 0x2de500: 0xc0b78fa  jal         func_2DE3E8
label_2de504:
    if (ctx->pc == 0x2DE504u) {
        ctx->pc = 0x2DE504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE500u;
        // 0x2de504: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE508u;
        goto label_2de508;
    }
    ctx->pc = 0x2DE500u;
    SET_GPR_U32(ctx, 31, 0x2DE508u);
    ctx->pc = 0x2DE504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE500u;
    // 0x2de504: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE3E8u, 0x2DE500u, 0x2DE508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE508u;
label_2de508:
    // 0x2de508: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x2de508u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_2de50c:
    // 0x2de50c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2de50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2de510:
    // 0x2de510: 0xc0c7bda  jal         func_31EF68
label_2de514:
    if (ctx->pc == 0x2DE514u) {
        ctx->pc = 0x2DE514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE510u;
        // 0x2de514: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE518u;
        goto label_2de518;
    }
    ctx->pc = 0x2DE510u;
    SET_GPR_U32(ctx, 31, 0x2DE518u);
    ctx->pc = 0x2DE514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE510u;
    // 0x2de514: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EF68u, 0x2DE510u, 0x2DE518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE518u;
label_2de518:
    // 0x2de518: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x2de518u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2de51c:
    // 0x2de51c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
label_2de520:
    if (ctx->pc == 0x2DE520u) {
        ctx->pc = 0x2DE520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE51Cu;
        // 0x2de520: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE524u;
        goto label_2de524;
    }
    ctx->pc = 0x2DE51Cu;
    {
        const bool branch_taken_0x2de51c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE51Cu;
        // 0x2de520: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de51c) {
            ctx->pc = 0x2DE4D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2de4d8;
        }
    }
    ctx->pc = 0x2DE524u;
label_2de524:
    // 0x2de524: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2de524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2de528:
    // 0x2de528: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2de528u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2de52c:
    // 0x2de52c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2de52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2de530:
    // 0x2de530: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2de530u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2de534:
    // 0x2de534: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2de534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2de538:
    // 0x2de538: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2de538u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2de53c:
    // 0x2de53c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2de53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2de540:
    // 0x2de540: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2de540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2de544:
    // 0x2de544: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2de548:
    if (ctx->pc == 0x2DE548u) {
        ctx->pc = 0x2DE548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE544u;
        // 0x2de548: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE54Cu;
        goto label_2de54c;
    }
    ctx->pc = 0x2DE544u;
    {
        const bool branch_taken_0x2de544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE544u;
        // 0x2de548: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de544) {
            ctx->pc = 0x2DE560u;
            goto label_2de560;
        }
    }
    ctx->pc = 0x2DE54Cu;
label_2de54c:
    // 0x2de54c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2de54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2de550:
    // 0x2de550: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2de550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2de554:
    // 0x2de554: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2de554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2de558:
    // 0x2de558: 0xa0f809  jalr        $a1
label_2de55c:
    if (ctx->pc == 0x2DE55Cu) {
        ctx->pc = 0x2DE560u;
        goto label_2de560;
    }
    ctx->pc = 0x2DE558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DE560u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE558u, 0x2DE560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DE560u;
label_2de560:
    // 0x2de560: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2de560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2de564:
    // 0x2de564: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x2de564u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_2de568:
    // 0x2de568: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2de568u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2de56c:
    // 0x2de56c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2de56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2de570:
    // 0x2de570: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2de570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2de574:
    // 0x2de574: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2de578:
    if (ctx->pc == 0x2DE578u) {
        ctx->pc = 0x2DE578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE574u;
        // 0x2de578: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE57Cu;
        goto label_2de57c;
    }
    ctx->pc = 0x2DE574u;
    {
        const bool branch_taken_0x2de574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE574u;
        // 0x2de578: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de574) {
            ctx->pc = 0x2DE590u;
            goto label_2de590;
        }
    }
    ctx->pc = 0x2DE57Cu;
label_2de57c:
    // 0x2de57c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2de57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2de580:
    // 0x2de580: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2de580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2de584:
    // 0x2de584: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2de584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2de588:
    // 0x2de588: 0xa0f809  jalr        $a1
label_2de58c:
    if (ctx->pc == 0x2DE58Cu) {
        ctx->pc = 0x2DE590u;
        goto label_2de590;
    }
    ctx->pc = 0x2DE588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DE590u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE588u, 0x2DE590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DE590u;
label_2de590:
    // 0x2de590: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2de590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2de594:
    // 0x2de594: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2de594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2de598:
    // 0x2de598: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2de598u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2de59c:
    // 0x2de59c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2de59cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2de5a0:
    // 0x2de5a0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2de5a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2de5a4:
    // 0x2de5a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2de5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2de5a8:
    // 0x2de5a8: 0x3e00008  jr          $ra
label_2de5ac:
    if (ctx->pc == 0x2DE5ACu) {
        ctx->pc = 0x2DE5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE5A8u;
        // 0x2de5ac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DE5B0u;
        goto label_fallthrough_0x2de5a8;
    }
    ctx->pc = 0x2DE5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE5A8u;
        // 0x2de5ac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2de5a8:
    ctx->pc = 0x2DE5B0u;
}
