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

// Function: FUN_0038a4c8
// Address: 0x38a4c8 - 0x38a580
void FUN_0038a4c8_0x38a4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038a4c8_0x38a4c8");
#endif

    switch (ctx->pc) {
        case 0x38a4c8u: goto label_38a4c8;
        case 0x38a4ccu: goto label_38a4cc;
        case 0x38a4d0u: goto label_38a4d0;
        case 0x38a4d4u: goto label_38a4d4;
        case 0x38a4d8u: goto label_38a4d8;
        case 0x38a4dcu: goto label_38a4dc;
        case 0x38a4e0u: goto label_38a4e0;
        case 0x38a4e4u: goto label_38a4e4;
        case 0x38a4e8u: goto label_38a4e8;
        case 0x38a4ecu: goto label_38a4ec;
        case 0x38a4f0u: goto label_38a4f0;
        case 0x38a4f4u: goto label_38a4f4;
        case 0x38a4f8u: goto label_38a4f8;
        case 0x38a4fcu: goto label_38a4fc;
        case 0x38a500u: goto label_38a500;
        case 0x38a504u: goto label_38a504;
        case 0x38a508u: goto label_38a508;
        case 0x38a50cu: goto label_38a50c;
        case 0x38a510u: goto label_38a510;
        case 0x38a514u: goto label_38a514;
        case 0x38a518u: goto label_38a518;
        case 0x38a51cu: goto label_38a51c;
        case 0x38a520u: goto label_38a520;
        case 0x38a524u: goto label_38a524;
        case 0x38a528u: goto label_38a528;
        case 0x38a52cu: goto label_38a52c;
        case 0x38a530u: goto label_38a530;
        case 0x38a534u: goto label_38a534;
        case 0x38a538u: goto label_38a538;
        case 0x38a53cu: goto label_38a53c;
        case 0x38a540u: goto label_38a540;
        case 0x38a544u: goto label_38a544;
        case 0x38a548u: goto label_38a548;
        case 0x38a54cu: goto label_38a54c;
        case 0x38a550u: goto label_38a550;
        case 0x38a554u: goto label_38a554;
        case 0x38a558u: goto label_38a558;
        case 0x38a55cu: goto label_38a55c;
        case 0x38a560u: goto label_38a560;
        case 0x38a564u: goto label_38a564;
        case 0x38a568u: goto label_38a568;
        case 0x38a56cu: goto label_38a56c;
        case 0x38a570u: goto label_38a570;
        case 0x38a574u: goto label_38a574;
        case 0x38a578u: goto label_38a578;
        case 0x38a57cu: goto label_38a57c;
        default: break;
    }

    ctx->pc = 0x38a4c8u;

label_38a4c8:
    // 0x38a4c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38a4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38a4cc:
    // 0x38a4cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38a4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38a4d0:
    // 0x38a4d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38a4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38a4d4:
    // 0x38a4d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a4d8:
    // 0x38a4d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38a4d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38a4dc:
    // 0x38a4dc: 0x8e250070  lw          $a1, 0x70($s1)
    ctx->pc = 0x38a4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_38a4e0:
    // 0x38a4e0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x38a4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38a4e4:
    // 0x38a4e4: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x38a4e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_38a4e8:
    // 0x38a4e8: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x38a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_38a4ec:
    // 0x38a4ec: 0x40f809  jalr        $v0
label_38a4f0:
    if (ctx->pc == 0x38A4F0u) {
        ctx->pc = 0x38A4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A4ECu;
        // 0x38a4f0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A4F4u;
        goto label_38a4f4;
    }
    ctx->pc = 0x38A4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A4F4u);
        ctx->pc = 0x38A4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A4ECu;
        // 0x38a4f0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A4ECu, 0x38A4F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A4F4u;
label_38a4f4:
    // 0x38a4f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38a4f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a4f8:
    // 0x38a4f8: 0x5200001d  beql        $s0, $zero, . + 4 + (0x1D << 2)
label_38a4fc:
    if (ctx->pc == 0x38A4FCu) {
        ctx->pc = 0x38A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A4F8u;
        // 0x38a4fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A500u;
        goto label_38a500;
    }
    ctx->pc = 0x38A4F8u;
    {
        const bool branch_taken_0x38a4f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x38a4f8) {
            ctx->pc = 0x38A4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A4F8u;
            // 0x38a4fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A570u;
            goto label_38a570;
        }
    }
    ctx->pc = 0x38A500u;
label_38a500:
    // 0x38a500: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38a500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38a504:
    // 0x38a504: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x38a504u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_38a508:
    // 0x38a508: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x38a508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_38a50c:
    // 0x38a50c: 0x40f809  jalr        $v0
label_38a510:
    if (ctx->pc == 0x38A510u) {
        ctx->pc = 0x38A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A50Cu;
        // 0x38a510: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A514u;
        goto label_38a514;
    }
    ctx->pc = 0x38A50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A514u);
        ctx->pc = 0x38A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A50Cu;
        // 0x38a510: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A50Cu, 0x38A514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A514u;
label_38a514:
    // 0x38a514: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x38a514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38a518:
    // 0x38a518: 0x54430015  bnel        $v0, $v1, . + 4 + (0x15 << 2)
label_38a51c:
    if (ctx->pc == 0x38A51Cu) {
        ctx->pc = 0x38A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A518u;
        // 0x38a51c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A520u;
        goto label_38a520;
    }
    ctx->pc = 0x38A518u;
    {
        const bool branch_taken_0x38a518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x38a518) {
            ctx->pc = 0x38A51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A518u;
            // 0x38a51c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A570u;
            goto label_38a570;
        }
    }
    ctx->pc = 0x38A520u;
label_38a520:
    // 0x38a520: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x38a520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_38a524:
    // 0x38a524: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_38a528:
    if (ctx->pc == 0x38A528u) {
        ctx->pc = 0x38A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A524u;
        // 0x38a528: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A52Cu;
        goto label_38a52c;
    }
    ctx->pc = 0x38A524u;
    {
        const bool branch_taken_0x38a524 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x38a524) {
            ctx->pc = 0x38A528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A524u;
            // 0x38a528: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A544u;
            goto label_38a544;
        }
    }
    ctx->pc = 0x38A52Cu;
label_38a52c:
    // 0x38a52c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38a52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38a530:
    // 0x38a530: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38a530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38a534:
    // 0x38a534: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38a534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38a538:
    // 0x38a538: 0x60f809  jalr        $v1
label_38a53c:
    if (ctx->pc == 0x38A53Cu) {
        ctx->pc = 0x38A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A538u;
        // 0x38a53c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A540u;
        goto label_38a540;
    }
    ctx->pc = 0x38A538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38A540u);
        ctx->pc = 0x38A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A538u;
        // 0x38a53c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A538u, 0x38A540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A540u;
label_38a540:
    // 0x38a540: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38a540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38a544:
    // 0x38a544: 0x2625003c  addiu       $a1, $s1, 0x3C
    ctx->pc = 0x38a544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
label_38a548:
    // 0x38a548: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x38a548u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_38a54c:
    // 0x38a54c: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x38a54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_38a550:
    // 0x38a550: 0x40f809  jalr        $v0
label_38a554:
    if (ctx->pc == 0x38A554u) {
        ctx->pc = 0x38A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A550u;
        // 0x38a554: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A558u;
        goto label_38a558;
    }
    ctx->pc = 0x38A550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A558u);
        ctx->pc = 0x38A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A550u;
        // 0x38a554: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A550u, 0x38A558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A558u;
label_38a558:
    // 0x38a558: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38a558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a55c:
    // 0x38a55c: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x38a55cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_38a560:
    // 0x38a560: 0xc115d5a  jal         func_457568
label_38a564:
    if (ctx->pc == 0x38A564u) {
        ctx->pc = 0x38A564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A560u;
        // 0x38a564: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A568u;
        goto label_38a568;
    }
    ctx->pc = 0x38A560u;
    SET_GPR_U32(ctx, 31, 0x38A568u);
    ctx->pc = 0x38A564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A560u;
    // 0x38a564: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38A560u, 0x38A568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A568u;
label_38a568:
    // 0x38a568: 0xae300050  sw          $s0, 0x50($s1)
    ctx->pc = 0x38a568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 16));
label_38a56c:
    // 0x38a56c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38a56cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38a570:
    // 0x38a570: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38a570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38a574:
    // 0x38a574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a578:
    // 0x38a578: 0x3e00008  jr          $ra
label_38a57c:
    if (ctx->pc == 0x38A57Cu) {
        ctx->pc = 0x38A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A578u;
        // 0x38a57c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A580u;
        goto label_fallthrough_0x38a578;
    }
    ctx->pc = 0x38A578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A578u;
        // 0x38a57c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38a578:
    ctx->pc = 0x38A580u;
}
