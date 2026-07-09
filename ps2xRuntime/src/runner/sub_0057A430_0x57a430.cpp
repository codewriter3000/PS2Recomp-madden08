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

// Function: sub_0057A430
// Address: 0x57a430 - 0x57a538
void sub_0057A430_0x57a430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057A430_0x57a430");
#endif

    switch (ctx->pc) {
        case 0x57a44cu: goto label_57a44c;
        case 0x57a454u: goto label_57a454;
        case 0x57a464u: goto label_57a464;
        case 0x57a474u: goto label_57a474;
        case 0x57a484u: goto label_57a484;
        case 0x57a490u: goto label_57a490;
        case 0x57a4c8u: goto label_57a4c8;
        case 0x57a524u: goto label_57a524;
        default: break;
    }

    ctx->pc = 0x57a430u;

    // 0x57a430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57a430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57a434: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57a434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57a438: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57a438u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a43c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57a43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57a440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a444: 0xc12439e  jal         func_490E78
    ctx->pc = 0x57A444u;
    SET_GPR_U32(ctx, 31, 0x57A44Cu);
    ctx->pc = 0x57A448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A444u;
    // 0x57a448: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x57A444u, 0x57A44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A44Cu;
label_57a44c:
    // 0x57a44c: 0xc15e840  jal         func_57A100
    ctx->pc = 0x57A44Cu;
    SET_GPR_U32(ctx, 31, 0x57A454u);
    ctx->pc = 0x57A450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A44Cu;
    // 0x57a450: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A100u, 0x57A44Cu, 0x57A454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A454u;
label_57a454:
    // 0x57a454: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x57A454u;
    {
        const bool branch_taken_0x57a454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A454u;
        // 0x57a458: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a454) {
            ctx->pc = 0x57A494u;
            goto label_57a494;
        }
    }
    ctx->pc = 0x57A45Cu;
    // 0x57a45c: 0xc15e844  jal         func_57A110
    ctx->pc = 0x57A45Cu;
    SET_GPR_U32(ctx, 31, 0x57A464u);
    ctx->pc = 0x57A110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A110u, 0x57A45Cu, 0x57A464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A464u;
label_57a464:
    // 0x57a464: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x57A464u;
    {
        const bool branch_taken_0x57a464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A464u;
        // 0x57a468: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a464) {
            ctx->pc = 0x57A494u;
            goto label_57a494;
        }
    }
    ctx->pc = 0x57A46Cu;
    // 0x57a46c: 0xc15e878  jal         func_57A1E0
    ctx->pc = 0x57A46Cu;
    SET_GPR_U32(ctx, 31, 0x57A474u);
    ctx->pc = 0x57A1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A1E0u, 0x57A46Cu, 0x57A474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A474u;
label_57a474:
    // 0x57a474: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57A474u;
    {
        const bool branch_taken_0x57a474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A474u;
        // 0x57a478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a474) {
            ctx->pc = 0x57A488u;
            goto label_57a488;
        }
    }
    ctx->pc = 0x57A47Cu;
    // 0x57a47c: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x57A47Cu;
    SET_GPR_U32(ctx, 31, 0x57A484u);
    ctx->pc = 0x57A480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A47Cu;
    // 0x57a480: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x57A47Cu, 0x57A484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A484u;
label_57a484:
    // 0x57a484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57a484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_57a488:
    // 0x57a488: 0xc12443c  jal         func_4910F0
    ctx->pc = 0x57A488u;
    SET_GPR_U32(ctx, 31, 0x57A490u);
    ctx->pc = 0x57A48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A488u;
    // 0x57a48c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4910F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4910F0u, 0x57A488u, 0x57A490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A490u;
label_57a490:
    // 0x57a490: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57a490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_57a494:
    // 0x57a494: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57a494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57a498: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57a498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57a49c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a49cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x57A4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A4A0u;
        // 0x57a4a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A4A8u;
    // 0x57a4a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57a4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57a4ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57a4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57a4b0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x57a4b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a4b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57a4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57a4b8: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x57a4b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a4bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a4c0: 0xc206380  jal         func_818E00
    ctx->pc = 0x57A4C0u;
    SET_GPR_U32(ctx, 31, 0x57A4C8u);
    ctx->pc = 0x57A4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A4C0u;
    // 0x57a4c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x57A4C0u, 0x57A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A4C8u;
label_57a4c8:
    // 0x57a4c8: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57a4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57a4cc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x57a4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x57a4d0: 0x2442d358  addiu       $v0, $v0, -0x2CA8
    ctx->pc = 0x57a4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955864));
    // 0x57a4d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x57a4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57a4d8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x57a4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57a4dc: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x57a4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x57a4e0: 0xac710004  sw          $s1, 0x4($v1)
    ctx->pc = 0x57a4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 17));
    // 0x57a4e4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x57a4e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a4e8: 0xa0850031  sb          $a1, 0x31($a0)
    ctx->pc = 0x57a4e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 49), (uint8_t)GPR_U32(ctx, 5));
    // 0x57a4ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57a4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57a4f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57a4f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57a4f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a4f8: 0xa0400028  sb          $zero, 0x28($v0)
    ctx->pc = 0x57a4f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x57a4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x57A4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A4FCu;
        // 0x57a500: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A504u;
    // 0x57a504: 0x0  nop
    ctx->pc = 0x57a504u;
    // NOP
    // 0x57a508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57a508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57a50c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a510: 0x908200b8  lbu         $v0, 0xB8($a0)
    ctx->pc = 0x57a510u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x57a514: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57A514u;
    {
        const bool branch_taken_0x57a514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A514u;
        // 0x57a518: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a514) {
            ctx->pc = 0x57A528u;
            goto label_57a528;
        }
    }
    ctx->pc = 0x57A51Cu;
    // 0x57a51c: 0xc1d7360  jal         func_75CD80
    ctx->pc = 0x57A51Cu;
    SET_GPR_U32(ctx, 31, 0x57A524u);
    ctx->pc = 0x75CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75CD80u, 0x57A51Cu, 0x57A524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A524u;
label_57a524:
    // 0x57a524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_57a528:
    // 0x57a528: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x57a528u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a52c: 0x3e00008  jr          $ra
    ctx->pc = 0x57A52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A52Cu;
        // 0x57a530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A534u;
    // 0x57a534: 0x0  nop
    ctx->pc = 0x57a534u;
    // NOP
}
