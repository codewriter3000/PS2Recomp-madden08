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

// Function: FUN_0018ef58
// Address: 0x18ef58 - 0x18f108
void FUN_0018ef58_0x18ef58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018ef58_0x18ef58");
#endif

    switch (ctx->pc) {
        case 0x18ef9cu: goto label_18ef9c;
        case 0x18efb0u: goto label_18efb0;
        case 0x18efb8u: goto label_18efb8;
        case 0x18efc8u: goto label_18efc8;
        case 0x18efe0u: goto label_18efe0;
        case 0x18eff0u: goto label_18eff0;
        case 0x18f008u: goto label_18f008;
        case 0x18f010u: goto label_18f010;
        case 0x18f020u: goto label_18f020;
        case 0x18f030u: goto label_18f030;
        case 0x18f04cu: goto label_18f04c;
        case 0x18f05cu: goto label_18f05c;
        case 0x18f074u: goto label_18f074;
        case 0x18f094u: goto label_18f094;
        case 0x18f09cu: goto label_18f09c;
        case 0x18f0a8u: goto label_18f0a8;
        case 0x18f0b4u: goto label_18f0b4;
        case 0x18f0c8u: goto label_18f0c8;
        case 0x18f0e0u: goto label_18f0e0;
        default: break;
    }

    ctx->pc = 0x18ef58u;

    // 0x18ef58: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x18ef58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x18ef5c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x18ef5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18ef60: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x18ef60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x18ef64: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x18ef64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x18ef68: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18ef68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ef6c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18ef6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ef70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18ef70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ef74: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x18ef74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x18ef78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18ef78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ef7c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x18ef7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x18ef80: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18ef80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18ef84: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x18ef84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ef88: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x18ef88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x18ef8c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x18ef8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ef90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18ef90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18ef94: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x18EF94u;
    SET_GPR_U32(ctx, 31, 0x18EF9Cu);
    ctx->pc = 0x18EF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EF94u;
    // 0x18ef98: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x18EF94u, 0x18EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EF9Cu;
label_18ef9c:
    // 0x18ef9c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x18ef9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18efa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18efa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18efa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18efa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18efa8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x18EFA8u;
    SET_GPR_U32(ctx, 31, 0x18EFB0u);
    ctx->pc = 0x18EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EFA8u;
    // 0x18efac: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x18EFA8u, 0x18EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EFB0u;
label_18efb0:
    // 0x18efb0: 0xc192d5c  jal         func_64B570
    ctx->pc = 0x18EFB0u;
    SET_GPR_U32(ctx, 31, 0x18EFB8u);
    ctx->pc = 0x64B570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64B570u, 0x18EFB0u, 0x18EFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EFB8u;
label_18efb8:
    // 0x18efb8: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x18efb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x18efbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18efbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18efc0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x18EFC0u;
    SET_GPR_U32(ctx, 31, 0x18EFC8u);
    ctx->pc = 0x18EFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EFC0u;
    // 0x18efc4: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x18EFC0u, 0x18EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EFC8u;
label_18efc8:
    // 0x18efc8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18EFC8u;
    {
        const bool branch_taken_0x18efc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EFC8u;
        // 0x18efcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18efc8) {
            ctx->pc = 0x18EFE0u;
            goto label_18efe0;
        }
    }
    ctx->pc = 0x18EFD0u;
    // 0x18efd0: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x18efd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x18efd4: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x18efd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x18efd8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x18EFD8u;
    SET_GPR_U32(ctx, 31, 0x18EFE0u);
    ctx->pc = 0x18EFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EFD8u;
    // 0x18efdc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x18EFD8u, 0x18EFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EFE0u;
label_18efe0:
    // 0x18efe0: 0x3c054b53  lui         $a1, 0x4B53
    ctx->pc = 0x18efe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
    // 0x18efe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18efe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18efe8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x18EFE8u;
    SET_GPR_U32(ctx, 31, 0x18EFF0u);
    ctx->pc = 0x18EFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EFE8u;
    // 0x18efec: 0x34a54346  ori         $a1, $a1, 0x4346 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x18EFE8u, 0x18EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EFF0u;
label_18eff0:
    // 0x18eff0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18EFF0u;
    {
        const bool branch_taken_0x18eff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EFF0u;
        // 0x18eff4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18eff0) {
            ctx->pc = 0x18F008u;
            goto label_18f008;
        }
    }
    ctx->pc = 0x18EFF8u;
    // 0x18eff8: 0x3c054b53  lui         $a1, 0x4B53
    ctx->pc = 0x18eff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
    // 0x18effc: 0x34a54346  ori         $a1, $a1, 0x4346
    ctx->pc = 0x18effcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    // 0x18f000: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x18F000u;
    SET_GPR_U32(ctx, 31, 0x18F008u);
    ctx->pc = 0x18F004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F000u;
    // 0x18f004: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x18F000u, 0x18F008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F008u;
label_18f008:
    // 0x18f008: 0xc063384  jal         func_18CE10
    ctx->pc = 0x18F008u;
    SET_GPR_U32(ctx, 31, 0x18F010u);
    ctx->pc = 0x18CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CE10u, 0x18F008u, 0x18F010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F010u;
label_18f010:
    // 0x18f010: 0x8f84d680  lw          $a0, -0x2980($gp)
    ctx->pc = 0x18f010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956672)));
    // 0x18f014: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x18f014u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x18f018: 0xc063392  jal         func_18CE48
    ctx->pc = 0x18F018u;
    SET_GPR_U32(ctx, 31, 0x18F020u);
    ctx->pc = 0x18F01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F018u;
    // 0x18f01c: 0x24a5ae08  addiu       $a1, $a1, -0x51F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CE48u, 0x18F018u, 0x18F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F020u;
label_18f020:
    // 0x18f020: 0x8f84d684  lw          $a0, -0x297C($gp)
    ctx->pc = 0x18f020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956676)));
    // 0x18f024: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x18f024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x18f028: 0xc063392  jal         func_18CE48
    ctx->pc = 0x18F028u;
    SET_GPR_U32(ctx, 31, 0x18F030u);
    ctx->pc = 0x18F02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F028u;
    // 0x18f02c: 0x24a5ae10  addiu       $a1, $a1, -0x51F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CE48u, 0x18F028u, 0x18F030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F030u;
label_18f030:
    // 0x18f030: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x18f030u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x18f034: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18f034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f038: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x18f038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x18f03c: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x18f03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x18f040: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x18f040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x18f044: 0xc06347e  jal         func_18D1F8
    ctx->pc = 0x18F044u;
    SET_GPR_U32(ctx, 31, 0x18F04Cu);
    ctx->pc = 0x18F048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F044u;
    // 0x18f048: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D1F8u, 0x18F044u, 0x18F04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F04Cu;
label_18f04c:
    // 0x18f04c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x18F04Cu;
    {
        const bool branch_taken_0x18f04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F04Cu;
        // 0x18f050: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f04c) {
            ctx->pc = 0x18F09Cu;
            goto label_18f09c;
        }
    }
    ctx->pc = 0x18F054u;
    // 0x18f054: 0xc0635fe  jal         func_18D7F8
    ctx->pc = 0x18F054u;
    SET_GPR_U32(ctx, 31, 0x18F05Cu);
    ctx->pc = 0x18F058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F054u;
    // 0x18f058: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D7F8u, 0x18F054u, 0x18F05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F05Cu;
label_18f05c:
    // 0x18f05c: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x18f05cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x18f060: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x18F060u;
    {
        const bool branch_taken_0x18f060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x18F064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F060u;
        // 0x18f064: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f060) {
            ctx->pc = 0x18F094u;
            goto label_18f094;
        }
    }
    ctx->pc = 0x18F068u;
    // 0x18f068: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x18f068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x18f06c: 0xc0637c8  jal         func_18DF20
    ctx->pc = 0x18F06Cu;
    SET_GPR_U32(ctx, 31, 0x18F074u);
    ctx->pc = 0x18F070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F06Cu;
    // 0x18f070: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18DF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18DF20u, 0x18F06Cu, 0x18F074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F074u;
label_18f074:
    // 0x18f074: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18F074u;
    {
        const bool branch_taken_0x18f074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F074u;
        // 0x18f078: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f074) {
            ctx->pc = 0x18F084u;
            goto label_18f084;
        }
    }
    ctx->pc = 0x18F07Cu;
    // 0x18f07c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18F07Cu;
    {
        const bool branch_taken_0x18f07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F07Cu;
        // 0x18f080: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f07c) {
            ctx->pc = 0x18F094u;
            goto label_18f094;
        }
    }
    ctx->pc = 0x18F084u;
label_18f084:
    // 0x18f084: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18f084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f088: 0x24a53d48  addiu       $a1, $a1, 0x3D48
    ctx->pc = 0x18f088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15688));
    // 0x18f08c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18F08Cu;
    SET_GPR_U32(ctx, 31, 0x18F094u);
    ctx->pc = 0x18F090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F08Cu;
    // 0x18f090: 0x240603f7  addiu       $a2, $zero, 0x3F7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18F08Cu, 0x18F094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F094u;
label_18f094:
    // 0x18f094: 0xc06349c  jal         func_18D270
    ctx->pc = 0x18F094u;
    SET_GPR_U32(ctx, 31, 0x18F09Cu);
    ctx->pc = 0x18F098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F094u;
    // 0x18f098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D270u, 0x18F094u, 0x18F09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F09Cu;
label_18f09c:
    // 0x18f09c: 0x2784d680  addiu       $a0, $gp, -0x2980
    ctx->pc = 0x18f09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956672));
    // 0x18f0a0: 0xc063406  jal         func_18D018
    ctx->pc = 0x18F0A0u;
    SET_GPR_U32(ctx, 31, 0x18F0A8u);
    ctx->pc = 0x18F0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F0A0u;
    // 0x18f0a4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D018u, 0x18F0A0u, 0x18F0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F0A8u;
label_18f0a8:
    // 0x18f0a8: 0x2784d684  addiu       $a0, $gp, -0x297C
    ctx->pc = 0x18f0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956676));
    // 0x18f0ac: 0xc063406  jal         func_18D018
    ctx->pc = 0x18F0ACu;
    SET_GPR_U32(ctx, 31, 0x18F0B4u);
    ctx->pc = 0x18D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D018u, 0x18F0ACu, 0x18F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F0B4u;
label_18f0b4:
    // 0x18f0b4: 0x16700004  bne         $s3, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F0B4u;
    {
        const bool branch_taken_0x18f0b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 16));
        ctx->pc = 0x18F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F0B4u;
        // 0x18f0b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f0b4) {
            ctx->pc = 0x18F0C8u;
            goto label_18f0c8;
        }
    }
    ctx->pc = 0x18F0BCu;
    // 0x18f0bc: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x18f0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x18f0c0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x18F0C0u;
    SET_GPR_U32(ctx, 31, 0x18F0C8u);
    ctx->pc = 0x18F0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F0C0u;
    // 0x18f0c4: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x18F0C0u, 0x18F0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F0C8u;
label_18f0c8:
    // 0x18f0c8: 0x16900006  bne         $s4, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18F0C8u;
    {
        const bool branch_taken_0x18f0c8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        ctx->pc = 0x18F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F0C8u;
        // 0x18f0cc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f0c8) {
            ctx->pc = 0x18F0E4u;
            goto label_18f0e4;
        }
    }
    ctx->pc = 0x18F0D0u;
    // 0x18f0d0: 0x3c054b53  lui         $a1, 0x4B53
    ctx->pc = 0x18f0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
    // 0x18f0d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18f0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f0d8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x18F0D8u;
    SET_GPR_U32(ctx, 31, 0x18F0E0u);
    ctx->pc = 0x18F0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F0D8u;
    // 0x18f0dc: 0x34a54346  ori         $a1, $a1, 0x4346 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x18F0D8u, 0x18F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F0E0u;
label_18f0e0:
    // 0x18f0e0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x18f0e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_18f0e4:
    // 0x18f0e4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x18f0e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18f0e8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x18f0e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18f0ec: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x18f0ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18f0f0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x18f0f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18f0f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18f0f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18f0f8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x18f0f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18f0fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18f0fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18f100: 0x3e00008  jr          $ra
    ctx->pc = 0x18F100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F100u;
        // 0x18f104: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F108u;
}
