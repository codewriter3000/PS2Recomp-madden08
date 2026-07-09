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

// Function: sub_003AA500
// Address: 0x3aa500 - 0x3aa608
void sub_003AA500_0x3aa500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AA500_0x3aa500");
#endif

    switch (ctx->pc) {
        case 0x3aa534u: goto label_3aa534;
        case 0x3aa550u: goto label_3aa550;
        case 0x3aa580u: goto label_3aa580;
        case 0x3aa5c0u: goto label_3aa5c0;
        case 0x3aa5ccu: goto label_3aa5cc;
        case 0x3aa5e0u: goto label_3aa5e0;
        default: break;
    }

    ctx->pc = 0x3aa500u;

    // 0x3aa500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aa500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aa504: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aa504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aa508: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aa508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aa50c: 0x24420c70  addiu       $v0, $v0, 0xC70
    ctx->pc = 0x3aa50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3184));
    // 0x3aa510: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aa510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aa514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3aa514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aa51c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3aa51cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3aa520: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3aa520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3aa524: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AA524u;
    {
        const bool branch_taken_0x3aa524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA524u;
        // 0x3aa528: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa524) {
            ctx->pc = 0x3AA534u;
            goto label_3aa534;
        }
    }
    ctx->pc = 0x3AA52Cu;
    // 0x3aa52c: 0xc0e8af2  jal         func_3A2BC8
    ctx->pc = 0x3AA52Cu;
    SET_GPR_U32(ctx, 31, 0x3AA534u);
    ctx->pc = 0x3A2BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A2BC8u, 0x3AA52Cu, 0x3AA534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA534u;
label_3aa534:
    // 0x3aa534: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aa534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aa538: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3aa538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3aa53c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3aa53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3aa540: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AA540u;
    {
        const bool branch_taken_0x3aa540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA540u;
        // 0x3aa544: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa540) {
            ctx->pc = 0x3AA550u;
            goto label_3aa550;
        }
    }
    ctx->pc = 0x3AA548u;
    // 0x3aa548: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3AA548u;
    SET_GPR_U32(ctx, 31, 0x3AA550u);
    ctx->pc = 0x3AA54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA548u;
    // 0x3aa54c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AA548u, 0x3AA550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA550u;
label_3aa550:
    // 0x3aa550: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aa550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aa554: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aa554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aa558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aa55c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA55Cu;
        // 0x3aa560: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA564u;
    // 0x3aa564: 0x0  nop
    ctx->pc = 0x3aa564u;
    // NOP
    // 0x3aa568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3aa568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3aa56c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aa570: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3aa570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3aa574: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3aa574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa578: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3AA578u;
    SET_GPR_U32(ctx, 31, 0x3AA580u);
    ctx->pc = 0x3AA57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA578u;
    // 0x3aa57c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3AA578u, 0x3AA580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA580u;
label_3aa580:
    // 0x3aa580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aa584: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA584u;
        // 0x3aa588: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA58Cu;
    // 0x3aa58c: 0x0  nop
    ctx->pc = 0x3aa58cu;
    // NOP
    // 0x3aa590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aa590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aa594: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aa594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aa598: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aa598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aa59c: 0x24420c90  addiu       $v0, $v0, 0xC90
    ctx->pc = 0x3aa59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3216));
    // 0x3aa5a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aa5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aa5a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3aa5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa5a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aa5ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aa5acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa5b0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3aa5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3aa5b4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3aa5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3aa5b8: 0xc0ea988  jal         func_3AA620
    ctx->pc = 0x3AA5B8u;
    SET_GPR_U32(ctx, 31, 0x3AA5C0u);
    ctx->pc = 0x3AA5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA5B8u;
    // 0x3aa5bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA620u, 0x3AA5B8u, 0x3AA5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA5C0u;
label_3aa5c0:
    // 0x3aa5c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3aa5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa5c4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AA5C4u;
    SET_GPR_U32(ctx, 31, 0x3AA5CCu);
    ctx->pc = 0x3AA5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA5C4u;
    // 0x3aa5c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AA5C4u, 0x3AA5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA5CCu;
label_3aa5cc:
    // 0x3aa5cc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3aa5ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3aa5d0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AA5D0u;
    {
        const bool branch_taken_0x3aa5d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA5D0u;
        // 0x3aa5d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa5d0) {
            ctx->pc = 0x3AA5E0u;
            goto label_3aa5e0;
        }
    }
    ctx->pc = 0x3AA5D8u;
    // 0x3aa5d8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AA5D8u;
    SET_GPR_U32(ctx, 31, 0x3AA5E0u);
    ctx->pc = 0x3AA5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA5D8u;
    // 0x3aa5dc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AA5D8u, 0x3AA5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA5E0u;
label_3aa5e0:
    // 0x3aa5e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aa5e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aa5e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aa5e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aa5e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aa5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA5ECu;
        // 0x3aa5f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA5F4u;
    // 0x3aa5f4: 0x0  nop
    ctx->pc = 0x3aa5f4u;
    // NOP
    // 0x3aa5f8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3aa5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3aa5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA5FCu;
        // 0x3aa600: 0x24426088  addiu       $v0, $v0, 0x6088 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24712));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA604u;
    // 0x3aa604: 0x0  nop
    ctx->pc = 0x3aa604u;
    // NOP
}
