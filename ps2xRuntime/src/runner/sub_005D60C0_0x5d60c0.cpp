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

// Function: sub_005D60C0
// Address: 0x5d60c0 - 0x5d6190
void sub_005D60C0_0x5d60c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D60C0_0x5d60c0");
#endif

    switch (ctx->pc) {
        case 0x5d60e8u: goto label_5d60e8;
        case 0x5d6104u: goto label_5d6104;
        case 0x5d611cu: goto label_5d611c;
        case 0x5d6144u: goto label_5d6144;
        case 0x5d6154u: goto label_5d6154;
        case 0x5d615cu: goto label_5d615c;
        case 0x5d6164u: goto label_5d6164;
        case 0x5d616cu: goto label_5d616c;
        case 0x5d6174u: goto label_5d6174;
        default: break;
    }

    ctx->pc = 0x5d60c0u;

    // 0x5d60c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5d60c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5d60c4: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x5d60c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x5d60c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5d60c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5d60cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5d60ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d60d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5d60d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5d60d4: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5d60d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5d60d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d60d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d60dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5d60dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d60e0: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5D60E0u;
    SET_GPR_U32(ctx, 31, 0x5D60E8u);
    ctx->pc = 0x5D60E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D60E0u;
    // 0x5d60e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5D60E0u, 0x5D60E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D60E8u;
label_5d60e8:
    // 0x5d60e8: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x5D60E8u;
    {
        const bool branch_taken_0x5d60e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d60e8) {
            ctx->pc = 0x5D60ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D60E8u;
            // 0x5d60ec: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D6144u;
            goto label_5d6144;
        }
    }
    ctx->pc = 0x5D60F0u;
    // 0x5d60f0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d60f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d60f4: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x5d60f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x5d60f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5d60f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d60fc: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5D60FCu;
    SET_GPR_U32(ctx, 31, 0x5D6104u);
    ctx->pc = 0x5D6100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D60FCu;
    // 0x5d6100: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5D60FCu, 0x5D6104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6104u;
label_5d6104:
    // 0x5d6104: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D6104u;
    {
        const bool branch_taken_0x5d6104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6104u;
        // 0x5d6108: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6104) {
            ctx->pc = 0x5D6114u;
            goto label_5d6114;
        }
    }
    ctx->pc = 0x5D610Cu;
    // 0x5d610c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5D610Cu;
    {
        const bool branch_taken_0x5d610c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D610Cu;
        // 0x5d6110: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d610c) {
            ctx->pc = 0x5D6144u;
            goto label_5d6144;
        }
    }
    ctx->pc = 0x5D6114u;
label_5d6114:
    // 0x5d6114: 0xc175820  jal         func_5D6080
    ctx->pc = 0x5D6114u;
    SET_GPR_U32(ctx, 31, 0x5D611Cu);
    ctx->pc = 0x5D6118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6114u;
    // 0x5d6118: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6080u, 0x5D6114u, 0x5D611Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D611Cu;
label_5d611c:
    // 0x5d611c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5d611cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5d6120: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5d6120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5d6124: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5d6124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d6128: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D6128u;
    {
        const bool branch_taken_0x5d6128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6128u;
        // 0x5d612c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6128) {
            ctx->pc = 0x5D6144u;
            goto label_5d6144;
        }
    }
    ctx->pc = 0x5D6130u;
    // 0x5d6130: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5d6130u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d6134: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5d6134u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x5d6138: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5d6138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d613c: 0xc175826  jal         func_5D6098
    ctx->pc = 0x5D613Cu;
    SET_GPR_U32(ctx, 31, 0x5D6144u);
    ctx->pc = 0x5D6140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D613Cu;
    // 0x5d6140: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6098u, 0x5D613Cu, 0x5D6144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6144u;
label_5d6144:
    // 0x5d6144: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x5D6144u;
    {
        const bool branch_taken_0x5d6144 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6144u;
        // 0x5d6148: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6144) {
            ctx->pc = 0x5D6178u;
            goto label_5d6178;
        }
    }
    ctx->pc = 0x5D614Cu;
    // 0x5d614c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5D614Cu;
    SET_GPR_U32(ctx, 31, 0x5D6154u);
    ctx->pc = 0x5D6150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D614Cu;
    // 0x5d6150: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5D614Cu, 0x5D6154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6154u;
label_5d6154:
    // 0x5d6154: 0xc1b804c  jal         func_6E0130
    ctx->pc = 0x5D6154u;
    SET_GPR_U32(ctx, 31, 0x5D615Cu);
    ctx->pc = 0x5D6158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6154u;
    // 0x5d6158: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0130u, 0x5D6154u, 0x5D615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D615Cu;
label_5d615c:
    // 0x5d615c: 0xc1bd6ce  jal         func_6F5B38
    ctx->pc = 0x5D615Cu;
    SET_GPR_U32(ctx, 31, 0x5D6164u);
    ctx->pc = 0x5D6160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D615Cu;
    // 0x5d6160: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5B38u, 0x5D615Cu, 0x5D6164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6164u;
label_5d6164:
    // 0x5d6164: 0xc1a3db0  jal         func_68F6C0
    ctx->pc = 0x5D6164u;
    SET_GPR_U32(ctx, 31, 0x5D616Cu);
    ctx->pc = 0x5D6168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6164u;
    // 0x5d6168: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68F6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F6C0u, 0x5D6164u, 0x5D616Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D616Cu;
label_5d616c:
    // 0x5d616c: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D616Cu;
    SET_GPR_U32(ctx, 31, 0x5D6174u);
    ctx->pc = 0x5D6170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D616Cu;
    // 0x5d6170: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D616Cu, 0x5D6174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6174u;
label_5d6174:
    // 0x5d6174: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5d6174u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5d6178:
    // 0x5d6178: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5d6178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d617c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5d617cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d6180: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d6180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d6184: 0x3e00008  jr          $ra
    ctx->pc = 0x5D6184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D6188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6184u;
        // 0x5d6188: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D6184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D618Cu;
    // 0x5d618c: 0x0  nop
    ctx->pc = 0x5d618cu;
    // NOP
}
