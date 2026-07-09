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

// Function: sub_0057E4A0
// Address: 0x57e4a0 - 0x57e5f0
void sub_0057E4A0_0x57e4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057E4A0_0x57e4a0");
#endif

    switch (ctx->pc) {
        case 0x57e4bcu: goto label_57e4bc;
        case 0x57e4c4u: goto label_57e4c4;
        case 0x57e4d4u: goto label_57e4d4;
        case 0x57e4e4u: goto label_57e4e4;
        case 0x57e4f4u: goto label_57e4f4;
        case 0x57e500u: goto label_57e500;
        case 0x57e568u: goto label_57e568;
        case 0x57e570u: goto label_57e570;
        case 0x57e580u: goto label_57e580;
        default: break;
    }

    ctx->pc = 0x57e4a0u;

    // 0x57e4a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57e4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57e4a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57e4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57e4a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57e4a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e4ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57e4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57e4b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e4b4: 0xc12439e  jal         func_490E78
    ctx->pc = 0x57E4B4u;
    SET_GPR_U32(ctx, 31, 0x57E4BCu);
    ctx->pc = 0x57E4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E4B4u;
    // 0x57e4b8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x57E4B4u, 0x57E4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E4BCu;
label_57e4bc:
    // 0x57e4bc: 0xc15f7dc  jal         func_57DF70
    ctx->pc = 0x57E4BCu;
    SET_GPR_U32(ctx, 31, 0x57E4C4u);
    ctx->pc = 0x57E4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E4BCu;
    // 0x57e4c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF70u, 0x57E4BCu, 0x57E4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E4C4u;
label_57e4c4:
    // 0x57e4c4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x57E4C4u;
    {
        const bool branch_taken_0x57e4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E4C4u;
        // 0x57e4c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e4c4) {
            ctx->pc = 0x57E504u;
            goto label_57e504;
        }
    }
    ctx->pc = 0x57E4CCu;
    // 0x57e4cc: 0xc15f7e0  jal         func_57DF80
    ctx->pc = 0x57E4CCu;
    SET_GPR_U32(ctx, 31, 0x57E4D4u);
    ctx->pc = 0x57DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF80u, 0x57E4CCu, 0x57E4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E4D4u;
label_57e4d4:
    // 0x57e4d4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x57E4D4u;
    {
        const bool branch_taken_0x57e4d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E4D4u;
        // 0x57e4d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e4d4) {
            ctx->pc = 0x57E504u;
            goto label_57e504;
        }
    }
    ctx->pc = 0x57E4DCu;
    // 0x57e4dc: 0xc15f826  jal         func_57E098
    ctx->pc = 0x57E4DCu;
    SET_GPR_U32(ctx, 31, 0x57E4E4u);
    ctx->pc = 0x57E098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E098u, 0x57E4DCu, 0x57E4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E4E4u;
label_57e4e4:
    // 0x57e4e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57E4E4u;
    {
        const bool branch_taken_0x57e4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E4E4u;
        // 0x57e4e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e4e4) {
            ctx->pc = 0x57E4F8u;
            goto label_57e4f8;
        }
    }
    ctx->pc = 0x57E4ECu;
    // 0x57e4ec: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x57E4ECu;
    SET_GPR_U32(ctx, 31, 0x57E4F4u);
    ctx->pc = 0x57E4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E4ECu;
    // 0x57e4f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x57E4ECu, 0x57E4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E4F4u;
label_57e4f4:
    // 0x57e4f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57e4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_57e4f8:
    // 0x57e4f8: 0xc12443c  jal         func_4910F0
    ctx->pc = 0x57E4F8u;
    SET_GPR_U32(ctx, 31, 0x57E500u);
    ctx->pc = 0x57E4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E4F8u;
    // 0x57e4fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4910F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4910F0u, 0x57E4F8u, 0x57E500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E500u;
label_57e500:
    // 0x57e500: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57e500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_57e504:
    // 0x57e504: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57e504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57e508: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57e508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57e50c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e50cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e510: 0x3e00008  jr          $ra
    ctx->pc = 0x57E510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E510u;
        // 0x57e514: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E518u;
    // 0x57e518: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x57e518u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x57e51c: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x57e51cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x57e520: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x57e520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57e524: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x57e524u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x57e528: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x57e528u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x57e52c: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x57e52cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x57e530: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x57e530u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x57e534: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x57e534u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x57e538: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x57e538u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x57e53c: 0xe4800030  swc1        $f0, 0x30($a0)
    ctx->pc = 0x57e53cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x57e540: 0xe4800034  swc1        $f0, 0x34($a0)
    ctx->pc = 0x57e540u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x57e544: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x57e544u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x57e548: 0x3e00008  jr          $ra
    ctx->pc = 0x57E548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E548u;
        // 0x57e54c: 0xac80004c  sw          $zero, 0x4C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E550u;
    // 0x57e550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57e550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57e554: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57e554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57e558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57e558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57e55c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e55cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e560: 0xc15709a  jal         func_55C268
    ctx->pc = 0x57E560u;
    SET_GPR_U32(ctx, 31, 0x57E568u);
    ctx->pc = 0x57E564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E560u;
    // 0x57e564: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x57E560u, 0x57E568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E568u;
label_57e568:
    // 0x57e568: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x57E568u;
    SET_GPR_U32(ctx, 31, 0x57E570u);
    ctx->pc = 0x57E56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E568u;
    // 0x57e56c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x57E568u, 0x57E570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E570u;
label_57e570:
    // 0x57e570: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x57E570u;
    {
        const bool branch_taken_0x57e570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57e570) {
            ctx->pc = 0x57E574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57E570u;
            // 0x57e574: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57E5D0u;
            goto label_57e5d0;
        }
    }
    ctx->pc = 0x57E578u;
    // 0x57e578: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x57E578u;
    SET_GPR_U32(ctx, 31, 0x57E580u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x57E578u, 0x57E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E580u;
label_57e580:
    // 0x57e580: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x57e580u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x57e584: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x57e584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x57e588: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x57E588u;
    {
        const bool branch_taken_0x57e588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E588u;
        // 0x57e58c: 0x2622fffe  addiu       $v0, $s1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e588) {
            ctx->pc = 0x57E5CCu;
            goto label_57e5cc;
        }
    }
    ctx->pc = 0x57E590u;
    // 0x57e590: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x57e590u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57e594: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x57E594u;
    {
        const bool branch_taken_0x57e594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E594u;
        // 0x57e598: 0xc7809388  lwc1        $f0, -0x6C78($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e594) {
            ctx->pc = 0x57E5CCu;
            goto label_57e5cc;
        }
    }
    ctx->pc = 0x57E59Cu;
    // 0x57e59c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x57e59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x57e5a0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x57e5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x57e5a4: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x57e5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
    // 0x57e5a8: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x57e5a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x57e5ac: 0x8f849390  lw          $a0, -0x6C70($gp)
    ctx->pc = 0x57e5acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939536)));
    // 0x57e5b0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x57e5b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x57e5b4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x57e5b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x57e5b8: 0xc4206afc  lwc1        $f0, 0x6AFC($at)
    ctx->pc = 0x57e5b8u;
    { uint32_t bits = FAST_READ32(0x906AFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57e5bc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x57e5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x57e5c0: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x57e5c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x57e5c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x57E5C4u;
    {
        const bool branch_taken_0x57e5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E5C4u;
        // 0x57e5c8: 0xae040044  sw          $a0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e5c4) {
            ctx->pc = 0x57E5D8u;
            goto label_57e5d8;
        }
    }
    ctx->pc = 0x57E5CCu;
label_57e5cc:
    // 0x57e5cc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x57e5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_57e5d0:
    // 0x57e5d0: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x57e5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x57e5d4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x57e5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_57e5d8:
    // 0x57e5d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57e5d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57e5dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57e5dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57e5e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x57E5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E5E4u;
        // 0x57e5e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E5ECu;
    // 0x57e5ec: 0x0  nop
    ctx->pc = 0x57e5ecu;
    // NOP
}
