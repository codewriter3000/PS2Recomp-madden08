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

// Function: sub_0057E668
// Address: 0x57e668 - 0x57e740
void sub_0057E668_0x57e668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057E668_0x57e668");
#endif

    switch (ctx->pc) {
        case 0x57e690u: goto label_57e690;
        case 0x57e6c8u: goto label_57e6c8;
        case 0x57e6f4u: goto label_57e6f4;
        case 0x57e714u: goto label_57e714;
        case 0x57e734u: goto label_57e734;
        default: break;
    }

    ctx->pc = 0x57e668u;

label_57e668:
    // 0x57e668: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57e668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57e66c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x57e66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x57e670: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57e670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57e674: 0x14a20014  bne         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x57E674u;
    {
        const bool branch_taken_0x57e674 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x57E678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E674u;
        // 0x57e678: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e674) {
            ctx->pc = 0x57E6C8u;
            goto label_57e6c8;
        }
    }
    ctx->pc = 0x57E67Cu;
    // 0x57e67c: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x57E67Cu;
    {
        const bool branch_taken_0x57e67c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E67Cu;
        // 0x57e680: 0x3c100092  lui         $s0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e67c) {
            ctx->pc = 0x57E6ACu;
            goto label_57e6ac;
        }
    }
    ctx->pc = 0x57E684u;
    // 0x57e684: 0x2610ce98  addiu       $s0, $s0, -0x3168
    ctx->pc = 0x57e684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954648));
    // 0x57e688: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x57E688u;
    SET_GPR_U32(ctx, 31, 0x57E690u);
    ctx->pc = 0x57E68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E688u;
    // 0x57e68c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x57E688u, 0x57E690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E690u;
label_57e690:
    // 0x57e690: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x57e690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x57e694: 0x24020fc0  addiu       $v0, $zero, 0xFC0
    ctx->pc = 0x57e694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
    // 0x57e698: 0x24637ac8  addiu       $v1, $v1, 0x7AC8
    ctx->pc = 0x57e698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31432));
    // 0x57e69c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x57e69cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x57e6a0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x57e6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x57e6a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x57E6A4u;
    {
        const bool branch_taken_0x57e6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E6A4u;
        // 0x57e6a8: 0xaf825020  sw          $v0, 0x5020($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20512), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e6a4) {
            ctx->pc = 0x57E6C8u;
            goto label_57e6c8;
        }
    }
    ctx->pc = 0x57E6ACu;
label_57e6ac:
    // 0x57e6ac: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x57e6acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x57e6b0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x57e6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x57e6b4: 0x2484ce98  addiu       $a0, $a0, -0x3168
    ctx->pc = 0x57e6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954648));
    // 0x57e6b8: 0x24427ac8  addiu       $v0, $v0, 0x7AC8
    ctx->pc = 0x57e6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31432));
    // 0x57e6bc: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x57e6bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91CEA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CEA4u, _value); } while (0);
    // 0x57e6c0: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x57E6C0u;
    SET_GPR_U32(ctx, 31, 0x57E6C8u);
    ctx->pc = 0x57E6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E6C0u;
    // 0x57e6c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x57E6C0u, 0x57E6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E6C8u;
label_57e6c8:
    // 0x57e6c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57e6c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57e6cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x57E6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E6D0u;
        // 0x57e6d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E6D8u;
    // 0x57e6d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57e6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57e6dc: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x57e6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x57e6e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e6e4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x57e6e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e6e8: 0x24427ac8  addiu       $v0, $v0, 0x7AC8
    ctx->pc = 0x57e6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31432));
    // 0x57e6ec: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x57E6ECu;
    SET_GPR_U32(ctx, 31, 0x57E6F4u);
    ctx->pc = 0x57E6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E6ECu;
    // 0x57e6f0: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x57E6ECu, 0x57E6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E6F4u;
label_57e6f4:
    // 0x57e6f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e6f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x57E6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E6F8u;
        // 0x57e6fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E700u;
    // 0x57e700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57e700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57e704: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57e704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57e708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e70c: 0xc15f99a  jal         func_57E668
    ctx->pc = 0x57E70Cu;
    SET_GPR_U32(ctx, 31, 0x57E714u);
    ctx->pc = 0x57E710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E70Cu;
    // 0x57e710: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E668u;
    goto label_57e668;
    ctx->pc = 0x57E714u;
label_57e714:
    // 0x57e714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e718: 0x3e00008  jr          $ra
    ctx->pc = 0x57E718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E718u;
        // 0x57e71c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E720u;
    // 0x57e720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57e720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57e724: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57e724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e72c: 0xc15f99a  jal         func_57E668
    ctx->pc = 0x57E72Cu;
    SET_GPR_U32(ctx, 31, 0x57E734u);
    ctx->pc = 0x57E730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E72Cu;
    // 0x57e730: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E668u;
    goto label_57e668;
    ctx->pc = 0x57E734u;
label_57e734:
    // 0x57e734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e738: 0x3e00008  jr          $ra
    ctx->pc = 0x57E738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E738u;
        // 0x57e73c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E740u;
}
