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

// Function: FUN_003914d8
// Address: 0x3914d8 - 0x3915f8
void FUN_003914d8_0x3914d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003914d8_0x3914d8");
#endif

    switch (ctx->pc) {
        case 0x3914d8u: goto label_3914d8;
        case 0x3914dcu: goto label_3914dc;
        case 0x3914e0u: goto label_3914e0;
        case 0x3914e4u: goto label_3914e4;
        case 0x3914e8u: goto label_3914e8;
        case 0x3914ecu: goto label_3914ec;
        case 0x3914f0u: goto label_3914f0;
        case 0x3914f4u: goto label_3914f4;
        case 0x3914f8u: goto label_3914f8;
        case 0x3914fcu: goto label_3914fc;
        case 0x391500u: goto label_391500;
        case 0x391504u: goto label_391504;
        case 0x391508u: goto label_391508;
        case 0x39150cu: goto label_39150c;
        case 0x391510u: goto label_391510;
        case 0x391514u: goto label_391514;
        case 0x391518u: goto label_391518;
        case 0x39151cu: goto label_39151c;
        case 0x391520u: goto label_391520;
        case 0x391524u: goto label_391524;
        case 0x391528u: goto label_391528;
        case 0x39152cu: goto label_39152c;
        case 0x391530u: goto label_391530;
        case 0x391534u: goto label_391534;
        case 0x391538u: goto label_391538;
        case 0x39153cu: goto label_39153c;
        case 0x391540u: goto label_391540;
        case 0x391544u: goto label_391544;
        case 0x391548u: goto label_391548;
        case 0x39154cu: goto label_39154c;
        case 0x391550u: goto label_391550;
        case 0x391554u: goto label_391554;
        case 0x391558u: goto label_391558;
        case 0x39155cu: goto label_39155c;
        case 0x391560u: goto label_391560;
        case 0x391564u: goto label_391564;
        case 0x391568u: goto label_391568;
        case 0x39156cu: goto label_39156c;
        case 0x391570u: goto label_391570;
        case 0x391574u: goto label_391574;
        case 0x391578u: goto label_391578;
        case 0x39157cu: goto label_39157c;
        case 0x391580u: goto label_391580;
        case 0x391584u: goto label_391584;
        case 0x391588u: goto label_391588;
        case 0x39158cu: goto label_39158c;
        case 0x391590u: goto label_391590;
        case 0x391594u: goto label_391594;
        case 0x391598u: goto label_391598;
        case 0x39159cu: goto label_39159c;
        case 0x3915a0u: goto label_3915a0;
        case 0x3915a4u: goto label_3915a4;
        case 0x3915a8u: goto label_3915a8;
        case 0x3915acu: goto label_3915ac;
        case 0x3915b0u: goto label_3915b0;
        case 0x3915b4u: goto label_3915b4;
        case 0x3915b8u: goto label_3915b8;
        case 0x3915bcu: goto label_3915bc;
        case 0x3915c0u: goto label_3915c0;
        case 0x3915c4u: goto label_3915c4;
        case 0x3915c8u: goto label_3915c8;
        case 0x3915ccu: goto label_3915cc;
        case 0x3915d0u: goto label_3915d0;
        case 0x3915d4u: goto label_3915d4;
        case 0x3915d8u: goto label_3915d8;
        case 0x3915dcu: goto label_3915dc;
        case 0x3915e0u: goto label_3915e0;
        case 0x3915e4u: goto label_3915e4;
        case 0x3915e8u: goto label_3915e8;
        case 0x3915ecu: goto label_3915ec;
        case 0x3915f0u: goto label_3915f0;
        case 0x3915f4u: goto label_3915f4;
        default: break;
    }

    ctx->pc = 0x3914d8u;

label_3914d8:
    // 0x3914d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3914d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3914dc:
    // 0x3914dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3914dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3914e0:
    // 0x3914e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3914e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3914e4:
    // 0x3914e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3914e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3914e8:
    // 0x3914e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3914e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3914ec:
    // 0x3914ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3914ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3914f0:
    // 0x3914f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3914f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3914f4:
    // 0x3914f4: 0x8e26068c  lw          $a2, 0x68C($s1)
    ctx->pc = 0x3914f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1676)));
label_3914f8:
    // 0x3914f8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3914f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3914fc:
    // 0x3914fc: 0x846400e8  lh          $a0, 0xE8($v1)
    ctx->pc = 0x3914fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 232)));
label_391500:
    // 0x391500: 0x8c6200ec  lw          $v0, 0xEC($v1)
    ctx->pc = 0x391500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 236)));
label_391504:
    // 0x391504: 0x40f809  jalr        $v0
label_391508:
    if (ctx->pc == 0x391508u) {
        ctx->pc = 0x391508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391504u;
        // 0x391508: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39150Cu;
        goto label_39150c;
    }
    ctx->pc = 0x391504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39150Cu);
        ctx->pc = 0x391508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391504u;
        // 0x391508: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391504u, 0x39150Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39150Cu;
label_39150c:
    // 0x39150c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x39150cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_391510:
    // 0x391510: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x391510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_391514:
    // 0x391514: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_391518:
    if (ctx->pc == 0x391518u) {
        ctx->pc = 0x391518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391514u;
        // 0x391518: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39151Cu;
        goto label_39151c;
    }
    ctx->pc = 0x391514u;
    {
        const bool branch_taken_0x391514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x391518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391514u;
        // 0x391518: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391514) {
            ctx->pc = 0x3915E4u;
            goto label_3915e4;
        }
    }
    ctx->pc = 0x39151Cu;
label_39151c:
    // 0x39151c: 0xc116efa  jal         func_45BBE8
label_391520:
    if (ctx->pc == 0x391520u) {
        ctx->pc = 0x391520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39151Cu;
        // 0x391520: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391524u;
        goto label_391524;
    }
    ctx->pc = 0x39151Cu;
    SET_GPR_U32(ctx, 31, 0x391524u);
    ctx->pc = 0x391520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39151Cu;
    // 0x391520: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x39151Cu, 0x391524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391524u;
label_391524:
    // 0x391524: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x391524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_391528:
    // 0x391528: 0x8222064c  lb          $v0, 0x64C($s1)
    ctx->pc = 0x391528u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1612)));
label_39152c:
    // 0x39152c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_391530:
    if (ctx->pc == 0x391530u) {
        ctx->pc = 0x391530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39152Cu;
        // 0x391530: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391534u;
        goto label_391534;
    }
    ctx->pc = 0x39152Cu;
    {
        const bool branch_taken_0x39152c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x391530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39152Cu;
        // 0x391530: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39152c) {
            ctx->pc = 0x391564u;
            goto label_391564;
        }
    }
    ctx->pc = 0x391534u;
label_391534:
    // 0x391534: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x391534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_391538:
    // 0x391538: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x391538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39153c:
    // 0x39153c: 0x40f809  jalr        $v0
label_391540:
    if (ctx->pc == 0x391540u) {
        ctx->pc = 0x391540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39153Cu;
        // 0x391540: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391544u;
        goto label_391544;
    }
    ctx->pc = 0x39153Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x391544u);
        ctx->pc = 0x391540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39153Cu;
        // 0x391540: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39153Cu, 0x391544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x391544u;
label_391544:
    // 0x391544: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x391544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_391548:
    // 0x391548: 0x2625064c  addiu       $a1, $s1, 0x64C
    ctx->pc = 0x391548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1612));
label_39154c:
    // 0x39154c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x39154cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_391550:
    // 0x391550: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x391550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_391554:
    // 0x391554: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x391554u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_391558:
    // 0x391558: 0xe0f809  jalr        $a3
label_39155c:
    if (ctx->pc == 0x39155Cu) {
        ctx->pc = 0x39155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391558u;
        // 0x39155c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391560u;
        goto label_391560;
    }
    ctx->pc = 0x391558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x391560u);
        ctx->pc = 0x39155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391558u;
        // 0x39155c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391558u, 0x391560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x391560u;
label_391560:
    // 0x391560: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x391560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_391564:
    // 0x391564: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x391564u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_391568:
    // 0x391568: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x391568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39156c:
    // 0x39156c: 0x40f809  jalr        $v0
label_391570:
    if (ctx->pc == 0x391570u) {
        ctx->pc = 0x391570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39156Cu;
        // 0x391570: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391574u;
        goto label_391574;
    }
    ctx->pc = 0x39156Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x391574u);
        ctx->pc = 0x391570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39156Cu;
        // 0x391570: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39156Cu, 0x391574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x391574u;
label_391574:
    // 0x391574: 0xae220690  sw          $v0, 0x690($s1)
    ctx->pc = 0x391574u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1680), GPR_U32(ctx, 2));
label_391578:
    // 0x391578: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x391578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39157c:
    // 0x39157c: 0x5642000a  bnel        $s2, $v0, . + 4 + (0xA << 2)
label_391580:
    if (ctx->pc == 0x391580u) {
        ctx->pc = 0x391580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39157Cu;
        // 0x391580: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391584u;
        goto label_391584;
    }
    ctx->pc = 0x39157Cu;
    {
        const bool branch_taken_0x39157c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x39157c) {
            ctx->pc = 0x391580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39157Cu;
            // 0x391580: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3915A8u;
            goto label_3915a8;
        }
    }
    ctx->pc = 0x391584u;
label_391584:
    // 0x391584: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x391584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_391588:
    // 0x391588: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x391588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_39158c:
    // 0x39158c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x39158cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_391590:
    // 0x391590: 0x40f809  jalr        $v0
label_391594:
    if (ctx->pc == 0x391594u) {
        ctx->pc = 0x391594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391590u;
        // 0x391594: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391598u;
        goto label_391598;
    }
    ctx->pc = 0x391590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x391598u);
        ctx->pc = 0x391594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391590u;
        // 0x391594: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391590u, 0x391598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x391598u;
label_391598:
    // 0x391598: 0x8e230690  lw          $v1, 0x690($s1)
    ctx->pc = 0x391598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1680)));
label_39159c:
    // 0x39159c: 0xae220694  sw          $v0, 0x694($s1)
    ctx->pc = 0x39159cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1684), GPR_U32(ctx, 2));
label_3915a0:
    // 0x3915a0: 0xae230328  sw          $v1, 0x328($s1)
    ctx->pc = 0x3915a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 808), GPR_U32(ctx, 3));
label_3915a4:
    // 0x3915a4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3915a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3915a8:
    // 0x3915a8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3915a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3915ac:
    // 0x3915ac: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3915acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3915b0:
    // 0x3915b0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3915b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3915b4:
    // 0x3915b4: 0x40f809  jalr        $v0
label_3915b8:
    if (ctx->pc == 0x3915B8u) {
        ctx->pc = 0x3915B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3915B4u;
        // 0x3915b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3915BCu;
        goto label_3915bc;
    }
    ctx->pc = 0x3915B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3915BCu);
        ctx->pc = 0x3915B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3915B4u;
        // 0x3915b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3915B4u, 0x3915BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3915BCu;
label_3915bc:
    // 0x3915bc: 0x8e260690  lw          $a2, 0x690($s1)
    ctx->pc = 0x3915bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1680)));
label_3915c0:
    // 0x3915c0: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x3915c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
label_3915c4:
    // 0x3915c4: 0x34631414  ori         $v1, $v1, 0x1414
    ctx->pc = 0x3915c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5140);
label_3915c8:
    // 0x3915c8: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x3915c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_3915cc:
    // 0x3915cc: 0xae260328  sw          $a2, 0x328($s1)
    ctx->pc = 0x3915ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 808), GPR_U32(ctx, 6));
label_3915d0:
    // 0x3915d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3915d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3915d4:
    // 0x3915d4: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x3915d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
label_3915d8:
    // 0x3915d8: 0xc117104  jal         func_45C410
label_3915dc:
    if (ctx->pc == 0x3915DCu) {
        ctx->pc = 0x3915DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3915D8u;
        // 0x3915dc: 0x24060300  addiu       $a2, $zero, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3915E0u;
        goto label_3915e0;
    }
    ctx->pc = 0x3915D8u;
    SET_GPR_U32(ctx, 31, 0x3915E0u);
    ctx->pc = 0x3915DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3915D8u;
    // 0x3915dc: 0x24060300  addiu       $a2, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3915D8u, 0x3915E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3915E0u;
label_3915e0:
    // 0x3915e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3915e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3915e4:
    // 0x3915e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3915e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3915e8:
    // 0x3915e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3915e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3915ec:
    // 0x3915ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3915ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3915f0:
    // 0x3915f0: 0x3e00008  jr          $ra
label_3915f4:
    if (ctx->pc == 0x3915F4u) {
        ctx->pc = 0x3915F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3915F0u;
        // 0x3915f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3915F8u;
        goto label_fallthrough_0x3915f0;
    }
    ctx->pc = 0x3915F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3915F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3915F0u;
        // 0x3915f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3915F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3915f0:
    ctx->pc = 0x3915F8u;
}
