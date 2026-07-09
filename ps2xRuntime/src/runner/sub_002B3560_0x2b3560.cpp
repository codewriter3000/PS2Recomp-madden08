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

// Function: sub_002B3560
// Address: 0x2b3560 - 0x2b3608
void sub_002B3560_0x2b3560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B3560_0x2b3560");
#endif

    switch (ctx->pc) {
        case 0x2b3598u: goto label_2b3598;
        case 0x2b35a0u: goto label_2b35a0;
        case 0x2b35a8u: goto label_2b35a8;
        case 0x2b35e8u: goto label_2b35e8;
        default: break;
    }

    ctx->pc = 0x2b3560u;

    // 0x2b3560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b3560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b3564: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x2b3564u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2b3568: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b3568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b356c: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2b356cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2b3570: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b3570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3574: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b3574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b3578: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2b3578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2b357c: 0x24632980  addiu       $v1, $v1, 0x2980
    ctx->pc = 0x2b357cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10624));
    // 0x2b3580: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2b3580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2b3584: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b3584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b3588: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b3588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b358c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b358cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3590: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B3590u;
    SET_GPR_U32(ctx, 31, 0x2B3598u);
    ctx->pc = 0x2B3594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3590u;
    // 0x2b3594: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B3590u, 0x2B3598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3598u;
label_2b3598:
    // 0x2b3598: 0xc0ac9b8  jal         func_2B26E0
    ctx->pc = 0x2B3598u;
    SET_GPR_U32(ctx, 31, 0x2B35A0u);
    ctx->pc = 0x2B359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3598u;
    // 0x2b359c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B26E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B26E0u, 0x2B3598u, 0x2B35A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B35A0u;
label_2b35a0:
    // 0x2b35a0: 0xc0ac9c6  jal         func_2B2718
    ctx->pc = 0x2B35A0u;
    SET_GPR_U32(ctx, 31, 0x2B35A8u);
    ctx->pc = 0x2B35A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B35A0u;
    // 0x2b35a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2718u, 0x2B35A0u, 0x2B35A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B35A8u;
label_2b35a8:
    // 0x2b35a8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2b35a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b35ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b35acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b35b0: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B35B0u;
    {
        const bool branch_taken_0x2b35b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B35B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B35B0u;
        // 0x2b35b4: 0x3c064449  lui         $a2, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b35b0) {
            ctx->pc = 0x2B35C4u;
            goto label_2b35c4;
        }
    }
    ctx->pc = 0x2B35B8u;
    // 0x2b35b8: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x2b35b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b35bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B35BCu;
    {
        const bool branch_taken_0x2b35bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B35C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B35BCu;
        // 0x2b35c0: 0x34c65255  ori         $a2, $a2, 0x5255 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21077);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b35bc) {
            ctx->pc = 0x2B35D0u;
            goto label_2b35d0;
        }
    }
    ctx->pc = 0x2B35C4u;
label_2b35c4:
    // 0x2b35c4: 0x3c065954  lui         $a2, 0x5954
    ctx->pc = 0x2b35c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22868 << 16));
    // 0x2b35c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2b35c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b35cc: 0x34c64d4f  ori         $a2, $a2, 0x4D4F
    ctx->pc = 0x2b35ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)19791);
label_2b35d0:
    // 0x2b35d0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b35d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b35d4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2b35d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b35d8: 0x24a521d8  addiu       $a1, $a1, 0x21D8
    ctx->pc = 0x2b35d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8664));
    // 0x2b35dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b35dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b35e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B35E0u;
    SET_GPR_U32(ctx, 31, 0x2B35E8u);
    ctx->pc = 0x2B35E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B35E0u;
    // 0x2b35e4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B35E0u, 0x2B35E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B35E8u;
label_2b35e8:
    // 0x2b35e8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b35e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b35ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b35ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b35f0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2b35f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2b35f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b35f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b35f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b35f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b35fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B35FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B35FCu;
        // 0x2b3600: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B35FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3604u;
    // 0x2b3604: 0x0  nop
    ctx->pc = 0x2b3604u;
    // NOP
}
