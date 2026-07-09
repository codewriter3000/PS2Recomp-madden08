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

// Function: sub_0070E698
// Address: 0x70e698 - 0x70e748
void sub_0070E698_0x70e698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070E698_0x70e698");
#endif

    switch (ctx->pc) {
        case 0x70e6c4u: goto label_70e6c4;
        case 0x70e6d4u: goto label_70e6d4;
        case 0x70e6e4u: goto label_70e6e4;
        case 0x70e708u: goto label_70e708;
        case 0x70e71cu: goto label_70e71c;
        case 0x70e728u: goto label_70e728;
        default: break;
    }

    ctx->pc = 0x70e698u;

    // 0x70e698: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x70e698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x70e69c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x70e69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x70e6a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x70e6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x70e6a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70e6a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e6a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x70e6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x70e6ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x70e6acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e6b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x70e6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x70e6b4: 0x3c117fff  lui         $s1, 0x7FFF
    ctx->pc = 0x70e6b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
    // 0x70e6b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70e6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70e6bc: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E6BCu;
    SET_GPR_U32(ctx, 31, 0x70E6C4u);
    ctx->pc = 0x70E6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E6BCu;
    // 0x70e6c0: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E6BCu, 0x70E6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E6C4u;
label_70e6c4:
    // 0x70e6c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70e6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e6c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e6cc: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70E6CCu;
    SET_GPR_U32(ctx, 31, 0x70E6D4u);
    ctx->pc = 0x70E6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E6CCu;
    // 0x70e6d0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70E6CCu, 0x70E6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E6D4u;
label_70e6d4:
    // 0x70e6d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70e6d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e6d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70e6d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e6dc: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E6DCu;
    SET_GPR_U32(ctx, 31, 0x70E6E4u);
    ctx->pc = 0x70E6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E6DCu;
    // 0x70e6e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E6DCu, 0x70E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E6E4u;
label_70e6e4:
    // 0x70e6e4: 0x512026  xor         $a0, $v0, $s1
    ctx->pc = 0x70e6e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e6e8: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x70e6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x70e6ec: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x70e6ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x70e6f0: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x70e6f0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x70e6f4: 0x26108688  addiu       $s0, $s0, -0x7978
    ctx->pc = 0x70e6f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936200));
    // 0x70e6f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x70e6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e6fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x70e6fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e700: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E700u;
    SET_GPR_U32(ctx, 31, 0x70E708u);
    ctx->pc = 0x70E704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E700u;
    // 0x70e704: 0xa203000c  sb          $v1, 0xC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E700u, 0x70E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E708u;
label_70e708:
    // 0x70e708: 0x512026  xor         $a0, $v0, $s1
    ctx->pc = 0x70e708u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e70c: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x70e70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x70e710: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x70e710u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x70e714: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E714u;
    SET_GPR_U32(ctx, 31, 0x70E71Cu);
    ctx->pc = 0x70E718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E714u;
    // 0x70e718: 0xa203001c  sb          $v1, 0x1C($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E714u, 0x70E71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E71Cu;
label_70e71c:
    // 0x70e71c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e720: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70E720u;
    SET_GPR_U32(ctx, 31, 0x70E728u);
    ctx->pc = 0x70E724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E720u;
    // 0x70e724: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70E720u, 0x70E728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E728u;
label_70e728:
    // 0x70e728: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70e728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70e72c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x70e72cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70e730: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x70e730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70e734: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x70e734u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70e738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70e738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70e73c: 0x3e00008  jr          $ra
    ctx->pc = 0x70E73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70E740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E73Cu;
        // 0x70e740: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E744u;
    // 0x70e744: 0x0  nop
    ctx->pc = 0x70e744u;
    // NOP
}
