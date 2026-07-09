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

// Function: FUN_005c3390
// Address: 0x5c3390 - 0x5c3460
void FUN_005c3390_0x5c3390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c3390_0x5c3390");
#endif

    switch (ctx->pc) {
        case 0x5c3400u: goto label_5c3400;
        case 0x5c3408u: goto label_5c3408;
        case 0x5c342cu: goto label_5c342c;
        default: break;
    }

    ctx->pc = 0x5c3390u;

    // 0x5c3390: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c3390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c3394: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5c3394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5c3398: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5c3398u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5c339c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c339cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c33a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5c33a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5c33a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5c33a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5c33a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5c33a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5c33ac: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5c33acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5c33b0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C33B0u;
    {
        const bool branch_taken_0x5c33b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C33B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C33B0u;
        // 0x5c33b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c33b0) {
            ctx->pc = 0x5C33CCu;
            goto label_5c33cc;
        }
    }
    ctx->pc = 0x5C33B8u;
    // 0x5c33b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c33b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c33bc: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C33BCu;
    {
        const bool branch_taken_0x5c33bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C33C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C33BCu;
        // 0x5c33c0: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c33bc) {
            ctx->pc = 0x5C33E0u;
            goto label_5c33e0;
        }
    }
    ctx->pc = 0x5C33C4u;
    // 0x5c33c4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5C33C4u;
    {
        const bool branch_taken_0x5c33c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C33C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C33C4u;
        // 0x5c33c8: 0x309100ff  andi        $s1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c33c4) {
            ctx->pc = 0x5C33F4u;
            goto label_5c33f4;
        }
    }
    ctx->pc = 0x5C33CCu;
label_5c33cc:
    // 0x5c33cc: 0x3c01c1fd  lui         $at, 0xC1FD
    ctx->pc = 0x5c33ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49661 << 16));
    // 0x5c33d0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5c33d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5c33d4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5c33d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5c33d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C33D8u;
    {
        const bool branch_taken_0x5c33d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C33DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C33D8u;
        // 0x5c33dc: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c33d8) {
            ctx->pc = 0x5C33F0u;
            goto label_5c33f0;
        }
    }
    ctx->pc = 0x5C33E0u;
label_5c33e0:
    // 0x5c33e0: 0x3c0141fd  lui         $at, 0x41FD
    ctx->pc = 0x5c33e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16893 << 16));
    // 0x5c33e4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5c33e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5c33e8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5c33e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5c33ec: 0x241200b4  addiu       $s2, $zero, 0xB4
    ctx->pc = 0x5c33ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_5c33f0:
    // 0x5c33f0: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5c33f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_5c33f4:
    // 0x5c33f4: 0x24535838  addiu       $s3, $v0, 0x5838
    ctx->pc = 0x5c33f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 22584));
    // 0x5c33f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c33f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c33fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c33fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5c3400:
    // 0x5c3400: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C3400u;
    SET_GPR_U32(ctx, 31, 0x5C3408u);
    ctx->pc = 0x5C3404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3400u;
    // 0x5c3404: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C3400u, 0x5C3408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3408u;
label_5c3408:
    // 0x5c3408: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x5c3408u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c340c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x5c340cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5c3410: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x5c3410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x5c3414: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c3414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3418: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x5c3418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c341c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5c341cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3420: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5c3420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3424: 0xc170ca8  jal         func_5C32A0
    ctx->pc = 0x5C3424u;
    SET_GPR_U32(ctx, 31, 0x5C342Cu);
    ctx->pc = 0x5C3428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3424u;
    // 0x5c3428: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C32A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C32A0u, 0x5C3424u, 0x5C342Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C342Cu;
label_5c342c:
    // 0x5c342c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5c342cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5c3430: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5c3430u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5c3434: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x5c3434u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c3438: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x5C3438u;
    {
        const bool branch_taken_0x5c3438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3438u;
        // 0x5c343c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3438) {
            ctx->pc = 0x5C3400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c3400;
        }
    }
    ctx->pc = 0x5C3440u;
    // 0x5c3440: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5c3440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c3444: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5c3444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c3448: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5c3448u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c344c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5c344cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c3450: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c3450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c3454: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5c3454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5c3458: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3458u;
        // 0x5c345c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3460u;
}
