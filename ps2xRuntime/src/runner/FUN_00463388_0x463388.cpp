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

// Function: FUN_00463388
// Address: 0x463388 - 0x4634e8
void FUN_00463388_0x463388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00463388_0x463388");
#endif

    switch (ctx->pc) {
        case 0x463388u: goto label_463388;
        case 0x46338cu: goto label_46338c;
        case 0x463390u: goto label_463390;
        case 0x463394u: goto label_463394;
        case 0x463398u: goto label_463398;
        case 0x46339cu: goto label_46339c;
        case 0x4633a0u: goto label_4633a0;
        case 0x4633a4u: goto label_4633a4;
        case 0x4633a8u: goto label_4633a8;
        case 0x4633acu: goto label_4633ac;
        case 0x4633b0u: goto label_4633b0;
        case 0x4633b4u: goto label_4633b4;
        case 0x4633b8u: goto label_4633b8;
        case 0x4633bcu: goto label_4633bc;
        case 0x4633c0u: goto label_4633c0;
        case 0x4633c4u: goto label_4633c4;
        case 0x4633c8u: goto label_4633c8;
        case 0x4633ccu: goto label_4633cc;
        case 0x4633d0u: goto label_4633d0;
        case 0x4633d4u: goto label_4633d4;
        case 0x4633d8u: goto label_4633d8;
        case 0x4633dcu: goto label_4633dc;
        case 0x4633e0u: goto label_4633e0;
        case 0x4633e4u: goto label_4633e4;
        case 0x4633e8u: goto label_4633e8;
        case 0x4633ecu: goto label_4633ec;
        case 0x4633f0u: goto label_4633f0;
        case 0x4633f4u: goto label_4633f4;
        case 0x4633f8u: goto label_4633f8;
        case 0x4633fcu: goto label_4633fc;
        case 0x463400u: goto label_463400;
        case 0x463404u: goto label_463404;
        case 0x463408u: goto label_463408;
        case 0x46340cu: goto label_46340c;
        case 0x463410u: goto label_463410;
        case 0x463414u: goto label_463414;
        case 0x463418u: goto label_463418;
        case 0x46341cu: goto label_46341c;
        case 0x463420u: goto label_463420;
        case 0x463424u: goto label_463424;
        case 0x463428u: goto label_463428;
        case 0x46342cu: goto label_46342c;
        case 0x463430u: goto label_463430;
        case 0x463434u: goto label_463434;
        case 0x463438u: goto label_463438;
        case 0x46343cu: goto label_46343c;
        case 0x463440u: goto label_463440;
        case 0x463444u: goto label_463444;
        case 0x463448u: goto label_463448;
        case 0x46344cu: goto label_46344c;
        case 0x463450u: goto label_463450;
        case 0x463454u: goto label_463454;
        case 0x463458u: goto label_463458;
        case 0x46345cu: goto label_46345c;
        case 0x463460u: goto label_463460;
        case 0x463464u: goto label_463464;
        case 0x463468u: goto label_463468;
        case 0x46346cu: goto label_46346c;
        case 0x463470u: goto label_463470;
        case 0x463474u: goto label_463474;
        case 0x463478u: goto label_463478;
        case 0x46347cu: goto label_46347c;
        case 0x463480u: goto label_463480;
        case 0x463484u: goto label_463484;
        case 0x463488u: goto label_463488;
        case 0x46348cu: goto label_46348c;
        case 0x463490u: goto label_463490;
        case 0x463494u: goto label_463494;
        case 0x463498u: goto label_463498;
        case 0x46349cu: goto label_46349c;
        case 0x4634a0u: goto label_4634a0;
        case 0x4634a4u: goto label_4634a4;
        case 0x4634a8u: goto label_4634a8;
        case 0x4634acu: goto label_4634ac;
        case 0x4634b0u: goto label_4634b0;
        case 0x4634b4u: goto label_4634b4;
        case 0x4634b8u: goto label_4634b8;
        case 0x4634bcu: goto label_4634bc;
        case 0x4634c0u: goto label_4634c0;
        case 0x4634c4u: goto label_4634c4;
        case 0x4634c8u: goto label_4634c8;
        case 0x4634ccu: goto label_4634cc;
        case 0x4634d0u: goto label_4634d0;
        case 0x4634d4u: goto label_4634d4;
        case 0x4634d8u: goto label_4634d8;
        case 0x4634dcu: goto label_4634dc;
        case 0x4634e0u: goto label_4634e0;
        case 0x4634e4u: goto label_4634e4;
        default: break;
    }

    ctx->pc = 0x463388u;

label_463388:
    // 0x463388: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x463388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_46338c:
    // 0x46338c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x46338cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_463390:
    // 0x463390: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x463390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_463394:
    // 0x463394: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x463394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_463398:
    // 0x463398: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x463398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_46339c:
    // 0x46339c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x46339cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4633a0:
    // 0x4633a0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4633a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_4633a4:
    // 0x4633a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4633a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_4633a8:
    // 0x4633a8: 0xc117230  jal         func_45C8C0
label_4633ac:
    if (ctx->pc == 0x4633ACu) {
        ctx->pc = 0x4633ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4633A8u;
        // 0x4633ac: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4633B0u;
        goto label_4633b0;
    }
    ctx->pc = 0x4633A8u;
    SET_GPR_U32(ctx, 31, 0x4633B0u);
    ctx->pc = 0x4633ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4633A8u;
    // 0x4633ac: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x4633A8u, 0x4633B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4633B0u;
label_4633b0:
    // 0x4633b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4633b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4633b4:
    // 0x4633b4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x4633b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_4633b8:
    // 0x4633b8: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x4633b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_4633bc:
    // 0x4633bc: 0xa0f809  jalr        $a1
label_4633c0:
    if (ctx->pc == 0x4633C0u) {
        ctx->pc = 0x4633C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4633BCu;
        // 0x4633c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4633C4u;
        goto label_4633c4;
    }
    ctx->pc = 0x4633BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4633C4u);
        ctx->pc = 0x4633C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4633BCu;
        // 0x4633c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4633BCu, 0x4633C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4633C4u;
label_4633c4:
    // 0x4633c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4633c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4633c8:
    // 0x4633c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4633c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4633cc:
    // 0x4633cc: 0x24a5fae8  addiu       $a1, $a1, -0x518
    ctx->pc = 0x4633ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965992));
label_4633d0:
    // 0x4633d0: 0xc1eb944  jal         func_7AE510
label_4633d4:
    if (ctx->pc == 0x4633D4u) {
        ctx->pc = 0x4633D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4633D0u;
        // 0x4633d4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4633D8u;
        goto label_4633d8;
    }
    ctx->pc = 0x4633D0u;
    SET_GPR_U32(ctx, 31, 0x4633D8u);
    ctx->pc = 0x4633D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4633D0u;
    // 0x4633d4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4633D0u, 0x4633D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4633D8u;
label_4633d8:
    // 0x4633d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_4633dc:
    if (ctx->pc == 0x4633DCu) {
        ctx->pc = 0x4633DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4633D8u;
        // 0x4633dc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4633E0u;
        goto label_4633e0;
    }
    ctx->pc = 0x4633D8u;
    {
        const bool branch_taken_0x4633d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4633DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4633D8u;
        // 0x4633dc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4633d8) {
            ctx->pc = 0x4633ECu;
            goto label_4633ec;
        }
    }
    ctx->pc = 0x4633E0u;
label_4633e0:
    // 0x4633e0: 0x8e620044  lw          $v0, 0x44($s3)
    ctx->pc = 0x4633e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_4633e4:
    // 0x4633e4: 0x54430026  bnel        $v0, $v1, . + 4 + (0x26 << 2)
label_4633e8:
    if (ctx->pc == 0x4633E8u) {
        ctx->pc = 0x4633E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4633E4u;
        // 0x4633e8: 0xae630044  sw          $v1, 0x44($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4633ECu;
        goto label_4633ec;
    }
    ctx->pc = 0x4633E4u;
    {
        const bool branch_taken_0x4633e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4633e4) {
            ctx->pc = 0x4633E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4633E4u;
            // 0x4633e8: 0xae630044  sw          $v1, 0x44($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x463480u;
            goto label_463480;
        }
    }
    ctx->pc = 0x4633ECu;
label_4633ec:
    // 0x4633ec: 0xc117170  jal         func_45C5C0
label_4633f0:
    if (ctx->pc == 0x4633F0u) {
        ctx->pc = 0x4633F4u;
        goto label_4633f4;
    }
    ctx->pc = 0x4633ECu;
    SET_GPR_U32(ctx, 31, 0x4633F4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x4633ECu, 0x4633F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4633F4u;
label_4633f4:
    // 0x4633f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4633f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4633f8:
    // 0x4633f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4633f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4633fc:
    // 0x4633fc: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x4633fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_463400:
    // 0x463400: 0xc11600c  jal         func_458030
label_463404:
    if (ctx->pc == 0x463404u) {
        ctx->pc = 0x463404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463400u;
        // 0x463404: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463408u;
        goto label_463408;
    }
    ctx->pc = 0x463400u;
    SET_GPR_U32(ctx, 31, 0x463408u);
    ctx->pc = 0x463404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463400u;
    // 0x463404: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x463400u, 0x463408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463408u;
label_463408:
    // 0x463408: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
label_46340c:
    if (ctx->pc == 0x46340Cu) {
        ctx->pc = 0x46340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463408u;
        // 0x46340c: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463410u;
        goto label_463410;
    }
    ctx->pc = 0x463408u;
    {
        const bool branch_taken_0x463408 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463408u;
        // 0x46340c: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463408) {
            ctx->pc = 0x463414u;
            goto label_463414;
        }
    }
    ctx->pc = 0x463410u;
label_463410:
    // 0x463410: 0x24020059  addiu       $v0, $zero, 0x59
    ctx->pc = 0x463410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_463414:
    // 0x463414: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x463414u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
label_463418:
    // 0x463418: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
label_46341c:
    if (ctx->pc == 0x46341Cu) {
        ctx->pc = 0x46341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463418u;
        // 0x46341c: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463420u;
        goto label_463420;
    }
    ctx->pc = 0x463418u;
    {
        const bool branch_taken_0x463418 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x46341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463418u;
        // 0x46341c: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463418) {
            ctx->pc = 0x463424u;
            goto label_463424;
        }
    }
    ctx->pc = 0x463420u;
label_463420:
    // 0x463420: 0x24020059  addiu       $v0, $zero, 0x59
    ctx->pc = 0x463420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_463424:
    // 0x463424: 0xa3a20021  sb          $v0, 0x21($sp)
    ctx->pc = 0x463424u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 2));
label_463428:
    // 0x463428: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x463428u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_46342c:
    // 0x46342c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46342cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_463430:
    // 0x463430: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x463430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_463434:
    // 0x463434: 0x24a5faf0  addiu       $a1, $a1, -0x510
    ctx->pc = 0x463434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966000));
label_463438:
    // 0x463438: 0xc116110  jal         func_458440
label_46343c:
    if (ctx->pc == 0x46343Cu) {
        ctx->pc = 0x46343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463438u;
        // 0x46343c: 0xa3a00022  sb          $zero, 0x22($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463440u;
        goto label_463440;
    }
    ctx->pc = 0x463438u;
    SET_GPR_U32(ctx, 31, 0x463440u);
    ctx->pc = 0x46343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463438u;
    // 0x46343c: 0xa3a00022  sb          $zero, 0x22($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x463438u, 0x463440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463440u;
label_463440:
    // 0x463440: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x463440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_463444:
    // 0x463444: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x463444u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_463448:
    // 0x463448: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x463448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_46344c:
    // 0x46344c: 0x40f809  jalr        $v0
label_463450:
    if (ctx->pc == 0x463450u) {
        ctx->pc = 0x463450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46344Cu;
        // 0x463450: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463454u;
        goto label_463454;
    }
    ctx->pc = 0x46344Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x463454u);
        ctx->pc = 0x463450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46344Cu;
        // 0x463450: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46344Cu, 0x463454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x463454u;
label_463454:
    // 0x463454: 0x8e65003c  lw          $a1, 0x3C($s3)
    ctx->pc = 0x463454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_463458:
    // 0x463458: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x463458u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46345c:
    // 0x46345c: 0x8e640038  lw          $a0, 0x38($s3)
    ctx->pc = 0x46345cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_463460:
    // 0x463460: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x463460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463464:
    // 0x463464: 0xc0fb7a4  jal         func_3EDE90
label_463468:
    if (ctx->pc == 0x463468u) {
        ctx->pc = 0x463468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463464u;
        // 0x463468: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46346Cu;
        goto label_46346c;
    }
    ctx->pc = 0x463464u;
    SET_GPR_U32(ctx, 31, 0x46346Cu);
    ctx->pc = 0x463468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463464u;
    // 0x463468: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EDE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EDE90u, 0x463464u, 0x46346Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46346Cu;
label_46346c:
    // 0x46346c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46346cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_463470:
    // 0x463470: 0xc11608c  jal         func_458230
label_463474:
    if (ctx->pc == 0x463474u) {
        ctx->pc = 0x463474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463470u;
        // 0x463474: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463478u;
        goto label_463478;
    }
    ctx->pc = 0x463470u;
    SET_GPR_U32(ctx, 31, 0x463478u);
    ctx->pc = 0x463474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463470u;
    // 0x463474: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x463470u, 0x463478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463478u;
label_463478:
    // 0x463478: 0x10000015  b           . + 4 + (0x15 << 2)
label_46347c:
    if (ctx->pc == 0x46347Cu) {
        ctx->pc = 0x46347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463478u;
        // 0x46347c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463480u;
        goto label_463480;
    }
    ctx->pc = 0x463478u;
    {
        const bool branch_taken_0x463478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463478u;
        // 0x46347c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463478) {
            ctx->pc = 0x4634D0u;
            goto label_4634d0;
        }
    }
    ctx->pc = 0x463480u;
label_463480:
    // 0x463480: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x463480u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_463484:
    // 0x463484: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x463484u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_463488:
    // 0x463488: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_46348c:
    if (ctx->pc == 0x46348Cu) {
        ctx->pc = 0x46348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463488u;
        // 0x46348c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463490u;
        goto label_463490;
    }
    ctx->pc = 0x463488u;
    {
        const bool branch_taken_0x463488 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x46348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463488u;
        // 0x46348c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x463488) {
            ctx->pc = 0x4634CCu;
            goto label_4634cc;
        }
    }
    ctx->pc = 0x463490u;
label_463490:
    // 0x463490: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x463490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_463494:
    // 0x463494: 0x0  nop
    ctx->pc = 0x463494u;
    // NOP
label_463498:
    // 0x463498: 0xc117016  jal         func_45C058
label_46349c:
    if (ctx->pc == 0x46349Cu) {
        ctx->pc = 0x46349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463498u;
        // 0x46349c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4634A0u;
        goto label_4634a0;
    }
    ctx->pc = 0x463498u;
    SET_GPR_U32(ctx, 31, 0x4634A0u);
    ctx->pc = 0x46349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463498u;
    // 0x46349c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x463498u, 0x4634A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4634A0u;
label_4634a0:
    // 0x4634a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4634a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4634a4:
    // 0x4634a4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x4634a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4634a8:
    // 0x4634a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4634a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4634ac:
    // 0x4634ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4634acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4634b0:
    // 0x4634b0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x4634b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_4634b4:
    // 0x4634b4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x4634b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_4634b8:
    // 0x4634b8: 0x60f809  jalr        $v1
label_4634bc:
    if (ctx->pc == 0x4634BCu) {
        ctx->pc = 0x4634BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4634B8u;
        // 0x4634bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4634C0u;
        goto label_4634c0;
    }
    ctx->pc = 0x4634B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4634C0u);
        ctx->pc = 0x4634BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4634B8u;
        // 0x4634bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4634B8u, 0x4634C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4634C0u;
label_4634c0:
    // 0x4634c0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x4634c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_4634c4:
    // 0x4634c4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_4634c8:
    if (ctx->pc == 0x4634C8u) {
        ctx->pc = 0x4634C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4634C4u;
        // 0x4634c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4634CCu;
        goto label_4634cc;
    }
    ctx->pc = 0x4634C4u;
    {
        const bool branch_taken_0x4634c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4634C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4634C4u;
        // 0x4634c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4634c4) {
            ctx->pc = 0x463498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_463498;
        }
    }
    ctx->pc = 0x4634CCu;
label_4634cc:
    // 0x4634cc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4634ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4634d0:
    // 0x4634d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4634d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4634d4:
    // 0x4634d4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4634d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4634d8:
    // 0x4634d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4634d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4634dc:
    // 0x4634dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4634dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_4634e0:
    // 0x4634e0: 0x3e00008  jr          $ra
label_4634e4:
    if (ctx->pc == 0x4634E4u) {
        ctx->pc = 0x4634E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4634E0u;
        // 0x4634e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4634E8u;
        goto label_fallthrough_0x4634e0;
    }
    ctx->pc = 0x4634E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4634E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4634E0u;
        // 0x4634e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4634E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4634e0:
    ctx->pc = 0x4634E8u;
}
