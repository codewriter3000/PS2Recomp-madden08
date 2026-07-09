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

// Function: sub_00389470
// Address: 0x389470 - 0x389600
void sub_00389470_0x389470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00389470_0x389470");
#endif

    switch (ctx->pc) {
        case 0x389470u: goto label_389470;
        case 0x389474u: goto label_389474;
        case 0x389478u: goto label_389478;
        case 0x38947cu: goto label_38947c;
        case 0x389480u: goto label_389480;
        case 0x389484u: goto label_389484;
        case 0x389488u: goto label_389488;
        case 0x38948cu: goto label_38948c;
        case 0x389490u: goto label_389490;
        case 0x389494u: goto label_389494;
        case 0x389498u: goto label_389498;
        case 0x38949cu: goto label_38949c;
        case 0x3894a0u: goto label_3894a0;
        case 0x3894a4u: goto label_3894a4;
        case 0x3894a8u: goto label_3894a8;
        case 0x3894acu: goto label_3894ac;
        case 0x3894b0u: goto label_3894b0;
        case 0x3894b4u: goto label_3894b4;
        case 0x3894b8u: goto label_3894b8;
        case 0x3894bcu: goto label_3894bc;
        case 0x3894c0u: goto label_3894c0;
        case 0x3894c4u: goto label_3894c4;
        case 0x3894c8u: goto label_3894c8;
        case 0x3894ccu: goto label_3894cc;
        case 0x3894d0u: goto label_3894d0;
        case 0x3894d4u: goto label_3894d4;
        case 0x3894d8u: goto label_3894d8;
        case 0x3894dcu: goto label_3894dc;
        case 0x3894e0u: goto label_3894e0;
        case 0x3894e4u: goto label_3894e4;
        case 0x3894e8u: goto label_3894e8;
        case 0x3894ecu: goto label_3894ec;
        case 0x3894f0u: goto label_3894f0;
        case 0x3894f4u: goto label_3894f4;
        case 0x3894f8u: goto label_3894f8;
        case 0x3894fcu: goto label_3894fc;
        case 0x389500u: goto label_389500;
        case 0x389504u: goto label_389504;
        case 0x389508u: goto label_389508;
        case 0x38950cu: goto label_38950c;
        case 0x389510u: goto label_389510;
        case 0x389514u: goto label_389514;
        case 0x389518u: goto label_389518;
        case 0x38951cu: goto label_38951c;
        case 0x389520u: goto label_389520;
        case 0x389524u: goto label_389524;
        case 0x389528u: goto label_389528;
        case 0x38952cu: goto label_38952c;
        case 0x389530u: goto label_389530;
        case 0x389534u: goto label_389534;
        case 0x389538u: goto label_389538;
        case 0x38953cu: goto label_38953c;
        case 0x389540u: goto label_389540;
        case 0x389544u: goto label_389544;
        case 0x389548u: goto label_389548;
        case 0x38954cu: goto label_38954c;
        case 0x389550u: goto label_389550;
        case 0x389554u: goto label_389554;
        case 0x389558u: goto label_389558;
        case 0x38955cu: goto label_38955c;
        case 0x389560u: goto label_389560;
        case 0x389564u: goto label_389564;
        case 0x389568u: goto label_389568;
        case 0x38956cu: goto label_38956c;
        case 0x389570u: goto label_389570;
        case 0x389574u: goto label_389574;
        case 0x389578u: goto label_389578;
        case 0x38957cu: goto label_38957c;
        case 0x389580u: goto label_389580;
        case 0x389584u: goto label_389584;
        case 0x389588u: goto label_389588;
        case 0x38958cu: goto label_38958c;
        case 0x389590u: goto label_389590;
        case 0x389594u: goto label_389594;
        case 0x389598u: goto label_389598;
        case 0x38959cu: goto label_38959c;
        case 0x3895a0u: goto label_3895a0;
        case 0x3895a4u: goto label_3895a4;
        case 0x3895a8u: goto label_3895a8;
        case 0x3895acu: goto label_3895ac;
        case 0x3895b0u: goto label_3895b0;
        case 0x3895b4u: goto label_3895b4;
        case 0x3895b8u: goto label_3895b8;
        case 0x3895bcu: goto label_3895bc;
        case 0x3895c0u: goto label_3895c0;
        case 0x3895c4u: goto label_3895c4;
        case 0x3895c8u: goto label_3895c8;
        case 0x3895ccu: goto label_3895cc;
        case 0x3895d0u: goto label_3895d0;
        case 0x3895d4u: goto label_3895d4;
        case 0x3895d8u: goto label_3895d8;
        case 0x3895dcu: goto label_3895dc;
        case 0x3895e0u: goto label_3895e0;
        case 0x3895e4u: goto label_3895e4;
        case 0x3895e8u: goto label_3895e8;
        case 0x3895ecu: goto label_3895ec;
        case 0x3895f0u: goto label_3895f0;
        case 0x3895f4u: goto label_3895f4;
        case 0x3895f8u: goto label_3895f8;
        case 0x3895fcu: goto label_3895fc;
        default: break;
    }

    ctx->pc = 0x389470u;

label_389470:
    // 0x389470: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x389470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_389474:
    // 0x389474: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x389474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_389478:
    // 0x389478: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x389478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38947c:
    // 0x38947c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38947cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_389480:
    // 0x389480: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x389480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_389484:
    // 0x389484: 0x8e250070  lw          $a1, 0x70($s1)
    ctx->pc = 0x389484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_389488:
    // 0x389488: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x389488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38948c:
    // 0x38948c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x38948cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_389490:
    // 0x389490: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x389490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_389494:
    // 0x389494: 0x40f809  jalr        $v0
label_389498:
    if (ctx->pc == 0x389498u) {
        ctx->pc = 0x389498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389494u;
        // 0x389498: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38949Cu;
        goto label_38949c;
    }
    ctx->pc = 0x389494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38949Cu);
        ctx->pc = 0x389498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389494u;
        // 0x389498: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389494u, 0x38949Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38949Cu;
label_38949c:
    // 0x38949c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38949cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3894a0:
    // 0x3894a0: 0x54a00009  bnel        $a1, $zero, . + 4 + (0x9 << 2)
label_3894a4:
    if (ctx->pc == 0x3894A4u) {
        ctx->pc = 0x3894A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3894A0u;
        // 0x3894a4: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3894A8u;
        goto label_3894a8;
    }
    ctx->pc = 0x3894A0u;
    {
        const bool branch_taken_0x3894a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3894a0) {
            ctx->pc = 0x3894A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3894A0u;
            // 0x3894a4: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3894C8u;
            goto label_3894c8;
        }
    }
    ctx->pc = 0x3894A8u;
label_3894a8:
    // 0x3894a8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3894a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3894ac:
    // 0x3894ac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3894acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3894b0:
    // 0x3894b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3894b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3894b4:
    // 0x3894b4: 0x24a509d8  addiu       $a1, $a1, 0x9D8
    ctx->pc = 0x3894b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2520));
label_3894b8:
    // 0x3894b8: 0xc0e3cea  jal         func_38F3A8
label_3894bc:
    if (ctx->pc == 0x3894BCu) {
        ctx->pc = 0x3894BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3894B8u;
        // 0x3894bc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3894C0u;
        goto label_3894c0;
    }
    ctx->pc = 0x3894B8u;
    SET_GPR_U32(ctx, 31, 0x3894C0u);
    ctx->pc = 0x3894BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3894B8u;
    // 0x3894bc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3894B8u, 0x3894C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3894C0u;
label_3894c0:
    // 0x3894c0: 0x1000004a  b           . + 4 + (0x4A << 2)
label_3894c4:
    if (ctx->pc == 0x3894C4u) {
        ctx->pc = 0x3894C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3894C0u;
        // 0x3894c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3894C8u;
        goto label_3894c8;
    }
    ctx->pc = 0x3894C0u;
    {
        const bool branch_taken_0x3894c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3894C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3894C0u;
        // 0x3894c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3894c0) {
            ctx->pc = 0x3895ECu;
            goto label_3895ec;
        }
    }
    ctx->pc = 0x3894C8u;
label_3894c8:
    // 0x3894c8: 0x26300020  addiu       $s0, $s1, 0x20
    ctx->pc = 0x3894c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_3894cc:
    // 0x3894cc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3894ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3894d0:
    // 0x3894d0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3894d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3894d4:
    // 0x3894d4: 0x40f809  jalr        $v0
label_3894d8:
    if (ctx->pc == 0x3894D8u) {
        ctx->pc = 0x3894D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3894D4u;
        // 0x3894d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3894DCu;
        goto label_3894dc;
    }
    ctx->pc = 0x3894D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3894DCu);
        ctx->pc = 0x3894D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3894D4u;
        // 0x3894d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3894D4u, 0x3894DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3894DCu;
label_3894dc:
    // 0x3894dc: 0x8e27007c  lw          $a3, 0x7C($s1)
    ctx->pc = 0x3894dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
label_3894e0:
    // 0x3894e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3894e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3894e4:
    // 0x3894e4: 0x8f86298c  lw          $a2, 0x298C($gp)
    ctx->pc = 0x3894e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
label_3894e8:
    // 0x3894e8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3894e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3894ec:
    // 0x3894ec: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3894ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3894f0:
    // 0x3894f0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3894f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3894f4:
    // 0x3894f4: 0x60f809  jalr        $v1
label_3894f8:
    if (ctx->pc == 0x3894F8u) {
        ctx->pc = 0x3894F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3894F4u;
        // 0x3894f8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3894FCu;
        goto label_3894fc;
    }
    ctx->pc = 0x3894F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3894FCu);
        ctx->pc = 0x3894F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3894F4u;
        // 0x3894f8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3894F4u, 0x3894FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3894FCu;
label_3894fc:
    // 0x3894fc: 0x8e240068  lw          $a0, 0x68($s1)
    ctx->pc = 0x3894fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_389500:
    // 0x389500: 0x2622001c  addiu       $v0, $s1, 0x1C
    ctx->pc = 0x389500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_389504:
    // 0x389504: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x389504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_389508:
    // 0x389508: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x389508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_38950c:
    // 0x38950c: 0xc117028  jal         func_45C0A0
label_389510:
    if (ctx->pc == 0x389510u) {
        ctx->pc = 0x389510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38950Cu;
        // 0x389510: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389514u;
        goto label_389514;
    }
    ctx->pc = 0x38950Cu;
    SET_GPR_U32(ctx, 31, 0x389514u);
    ctx->pc = 0x389510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38950Cu;
    // 0x389510: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38950Cu, 0x389514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389514u;
label_389514:
    // 0x389514: 0x8e250074  lw          $a1, 0x74($s1)
    ctx->pc = 0x389514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_389518:
    // 0x389518: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x389518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38951c:
    // 0x38951c: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x38951cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_389520:
    // 0x389520: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x389520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_389524:
    // 0x389524: 0x40f809  jalr        $v0
label_389528:
    if (ctx->pc == 0x389528u) {
        ctx->pc = 0x389528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389524u;
        // 0x389528: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38952Cu;
        goto label_38952c;
    }
    ctx->pc = 0x389524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38952Cu);
        ctx->pc = 0x389528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389524u;
        // 0x389528: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389524u, 0x38952Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38952Cu;
label_38952c:
    // 0x38952c: 0x26230040  addiu       $v1, $s1, 0x40
    ctx->pc = 0x38952cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_389530:
    // 0x389530: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x389530u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_389534:
    // 0x389534: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x389534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_389538:
    // 0x389538: 0xc117028  jal         func_45C0A0
label_38953c:
    if (ctx->pc == 0x38953Cu) {
        ctx->pc = 0x38953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389538u;
        // 0x38953c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389540u;
        goto label_389540;
    }
    ctx->pc = 0x389538u;
    SET_GPR_U32(ctx, 31, 0x389540u);
    ctx->pc = 0x38953Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389538u;
    // 0x38953c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x389538u, 0x389540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389540u;
label_389540:
    // 0x389540: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x389540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_389544:
    // 0x389544: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x389544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_389548:
    // 0x389548: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x389548u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_38954c:
    // 0x38954c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x38954cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_389550:
    // 0x389550: 0x60f809  jalr        $v1
label_389554:
    if (ctx->pc == 0x389554u) {
        ctx->pc = 0x389554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389550u;
        // 0x389554: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389558u;
        goto label_389558;
    }
    ctx->pc = 0x389550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x389558u);
        ctx->pc = 0x389554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389550u;
        // 0x389554: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389550u, 0x389558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389558u;
label_389558:
    // 0x389558: 0x8e26006c  lw          $a2, 0x6C($s1)
    ctx->pc = 0x389558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_38955c:
    // 0x38955c: 0x8f85298c  lw          $a1, 0x298C($gp)
    ctx->pc = 0x38955cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
label_389560:
    // 0x389560: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x389560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_389564:
    // 0x389564: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x389564u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_389568:
    // 0x389568: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x389568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_38956c:
    // 0x38956c: 0x40f809  jalr        $v0
label_389570:
    if (ctx->pc == 0x389570u) {
        ctx->pc = 0x389570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38956Cu;
        // 0x389570: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389574u;
        goto label_389574;
    }
    ctx->pc = 0x38956Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389574u);
        ctx->pc = 0x389570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38956Cu;
        // 0x389570: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38956Cu, 0x389574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389574u;
label_389574:
    // 0x389574: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x389574u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_389578:
    // 0x389578: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x389578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_38957c:
    // 0x38957c: 0xc117028  jal         func_45C0A0
label_389580:
    if (ctx->pc == 0x389580u) {
        ctx->pc = 0x389580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38957Cu;
        // 0x389580: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389584u;
        goto label_389584;
    }
    ctx->pc = 0x38957Cu;
    SET_GPR_U32(ctx, 31, 0x389584u);
    ctx->pc = 0x389580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38957Cu;
    // 0x389580: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38957Cu, 0x389584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389584u;
label_389584:
    // 0x389584: 0x8e26006c  lw          $a2, 0x6C($s1)
    ctx->pc = 0x389584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_389588:
    // 0x389588: 0x8f852998  lw          $a1, 0x2998($gp)
    ctx->pc = 0x389588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10648)));
label_38958c:
    // 0x38958c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x38958cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_389590:
    // 0x389590: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x389590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_389594:
    // 0x389594: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x389594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_389598:
    // 0x389598: 0x40f809  jalr        $v0
label_38959c:
    if (ctx->pc == 0x38959Cu) {
        ctx->pc = 0x38959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389598u;
        // 0x38959c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3895A0u;
        goto label_3895a0;
    }
    ctx->pc = 0x389598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3895A0u);
        ctx->pc = 0x38959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389598u;
        // 0x38959c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389598u, 0x3895A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3895A0u;
label_3895a0:
    // 0x3895a0: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3895a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3895a4:
    // 0x3895a4: 0x37a5000c  ori         $a1, $sp, 0xC
    ctx->pc = 0x3895a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
label_3895a8:
    // 0x3895a8: 0xc117028  jal         func_45C0A0
label_3895ac:
    if (ctx->pc == 0x3895ACu) {
        ctx->pc = 0x3895ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3895A8u;
        // 0x3895ac: 0xafb0000c  sw          $s0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3895B0u;
        goto label_3895b0;
    }
    ctx->pc = 0x3895A8u;
    SET_GPR_U32(ctx, 31, 0x3895B0u);
    ctx->pc = 0x3895ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3895A8u;
    // 0x3895ac: 0xafb0000c  sw          $s0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x3895A8u, 0x3895B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3895B0u;
label_3895b0:
    // 0x3895b0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3895b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3895b4:
    // 0x3895b4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3895b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3895b8:
    // 0x3895b8: 0x26100708  addiu       $s0, $s0, 0x708
    ctx->pc = 0x3895b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
label_3895bc:
    // 0x3895bc: 0x24a50940  addiu       $a1, $a1, 0x940
    ctx->pc = 0x3895bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2368));
label_3895c0:
    // 0x3895c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3895c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3895c4:
    // 0x3895c4: 0xc0e3cea  jal         func_38F3A8
label_3895c8:
    if (ctx->pc == 0x3895C8u) {
        ctx->pc = 0x3895C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3895C4u;
        // 0x3895c8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3895CCu;
        goto label_3895cc;
    }
    ctx->pc = 0x3895C4u;
    SET_GPR_U32(ctx, 31, 0x3895CCu);
    ctx->pc = 0x3895C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3895C4u;
    // 0x3895c8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3895C4u, 0x3895CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3895CCu;
label_3895cc:
    // 0x3895cc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3895ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3895d0:
    // 0x3895d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3895d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3895d4:
    // 0x3895d4: 0x24a50928  addiu       $a1, $a1, 0x928
    ctx->pc = 0x3895d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2344));
label_3895d8:
    // 0x3895d8: 0xc0e3cea  jal         func_38F3A8
label_3895dc:
    if (ctx->pc == 0x3895DCu) {
        ctx->pc = 0x3895DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3895D8u;
        // 0x3895dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3895E0u;
        goto label_3895e0;
    }
    ctx->pc = 0x3895D8u;
    SET_GPR_U32(ctx, 31, 0x3895E0u);
    ctx->pc = 0x3895DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3895D8u;
    // 0x3895dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3895D8u, 0x3895E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3895E0u;
label_3895e0:
    // 0x3895e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3895e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3895e4:
    // 0x3895e4: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x3895e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
label_3895e8:
    // 0x3895e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3895e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3895ec:
    // 0x3895ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3895ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3895f0:
    // 0x3895f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3895f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3895f4:
    // 0x3895f4: 0x3e00008  jr          $ra
label_3895f8:
    if (ctx->pc == 0x3895F8u) {
        ctx->pc = 0x3895F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3895F4u;
        // 0x3895f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3895FCu;
        goto label_3895fc;
    }
    ctx->pc = 0x3895F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3895F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3895F4u;
        // 0x3895f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3895F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3895FCu;
label_3895fc:
    // 0x3895fc: 0x0  nop
    ctx->pc = 0x3895fcu;
    // NOP
}
