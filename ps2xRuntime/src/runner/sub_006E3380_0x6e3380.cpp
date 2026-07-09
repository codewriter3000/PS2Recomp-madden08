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

// Function: sub_006E3380
// Address: 0x6e3380 - 0x6e3658
void sub_006E3380_0x6e3380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E3380_0x6e3380");
#endif

    switch (ctx->pc) {
        case 0x6e33b4u: goto label_6e33b4;
        case 0x6e33f0u: goto label_6e33f0;
        case 0x6e3410u: goto label_6e3410;
        case 0x6e3418u: goto label_6e3418;
        case 0x6e3428u: goto label_6e3428;
        case 0x6e3430u: goto label_6e3430;
        case 0x6e3444u: goto label_6e3444;
        case 0x6e348cu: goto label_6e348c;
        case 0x6e34c4u: goto label_6e34c4;
        case 0x6e34d0u: goto label_6e34d0;
        case 0x6e34e4u: goto label_6e34e4;
        case 0x6e3510u: goto label_6e3510;
        case 0x6e3540u: goto label_6e3540;
        case 0x6e3560u: goto label_6e3560;
        case 0x6e358cu: goto label_6e358c;
        case 0x6e35a8u: goto label_6e35a8;
        case 0x6e35b0u: goto label_6e35b0;
        case 0x6e35c4u: goto label_6e35c4;
        case 0x6e35d8u: goto label_6e35d8;
        case 0x6e35e8u: goto label_6e35e8;
        case 0x6e35f0u: goto label_6e35f0;
        case 0x6e3600u: goto label_6e3600;
        case 0x6e3624u: goto label_6e3624;
        default: break;
    }

    ctx->pc = 0x6e3380u;

    // 0x6e3380: 0x3e00008  jr          $ra
    ctx->pc = 0x6E3380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3380u;
        // 0x6e3384: 0x8f82c538  lw          $v0, -0x3AC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952248)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E3380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3388u;
    // 0x6e3388: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x6e3388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x6e338c: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x6e338cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x6e3390: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x6e3390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x6e3394: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6e3394u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3398: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x6e3398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x6e339c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6e339cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e33a0: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x6e33a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x6e33a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e33a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e33a8: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x6e33a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x6e33ac: 0xc1c484a  jal         func_712128
    ctx->pc = 0x6E33ACu;
    SET_GPR_U32(ctx, 31, 0x6E33B4u);
    ctx->pc = 0x6E33B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E33ACu;
    // 0x6e33b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x6E33ACu, 0x6E33B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E33B4u;
label_6e33b4:
    // 0x6e33b4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6e33b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e33b8: 0x1212002e  beq         $s0, $s2, . + 4 + (0x2E << 2)
    ctx->pc = 0x6E33B8u;
    {
        const bool branch_taken_0x6e33b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x6E33BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E33B8u;
        // 0x6e33bc: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e33b8) {
            ctx->pc = 0x6E3474u;
            goto label_6e3474;
        }
    }
    ctx->pc = 0x6E33C0u;
    // 0x6e33c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E33C0u;
    {
        const bool branch_taken_0x6e33c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E33C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E33C0u;
        // 0x6e33c4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e33c0) {
            ctx->pc = 0x6E33D8u;
            goto label_6e33d8;
        }
    }
    ctx->pc = 0x6E33C8u;
    // 0x6e33c8: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E33C8u;
    {
        const bool branch_taken_0x6e33c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E33CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E33C8u;
        // 0x6e33cc: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e33c8) {
            ctx->pc = 0x6E33E8u;
            goto label_6e33e8;
        }
    }
    ctx->pc = 0x6E33D0u;
    // 0x6e33d0: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x6E33D0u;
    {
        const bool branch_taken_0x6e33d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E33D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E33D0u;
        // 0x6e33d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e33d0) {
            ctx->pc = 0x6E363Cu;
            goto label_6e363c;
        }
    }
    ctx->pc = 0x6E33D8u;
label_6e33d8:
    // 0x6e33d8: 0x12020081  beq         $s0, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x6E33D8u;
    {
        const bool branch_taken_0x6e33d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E33DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E33D8u;
        // 0x6e33dc: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e33d8) {
            ctx->pc = 0x6E35E0u;
            goto label_6e35e0;
        }
    }
    ctx->pc = 0x6E33E0u;
    // 0x6e33e0: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x6E33E0u;
    {
        const bool branch_taken_0x6e33e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E33E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E33E0u;
        // 0x6e33e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e33e0) {
            ctx->pc = 0x6E363Cu;
            goto label_6e363c;
        }
    }
    ctx->pc = 0x6E33E8u;
label_6e33e8:
    // 0x6e33e8: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x6E33E8u;
    SET_GPR_U32(ctx, 31, 0x6E33F0u);
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x6E33E8u, 0x6E33F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E33F0u;
label_6e33f0:
    // 0x6e33f0: 0x14520007  bne         $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E33F0u;
    {
        const bool branch_taken_0x6e33f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6E33F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E33F0u;
        // 0x6e33f4: 0x3c040093  lui         $a0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e33f0) {
            ctx->pc = 0x6E3410u;
            goto label_6e3410;
        }
    }
    ctx->pc = 0x6E33F8u;
    // 0x6e33f8: 0xa392c541  sb          $s2, -0x3ABF($gp)
    ctx->pc = 0x6e33f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952257), (uint8_t)GPR_U32(ctx, 18));
    // 0x6e33fc: 0x24844da8  addiu       $a0, $a0, 0x4DA8
    ctx->pc = 0x6e33fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19880));
    // 0x6e3400: 0x2786c542  addiu       $a2, $gp, -0x3ABE
    ctx->pc = 0x6e3400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952258));
    // 0x6e3404: 0x2787c543  addiu       $a3, $gp, -0x3ABD
    ctx->pc = 0x6e3404u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952259));
    // 0x6e3408: 0xc1b6f42  jal         func_6DBD08
    ctx->pc = 0x6E3408u;
    SET_GPR_U32(ctx, 31, 0x6E3410u);
    ctx->pc = 0x6E340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3408u;
    // 0x6e340c: 0x240500fe  addiu       $a1, $zero, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD08u, 0x6E3408u, 0x6E3410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3410u;
label_6e3410:
    // 0x6e3410: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x6E3410u;
    SET_GPR_U32(ctx, 31, 0x6E3418u);
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x6E3410u, 0x6E3418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3418u;
label_6e3418:
    // 0x6e3418: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E3418u;
    {
        const bool branch_taken_0x6e3418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x6e3418) {
            ctx->pc = 0x6E3428u;
            goto label_6e3428;
        }
    }
    ctx->pc = 0x6E3420u;
    // 0x6e3420: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6E3420u;
    SET_GPR_U32(ctx, 31, 0x6E3428u);
    ctx->pc = 0x6E3424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3420u;
    // 0x6e3424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6E3420u, 0x6E3428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3428u;
label_6e3428:
    // 0x6e3428: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x6E3428u;
    SET_GPR_U32(ctx, 31, 0x6E3430u);
    ctx->pc = 0x6E342Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3428u;
    // 0x6e342c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x6E3428u, 0x6E3430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3430u;
label_6e3430:
    // 0x6e3430: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x6e3430u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x6e3434: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E3434u;
    {
        const bool branch_taken_0x6e3434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e3434) {
            ctx->pc = 0x6E3450u;
            goto label_6e3450;
        }
    }
    ctx->pc = 0x6E343Cu;
    // 0x6e343c: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x6E343Cu;
    SET_GPR_U32(ctx, 31, 0x6E3444u);
    ctx->pc = 0x6E3440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E343Cu;
    // 0x6e3440: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x6E343Cu, 0x6E3444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3444u;
label_6e3444:
    // 0x6e3444: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x6e3444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6e3448: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x6e3448u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6e344c: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x6e344cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_6e3450:
    // 0x6e3450: 0x56120005  bnel        $s0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E3450u;
    {
        const bool branch_taken_0x6e3450 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x6e3450) {
            ctx->pc = 0x6E3454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E3450u;
            // 0x6e3454: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E3468u;
            goto label_6e3468;
        }
    }
    ctx->pc = 0x6E3458u;
    // 0x6e3458: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e3458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e345c: 0x9386c542  lbu         $a2, -0x3ABE($gp)
    ctx->pc = 0x6e345cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952258)));
    // 0x6e3460: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x6E3460u;
    {
        const bool branch_taken_0x6e3460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3460u;
        // 0x6e3464: 0x24a5d818  addiu       $a1, $a1, -0x27E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3460) {
            ctx->pc = 0x6E35CCu;
            goto label_6e35cc;
        }
    }
    ctx->pc = 0x6E3468u;
label_6e3468:
    // 0x6e3468: 0x9386c542  lbu         $a2, -0x3ABE($gp)
    ctx->pc = 0x6e3468u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952258)));
    // 0x6e346c: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6E346Cu;
    {
        const bool branch_taken_0x6e346c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E346Cu;
        // 0x6e3470: 0x24a5d830  addiu       $a1, $a1, -0x27D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e346c) {
            ctx->pc = 0x6E35CCu;
            goto label_6e35cc;
        }
    }
    ctx->pc = 0x6E3474u;
label_6e3474:
    // 0x6e3474: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e3474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e3478: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6e3478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e347c: 0x24a5d848  addiu       $a1, $a1, -0x27B8
    ctx->pc = 0x6e347cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957128));
    // 0x6e3480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e3480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3484: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E3484u;
    SET_GPR_U32(ctx, 31, 0x6E348Cu);
    ctx->pc = 0x6E3488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3484u;
    // 0x6e3488: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E3484u, 0x6E348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E348Cu;
label_6e348c:
    // 0x6e348c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x6e348cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6e3490: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e3490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3494: 0xafa30150  sw          $v1, 0x150($sp)
    ctx->pc = 0x6e3494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
    // 0x6e3498: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x6e3498u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e349c: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x6E349Cu;
    {
        const bool branch_taken_0x6e349c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E34A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E349Cu;
        // 0x6e34a0: 0xa3a00030  sb          $zero, 0x30($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e349c) {
            ctx->pc = 0x6E34C8u;
            goto label_6e34c8;
        }
    }
    ctx->pc = 0x6E34A4u;
    // 0x6e34a4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e34a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e34a8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x6e34a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e34ac: 0x24a5d880  addiu       $a1, $a1, -0x2780
    ctx->pc = 0x6e34acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957184));
    // 0x6e34b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e34b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e34b4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6e34b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6e34b8: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x6e34b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6e34bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E34BCu;
    SET_GPR_U32(ctx, 31, 0x6E34C4u);
    ctx->pc = 0x6E34C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E34BCu;
    // 0x6e34c0: 0x27a80150  addiu       $t0, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E34BCu, 0x6E34C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E34C4u;
label_6e34c4:
    // 0x6e34c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e34c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e34c8:
    // 0x6e34c8: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x6E34C8u;
    SET_GPR_U32(ctx, 31, 0x6E34D0u);
    ctx->pc = 0x6E34CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E34C8u;
    // 0x6e34cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x6E34C8u, 0x6E34D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E34D0u;
label_6e34d0:
    // 0x6e34d0: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x6e34d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x6e34d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E34D4u;
    {
        const bool branch_taken_0x6e34d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e34d4) {
            ctx->pc = 0x6E34F0u;
            goto label_6e34f0;
        }
    }
    ctx->pc = 0x6E34DCu;
    // 0x6e34dc: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x6E34DCu;
    SET_GPR_U32(ctx, 31, 0x6E34E4u);
    ctx->pc = 0x6E34E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E34DCu;
    // 0x6e34e0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x6E34DCu, 0x6E34E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E34E4u;
label_6e34e4:
    // 0x6e34e4: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x6e34e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6e34e8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x6e34e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6e34ec: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x6e34ecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_6e34f0:
    // 0x6e34f0: 0x16120015  bne         $s0, $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x6E34F0u;
    {
        const bool branch_taken_0x6e34f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x6e34f0) {
            ctx->pc = 0x6E3548u;
            goto label_6e3548;
        }
    }
    ctx->pc = 0x6E34F8u;
    // 0x6e34f8: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x6E34F8u;
    {
        const bool branch_taken_0x6e34f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E34FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E34F8u;
        // 0x6e34fc: 0x27a20050  addiu       $v0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e34f8) {
            ctx->pc = 0x6E3528u;
            goto label_6e3528;
        }
    }
    ctx->pc = 0x6E3500u;
    // 0x6e3500: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x6e3500u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6e3504: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x6e3504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6e3508: 0xc1a0eaa  jal         func_683AA8
    ctx->pc = 0x6E3508u;
    SET_GPR_U32(ctx, 31, 0x6E3510u);
    ctx->pc = 0x6E350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3508u;
    // 0x6e350c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683AA8u, 0x6E3508u, 0x6E3510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3510u;
label_6e3510:
    // 0x6e3510: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x6e3510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6e3514: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6e3514u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6e3518: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6e3518u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e351c: 0x83a90020  lb          $t1, 0x20($sp)
    ctx->pc = 0x6e351cu;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e3520: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6E3520u;
    {
        const bool branch_taken_0x6e3520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3520u;
        // 0x6e3524: 0x24c6d8e0  addiu       $a2, $a2, -0x2720 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3520) {
            ctx->pc = 0x6E3574u;
            goto label_6e3574;
        }
    }
    ctx->pc = 0x6E3528u;
label_6e3528:
    // 0x6e3528: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6e3528u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6e352c: 0x24c6d818  addiu       $a2, $a2, -0x27E8
    ctx->pc = 0x6e352cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957080));
    // 0x6e3530: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e3530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3534: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x6e3534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6e3538: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E3538u;
    SET_GPR_U32(ctx, 31, 0x6E3540u);
    ctx->pc = 0x6E353Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3538u;
    // 0x6e353c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E3538u, 0x6E3540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3540u;
label_6e3540:
    // 0x6e3540: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6E3540u;
    {
        const bool branch_taken_0x6e3540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e3540) {
            ctx->pc = 0x6E35A8u;
            goto label_6e35a8;
        }
    }
    ctx->pc = 0x6E3548u;
label_6e3548:
    // 0x6e3548: 0x56200012  bnel        $s1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x6E3548u;
    {
        const bool branch_taken_0x6e3548 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e3548) {
            ctx->pc = 0x6E354Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E3548u;
            // 0x6e354c: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E3594u;
            goto label_6e3594;
        }
    }
    ctx->pc = 0x6E3550u;
    // 0x6e3550: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x6e3550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6e3554: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x6e3554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6e3558: 0xc1a0eaa  jal         func_683AA8
    ctx->pc = 0x6E3558u;
    SET_GPR_U32(ctx, 31, 0x6E3560u);
    ctx->pc = 0x6E355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3558u;
    // 0x6e355c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683AA8u, 0x6E3558u, 0x6E3560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3560u;
label_6e3560:
    // 0x6e3560: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x6e3560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6e3564: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6e3564u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6e3568: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6e3568u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e356c: 0x83a90020  lb          $t1, 0x20($sp)
    ctx->pc = 0x6e356cu;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e3570: 0x24c6d910  addiu       $a2, $a2, -0x26F0
    ctx->pc = 0x6e3570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957328));
label_6e3574:
    // 0x6e3574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e3574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3578: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x6e3578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6e357c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6e357cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3580: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x6e3580u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6e3584: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E3584u;
    SET_GPR_U32(ctx, 31, 0x6E358Cu);
    ctx->pc = 0x6E3588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3584u;
    // 0x6e3588: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E3584u, 0x6E358Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E358Cu;
label_6e358c:
    // 0x6e358c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6E358Cu;
    {
        const bool branch_taken_0x6e358c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e358c) {
            ctx->pc = 0x6E35A8u;
            goto label_6e35a8;
        }
    }
    ctx->pc = 0x6E3594u;
label_6e3594:
    // 0x6e3594: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6e3594u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6e3598: 0x24c6d830  addiu       $a2, $a2, -0x27D0
    ctx->pc = 0x6e3598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957104));
    // 0x6e359c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e359cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e35a0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E35A0u;
    SET_GPR_U32(ctx, 31, 0x6E35A8u);
    ctx->pc = 0x6E35A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E35A0u;
    // 0x6e35a4: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E35A0u, 0x6E35A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E35A8u;
label_6e35a8:
    // 0x6e35a8: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x6E35A8u;
    SET_GPR_U32(ctx, 31, 0x6E35B0u);
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x6E35A8u, 0x6E35B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E35B0u;
label_6e35b0:
    // 0x6e35b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6e35b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e35b4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E35B4u;
    {
        const bool branch_taken_0x6e35b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6E35B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E35B4u;
        // 0x6e35b8: 0x9386c542  lbu         $a2, -0x3ABE($gp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952258)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e35b4) {
            ctx->pc = 0x6E35C8u;
            goto label_6e35c8;
        }
    }
    ctx->pc = 0x6E35BCu;
    // 0x6e35bc: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6E35BCu;
    SET_GPR_U32(ctx, 31, 0x6E35C4u);
    ctx->pc = 0x6E35C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E35BCu;
    // 0x6e35c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6E35BCu, 0x6E35C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E35C4u;
label_6e35c4:
    // 0x6e35c4: 0x9386c542  lbu         $a2, -0x3ABE($gp)
    ctx->pc = 0x6e35c4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952258)));
label_6e35c8:
    // 0x6e35c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6e35c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6e35cc:
    // 0x6e35cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e35ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e35d0: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6E35D0u;
    SET_GPR_U32(ctx, 31, 0x6E35D8u);
    ctx->pc = 0x6E35D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E35D0u;
    // 0x6e35d4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6E35D0u, 0x6E35D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E35D8u;
label_6e35d8:
    // 0x6e35d8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6E35D8u;
    {
        const bool branch_taken_0x6e35d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E35D8u;
        // 0x6e35dc: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e35d8) {
            ctx->pc = 0x6E3638u;
            goto label_6e3638;
        }
    }
    ctx->pc = 0x6E35E0u;
label_6e35e0:
    // 0x6e35e0: 0xc1b7c88  jal         func_6DF220
    ctx->pc = 0x6E35E0u;
    SET_GPR_U32(ctx, 31, 0x6E35E8u);
    ctx->pc = 0x6DF220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF220u, 0x6E35E0u, 0x6E35E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E35E8u;
label_6e35e8:
    // 0x6e35e8: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x6E35E8u;
    SET_GPR_U32(ctx, 31, 0x6E35F0u);
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x6E35E8u, 0x6E35F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E35F0u;
label_6e35f0:
    // 0x6e35f0: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E35F0u;
    {
        const bool branch_taken_0x6e35f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6E35F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E35F0u;
        // 0x6e35f4: 0x9382c541  lbu         $v0, -0x3ABF($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952257)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e35f0) {
            ctx->pc = 0x6E3604u;
            goto label_6e3604;
        }
    }
    ctx->pc = 0x6E35F8u;
    // 0x6e35f8: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6E35F8u;
    SET_GPR_U32(ctx, 31, 0x6E3600u);
    ctx->pc = 0x6E35FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E35F8u;
    // 0x6e35fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6E35F8u, 0x6E3600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3600u;
label_6e3600:
    // 0x6e3600: 0x9382c541  lbu         $v0, -0x3ABF($gp)
    ctx->pc = 0x6e3600u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952257)));
label_6e3604:
    // 0x6e3604: 0x1452000c  bne         $v0, $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x6E3604u;
    {
        const bool branch_taken_0x6e3604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6E3608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3604u;
        // 0x6e3608: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3604) {
            ctx->pc = 0x6E3638u;
            goto label_6e3638;
        }
    }
    ctx->pc = 0x6E360Cu;
    // 0x6e360c: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6e360cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6e3610: 0x9386c542  lbu         $a2, -0x3ABE($gp)
    ctx->pc = 0x6e3610u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952258)));
    // 0x6e3614: 0x9387c543  lbu         $a3, -0x3ABD($gp)
    ctx->pc = 0x6e3614u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952259)));
    // 0x6e3618: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e3618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e361c: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6E361Cu;
    SET_GPR_U32(ctx, 31, 0x6E3624u);
    ctx->pc = 0x6E3620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E361Cu;
    // 0x6e3620: 0x26054da8  addiu       $a1, $s0, 0x4DA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 19880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6E361Cu, 0x6E3624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3624u;
label_6e3624:
    // 0x6e3624: 0xa2004da8  sb          $zero, 0x4DA8($s0)
    ctx->pc = 0x6e3624u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 19880), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e3628: 0xa380c542  sb          $zero, -0x3ABE($gp)
    ctx->pc = 0x6e3628u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952258), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e362c: 0xa380c543  sb          $zero, -0x3ABD($gp)
    ctx->pc = 0x6e362cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952259), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e3630: 0xa380c541  sb          $zero, -0x3ABF($gp)
    ctx->pc = 0x6e3630u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952257), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e3634: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x6e3634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_6e3638:
    // 0x6e3638: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6e3638u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6e363c:
    // 0x6e363c: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x6e363cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6e3640: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x6e3640u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6e3644: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x6e3644u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6e3648: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x6e3648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6e364c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E364Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E364Cu;
        // 0x6e3650: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E364Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3654u;
    // 0x6e3654: 0x0  nop
    ctx->pc = 0x6e3654u;
    // NOP
}
