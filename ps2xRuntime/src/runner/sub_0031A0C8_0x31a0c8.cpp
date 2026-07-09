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

// Function: sub_0031A0C8
// Address: 0x31a0c8 - 0x31a1c0
void sub_0031A0C8_0x31a0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031A0C8_0x31a0c8");
#endif

    switch (ctx->pc) {
        case 0x31a0c8u: goto label_31a0c8;
        case 0x31a0ccu: goto label_31a0cc;
        case 0x31a0d0u: goto label_31a0d0;
        case 0x31a0d4u: goto label_31a0d4;
        case 0x31a0d8u: goto label_31a0d8;
        case 0x31a0dcu: goto label_31a0dc;
        case 0x31a0e0u: goto label_31a0e0;
        case 0x31a0e4u: goto label_31a0e4;
        case 0x31a0e8u: goto label_31a0e8;
        case 0x31a0ecu: goto label_31a0ec;
        case 0x31a0f0u: goto label_31a0f0;
        case 0x31a0f4u: goto label_31a0f4;
        case 0x31a0f8u: goto label_31a0f8;
        case 0x31a0fcu: goto label_31a0fc;
        case 0x31a100u: goto label_31a100;
        case 0x31a104u: goto label_31a104;
        case 0x31a108u: goto label_31a108;
        case 0x31a10cu: goto label_31a10c;
        case 0x31a110u: goto label_31a110;
        case 0x31a114u: goto label_31a114;
        case 0x31a118u: goto label_31a118;
        case 0x31a11cu: goto label_31a11c;
        case 0x31a120u: goto label_31a120;
        case 0x31a124u: goto label_31a124;
        case 0x31a128u: goto label_31a128;
        case 0x31a12cu: goto label_31a12c;
        case 0x31a130u: goto label_31a130;
        case 0x31a134u: goto label_31a134;
        case 0x31a138u: goto label_31a138;
        case 0x31a13cu: goto label_31a13c;
        case 0x31a140u: goto label_31a140;
        case 0x31a144u: goto label_31a144;
        case 0x31a148u: goto label_31a148;
        case 0x31a14cu: goto label_31a14c;
        case 0x31a150u: goto label_31a150;
        case 0x31a154u: goto label_31a154;
        case 0x31a158u: goto label_31a158;
        case 0x31a15cu: goto label_31a15c;
        case 0x31a160u: goto label_31a160;
        case 0x31a164u: goto label_31a164;
        case 0x31a168u: goto label_31a168;
        case 0x31a16cu: goto label_31a16c;
        case 0x31a170u: goto label_31a170;
        case 0x31a174u: goto label_31a174;
        case 0x31a178u: goto label_31a178;
        case 0x31a17cu: goto label_31a17c;
        case 0x31a180u: goto label_31a180;
        case 0x31a184u: goto label_31a184;
        case 0x31a188u: goto label_31a188;
        case 0x31a18cu: goto label_31a18c;
        case 0x31a190u: goto label_31a190;
        case 0x31a194u: goto label_31a194;
        case 0x31a198u: goto label_31a198;
        case 0x31a19cu: goto label_31a19c;
        case 0x31a1a0u: goto label_31a1a0;
        case 0x31a1a4u: goto label_31a1a4;
        case 0x31a1a8u: goto label_31a1a8;
        case 0x31a1acu: goto label_31a1ac;
        case 0x31a1b0u: goto label_31a1b0;
        case 0x31a1b4u: goto label_31a1b4;
        case 0x31a1b8u: goto label_31a1b8;
        case 0x31a1bcu: goto label_31a1bc;
        default: break;
    }

    ctx->pc = 0x31a0c8u;

label_31a0c8:
    // 0x31a0c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x31a0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_31a0cc:
    // 0x31a0cc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x31a0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_31a0d0:
    // 0x31a0d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x31a0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_31a0d4:
    // 0x31a0d4: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x31a0d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_31a0d8:
    // 0x31a0d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31a0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_31a0dc:
    // 0x31a0dc: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x31a0dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_31a0e0:
    // 0x31a0e0: 0x8e222c6c  lw          $v0, 0x2C6C($s1)
    ctx->pc = 0x31a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11372)));
label_31a0e4:
    // 0x31a0e4: 0x26104408  addiu       $s0, $s0, 0x4408
    ctx->pc = 0x31a0e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17416));
label_31a0e8:
    // 0x31a0e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31a0e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31a0ec:
    // 0x31a0ec: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x31a0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_31a0f0:
    // 0x31a0f0: 0x26050178  addiu       $a1, $s0, 0x178
    ctx->pc = 0x31a0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 376));
label_31a0f4:
    // 0x31a0f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31a0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31a0f8:
    // 0x31a0f8: 0xc0c45ce  jal         func_311738
label_31a0fc:
    if (ctx->pc == 0x31A0FCu) {
        ctx->pc = 0x31A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A0F8u;
        // 0x31a0fc: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A100u;
        goto label_31a100;
    }
    ctx->pc = 0x31A0F8u;
    SET_GPR_U32(ctx, 31, 0x31A100u);
    ctx->pc = 0x31A0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A0F8u;
    // 0x31a0fc: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31A0F8u, 0x31A100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A100u;
label_31a100:
    // 0x31a100: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x31a100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_31a104:
    // 0x31a104: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x31a104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_31a108:
    // 0x31a108: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x31a108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_31a10c:
    // 0x31a10c: 0xa0f809  jalr        $a1
label_31a110:
    if (ctx->pc == 0x31A110u) {
        ctx->pc = 0x31A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A10Cu;
        // 0x31a110: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A114u;
        goto label_31a114;
    }
    ctx->pc = 0x31A10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31A114u);
        ctx->pc = 0x31A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A10Cu;
        // 0x31a110: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A10Cu, 0x31A114u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A114u;
label_31a114:
    // 0x31a114: 0x8e242c6c  lw          $a0, 0x2C6C($s1)
    ctx->pc = 0x31a114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11372)));
label_31a118:
    // 0x31a118: 0x26050190  addiu       $a1, $s0, 0x190
    ctx->pc = 0x31a118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
label_31a11c:
    // 0x31a11c: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x31a11cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31a120:
    // 0x31a120: 0xc0c45ce  jal         func_311738
label_31a124:
    if (ctx->pc == 0x31A124u) {
        ctx->pc = 0x31A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A120u;
        // 0x31a124: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A128u;
        goto label_31a128;
    }
    ctx->pc = 0x31A120u;
    SET_GPR_U32(ctx, 31, 0x31A128u);
    ctx->pc = 0x31A124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A120u;
    // 0x31a124: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31A120u, 0x31A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A128u;
label_31a128:
    // 0x31a128: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x31a128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_31a12c:
    // 0x31a12c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x31a12cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_31a130:
    // 0x31a130: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x31a130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_31a134:
    // 0x31a134: 0xa0f809  jalr        $a1
label_31a138:
    if (ctx->pc == 0x31A138u) {
        ctx->pc = 0x31A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A134u;
        // 0x31a138: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A13Cu;
        goto label_31a13c;
    }
    ctx->pc = 0x31A134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31A13Cu);
        ctx->pc = 0x31A138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A134u;
        // 0x31a138: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A134u, 0x31A13Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A13Cu;
label_31a13c:
    // 0x31a13c: 0x16530003  bne         $s2, $s3, . + 4 + (0x3 << 2)
label_31a140:
    if (ctx->pc == 0x31A140u) {
        ctx->pc = 0x31A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A13Cu;
        // 0x31a140: 0x8c50000c  lw          $s0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A144u;
        goto label_31a144;
    }
    ctx->pc = 0x31A13Cu;
    {
        const bool branch_taken_0x31a13c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x31A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A13Cu;
        // 0x31a140: 0x8c50000c  lw          $s0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a13c) {
            ctx->pc = 0x31A14Cu;
            goto label_31a14c;
        }
    }
    ctx->pc = 0x31A144u;
label_31a144:
    // 0x31a144: 0x10000016  b           . + 4 + (0x16 << 2)
label_31a148:
    if (ctx->pc == 0x31A148u) {
        ctx->pc = 0x31A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A144u;
        // 0x31a148: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A14Cu;
        goto label_31a14c;
    }
    ctx->pc = 0x31A144u;
    {
        const bool branch_taken_0x31a144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A144u;
        // 0x31a148: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a144) {
            ctx->pc = 0x31A1A0u;
            goto label_31a1a0;
        }
    }
    ctx->pc = 0x31A14Cu;
label_31a14c:
    // 0x31a14c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x31a14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_31a150:
    // 0x31a150: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x31a150u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_31a154:
    // 0x31a154: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x31a154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_31a158:
    // 0x31a158: 0x40f809  jalr        $v0
label_31a15c:
    if (ctx->pc == 0x31A15Cu) {
        ctx->pc = 0x31A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A158u;
        // 0x31a15c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A160u;
        goto label_31a160;
    }
    ctx->pc = 0x31A158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31A160u);
        ctx->pc = 0x31A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A158u;
        // 0x31a15c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A158u, 0x31A160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A160u;
label_31a160:
    // 0x31a160: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
label_31a164:
    if (ctx->pc == 0x31A164u) {
        ctx->pc = 0x31A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A160u;
        // 0x31a164: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A168u;
        goto label_31a168;
    }
    ctx->pc = 0x31A160u;
    {
        const bool branch_taken_0x31a160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a160) {
            ctx->pc = 0x31A164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A160u;
            // 0x31a164: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A1A0u;
            goto label_31a1a0;
        }
    }
    ctx->pc = 0x31A168u;
label_31a168:
    // 0x31a168: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x31a168u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_31a16c:
    // 0x31a16c: 0x50a0000c  beql        $a1, $zero, . + 4 + (0xC << 2)
label_31a170:
    if (ctx->pc == 0x31A170u) {
        ctx->pc = 0x31A170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A16Cu;
        // 0x31a170: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A174u;
        goto label_31a174;
    }
    ctx->pc = 0x31A16Cu;
    {
        const bool branch_taken_0x31a16c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a16c) {
            ctx->pc = 0x31A170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A16Cu;
            // 0x31a170: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A1A0u;
            goto label_31a1a0;
        }
    }
    ctx->pc = 0x31A174u;
label_31a174:
    // 0x31a174: 0x10b3000a  beq         $a1, $s3, . + 4 + (0xA << 2)
label_31a178:
    if (ctx->pc == 0x31A178u) {
        ctx->pc = 0x31A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A174u;
        // 0x31a178: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A17Cu;
        goto label_31a17c;
    }
    ctx->pc = 0x31A174u;
    {
        const bool branch_taken_0x31a174 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 19));
        ctx->pc = 0x31A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A174u;
        // 0x31a178: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a174) {
            ctx->pc = 0x31A1A0u;
            goto label_31a1a0;
        }
    }
    ctx->pc = 0x31A17Cu;
label_31a17c:
    // 0x31a17c: 0x10b00008  beq         $a1, $s0, . + 4 + (0x8 << 2)
label_31a180:
    if (ctx->pc == 0x31A180u) {
        ctx->pc = 0x31A180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A17Cu;
        // 0x31a180: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A184u;
        goto label_31a184;
    }
    ctx->pc = 0x31A17Cu;
    {
        const bool branch_taken_0x31a17c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        ctx->pc = 0x31A180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A17Cu;
        // 0x31a180: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a17c) {
            ctx->pc = 0x31A1A0u;
            goto label_31a1a0;
        }
    }
    ctx->pc = 0x31A184u;
label_31a184:
    // 0x31a184: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x31a184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31a188:
    // 0x31a188: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x31a188u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_31a18c:
    // 0x31a18c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x31a18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_31a190:
    // 0x31a190: 0x40f809  jalr        $v0
label_31a194:
    if (ctx->pc == 0x31A194u) {
        ctx->pc = 0x31A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A190u;
        // 0x31a194: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A198u;
        goto label_31a198;
    }
    ctx->pc = 0x31A190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31A198u);
        ctx->pc = 0x31A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A190u;
        // 0x31a194: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A190u, 0x31A198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A198u;
label_31a198:
    // 0x31a198: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_31a19c:
    if (ctx->pc == 0x31A19Cu) {
        ctx->pc = 0x31A1A0u;
        goto label_31a1a0;
    }
    ctx->pc = 0x31A198u;
    {
        const bool branch_taken_0x31a198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a198) {
            ctx->pc = 0x31A160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31a160;
        }
    }
    ctx->pc = 0x31A1A0u;
label_31a1a0:
    // 0x31a1a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x31a1a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31a1a4:
    // 0x31a1a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x31a1a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31a1a8:
    // 0x31a1a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31a1a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31a1ac:
    // 0x31a1ac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x31a1acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31a1b0:
    // 0x31a1b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31a1b4:
    // 0x31a1b4: 0x3e00008  jr          $ra
label_31a1b8:
    if (ctx->pc == 0x31A1B8u) {
        ctx->pc = 0x31A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A1B4u;
        // 0x31a1b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A1BCu;
        goto label_31a1bc;
    }
    ctx->pc = 0x31A1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A1B4u;
        // 0x31a1b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A1BCu;
label_31a1bc:
    // 0x31a1bc: 0x0  nop
    ctx->pc = 0x31a1bcu;
    // NOP
}
