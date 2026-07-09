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

// Function: sub_0023F000
// Address: 0x23f000 - 0x23f930
void sub_0023F000_0x23f000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F000_0x23f000");
#endif

    switch (ctx->pc) {
        case 0x23f070u: goto label_23f070;
        case 0x23f084u: goto label_23f084;
        case 0x23f094u: goto label_23f094;
        case 0x23f0b4u: goto label_23f0b4;
        case 0x23f0bcu: goto label_23f0bc;
        case 0x23f0c4u: goto label_23f0c4;
        case 0x23f128u: goto label_23f128;
        case 0x23f144u: goto label_23f144;
        case 0x23f154u: goto label_23f154;
        case 0x23f16cu: goto label_23f16c;
        case 0x23f17cu: goto label_23f17c;
        case 0x23f1b0u: goto label_23f1b0;
        case 0x23f1e0u: goto label_23f1e0;
        case 0x23f1fcu: goto label_23f1fc;
        case 0x23f204u: goto label_23f204;
        case 0x23f218u: goto label_23f218;
        case 0x23f274u: goto label_23f274;
        case 0x23f28cu: goto label_23f28c;
        case 0x23f29cu: goto label_23f29c;
        case 0x23f2c0u: goto label_23f2c0;
        case 0x23f2c8u: goto label_23f2c8;
        case 0x23f2dcu: goto label_23f2dc;
        case 0x23f33cu: goto label_23f33c;
        case 0x23f368u: goto label_23f368;
        case 0x23f378u: goto label_23f378;
        case 0x23f3b4u: goto label_23f3b4;
        case 0x23f3dcu: goto label_23f3dc;
        case 0x23f3e4u: goto label_23f3e4;
        case 0x23f3f8u: goto label_23f3f8;
        case 0x23f45cu: goto label_23f45c;
        case 0x23f474u: goto label_23f474;
        case 0x23f484u: goto label_23f484;
        case 0x23f4a8u: goto label_23f4a8;
        case 0x23f4b0u: goto label_23f4b0;
        case 0x23f4c4u: goto label_23f4c4;
        case 0x23f4dcu: goto label_23f4dc;
        case 0x23f4f4u: goto label_23f4f4;
        case 0x23f550u: goto label_23f550;
        case 0x23f568u: goto label_23f568;
        case 0x23f578u: goto label_23f578;
        case 0x23f5d0u: goto label_23f5d0;
        case 0x23f5f8u: goto label_23f5f8;
        case 0x23f600u: goto label_23f600;
        case 0x23f614u: goto label_23f614;
        case 0x23f6b0u: goto label_23f6b0;
        case 0x23f6ccu: goto label_23f6cc;
        case 0x23f6e8u: goto label_23f6e8;
        case 0x23f6f0u: goto label_23f6f0;
        case 0x23f704u: goto label_23f704;
        case 0x23f748u: goto label_23f748;
        case 0x23f77cu: goto label_23f77c;
        case 0x23f784u: goto label_23f784;
        case 0x23f798u: goto label_23f798;
        case 0x23f7b8u: goto label_23f7b8;
        case 0x23f7c8u: goto label_23f7c8;
        case 0x23f7e8u: goto label_23f7e8;
        case 0x23f828u: goto label_23f828;
        case 0x23f84cu: goto label_23f84c;
        case 0x23f854u: goto label_23f854;
        case 0x23f868u: goto label_23f868;
        case 0x23f878u: goto label_23f878;
        case 0x23f890u: goto label_23f890;
        default: break;
    }

    ctx->pc = 0x23f000u;

    // 0x23f000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23f000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23f004: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23f004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23f008: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23f008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23f00c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x23f00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x23f010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23f010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23f014: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x23F014u;
    {
        const bool branch_taken_0x23f014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F014u;
        // 0x23f018: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f014) {
            ctx->pc = 0x23F07Cu;
            goto label_23f07c;
        }
    }
    ctx->pc = 0x23F01Cu;
    // 0x23f01c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x23f01cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x23f020: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23F020u;
    {
        const bool branch_taken_0x23f020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f020) {
            ctx->pc = 0x23F040u;
            goto label_23f040;
        }
    }
    ctx->pc = 0x23F028u;
    // 0x23f028: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23f028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23f02c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x23f02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x23f030: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x23F030u;
    {
        const bool branch_taken_0x23f030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F030u;
        // 0x23f034: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f030) {
            ctx->pc = 0x23F068u;
            goto label_23f068;
        }
    }
    ctx->pc = 0x23F038u;
    // 0x23f038: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x23F038u;
    {
        const bool branch_taken_0x23f038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F038u;
        // 0x23f03c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f038) {
            ctx->pc = 0x23F0D4u;
            goto label_23f0d4;
        }
    }
    ctx->pc = 0x23F040u;
label_23f040:
    // 0x23f040: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23f040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23f044: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x23f044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x23f048: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23F048u;
    {
        const bool branch_taken_0x23f048 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f048) {
            ctx->pc = 0x23F08Cu;
            goto label_23f08c;
        }
    }
    ctx->pc = 0x23F050u;
    // 0x23f050: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23f050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23f054: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x23f054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x23f058: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23F058u;
    {
        const bool branch_taken_0x23f058 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F058u;
        // 0x23f05c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f058) {
            ctx->pc = 0x23F09Cu;
            goto label_23f09c;
        }
    }
    ctx->pc = 0x23F060u;
    // 0x23f060: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x23F060u;
    {
        const bool branch_taken_0x23f060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F060u;
        // 0x23f064: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f060) {
            ctx->pc = 0x23F0D4u;
            goto label_23f0d4;
        }
    }
    ctx->pc = 0x23F068u;
label_23f068:
    // 0x23f068: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x23F068u;
    SET_GPR_U32(ctx, 31, 0x23F070u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x23F068u, 0x23F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F070u;
label_23f070:
    // 0x23f070: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23f070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23f074: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x23F074u;
    {
        const bool branch_taken_0x23f074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F074u;
        // 0x23f078: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f074) {
            ctx->pc = 0x23F0CCu;
            goto label_23f0cc;
        }
    }
    ctx->pc = 0x23F07Cu;
label_23f07c:
    // 0x23f07c: 0xc08fbf4  jal         func_23EFD0
    ctx->pc = 0x23F07Cu;
    SET_GPR_U32(ctx, 31, 0x23F084u);
    ctx->pc = 0x23EFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EFD0u, 0x23F07Cu, 0x23F084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F084u;
label_23f084:
    // 0x23f084: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x23F084u;
    {
        const bool branch_taken_0x23f084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F084u;
        // 0x23f088: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f084) {
            ctx->pc = 0x23F0CCu;
            goto label_23f0cc;
        }
    }
    ctx->pc = 0x23F08Cu;
label_23f08c:
    // 0x23f08c: 0xc08fbf8  jal         func_23EFE0
    ctx->pc = 0x23F08Cu;
    SET_GPR_U32(ctx, 31, 0x23F094u);
    ctx->pc = 0x23EFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EFE0u, 0x23F08Cu, 0x23F094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F094u;
label_23f094:
    // 0x23f094: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x23F094u;
    {
        const bool branch_taken_0x23f094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F094u;
        // 0x23f098: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f094) {
            ctx->pc = 0x23F0CCu;
            goto label_23f0cc;
        }
    }
    ctx->pc = 0x23F09Cu;
label_23f09c:
    // 0x23f09c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f09cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f0a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f0a4: 0x24a5c508  addiu       $a1, $a1, -0x3AF8
    ctx->pc = 0x23f0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952200));
    // 0x23f0a8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f0ac: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F0ACu;
    SET_GPR_U32(ctx, 31, 0x23F0B4u);
    ctx->pc = 0x23F0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F0ACu;
    // 0x23f0b0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F0ACu, 0x23F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F0B4u;
label_23f0b4:
    // 0x23f0b4: 0xc1c071a  jal         func_701C68
    ctx->pc = 0x23F0B4u;
    SET_GPR_U32(ctx, 31, 0x23F0BCu);
    ctx->pc = 0x701C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C68u, 0x23F0B4u, 0x23F0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F0BCu;
label_23f0bc:
    // 0x23f0bc: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F0BCu;
    SET_GPR_U32(ctx, 31, 0x23F0C4u);
    ctx->pc = 0x23F0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F0BCu;
    // 0x23f0c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F0BCu, 0x23F0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F0C4u;
label_23f0c4:
    // 0x23f0c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23F0C4u;
    {
        const bool branch_taken_0x23f0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F0C4u;
        // 0x23f0c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f0c4) {
            ctx->pc = 0x23F0D0u;
            goto label_23f0d0;
        }
    }
    ctx->pc = 0x23F0CCu;
label_23f0cc:
    // 0x23f0cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23f0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23f0d0:
    // 0x23f0d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23f0d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23f0d4:
    // 0x23f0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23f0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x23F0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F0D8u;
        // 0x23f0dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F0E0u;
    // 0x23f0e0: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x23f0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x23f0e4: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x23f0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x23f0e8: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x23f0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x23f0ec: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x23f0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x23f0f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f0f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f0f4: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x23f0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x23f0f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23f0f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f0fc: 0x14c2003a  bne         $a2, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x23F0FCu;
    {
        const bool branch_taken_0x23f0fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x23F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F0FCu;
        // 0x23f100: 0xffbf0180  sd          $ra, 0x180($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f0fc) {
            ctx->pc = 0x23F1E8u;
            goto label_23f1e8;
        }
    }
    ctx->pc = 0x23F104u;
    // 0x23f104: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x23f104u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23f108: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f10c: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x23f10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x23f110: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x23f110u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23f114: 0x24a5cf08  addiu       $a1, $a1, -0x30F8
    ctx->pc = 0x23f114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954760));
    // 0x23f118: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x23f118u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f11c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23f11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f120: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F120u;
    SET_GPR_U32(ctx, 31, 0x23F128u);
    ctx->pc = 0x23F124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F120u;
    // 0x23f124: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F120u, 0x23F128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F128u;
label_23f128:
    // 0x23f128: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f12c: 0x27a60174  addiu       $a2, $sp, 0x174
    ctx->pc = 0x23f12cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x23f130: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x23f130u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f134: 0x24a5cf68  addiu       $a1, $a1, -0x3098
    ctx->pc = 0x23f134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954856));
    // 0x23f138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23f138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f13c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F13Cu;
    SET_GPR_U32(ctx, 31, 0x23F144u);
    ctx->pc = 0x23F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F13Cu;
    // 0x23f140: 0x27a70178  addiu       $a3, $sp, 0x178 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F13Cu, 0x23F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F144u;
label_23f144:
    // 0x23f144: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23f144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f148: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23f148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f14c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x23F14Cu;
    SET_GPR_U32(ctx, 31, 0x23F154u);
    ctx->pc = 0x23F150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F14Cu;
    // 0x23f150: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x23F14Cu, 0x23F154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F154u;
label_23f154:
    // 0x23f154: 0x8fa40174  lw          $a0, 0x174($sp)
    ctx->pc = 0x23f154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x23f158: 0x8fa20178  lw          $v0, 0x178($sp)
    ctx->pc = 0x23f158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x23f15c: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F15Cu;
    {
        const bool branch_taken_0x23f15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x23F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F15Cu;
        // 0x23f160: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f15c) {
            ctx->pc = 0x23F16Cu;
            goto label_23f16c;
        }
    }
    ctx->pc = 0x23F164u;
    // 0x23f164: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x23F164u;
    SET_GPR_U32(ctx, 31, 0x23F16Cu);
    ctx->pc = 0x23F168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F164u;
    // 0x23f168: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x23F164u, 0x23F16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F16Cu;
label_23f16c:
    // 0x23f16c: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x23f16cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x23f170: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x23f170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x23f174: 0xc1a0eaa  jal         func_683AA8
    ctx->pc = 0x23F174u;
    SET_GPR_U32(ctx, 31, 0x23F17Cu);
    ctx->pc = 0x23F178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F174u;
    // 0x23f178: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683AA8u, 0x23F174u, 0x23F17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F17Cu;
label_23f17c:
    // 0x23f17c: 0x8fa30178  lw          $v1, 0x178($sp)
    ctx->pc = 0x23f17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x23f180: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x23f180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x23f184: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23F184u;
    {
        const bool branch_taken_0x23f184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F184u;
        // 0x23f188: 0x27a20070  addiu       $v0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f184) {
            ctx->pc = 0x23F1B8u;
            goto label_23f1b8;
        }
    }
    ctx->pc = 0x23F18Cu;
    // 0x23f18c: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x23f18cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x23f190: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f194: 0x83a80040  lb          $t0, 0x40($sp)
    ctx->pc = 0x23f194u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23f198: 0x24a5cfb0  addiu       $a1, $a1, -0x3050
    ctx->pc = 0x23f198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954928));
    // 0x23f19c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23f19cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1a0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f1a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1a8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F1A8u;
    SET_GPR_U32(ctx, 31, 0x23F1B0u);
    ctx->pc = 0x23F1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F1A8u;
    // 0x23f1ac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F1A8u, 0x23F1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F1B0u;
label_23f1b0:
    // 0x23f1b0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x23F1B0u;
    {
        const bool branch_taken_0x23f1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f1b0) {
            ctx->pc = 0x23F1FCu;
            goto label_23f1fc;
        }
    }
    ctx->pc = 0x23F1B8u;
label_23f1b8:
    // 0x23f1b8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f1bc: 0x83a90040  lb          $t1, 0x40($sp)
    ctx->pc = 0x23f1bcu;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23f1c0: 0x24a5cfc8  addiu       $a1, $a1, -0x3038
    ctx->pc = 0x23f1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954952));
    // 0x23f1c4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x23f1c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1c8: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x23f1c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23f1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23f1d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1d4: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x23f1d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23f1d8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F1D8u;
    SET_GPR_U32(ctx, 31, 0x23F1E0u);
    ctx->pc = 0x23F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F1D8u;
    // 0x23f1dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F1D8u, 0x23F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F1E0u;
label_23f1e0:
    // 0x23f1e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23F1E0u;
    {
        const bool branch_taken_0x23f1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f1e0) {
            ctx->pc = 0x23F1FCu;
            goto label_23f1fc;
        }
    }
    ctx->pc = 0x23F1E8u;
label_23f1e8:
    // 0x23f1e8: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x23f1e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x23f1ec: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f1f0: 0x24a5ce90  addiu       $a1, $a1, -0x3170
    ctx->pc = 0x23f1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954640));
    // 0x23f1f4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F1F4u;
    SET_GPR_U32(ctx, 31, 0x23F1FCu);
    ctx->pc = 0x23F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F1F4u;
    // 0x23f1f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F1F4u, 0x23F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F1FCu;
label_23f1fc:
    // 0x23f1fc: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F1FCu;
    SET_GPR_U32(ctx, 31, 0x23F204u);
    ctx->pc = 0x23F200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F1FCu;
    // 0x23f200: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F1FCu, 0x23F204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F204u;
label_23f204:
    // 0x23f204: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23f204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f208: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f20c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f20cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f210: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F210u;
    SET_GPR_U32(ctx, 31, 0x23F218u);
    ctx->pc = 0x23F214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F210u;
    // 0x23f214: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F210u, 0x23F218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F218u;
label_23f218:
    // 0x23f218: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x23f218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x23f21c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f21cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f220: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x23f220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x23f224: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x23f224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x23f228: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x23f228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x23f22c: 0x3e00008  jr          $ra
    ctx->pc = 0x23F22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F22Cu;
        // 0x23f230: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F234u;
    // 0x23f234: 0x0  nop
    ctx->pc = 0x23f234u;
    // NOP
    // 0x23f238: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x23f238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x23f23c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x23f23cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f240: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x23f240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x23f244: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f248: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x23f248u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23f24c: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x23f24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x23f250: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x23f250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x23f254: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x23f254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x23f258: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x23f258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x23f25c: 0x27a70154  addiu       $a3, $sp, 0x154
    ctx->pc = 0x23f25cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x23f260: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x23f260u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23f264: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f264u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f268: 0x24a5cfe0  addiu       $a1, $a1, -0x3020
    ctx->pc = 0x23f268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954976));
    // 0x23f26c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F26Cu;
    SET_GPR_U32(ctx, 31, 0x23F274u);
    ctx->pc = 0x23F270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F26Cu;
    // 0x23f270: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F26Cu, 0x23F274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F274u;
label_23f274:
    // 0x23f274: 0x8fa70150  lw          $a3, 0x150($sp)
    ctx->pc = 0x23f274u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x23f278: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f278u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f27c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23f27cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f280: 0x24a5d050  addiu       $a1, $a1, -0x2FB0
    ctx->pc = 0x23f280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955088));
    // 0x23f284: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F284u;
    SET_GPR_U32(ctx, 31, 0x23F28Cu);
    ctx->pc = 0x23F288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F284u;
    // 0x23f288: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F284u, 0x23F28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F28Cu;
label_23f28c:
    // 0x23f28c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x23f28cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23f290: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x23f290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x23f294: 0xc1a0eaa  jal         func_683AA8
    ctx->pc = 0x23F294u;
    SET_GPR_U32(ctx, 31, 0x23F29Cu);
    ctx->pc = 0x23F298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F294u;
    // 0x23f298: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683AA8u, 0x23F294u, 0x23F29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F29Cu;
label_23f29c:
    // 0x23f29c: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x23f29cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23f2a0: 0x83a80020  lb          $t0, 0x20($sp)
    ctx->pc = 0x23f2a0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f2a4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f2a8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f2a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23f2acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x23f2b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2b4: 0x24a5d088  addiu       $a1, $a1, -0x2F78
    ctx->pc = 0x23f2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955144));
    // 0x23f2b8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F2B8u;
    SET_GPR_U32(ctx, 31, 0x23F2C0u);
    ctx->pc = 0x23F2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F2B8u;
    // 0x23f2bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F2B8u, 0x23F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F2C0u;
label_23f2c0:
    // 0x23f2c0: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F2C0u;
    SET_GPR_U32(ctx, 31, 0x23F2C8u);
    ctx->pc = 0x23F2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F2C0u;
    // 0x23f2c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F2C0u, 0x23F2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F2C8u;
label_23f2c8:
    // 0x23f2c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23f2c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f2d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f2d4: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F2D4u;
    SET_GPR_U32(ctx, 31, 0x23F2DCu);
    ctx->pc = 0x23F2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F2D4u;
    // 0x23f2d8: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F2D4u, 0x23F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F2DCu;
label_23f2dc:
    // 0x23f2dc: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x23f2dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x23f2e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f2e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2e4: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x23f2e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x23f2e8: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x23f2e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x23f2ec: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x23f2ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x23f2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x23F2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F2F0u;
        // 0x23f2f4: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F2F8u;
    // 0x23f2f8: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x23f2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x23f2fc: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x23f2fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f300: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x23f300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x23f304: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f308: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x23f308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x23f30c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f30cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f310: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x23f310u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23f314: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x23f314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x23f318: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x23f318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x23f31c: 0x24a5d0a0  addiu       $a1, $a1, -0x2F60
    ctx->pc = 0x23f31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955168));
    // 0x23f320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23f320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f324: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x23f324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x23f328: 0x27a70154  addiu       $a3, $sp, 0x154
    ctx->pc = 0x23f328u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x23f32c: 0x27a80158  addiu       $t0, $sp, 0x158
    ctx->pc = 0x23f32cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x23f330: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x23f330u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23f334: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F334u;
    SET_GPR_U32(ctx, 31, 0x23F33Cu);
    ctx->pc = 0x23F338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F334u;
    // 0x23f338: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F334u, 0x23F33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F33Cu;
label_23f33c:
    // 0x23f33c: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x23f33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x23f340: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x23f340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x23f344: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F344u;
    {
        const bool branch_taken_0x23f344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F344u;
        // 0x23f348: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f344) {
            ctx->pc = 0x23F354u;
            goto label_23f354;
        }
    }
    ctx->pc = 0x23F34Cu;
    // 0x23f34c: 0x8fa20154  lw          $v0, 0x154($sp)
    ctx->pc = 0x23f34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x23f350: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x23f350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
label_23f354:
    // 0x23f354: 0x8fa70150  lw          $a3, 0x150($sp)
    ctx->pc = 0x23f354u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x23f358: 0x24a5d050  addiu       $a1, $a1, -0x2FB0
    ctx->pc = 0x23f358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955088));
    // 0x23f35c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23f35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f360: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F360u;
    SET_GPR_U32(ctx, 31, 0x23F368u);
    ctx->pc = 0x23F364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F360u;
    // 0x23f364: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F360u, 0x23F368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F368u;
label_23f368:
    // 0x23f368: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x23f368u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23f36c: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x23f36cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x23f370: 0xc1a0eaa  jal         func_683AA8
    ctx->pc = 0x23F370u;
    SET_GPR_U32(ctx, 31, 0x23F378u);
    ctx->pc = 0x23F374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F370u;
    // 0x23f374: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683AA8u, 0x23F370u, 0x23F378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F378u;
label_23f378:
    // 0x23f378: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23F378u;
    {
        const bool branch_taken_0x23f378 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F378u;
        // 0x23f37c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f378) {
            ctx->pc = 0x23F390u;
            goto label_23f390;
        }
    }
    ctx->pc = 0x23F380u;
    // 0x23f380: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x23F380u;
    {
        const bool branch_taken_0x23f380 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F380u;
        // 0x23f384: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f380) {
            ctx->pc = 0x23F3BCu;
            goto label_23f3bc;
        }
    }
    ctx->pc = 0x23F388u;
    // 0x23f388: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x23F388u;
    {
        const bool branch_taken_0x23f388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f388) {
            ctx->pc = 0x23F3DCu;
            goto label_23f3dc;
        }
    }
    ctx->pc = 0x23F390u;
label_23f390:
    // 0x23f390: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x23f390u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23f394: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f398: 0x83a80020  lb          $t0, 0x20($sp)
    ctx->pc = 0x23f398u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f39c: 0x24a5d120  addiu       $a1, $a1, -0x2EE0
    ctx->pc = 0x23f39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955296));
    // 0x23f3a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23f3a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3a4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f3a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3ac: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F3ACu;
    SET_GPR_U32(ctx, 31, 0x23F3B4u);
    ctx->pc = 0x23F3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F3ACu;
    // 0x23f3b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F3ACu, 0x23F3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F3B4u;
label_23f3b4:
    // 0x23f3b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x23F3B4u;
    {
        const bool branch_taken_0x23f3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f3b4) {
            ctx->pc = 0x23F3DCu;
            goto label_23f3dc;
        }
    }
    ctx->pc = 0x23F3BCu;
label_23f3bc:
    // 0x23f3bc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f3c0: 0x83a80020  lb          $t0, 0x20($sp)
    ctx->pc = 0x23f3c0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f3c4: 0x24a5d088  addiu       $a1, $a1, -0x2F78
    ctx->pc = 0x23f3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955144));
    // 0x23f3c8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23f3c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3cc: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f3ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F3D4u;
    SET_GPR_U32(ctx, 31, 0x23F3DCu);
    ctx->pc = 0x23F3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F3D4u;
    // 0x23f3d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F3D4u, 0x23F3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F3DCu;
label_23f3dc:
    // 0x23f3dc: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F3DCu;
    SET_GPR_U32(ctx, 31, 0x23F3E4u);
    ctx->pc = 0x23F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F3DCu;
    // 0x23f3e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F3DCu, 0x23F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F3E4u;
label_23f3e4:
    // 0x23f3e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23f3e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f3e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f3ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f3f0: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F3F0u;
    SET_GPR_U32(ctx, 31, 0x23F3F8u);
    ctx->pc = 0x23F3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F3F0u;
    // 0x23f3f4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F3F0u, 0x23F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F3F8u;
label_23f3f8:
    // 0x23f3f8: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x23f3f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x23f3fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f3fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f400: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x23f400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x23f404: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x23f404u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x23f408: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x23f408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x23f40c: 0x3e00008  jr          $ra
    ctx->pc = 0x23F40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F40Cu;
        // 0x23f410: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F414u;
    // 0x23f414: 0x0  nop
    ctx->pc = 0x23f414u;
    // NOP
    // 0x23f418: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x23f418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x23f41c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x23f41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x23f420: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x23f420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x23f424: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x23f424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x23f428: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23f428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f42c: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x23f42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x23f430: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x23F430u;
    {
        const bool branch_taken_0x23f430 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F430u;
        // 0x23f434: 0xffbf0160  sd          $ra, 0x160($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f430) {
            ctx->pc = 0x23F4CCu;
            goto label_23f4cc;
        }
    }
    ctx->pc = 0x23F438u;
    // 0x23f438: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x23f438u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23f43c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x23f43cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f440: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f444: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x23f444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x23f448: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x23f448u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23f44c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x23f44cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f450: 0x24a5cf08  addiu       $a1, $a1, -0x30F8
    ctx->pc = 0x23f450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954760));
    // 0x23f454: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F454u;
    SET_GPR_U32(ctx, 31, 0x23F45Cu);
    ctx->pc = 0x23F458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F454u;
    // 0x23f458: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F454u, 0x23F45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F45Cu;
label_23f45c:
    // 0x23f45c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f45cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f460: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23f460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f464: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x23f464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f468: 0x24a5d050  addiu       $a1, $a1, -0x2FB0
    ctx->pc = 0x23f468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955088));
    // 0x23f46c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F46Cu;
    SET_GPR_U32(ctx, 31, 0x23F474u);
    ctx->pc = 0x23F470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F46Cu;
    // 0x23f470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F46Cu, 0x23F474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F474u;
label_23f474:
    // 0x23f474: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x23f474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23f478: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x23f478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x23f47c: 0xc1a0eaa  jal         func_683AA8
    ctx->pc = 0x23F47Cu;
    SET_GPR_U32(ctx, 31, 0x23F484u);
    ctx->pc = 0x23F480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F47Cu;
    // 0x23f480: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683AA8u, 0x23F47Cu, 0x23F484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F484u;
label_23f484:
    // 0x23f484: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x23f484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23f488: 0x83a80020  lb          $t0, 0x20($sp)
    ctx->pc = 0x23f488u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f48c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f48cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f490: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x23f490u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f494: 0x24a5d138  addiu       $a1, $a1, -0x2EC8
    ctx->pc = 0x23f494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955320));
    // 0x23f498: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23f498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f49c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f49cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f4a0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F4A0u;
    SET_GPR_U32(ctx, 31, 0x23F4A8u);
    ctx->pc = 0x23F4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F4A0u;
    // 0x23f4a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F4A0u, 0x23F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F4A8u;
label_23f4a8:
    // 0x23f4a8: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F4A8u;
    SET_GPR_U32(ctx, 31, 0x23F4B0u);
    ctx->pc = 0x23F4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F4A8u;
    // 0x23f4ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F4A8u, 0x23F4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F4B0u;
label_23f4b0:
    // 0x23f4b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23f4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f4b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f4b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f4bc: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F4BCu;
    SET_GPR_U32(ctx, 31, 0x23F4C4u);
    ctx->pc = 0x23F4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F4BCu;
    // 0x23f4c0: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F4BCu, 0x23F4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F4C4u;
label_23f4c4:
    // 0x23f4c4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x23F4C4u;
    {
        const bool branch_taken_0x23f4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F4C4u;
        // 0x23f4c8: 0x7bb00190  lq          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f4c4) {
            ctx->pc = 0x23F4F8u;
            goto label_23f4f8;
        }
    }
    ctx->pc = 0x23F4CCu;
label_23f4cc:
    // 0x23f4cc: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x23F4CCu;
    {
        const bool branch_taken_0x23f4cc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x23F4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F4CCu;
        // 0x23f4d0: 0x7bb00190  lq          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f4cc) {
            ctx->pc = 0x23F4F8u;
            goto label_23f4f8;
        }
    }
    ctx->pc = 0x23F4D4u;
    // 0x23f4d4: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F4D4u;
    SET_GPR_U32(ctx, 31, 0x23F4DCu);
    ctx->pc = 0x23F4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F4D4u;
    // 0x23f4d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F4D4u, 0x23F4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F4DCu;
label_23f4dc:
    // 0x23f4dc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f4e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f4e4: 0x24a5d168  addiu       $a1, $a1, -0x2E98
    ctx->pc = 0x23f4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955368));
    // 0x23f4e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f4ec: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F4ECu;
    SET_GPR_U32(ctx, 31, 0x23F4F4u);
    ctx->pc = 0x23F4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F4ECu;
    // 0x23f4f0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F4ECu, 0x23F4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F4F4u;
label_23f4f4:
    // 0x23f4f4: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x23f4f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_23f4f8:
    // 0x23f4f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f4f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f4fc: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x23f4fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x23f500: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x23f500u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x23f504: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x23f504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x23f508: 0x3e00008  jr          $ra
    ctx->pc = 0x23F508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F508u;
        // 0x23f50c: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F510u;
    // 0x23f510: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x23f510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x23f514: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x23f514u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f518: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x23f518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x23f51c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f51cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f520: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x23f520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x23f524: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f528: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x23f528u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23f52c: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x23f52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x23f530: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x23f530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x23f534: 0x27a70154  addiu       $a3, $sp, 0x154
    ctx->pc = 0x23f534u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x23f538: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x23f538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x23f53c: 0x24a5d190  addiu       $a1, $a1, -0x2E70
    ctx->pc = 0x23f53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955408));
    // 0x23f540: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x23f540u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23f544: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f544u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f548: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F548u;
    SET_GPR_U32(ctx, 31, 0x23F550u);
    ctx->pc = 0x23F54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F548u;
    // 0x23f54c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F548u, 0x23F550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F550u;
label_23f550:
    // 0x23f550: 0x8fa70150  lw          $a3, 0x150($sp)
    ctx->pc = 0x23f550u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x23f554: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f558: 0x24a5d050  addiu       $a1, $a1, -0x2FB0
    ctx->pc = 0x23f558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955088));
    // 0x23f55c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23f55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f560: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F560u;
    SET_GPR_U32(ctx, 31, 0x23F568u);
    ctx->pc = 0x23F564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F560u;
    // 0x23f564: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F560u, 0x23F568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F568u;
label_23f568:
    // 0x23f568: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x23f568u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23f56c: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x23f56cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x23f570: 0xc1a0eaa  jal         func_683AA8
    ctx->pc = 0x23F570u;
    SET_GPR_U32(ctx, 31, 0x23F578u);
    ctx->pc = 0x23F574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F570u;
    // 0x23f574: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683AA8u, 0x23F570u, 0x23F578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F578u;
label_23f578:
    // 0x23f578: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23f578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f57c: 0x5202000c  beql        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23F57Cu;
    {
        const bool branch_taken_0x23f57c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x23f57c) {
            ctx->pc = 0x23F580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F57Cu;
            // 0x23f580: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F5B0u;
            goto label_23f5b0;
        }
    }
    ctx->pc = 0x23F584u;
    // 0x23f584: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23F584u;
    {
        const bool branch_taken_0x23f584 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F584u;
        // 0x23f588: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f584) {
            ctx->pc = 0x23F59Cu;
            goto label_23f59c;
        }
    }
    ctx->pc = 0x23F58Cu;
    // 0x23f58c: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23F58Cu;
    {
        const bool branch_taken_0x23f58c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F58Cu;
        // 0x23f590: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f58c) {
            ctx->pc = 0x23F5D8u;
            goto label_23f5d8;
        }
    }
    ctx->pc = 0x23F594u;
    // 0x23f594: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23F594u;
    {
        const bool branch_taken_0x23f594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f594) {
            ctx->pc = 0x23F5F8u;
            goto label_23f5f8;
        }
    }
    ctx->pc = 0x23F59Cu;
label_23f59c:
    // 0x23f59c: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x23f59cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23f5a0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f5a4: 0x83a80020  lb          $t0, 0x20($sp)
    ctx->pc = 0x23f5a4u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f5a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23F5A8u;
    {
        const bool branch_taken_0x23f5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F5A8u;
        // 0x23f5ac: 0x24a5d200  addiu       $a1, $a1, -0x2E00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f5a8) {
            ctx->pc = 0x23F5BCu;
            goto label_23f5bc;
        }
    }
    ctx->pc = 0x23F5B0u;
label_23f5b0:
    // 0x23f5b0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f5b4: 0x83a80020  lb          $t0, 0x20($sp)
    ctx->pc = 0x23f5b4u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f5b8: 0x24a5d230  addiu       $a1, $a1, -0x2DD0
    ctx->pc = 0x23f5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955568));
label_23f5bc:
    // 0x23f5bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23f5bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5c0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f5c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5c8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F5C8u;
    SET_GPR_U32(ctx, 31, 0x23F5D0u);
    ctx->pc = 0x23F5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F5C8u;
    // 0x23f5cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F5C8u, 0x23F5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F5D0u;
label_23f5d0:
    // 0x23f5d0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x23F5D0u;
    {
        const bool branch_taken_0x23f5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f5d0) {
            ctx->pc = 0x23F5F8u;
            goto label_23f5f8;
        }
    }
    ctx->pc = 0x23F5D8u;
label_23f5d8:
    // 0x23f5d8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f5dc: 0x83a80020  lb          $t0, 0x20($sp)
    ctx->pc = 0x23f5dcu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f5e0: 0x24a5d260  addiu       $a1, $a1, -0x2DA0
    ctx->pc = 0x23f5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955616));
    // 0x23f5e4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23f5e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5e8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f5e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F5F0u;
    SET_GPR_U32(ctx, 31, 0x23F5F8u);
    ctx->pc = 0x23F5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F5F0u;
    // 0x23f5f4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F5F0u, 0x23F5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F5F8u;
label_23f5f8:
    // 0x23f5f8: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F5F8u;
    SET_GPR_U32(ctx, 31, 0x23F600u);
    ctx->pc = 0x23F5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F5F8u;
    // 0x23f5fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F5F8u, 0x23F600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F600u;
label_23f600:
    // 0x23f600: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23f600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f604: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f608: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f60c: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F60Cu;
    SET_GPR_U32(ctx, 31, 0x23F614u);
    ctx->pc = 0x23F610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F60Cu;
    // 0x23f610: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F60Cu, 0x23F614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F614u;
label_23f614:
    // 0x23f614: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x23f614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x23f618: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x23f618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x23f61c: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x23f61cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x23f620: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x23f620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x23f624: 0x3e00008  jr          $ra
    ctx->pc = 0x23F624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F624u;
        // 0x23f628: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F62Cu;
    // 0x23f62c: 0x0  nop
    ctx->pc = 0x23f62cu;
    // NOP
    // 0x23f630: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23f630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23f634: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23f634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23f638: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x23f638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x23f63c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23f63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f640: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f644: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x23f644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x23f648: 0x27a40025  addiu       $a0, $sp, 0x25
    ctx->pc = 0x23f648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 37));
    // 0x23f64c: 0x2449d298  addiu       $t1, $v0, -0x2D68
    ctx->pc = 0x23f64cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955672));
    // 0x23f650: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x23f650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x23f654: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x23f654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x23f658: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x23f658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x23f65c: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x23f65cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x23f660: 0x69280017  ldl         $t0, 0x17($t1)
    ctx->pc = 0x23f660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x23f664: 0x6d280010  ldr         $t0, 0x10($t1)
    ctx->pc = 0x23f664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x23f668: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x23f668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f66c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x23f66cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f670: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x23f670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f674: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x23f674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f678: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x23f678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f67c: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x23f67cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f680: 0x6923001f  ldl         $v1, 0x1F($t1)
    ctx->pc = 0x23f680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x23f684: 0x6d230018  ldr         $v1, 0x18($t1)
    ctx->pc = 0x23f684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x23f688: 0x89270023  lwl         $a3, 0x23($t1)
    ctx->pc = 0x23f688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x23f68c: 0x99270020  lwr         $a3, 0x20($t1)
    ctx->pc = 0x23f68cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x23f690: 0x81280024  lb          $t0, 0x24($t1)
    ctx->pc = 0x23f690u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14D2BCu));
    // 0x23f694: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x23f694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f698: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x23f698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f69c: 0xaba70023  swl         $a3, 0x23($sp)
    ctx->pc = 0x23f69cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23f6a0: 0xbba70020  swr         $a3, 0x20($sp)
    ctx->pc = 0x23f6a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23f6a4: 0xa3a80024  sb          $t0, 0x24($sp)
    ctx->pc = 0x23f6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 8));
    // 0x23f6a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23F6A8u;
    SET_GPR_U32(ctx, 31, 0x23F6B0u);
    ctx->pc = 0x23F6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F6A8u;
    // 0x23f6ac: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23F6A8u, 0x23F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F6B0u;
label_23f6b0:
    // 0x23f6b0: 0x1a000008  blez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23F6B0u;
    {
        const bool branch_taken_0x23f6b0 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x23F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F6B0u;
        // 0x23f6b4: 0x3c060015  lui         $a2, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f6b0) {
            ctx->pc = 0x23F6D4u;
            goto label_23f6d4;
        }
    }
    ctx->pc = 0x23F6B8u;
    // 0x23f6b8: 0x26070001  addiu       $a3, $s0, 0x1
    ctx->pc = 0x23f6b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23f6bc: 0x24c6d2e8  addiu       $a2, $a2, -0x2D18
    ctx->pc = 0x23f6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955752));
    // 0x23f6c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23f6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f6c4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x23F6C4u;
    SET_GPR_U32(ctx, 31, 0x23F6CCu);
    ctx->pc = 0x23F6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F6C4u;
    // 0x23f6c8: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x23F6C4u, 0x23F6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F6CCu;
label_23f6cc:
    // 0x23f6cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23F6CCu;
    {
        const bool branch_taken_0x23f6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f6cc) {
            ctx->pc = 0x23F6E8u;
            goto label_23f6e8;
        }
    }
    ctx->pc = 0x23F6D4u;
label_23f6d4:
    // 0x23f6d4: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x23f6d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x23f6d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23f6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f6dc: 0x24c6d310  addiu       $a2, $a2, -0x2CF0
    ctx->pc = 0x23f6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955792));
    // 0x23f6e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x23F6E0u;
    SET_GPR_U32(ctx, 31, 0x23F6E8u);
    ctx->pc = 0x23F6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F6E0u;
    // 0x23f6e4: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x23F6E0u, 0x23F6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F6E8u;
label_23f6e8:
    // 0x23f6e8: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F6E8u;
    SET_GPR_U32(ctx, 31, 0x23F6F0u);
    ctx->pc = 0x23F6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F6E8u;
    // 0x23f6ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F6E8u, 0x23F6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F6F0u;
label_23f6f0:
    // 0x23f6f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f6f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23f6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f6f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f6fc: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F6FCu;
    SET_GPR_U32(ctx, 31, 0x23F704u);
    ctx->pc = 0x23F700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F6FCu;
    // 0x23f700: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F6FCu, 0x23F704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F704u;
label_23f704:
    // 0x23f704: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x23f704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23f708: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f70c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x23f70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23f710: 0x3e00008  jr          $ra
    ctx->pc = 0x23F710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F710u;
        // 0x23f714: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F718u;
    // 0x23f718: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x23f718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x23f71c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x23f71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x23f720: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x23f720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x23f724: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x23f724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x23f728: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23f728u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f72c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x23f72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x23f730: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23f730u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f734: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x23f734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x23f738: 0x1242002b  beq         $s2, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x23F738u;
    {
        const bool branch_taken_0x23f738 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F738u;
        // 0x23f73c: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f738) {
            ctx->pc = 0x23F7E8u;
            goto label_23f7e8;
        }
    }
    ctx->pc = 0x23F740u;
    // 0x23f740: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x23F740u;
    SET_GPR_U32(ctx, 31, 0x23F748u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x23F740u, 0x23F748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F748u;
label_23f748:
    // 0x23f748: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23f748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f74c: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x23f74cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x23f750: 0x250001b  divu        $zero, $s2, $s0
    ctx->pc = 0x23f750u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
    // 0x23f754: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23F754u;
    {
        const bool branch_taken_0x23f754 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f754) {
            ctx->pc = 0x23F758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F754u;
            // 0x23f758: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F75Cu;
            goto label_23f75c;
        }
    }
    ctx->pc = 0x23F75Cu;
label_23f75c:
    // 0x23f75c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23f75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f760: 0x24c6d338  addiu       $a2, $a2, -0x2CC8
    ctx->pc = 0x23f760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955832));
    // 0x23f764: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x23f764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x23f768: 0x8812  mflo        $s1
    ctx->pc = 0x23f768u;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x23f76c: 0x4010  mfhi        $t0
    ctx->pc = 0x23f76cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x23f770: 0x26270001  addiu       $a3, $s1, 0x1
    ctx->pc = 0x23f770u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23f774: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x23F774u;
    SET_GPR_U32(ctx, 31, 0x23F77Cu);
    ctx->pc = 0x23F778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F774u;
    // 0x23f778: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x23F774u, 0x23F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F77Cu;
label_23f77c:
    // 0x23f77c: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F77Cu;
    SET_GPR_U32(ctx, 31, 0x23F784u);
    ctx->pc = 0x23F780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F77Cu;
    // 0x23f780: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F77Cu, 0x23F784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F784u;
label_23f784:
    // 0x23f784: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f788: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23f788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f78c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f790: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F790u;
    SET_GPR_U32(ctx, 31, 0x23F798u);
    ctx->pc = 0x23F794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F790u;
    // 0x23f794: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F790u, 0x23F798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F798u;
label_23f798:
    // 0x23f798: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23F798u;
    {
        const bool branch_taken_0x23f798 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f798) {
            ctx->pc = 0x23F79Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F798u;
            // 0x23f79c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F7A0u;
            goto label_23f7a0;
        }
    }
    ctx->pc = 0x23F7A0u;
label_23f7a0:
    // 0x23f7a0: 0x2e310002  sltiu       $s1, $s1, 0x2
    ctx->pc = 0x23f7a0u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x23f7a4: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x23F7A4u;
    {
        const bool branch_taken_0x23f7a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F7A4u;
        // 0x23f7a8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f7a4) {
            ctx->pc = 0x23F7E8u;
            goto label_23f7e8;
        }
    }
    ctx->pc = 0x23F7ACu;
    // 0x23f7ac: 0x24504a18  addiu       $s0, $v0, 0x4A18
    ctx->pc = 0x23f7acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18968));
    // 0x23f7b0: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x23F7B0u;
    SET_GPR_U32(ctx, 31, 0x23F7B8u);
    ctx->pc = 0x23F7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F7B0u;
    // 0x23f7b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x23F7B0u, 0x23F7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F7B8u;
label_23f7b8:
    // 0x23f7b8: 0xa380df70  sb          $zero, -0x2090($gp)
    ctx->pc = 0x23f7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958960), (uint8_t)GPR_U32(ctx, 0));
    // 0x23f7bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23f7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7c0: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x23F7C0u;
    SET_GPR_U32(ctx, 31, 0x23F7C8u);
    ctx->pc = 0x23F7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F7C0u;
    // 0x23f7c4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x23F7C0u, 0x23F7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F7C8u;
label_23f7c8:
    // 0x23f7c8: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x23f7c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23f7cc: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x23F7CCu;
    {
        const bool branch_taken_0x23f7cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f7cc) {
            ctx->pc = 0x23F7D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F7CCu;
            // 0x23f7d0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F7ECu;
            goto label_23f7ec;
        }
    }
    ctx->pc = 0x23F7D4u;
    // 0x23f7d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23f7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23f7d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7dc: 0x2786df70  addiu       $a2, $gp, -0x2090
    ctx->pc = 0x23f7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958960));
    // 0x23f7e0: 0xc0790e2  jal         func_1E4388
    ctx->pc = 0x23F7E0u;
    SET_GPR_U32(ctx, 31, 0x23F7E8u);
    ctx->pc = 0x23F7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F7E0u;
    // 0x23f7e4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4388u, 0x23F7E0u, 0x23F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F7E8u;
label_23f7e8:
    // 0x23f7e8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x23f7e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_23f7ec:
    // 0x23f7ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f7ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7f0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x23f7f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23f7f4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x23f7f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23f7f8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x23f7f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23f7fc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x23f7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23f800: 0x3e00008  jr          $ra
    ctx->pc = 0x23F800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F800u;
        // 0x23f804: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F808u;
    // 0x23f808: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23f808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23f80c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x23f80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x23f810: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x23f810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x23f814: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f818: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x23F818u;
    {
        const bool branch_taken_0x23f818 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F818u;
        // 0x23f81c: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f818) {
            ctx->pc = 0x23F870u;
            goto label_23f870;
        }
    }
    ctx->pc = 0x23F820u;
    // 0x23f820: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x23F820u;
    SET_GPR_U32(ctx, 31, 0x23F828u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x23F820u, 0x23F828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F828u;
label_23f828:
    // 0x23f828: 0x202001b  divu        $zero, $s0, $v0
    ctx->pc = 0x23f828u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x23f82c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f82cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f830: 0x24a5d358  addiu       $a1, $a1, -0x2CA8
    ctx->pc = 0x23f830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955864));
    // 0x23f834: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23f834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f838: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23F838u;
    {
        const bool branch_taken_0x23f838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f838) {
            ctx->pc = 0x23F83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F838u;
            // 0x23f83c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F840u;
            goto label_23f840;
        }
    }
    ctx->pc = 0x23F840u;
label_23f840:
    // 0x23f840: 0x3012  mflo        $a2
    ctx->pc = 0x23f840u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x23f844: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F844u;
    SET_GPR_U32(ctx, 31, 0x23F84Cu);
    ctx->pc = 0x23F848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F844u;
    // 0x23f848: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F844u, 0x23F84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F84Cu;
label_23f84c:
    // 0x23f84c: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F84Cu;
    SET_GPR_U32(ctx, 31, 0x23F854u);
    ctx->pc = 0x23F850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F84Cu;
    // 0x23f850: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F84Cu, 0x23F854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F854u;
label_23f854:
    // 0x23f854: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f858: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23f858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f85c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f85cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f860: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F860u;
    SET_GPR_U32(ctx, 31, 0x23F868u);
    ctx->pc = 0x23F864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F860u;
    // 0x23f864: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F860u, 0x23F868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F868u;
label_23f868:
    // 0x23f868: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23F868u;
    {
        const bool branch_taken_0x23f868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F868u;
        // 0x23f86c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f868) {
            ctx->pc = 0x23F894u;
            goto label_23f894;
        }
    }
    ctx->pc = 0x23F870u;
label_23f870:
    // 0x23f870: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F870u;
    SET_GPR_U32(ctx, 31, 0x23F878u);
    ctx->pc = 0x23F874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F870u;
    // 0x23f874: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F870u, 0x23F878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F878u;
label_23f878:
    // 0x23f878: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f87c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f880: 0x24a5d388  addiu       $a1, $a1, -0x2C78
    ctx->pc = 0x23f880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955912));
    // 0x23f884: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f888: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F888u;
    SET_GPR_U32(ctx, 31, 0x23F890u);
    ctx->pc = 0x23F88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F888u;
    // 0x23f88c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F888u, 0x23F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F890u;
label_23f890:
    // 0x23f890: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x23f890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_23f894:
    // 0x23f894: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f898: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x23f898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23f89c: 0x3e00008  jr          $ra
    ctx->pc = 0x23F89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F89Cu;
        // 0x23f8a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F8A4u;
    // 0x23f8a4: 0x0  nop
    ctx->pc = 0x23f8a4u;
    // NOP
    // 0x23f8a8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x23f8a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f8ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23f8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f8b0: 0x10c3000e  beq         $a2, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x23F8B0u;
    {
        const bool branch_taken_0x23f8b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x23F8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F8B0u;
        // 0x23f8b4: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f8b0) {
            ctx->pc = 0x23F8ECu;
            goto label_23f8ec;
        }
    }
    ctx->pc = 0x23F8B8u;
    // 0x23f8b8: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x23f8b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23f8bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23F8BCu;
    {
        const bool branch_taken_0x23f8bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F8BCu;
        // 0x23f8c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f8bc) {
            ctx->pc = 0x23F8D4u;
            goto label_23f8d4;
        }
    }
    ctx->pc = 0x23F8C4u;
    // 0x23f8c4: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x23F8C4u;
    {
        const bool branch_taken_0x23f8c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F8C4u;
        // 0x23f8c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f8c4) {
            ctx->pc = 0x23F8E4u;
            goto label_23f8e4;
        }
    }
    ctx->pc = 0x23F8CCu;
    // 0x23f8cc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x23F8CCu;
    {
        const bool branch_taken_0x23f8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f8cc) {
            ctx->pc = 0x23F91Cu;
            goto label_23f91c;
        }
    }
    ctx->pc = 0x23F8D4u;
label_23f8d4:
    // 0x23f8d4: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23F8D4u;
    {
        const bool branch_taken_0x23f8d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x23F8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F8D4u;
        // 0x23f8d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f8d4) {
            ctx->pc = 0x23F8ECu;
            goto label_23f8ec;
        }
    }
    ctx->pc = 0x23F8DCu;
    // 0x23f8dc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x23F8DCu;
    {
        const bool branch_taken_0x23f8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f8dc) {
            ctx->pc = 0x23F91Cu;
            goto label_23f91c;
        }
    }
    ctx->pc = 0x23F8E4u;
label_23f8e4:
    // 0x23f8e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x23F8E4u;
    {
        const bool branch_taken_0x23f8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F8E4u;
        // 0x23f8e8: 0xaf83df68  sw          $v1, -0x2098($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958952), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f8e4) {
            ctx->pc = 0x23F918u;
            goto label_23f918;
        }
    }
    ctx->pc = 0x23F8ECu;
label_23f8ec:
    // 0x23f8ec: 0x8f83df6c  lw          $v1, -0x2094($gp)
    ctx->pc = 0x23f8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958956)));
    // 0x23f8f0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x23f8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x23f8f4: 0x24420630  addiu       $v0, $v0, 0x630
    ctx->pc = 0x23f8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1584));
    // 0x23f8f8: 0xaf80df68  sw          $zero, -0x2098($gp)
    ctx->pc = 0x23f8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958952), GPR_U32(ctx, 0));
    // 0x23f8fc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x23f8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23f900: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x23f900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23f904: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23f904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23f908: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x23f908u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
    // 0x23f90c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23f90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23f910: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x23f910u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
    // 0x23f914: 0xaf83df6c  sw          $v1, -0x2094($gp)
    ctx->pc = 0x23f914u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958956), GPR_U32(ctx, 3));
label_23f918:
    // 0x23f918: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f918u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23f91c:
    // 0x23f91c: 0x3e00008  jr          $ra
    ctx->pc = 0x23F91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F924u;
    // 0x23f924: 0x0  nop
    ctx->pc = 0x23f924u;
    // NOP
    // 0x23f928: 0x3e00008  jr          $ra
    ctx->pc = 0x23F928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F928u;
        // 0x23f92c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F930u;
}
