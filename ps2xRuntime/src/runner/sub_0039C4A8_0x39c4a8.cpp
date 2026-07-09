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

// Function: sub_0039C4A8
// Address: 0x39c4a8 - 0x39c640
void sub_0039C4A8_0x39c4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039C4A8_0x39c4a8");
#endif

    switch (ctx->pc) {
        case 0x39c4a8u: goto label_39c4a8;
        case 0x39c4acu: goto label_39c4ac;
        case 0x39c4b0u: goto label_39c4b0;
        case 0x39c4b4u: goto label_39c4b4;
        case 0x39c4b8u: goto label_39c4b8;
        case 0x39c4bcu: goto label_39c4bc;
        case 0x39c4c0u: goto label_39c4c0;
        case 0x39c4c4u: goto label_39c4c4;
        case 0x39c4c8u: goto label_39c4c8;
        case 0x39c4ccu: goto label_39c4cc;
        case 0x39c4d0u: goto label_39c4d0;
        case 0x39c4d4u: goto label_39c4d4;
        case 0x39c4d8u: goto label_39c4d8;
        case 0x39c4dcu: goto label_39c4dc;
        case 0x39c4e0u: goto label_39c4e0;
        case 0x39c4e4u: goto label_39c4e4;
        case 0x39c4e8u: goto label_39c4e8;
        case 0x39c4ecu: goto label_39c4ec;
        case 0x39c4f0u: goto label_39c4f0;
        case 0x39c4f4u: goto label_39c4f4;
        case 0x39c4f8u: goto label_39c4f8;
        case 0x39c4fcu: goto label_39c4fc;
        case 0x39c500u: goto label_39c500;
        case 0x39c504u: goto label_39c504;
        case 0x39c508u: goto label_39c508;
        case 0x39c50cu: goto label_39c50c;
        case 0x39c510u: goto label_39c510;
        case 0x39c514u: goto label_39c514;
        case 0x39c518u: goto label_39c518;
        case 0x39c51cu: goto label_39c51c;
        case 0x39c520u: goto label_39c520;
        case 0x39c524u: goto label_39c524;
        case 0x39c528u: goto label_39c528;
        case 0x39c52cu: goto label_39c52c;
        case 0x39c530u: goto label_39c530;
        case 0x39c534u: goto label_39c534;
        case 0x39c538u: goto label_39c538;
        case 0x39c53cu: goto label_39c53c;
        case 0x39c540u: goto label_39c540;
        case 0x39c544u: goto label_39c544;
        case 0x39c548u: goto label_39c548;
        case 0x39c54cu: goto label_39c54c;
        case 0x39c550u: goto label_39c550;
        case 0x39c554u: goto label_39c554;
        case 0x39c558u: goto label_39c558;
        case 0x39c55cu: goto label_39c55c;
        case 0x39c560u: goto label_39c560;
        case 0x39c564u: goto label_39c564;
        case 0x39c568u: goto label_39c568;
        case 0x39c56cu: goto label_39c56c;
        case 0x39c570u: goto label_39c570;
        case 0x39c574u: goto label_39c574;
        case 0x39c578u: goto label_39c578;
        case 0x39c57cu: goto label_39c57c;
        case 0x39c580u: goto label_39c580;
        case 0x39c584u: goto label_39c584;
        case 0x39c588u: goto label_39c588;
        case 0x39c58cu: goto label_39c58c;
        case 0x39c590u: goto label_39c590;
        case 0x39c594u: goto label_39c594;
        case 0x39c598u: goto label_39c598;
        case 0x39c59cu: goto label_39c59c;
        case 0x39c5a0u: goto label_39c5a0;
        case 0x39c5a4u: goto label_39c5a4;
        case 0x39c5a8u: goto label_39c5a8;
        case 0x39c5acu: goto label_39c5ac;
        case 0x39c5b0u: goto label_39c5b0;
        case 0x39c5b4u: goto label_39c5b4;
        case 0x39c5b8u: goto label_39c5b8;
        case 0x39c5bcu: goto label_39c5bc;
        case 0x39c5c0u: goto label_39c5c0;
        case 0x39c5c4u: goto label_39c5c4;
        case 0x39c5c8u: goto label_39c5c8;
        case 0x39c5ccu: goto label_39c5cc;
        case 0x39c5d0u: goto label_39c5d0;
        case 0x39c5d4u: goto label_39c5d4;
        case 0x39c5d8u: goto label_39c5d8;
        case 0x39c5dcu: goto label_39c5dc;
        case 0x39c5e0u: goto label_39c5e0;
        case 0x39c5e4u: goto label_39c5e4;
        case 0x39c5e8u: goto label_39c5e8;
        case 0x39c5ecu: goto label_39c5ec;
        case 0x39c5f0u: goto label_39c5f0;
        case 0x39c5f4u: goto label_39c5f4;
        case 0x39c5f8u: goto label_39c5f8;
        case 0x39c5fcu: goto label_39c5fc;
        case 0x39c600u: goto label_39c600;
        case 0x39c604u: goto label_39c604;
        case 0x39c608u: goto label_39c608;
        case 0x39c60cu: goto label_39c60c;
        case 0x39c610u: goto label_39c610;
        case 0x39c614u: goto label_39c614;
        case 0x39c618u: goto label_39c618;
        case 0x39c61cu: goto label_39c61c;
        case 0x39c620u: goto label_39c620;
        case 0x39c624u: goto label_39c624;
        case 0x39c628u: goto label_39c628;
        case 0x39c62cu: goto label_39c62c;
        case 0x39c630u: goto label_39c630;
        case 0x39c634u: goto label_39c634;
        case 0x39c638u: goto label_39c638;
        case 0x39c63cu: goto label_39c63c;
        default: break;
    }

    ctx->pc = 0x39c4a8u;

label_39c4a8:
    // 0x39c4a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39c4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39c4ac:
    // 0x39c4ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39c4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39c4b0:
    // 0x39c4b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c4b4:
    // 0x39c4b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39c4b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39c4b8:
    // 0x39c4b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39c4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39c4bc:
    // 0x39c4bc: 0xc0e3d18  jal         func_38F460
label_39c4c0:
    if (ctx->pc == 0x39C4C0u) {
        ctx->pc = 0x39C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C4BCu;
        // 0x39c4c0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C4C4u;
        goto label_39c4c4;
    }
    ctx->pc = 0x39C4BCu;
    SET_GPR_U32(ctx, 31, 0x39C4C4u);
    ctx->pc = 0x39C4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C4BCu;
    // 0x39c4c0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39C4BCu, 0x39C4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C4C4u;
label_39c4c4:
    // 0x39c4c4: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x39c4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39c4c8:
    // 0x39c4c8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39c4cc:
    if (ctx->pc == 0x39C4CCu) {
        ctx->pc = 0x39C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C4C8u;
        // 0x39c4cc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C4D0u;
        goto label_39c4d0;
    }
    ctx->pc = 0x39C4C8u;
    {
        const bool branch_taken_0x39c4c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C4C8u;
        // 0x39c4cc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c4c8) {
            ctx->pc = 0x39C4E4u;
            goto label_39c4e4;
        }
    }
    ctx->pc = 0x39C4D0u;
label_39c4d0:
    // 0x39c4d0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39c4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39c4d4:
    // 0x39c4d4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39c4d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39c4d8:
    // 0x39c4d8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39c4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39c4dc:
    // 0x39c4dc: 0x60f809  jalr        $v1
label_39c4e0:
    if (ctx->pc == 0x39C4E0u) {
        ctx->pc = 0x39C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C4DCu;
        // 0x39c4e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C4E4u;
        goto label_39c4e4;
    }
    ctx->pc = 0x39C4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39C4E4u);
        ctx->pc = 0x39C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C4DCu;
        // 0x39c4e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C4DCu, 0x39C4E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C4E4u;
label_39c4e4:
    // 0x39c4e4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x39c4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_39c4e8:
    // 0x39c4e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39c4e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39c4ec:
    // 0x39c4ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c4ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c4f0:
    // 0x39c4f0: 0x3e00008  jr          $ra
label_39c4f4:
    if (ctx->pc == 0x39C4F4u) {
        ctx->pc = 0x39C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C4F0u;
        // 0x39c4f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C4F8u;
        goto label_39c4f8;
    }
    ctx->pc = 0x39C4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C4F0u;
        // 0x39c4f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C4F8u;
label_39c4f8:
    // 0x39c4f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c4fc:
    // 0x39c4fc: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39c4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39c500:
    // 0x39c500: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39c500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39c504:
    // 0x39c504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c508:
    // 0x39c508: 0xaf8239a8  sw          $v0, 0x39A8($gp)
    ctx->pc = 0x39c508u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14760), GPR_U32(ctx, 2));
label_39c50c:
    // 0x39c50c: 0xc0e9538  jal         func_3A54E0
label_39c510:
    if (ctx->pc == 0x39C510u) {
        ctx->pc = 0x39C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C50Cu;
        // 0x39c510: 0x24a53610  addiu       $a1, $a1, 0x3610 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13840));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C514u;
        goto label_39c514;
    }
    ctx->pc = 0x39C50Cu;
    SET_GPR_U32(ctx, 31, 0x39C514u);
    ctx->pc = 0x39C510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C50Cu;
    // 0x39c510: 0x24a53610  addiu       $a1, $a1, 0x3610 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39C50Cu, 0x39C514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C514u;
label_39c514:
    // 0x39c514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c518:
    // 0x39c518: 0x3e00008  jr          $ra
label_39c51c:
    if (ctx->pc == 0x39C51Cu) {
        ctx->pc = 0x39C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C518u;
        // 0x39c51c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C520u;
        goto label_39c520;
    }
    ctx->pc = 0x39C518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C518u;
        // 0x39c51c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C520u;
label_39c520:
    // 0x39c520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39c520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39c524:
    // 0x39c524: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c528:
    // 0x39c528: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39c528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39c52c:
    // 0x39c52c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39c530:
    if (ctx->pc == 0x39C530u) {
        ctx->pc = 0x39C530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C52Cu;
        // 0x39c530: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C534u;
        goto label_39c534;
    }
    ctx->pc = 0x39C52Cu;
    {
        const bool branch_taken_0x39c52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C52Cu;
        // 0x39c530: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c52c) {
            ctx->pc = 0x39C56Cu;
            goto label_39c56c;
        }
    }
    ctx->pc = 0x39C534u;
label_39c534:
    // 0x39c534: 0xc117170  jal         func_45C5C0
label_39c538:
    if (ctx->pc == 0x39C538u) {
        ctx->pc = 0x39C538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C534u;
        // 0x39c538: 0x8f9039a8  lw          $s0, 0x39A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14760)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C53Cu;
        goto label_39c53c;
    }
    ctx->pc = 0x39C534u;
    SET_GPR_U32(ctx, 31, 0x39C53Cu);
    ctx->pc = 0x39C538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C534u;
    // 0x39c538: 0x8f9039a8  lw          $s0, 0x39A8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39C534u, 0x39C53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C53Cu;
label_39c53c:
    // 0x39c53c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39c53cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c540:
    // 0x39c540: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39c540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39c544:
    // 0x39c544: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x39c544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_39c548:
    // 0x39c548: 0xc115ce6  jal         func_457398
label_39c54c:
    if (ctx->pc == 0x39C54Cu) {
        ctx->pc = 0x39C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C548u;
        // 0x39c54c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C550u;
        goto label_39c550;
    }
    ctx->pc = 0x39C548u;
    SET_GPR_U32(ctx, 31, 0x39C550u);
    ctx->pc = 0x39C54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C548u;
    // 0x39c54c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39C548u, 0x39C550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C550u;
label_39c550:
    // 0x39c550: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39c550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c554:
    // 0x39c554: 0xc0e557c  jal         func_3955F0
label_39c558:
    if (ctx->pc == 0x39C558u) {
        ctx->pc = 0x39C558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C554u;
        // 0x39c558: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C55Cu;
        goto label_39c55c;
    }
    ctx->pc = 0x39C554u;
    SET_GPR_U32(ctx, 31, 0x39C55Cu);
    ctx->pc = 0x39C558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C554u;
    // 0x39c558: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3955F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3955F0u, 0x39C554u, 0x39C55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C55Cu;
label_39c55c:
    // 0x39c55c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39c55cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39c560:
    // 0x39c560: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39c560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c564:
    // 0x39c564: 0xc0e3d10  jal         func_38F440
label_39c568:
    if (ctx->pc == 0x39C568u) {
        ctx->pc = 0x39C568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C564u;
        // 0x39c568: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C56Cu;
        goto label_39c56c;
    }
    ctx->pc = 0x39C564u;
    SET_GPR_U32(ctx, 31, 0x39C56Cu);
    ctx->pc = 0x39C568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C564u;
    // 0x39c568: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39C564u, 0x39C56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C56Cu;
label_39c56c:
    // 0x39c56c: 0xc0e94f0  jal         func_3A53C0
label_39c570:
    if (ctx->pc == 0x39C570u) {
        ctx->pc = 0x39C574u;
        goto label_39c574;
    }
    ctx->pc = 0x39C56Cu;
    SET_GPR_U32(ctx, 31, 0x39C574u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C56Cu, 0x39C574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C574u;
label_39c574:
    // 0x39c574: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39c574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39c578:
    // 0x39c578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c57c:
    // 0x39c57c: 0x3e00008  jr          $ra
label_39c580:
    if (ctx->pc == 0x39C580u) {
        ctx->pc = 0x39C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C57Cu;
        // 0x39c580: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C584u;
        goto label_39c584;
    }
    ctx->pc = 0x39C57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C57Cu;
        // 0x39c580: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C584u;
label_39c584:
    // 0x39c584: 0x0  nop
    ctx->pc = 0x39c584u;
    // NOP
label_39c588:
    // 0x39c588: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c58c:
    // 0x39c58c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c590:
    // 0x39c590: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39c594:
    if (ctx->pc == 0x39C594u) {
        ctx->pc = 0x39C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C590u;
        // 0x39c594: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C598u;
        goto label_39c598;
    }
    ctx->pc = 0x39C590u;
    {
        const bool branch_taken_0x39c590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C590u;
        // 0x39c594: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c590) {
            ctx->pc = 0x39C5A0u;
            goto label_39c5a0;
        }
    }
    ctx->pc = 0x39C598u;
label_39c598:
    // 0x39c598: 0xc0e712a  jal         func_39C4A8
label_39c59c:
    if (ctx->pc == 0x39C59Cu) {
        ctx->pc = 0x39C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C598u;
        // 0x39c59c: 0x8f8439a8  lw          $a0, 0x39A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14760)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C5A0u;
        goto label_39c5a0;
    }
    ctx->pc = 0x39C598u;
    SET_GPR_U32(ctx, 31, 0x39C5A0u);
    ctx->pc = 0x39C59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C598u;
    // 0x39c59c: 0x8f8439a8  lw          $a0, 0x39A8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39C4A8u;
    goto label_39c4a8;
    ctx->pc = 0x39C5A0u;
label_39c5a0:
    // 0x39c5a0: 0xc0e94f0  jal         func_3A53C0
label_39c5a4:
    if (ctx->pc == 0x39C5A4u) {
        ctx->pc = 0x39C5A8u;
        goto label_39c5a8;
    }
    ctx->pc = 0x39C5A0u;
    SET_GPR_U32(ctx, 31, 0x39C5A8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C5A0u, 0x39C5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C5A8u;
label_39c5a8:
    // 0x39c5a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c5a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c5ac:
    // 0x39c5ac: 0x3e00008  jr          $ra
label_39c5b0:
    if (ctx->pc == 0x39C5B0u) {
        ctx->pc = 0x39C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C5ACu;
        // 0x39c5b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C5B4u;
        goto label_39c5b4;
    }
    ctx->pc = 0x39C5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C5ACu;
        // 0x39c5b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C5B4u;
label_39c5b4:
    // 0x39c5b4: 0x0  nop
    ctx->pc = 0x39c5b4u;
    // NOP
label_39c5b8:
    // 0x39c5b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39c5bc:
    // 0x39c5bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c5c0:
    // 0x39c5c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39c5c4:
    if (ctx->pc == 0x39C5C4u) {
        ctx->pc = 0x39C5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C5C0u;
        // 0x39c5c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C5C8u;
        goto label_39c5c8;
    }
    ctx->pc = 0x39C5C0u;
    {
        const bool branch_taken_0x39c5c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C5C0u;
        // 0x39c5c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c5c0) {
            ctx->pc = 0x39C5E0u;
            goto label_39c5e0;
        }
    }
    ctx->pc = 0x39C5C8u;
label_39c5c8:
    // 0x39c5c8: 0xc0e94d2  jal         func_3A5348
label_39c5cc:
    if (ctx->pc == 0x39C5CCu) {
        ctx->pc = 0x39C5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C5C8u;
        // 0x39c5cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C5D0u;
        goto label_39c5d0;
    }
    ctx->pc = 0x39C5C8u;
    SET_GPR_U32(ctx, 31, 0x39C5D0u);
    ctx->pc = 0x39C5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C5C8u;
    // 0x39c5cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39C5C8u, 0x39C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C5D0u;
label_39c5d0:
    // 0x39c5d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39c5d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c5d4:
    // 0x39c5d4: 0x8f8239a8  lw          $v0, 0x39A8($gp)
    ctx->pc = 0x39c5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14760)));
label_39c5d8:
    // 0x39c5d8: 0xc0e55c6  jal         func_395718
label_39c5dc:
    if (ctx->pc == 0x39C5DCu) {
        ctx->pc = 0x39C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C5D8u;
        // 0x39c5dc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C5E0u;
        goto label_39c5e0;
    }
    ctx->pc = 0x39C5D8u;
    SET_GPR_U32(ctx, 31, 0x39C5E0u);
    ctx->pc = 0x39C5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C5D8u;
    // 0x39c5dc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395718u, 0x39C5D8u, 0x39C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C5E0u;
label_39c5e0:
    // 0x39c5e0: 0xc0e94f0  jal         func_3A53C0
label_39c5e4:
    if (ctx->pc == 0x39C5E4u) {
        ctx->pc = 0x39C5E8u;
        goto label_39c5e8;
    }
    ctx->pc = 0x39C5E0u;
    SET_GPR_U32(ctx, 31, 0x39C5E8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C5E0u, 0x39C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C5E8u;
label_39c5e8:
    // 0x39c5e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c5ec:
    // 0x39c5ec: 0x3e00008  jr          $ra
label_39c5f0:
    if (ctx->pc == 0x39C5F0u) {
        ctx->pc = 0x39C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C5ECu;
        // 0x39c5f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C5F4u;
        goto label_39c5f4;
    }
    ctx->pc = 0x39C5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C5ECu;
        // 0x39c5f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C5F4u;
label_39c5f4:
    // 0x39c5f4: 0x0  nop
    ctx->pc = 0x39c5f4u;
    // NOP
label_39c5f8:
    // 0x39c5f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39c5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39c5fc:
    // 0x39c5fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c600:
    // 0x39c600: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_39c604:
    if (ctx->pc == 0x39C604u) {
        ctx->pc = 0x39C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C600u;
        // 0x39c604: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C608u;
        goto label_39c608;
    }
    ctx->pc = 0x39C600u;
    {
        const bool branch_taken_0x39c600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C600u;
        // 0x39c604: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c600) {
            ctx->pc = 0x39C628u;
            goto label_39c628;
        }
    }
    ctx->pc = 0x39C608u;
label_39c608:
    // 0x39c608: 0x8f8239a8  lw          $v0, 0x39A8($gp)
    ctx->pc = 0x39c608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14760)));
label_39c60c:
    // 0x39c60c: 0xc0e5602  jal         func_395808
label_39c610:
    if (ctx->pc == 0x39C610u) {
        ctx->pc = 0x39C610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C60Cu;
        // 0x39c610: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C614u;
        goto label_39c614;
    }
    ctx->pc = 0x39C60Cu;
    SET_GPR_U32(ctx, 31, 0x39C614u);
    ctx->pc = 0x39C610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C60Cu;
    // 0x39c610: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395808u, 0x39C60Cu, 0x39C614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C614u;
label_39c614:
    // 0x39c614: 0xc0e9520  jal         func_3A5480
label_39c618:
    if (ctx->pc == 0x39C618u) {
        ctx->pc = 0x39C618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C614u;
        // 0x39c618: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C61Cu;
        goto label_39c61c;
    }
    ctx->pc = 0x39C614u;
    SET_GPR_U32(ctx, 31, 0x39C61Cu);
    ctx->pc = 0x39C618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C614u;
    // 0x39c618: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39C614u, 0x39C61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C61Cu;
label_39c61c:
    // 0x39c61c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39c61cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c620:
    // 0x39c620: 0x10000003  b           . + 4 + (0x3 << 2)
label_39c624:
    if (ctx->pc == 0x39C624u) {
        ctx->pc = 0x39C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C620u;
        // 0x39c624: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C628u;
        goto label_39c628;
    }
    ctx->pc = 0x39C620u;
    {
        const bool branch_taken_0x39c620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C620u;
        // 0x39c624: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c620) {
            ctx->pc = 0x39C630u;
            goto label_39c630;
        }
    }
    ctx->pc = 0x39C628u;
label_39c628:
    // 0x39c628: 0xc0e94f0  jal         func_3A53C0
label_39c62c:
    if (ctx->pc == 0x39C62Cu) {
        ctx->pc = 0x39C630u;
        goto label_39c630;
    }
    ctx->pc = 0x39C628u;
    SET_GPR_U32(ctx, 31, 0x39C630u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C628u, 0x39C630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C630u;
label_39c630:
    // 0x39c630: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39c630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39c634:
    // 0x39c634: 0x3e00008  jr          $ra
label_39c638:
    if (ctx->pc == 0x39C638u) {
        ctx->pc = 0x39C638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C634u;
        // 0x39c638: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C63Cu;
        goto label_39c63c;
    }
    ctx->pc = 0x39C634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C634u;
        // 0x39c638: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C63Cu;
label_39c63c:
    // 0x39c63c: 0x0  nop
    ctx->pc = 0x39c63cu;
    // NOP
}
