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

// Function: sub_004668B8
// Address: 0x4668b8 - 0x4669a0
void sub_004668B8_0x4668b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004668B8_0x4668b8");
#endif

    switch (ctx->pc) {
        case 0x4668d8u: goto label_4668d8;
        case 0x4668ecu: goto label_4668ec;
        case 0x466918u: goto label_466918;
        case 0x466938u: goto label_466938;
        case 0x46697cu: goto label_46697c;
        default: break;
    }

    ctx->pc = 0x4668b8u;

    // 0x4668b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4668b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4668bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4668bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4668c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4668c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4668c4: 0x24900034  addiu       $s0, $a0, 0x34
    ctx->pc = 0x4668c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    // 0x4668c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4668c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4668cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4668ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4668d0: 0xc116fa0  jal         func_45BE80
    ctx->pc = 0x4668D0u;
    SET_GPR_U32(ctx, 31, 0x4668D8u);
    ctx->pc = 0x4668D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4668D0u;
    // 0x4668d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BE80u, 0x4668D0u, 0x4668D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4668D8u;
label_4668d8:
    // 0x4668d8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4668D8u;
    {
        const bool branch_taken_0x4668d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4668d8) {
            ctx->pc = 0x4668DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4668D8u;
            // 0x4668dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4668F0u;
            goto label_4668f0;
        }
    }
    ctx->pc = 0x4668E0u;
    // 0x4668e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4668e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4668e4: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x4668E4u;
    SET_GPR_U32(ctx, 31, 0x4668ECu);
    ctx->pc = 0x4668E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4668E4u;
    // 0x4668e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x4668E4u, 0x4668ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4668ECu;
label_4668ec:
    // 0x4668ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4668ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4668f0:
    // 0x4668f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4668f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4668f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4668f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4668f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4668F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4668FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4668F8u;
        // 0x4668fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4668F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466900u;
    // 0x466900: 0x3e00008  jr          $ra
    ctx->pc = 0x466900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466900u;
        // 0x466904: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466908u;
    // 0x466908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x466908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46690c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46690cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466910: 0xc116e86  jal         func_45BA18
    ctx->pc = 0x466910u;
    SET_GPR_U32(ctx, 31, 0x466918u);
    ctx->pc = 0x45BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BA18u, 0x466910u, 0x466918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466918u;
label_466918:
    // 0x466918: 0x8c4200a0  lw          $v0, 0xA0($v0)
    ctx->pc = 0x466918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x46691c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46691cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466920: 0x3e00008  jr          $ra
    ctx->pc = 0x466920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466920u;
        // 0x466924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466928u;
    // 0x466928: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x466928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46692c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46692cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466930: 0xc116e86  jal         func_45BA18
    ctx->pc = 0x466930u;
    SET_GPR_U32(ctx, 31, 0x466938u);
    ctx->pc = 0x45BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BA18u, 0x466930u, 0x466938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466938u;
label_466938:
    // 0x466938: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x466938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x46693c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46693cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466940: 0x3e00008  jr          $ra
    ctx->pc = 0x466940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466940u;
        // 0x466944: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466948u;
    // 0x466948: 0x3e00008  jr          $ra
    ctx->pc = 0x466948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466948u;
        // 0x46694c: 0x8c820034  lw          $v0, 0x34($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466950u;
    // 0x466950: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x466950u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x466954: 0x0  nop
    ctx->pc = 0x466954u;
    // NOP
    // 0x466958: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x46695c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46695cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x466960: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x466960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
    // 0x466964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466968: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x466968u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x46696c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x46696Cu;
    {
        const bool branch_taken_0x46696c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x466970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46696Cu;
        // 0x466970: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46696c) {
            ctx->pc = 0x46697Cu;
            goto label_46697c;
        }
    }
    ctx->pc = 0x466974u;
    // 0x466974: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x466974u;
    SET_GPR_U32(ctx, 31, 0x46697Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x466974u, 0x46697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46697Cu;
label_46697c:
    // 0x46697c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46697cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466980: 0x3e00008  jr          $ra
    ctx->pc = 0x466980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466980u;
        // 0x466984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466988u;
    // 0x466988: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x466988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x46698c: 0x0  nop
    ctx->pc = 0x46698cu;
    // NOP
    // 0x466990: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x466990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x466994: 0x0  nop
    ctx->pc = 0x466994u;
    // NOP
    // 0x466998: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x466998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x46699c: 0x0  nop
    ctx->pc = 0x46699cu;
    // NOP
}
