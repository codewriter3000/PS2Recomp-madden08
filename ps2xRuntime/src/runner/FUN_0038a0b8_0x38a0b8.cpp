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

// Function: FUN_0038a0b8
// Address: 0x38a0b8 - 0x38a168
void FUN_0038a0b8_0x38a0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038a0b8_0x38a0b8");
#endif

    switch (ctx->pc) {
        case 0x38a0b8u: goto label_38a0b8;
        case 0x38a0bcu: goto label_38a0bc;
        case 0x38a0c0u: goto label_38a0c0;
        case 0x38a0c4u: goto label_38a0c4;
        case 0x38a0c8u: goto label_38a0c8;
        case 0x38a0ccu: goto label_38a0cc;
        case 0x38a0d0u: goto label_38a0d0;
        case 0x38a0d4u: goto label_38a0d4;
        case 0x38a0d8u: goto label_38a0d8;
        case 0x38a0dcu: goto label_38a0dc;
        case 0x38a0e0u: goto label_38a0e0;
        case 0x38a0e4u: goto label_38a0e4;
        case 0x38a0e8u: goto label_38a0e8;
        case 0x38a0ecu: goto label_38a0ec;
        case 0x38a0f0u: goto label_38a0f0;
        case 0x38a0f4u: goto label_38a0f4;
        case 0x38a0f8u: goto label_38a0f8;
        case 0x38a0fcu: goto label_38a0fc;
        case 0x38a100u: goto label_38a100;
        case 0x38a104u: goto label_38a104;
        case 0x38a108u: goto label_38a108;
        case 0x38a10cu: goto label_38a10c;
        case 0x38a110u: goto label_38a110;
        case 0x38a114u: goto label_38a114;
        case 0x38a118u: goto label_38a118;
        case 0x38a11cu: goto label_38a11c;
        case 0x38a120u: goto label_38a120;
        case 0x38a124u: goto label_38a124;
        case 0x38a128u: goto label_38a128;
        case 0x38a12cu: goto label_38a12c;
        case 0x38a130u: goto label_38a130;
        case 0x38a134u: goto label_38a134;
        case 0x38a138u: goto label_38a138;
        case 0x38a13cu: goto label_38a13c;
        case 0x38a140u: goto label_38a140;
        case 0x38a144u: goto label_38a144;
        case 0x38a148u: goto label_38a148;
        case 0x38a14cu: goto label_38a14c;
        case 0x38a150u: goto label_38a150;
        case 0x38a154u: goto label_38a154;
        case 0x38a158u: goto label_38a158;
        case 0x38a15cu: goto label_38a15c;
        case 0x38a160u: goto label_38a160;
        case 0x38a164u: goto label_38a164;
        default: break;
    }

    ctx->pc = 0x38a0b8u;

label_38a0b8:
    // 0x38a0b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38a0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38a0bc:
    // 0x38a0bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38a0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38a0c0:
    // 0x38a0c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38a0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38a0c4:
    // 0x38a0c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38a0c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38a0c8:
    // 0x38a0c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a0cc:
    // 0x38a0cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38a0ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38a0d0:
    // 0x38a0d0: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x38a0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_38a0d4:
    // 0x38a0d4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_38a0d8:
    if (ctx->pc == 0x38A0D8u) {
        ctx->pc = 0x38A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A0D4u;
        // 0x38a0d8: 0x8e250068  lw          $a1, 0x68($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A0DCu;
        goto label_38a0dc;
    }
    ctx->pc = 0x38A0D4u;
    {
        const bool branch_taken_0x38a0d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x38a0d4) {
            ctx->pc = 0x38A0D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38A0D4u;
            // 0x38a0d8: 0x8e250068  lw          $a1, 0x68($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38A0F4u;
            goto label_38a0f4;
        }
    }
    ctx->pc = 0x38A0DCu;
label_38a0dc:
    // 0x38a0dc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38a0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38a0e0:
    // 0x38a0e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38a0e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38a0e4:
    // 0x38a0e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38a0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38a0e8:
    // 0x38a0e8: 0x60f809  jalr        $v1
label_38a0ec:
    if (ctx->pc == 0x38A0ECu) {
        ctx->pc = 0x38A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A0E8u;
        // 0x38a0ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A0F0u;
        goto label_38a0f0;
    }
    ctx->pc = 0x38A0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38A0F0u);
        ctx->pc = 0x38A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A0E8u;
        // 0x38a0ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A0E8u, 0x38A0F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A0F0u;
label_38a0f0:
    // 0x38a0f0: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x38a0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_38a0f4:
    // 0x38a0f4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x38a0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38a0f8:
    // 0x38a0f8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38a0f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38a0fc:
    // 0x38a0fc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38a0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38a100:
    // 0x38a100: 0x40f809  jalr        $v0
label_38a104:
    if (ctx->pc == 0x38A104u) {
        ctx->pc = 0x38A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A100u;
        // 0x38a104: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A108u;
        goto label_38a108;
    }
    ctx->pc = 0x38A100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A108u);
        ctx->pc = 0x38A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A100u;
        // 0x38a104: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A100u, 0x38A108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A108u;
label_38a108:
    // 0x38a108: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x38a108u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a10c:
    // 0x38a10c: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
label_38a110:
    if (ctx->pc == 0x38A110u) {
        ctx->pc = 0x38A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A10Cu;
        // 0x38a110: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A114u;
        goto label_38a114;
    }
    ctx->pc = 0x38A10Cu;
    {
        const bool branch_taken_0x38a10c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A10Cu;
        // 0x38a110: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a10c) {
            ctx->pc = 0x38A144u;
            goto label_38a144;
        }
    }
    ctx->pc = 0x38A114u;
label_38a114:
    // 0x38a114: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x38a114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_38a118:
    // 0x38a118: 0x2626002c  addiu       $a2, $s1, 0x2C
    ctx->pc = 0x38a118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_38a11c:
    // 0x38a11c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x38a11cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_38a120:
    // 0x38a120: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x38a120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_38a124:
    // 0x38a124: 0x40f809  jalr        $v0
label_38a128:
    if (ctx->pc == 0x38A128u) {
        ctx->pc = 0x38A128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A124u;
        // 0x38a128: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A12Cu;
        goto label_38a12c;
    }
    ctx->pc = 0x38A124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A12Cu);
        ctx->pc = 0x38A128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A124u;
        // 0x38a128: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A124u, 0x38A12Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A12Cu;
label_38a12c:
    // 0x38a12c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38a12cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a130:
    // 0x38a130: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x38a130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_38a134:
    // 0x38a134: 0xc115d5a  jal         func_457568
label_38a138:
    if (ctx->pc == 0x38A138u) {
        ctx->pc = 0x38A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A134u;
        // 0x38a138: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A13Cu;
        goto label_38a13c;
    }
    ctx->pc = 0x38A134u;
    SET_GPR_U32(ctx, 31, 0x38A13Cu);
    ctx->pc = 0x38A138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A134u;
    // 0x38a138: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38A134u, 0x38A13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A13Cu;
label_38a13c:
    // 0x38a13c: 0x10000005  b           . + 4 + (0x5 << 2)
label_38a140:
    if (ctx->pc == 0x38A140u) {
        ctx->pc = 0x38A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A13Cu;
        // 0x38a140: 0xae30004c  sw          $s0, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A144u;
        goto label_38a144;
    }
    ctx->pc = 0x38A13Cu;
    {
        const bool branch_taken_0x38a13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A13Cu;
        // 0x38a140: 0xae30004c  sw          $s0, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a13c) {
            ctx->pc = 0x38A154u;
            goto label_38a154;
        }
    }
    ctx->pc = 0x38A144u;
label_38a144:
    // 0x38a144: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x38a144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_38a148:
    // 0x38a148: 0xc115d5a  jal         func_457568
label_38a14c:
    if (ctx->pc == 0x38A14Cu) {
        ctx->pc = 0x38A14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A148u;
        // 0x38a14c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A150u;
        goto label_38a150;
    }
    ctx->pc = 0x38A148u;
    SET_GPR_U32(ctx, 31, 0x38A150u);
    ctx->pc = 0x38A14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A148u;
    // 0x38a14c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38A148u, 0x38A150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A150u;
label_38a150:
    // 0x38a150: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x38a150u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
label_38a154:
    // 0x38a154: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38a154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38a158:
    // 0x38a158: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38a158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38a15c:
    // 0x38a15c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a15cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a160:
    // 0x38a160: 0x3e00008  jr          $ra
label_38a164:
    if (ctx->pc == 0x38A164u) {
        ctx->pc = 0x38A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A160u;
        // 0x38a164: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A168u;
        goto label_fallthrough_0x38a160;
    }
    ctx->pc = 0x38A160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A160u;
        // 0x38a164: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38a160:
    ctx->pc = 0x38A168u;
}
