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

// Function: FUN_0033a0b0
// Address: 0x33a0b0 - 0x33a160
void FUN_0033a0b0_0x33a0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033a0b0_0x33a0b0");
#endif

    switch (ctx->pc) {
        case 0x33a0b0u: goto label_33a0b0;
        case 0x33a0b4u: goto label_33a0b4;
        case 0x33a0b8u: goto label_33a0b8;
        case 0x33a0bcu: goto label_33a0bc;
        case 0x33a0c0u: goto label_33a0c0;
        case 0x33a0c4u: goto label_33a0c4;
        case 0x33a0c8u: goto label_33a0c8;
        case 0x33a0ccu: goto label_33a0cc;
        case 0x33a0d0u: goto label_33a0d0;
        case 0x33a0d4u: goto label_33a0d4;
        case 0x33a0d8u: goto label_33a0d8;
        case 0x33a0dcu: goto label_33a0dc;
        case 0x33a0e0u: goto label_33a0e0;
        case 0x33a0e4u: goto label_33a0e4;
        case 0x33a0e8u: goto label_33a0e8;
        case 0x33a0ecu: goto label_33a0ec;
        case 0x33a0f0u: goto label_33a0f0;
        case 0x33a0f4u: goto label_33a0f4;
        case 0x33a0f8u: goto label_33a0f8;
        case 0x33a0fcu: goto label_33a0fc;
        case 0x33a100u: goto label_33a100;
        case 0x33a104u: goto label_33a104;
        case 0x33a108u: goto label_33a108;
        case 0x33a10cu: goto label_33a10c;
        case 0x33a110u: goto label_33a110;
        case 0x33a114u: goto label_33a114;
        case 0x33a118u: goto label_33a118;
        case 0x33a11cu: goto label_33a11c;
        case 0x33a120u: goto label_33a120;
        case 0x33a124u: goto label_33a124;
        case 0x33a128u: goto label_33a128;
        case 0x33a12cu: goto label_33a12c;
        case 0x33a130u: goto label_33a130;
        case 0x33a134u: goto label_33a134;
        case 0x33a138u: goto label_33a138;
        case 0x33a13cu: goto label_33a13c;
        case 0x33a140u: goto label_33a140;
        case 0x33a144u: goto label_33a144;
        case 0x33a148u: goto label_33a148;
        case 0x33a14cu: goto label_33a14c;
        case 0x33a150u: goto label_33a150;
        case 0x33a154u: goto label_33a154;
        case 0x33a158u: goto label_33a158;
        case 0x33a15cu: goto label_33a15c;
        default: break;
    }

    ctx->pc = 0x33a0b0u;

label_33a0b0:
    // 0x33a0b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33a0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33a0b4:
    // 0x33a0b4: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x33a0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_33a0b8:
    // 0x33a0b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33a0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33a0bc:
    // 0x33a0bc: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x33a0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_33a0c0:
    // 0x33a0c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33a0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33a0c4:
    // 0x33a0c4: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x33a0c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_33a0c8:
    // 0x33a0c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x33a0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_33a0cc:
    // 0x33a0cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33a0ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33a0d0:
    // 0x33a0d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33a0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33a0d4:
    // 0x33a0d4: 0x2442d908  addiu       $v0, $v0, -0x26F8
    ctx->pc = 0x33a0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957320));
label_33a0d8:
    // 0x33a0d8: 0x8e2634d8  lw          $a2, 0x34D8($s1)
    ctx->pc = 0x33a0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 13528)));
label_33a0dc:
    // 0x33a0dc: 0x2463d930  addiu       $v1, $v1, -0x26D0
    ctx->pc = 0x33a0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957360));
label_33a0e0:
    // 0x33a0e0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33a0e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33a0e4:
    // 0x33a0e4: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x33a0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
label_33a0e8:
    // 0x33a0e8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_33a0ec:
    if (ctx->pc == 0x33A0ECu) {
        ctx->pc = 0x33A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0E8u;
        // 0x33a0ec: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A0F0u;
        goto label_33a0f0;
    }
    ctx->pc = 0x33A0E8u;
    {
        const bool branch_taken_0x33a0e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0E8u;
        // 0x33a0ec: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a0e8) {
            ctx->pc = 0x33A104u;
            goto label_33a104;
        }
    }
    ctx->pc = 0x33A0F0u;
label_33a0f0:
    // 0x33a0f0: 0xc0f809  jalr        $a2
label_33a0f4:
    if (ctx->pc == 0x33A0F4u) {
        ctx->pc = 0x33A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0F0u;
        // 0x33a0f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A0F8u;
        goto label_33a0f8;
    }
    ctx->pc = 0x33A0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x33A0F8u);
        ctx->pc = 0x33A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0F0u;
        // 0x33a0f4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A0F0u, 0x33A0F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33A0F8u;
label_33a0f8:
    // 0x33a0f8: 0x8e2234d8  lw          $v0, 0x34D8($s1)
    ctx->pc = 0x33a0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 13528)));
label_33a0fc:
    // 0x33a0fc: 0x40f809  jalr        $v0
label_33a100:
    if (ctx->pc == 0x33A100u) {
        ctx->pc = 0x33A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0FCu;
        // 0x33a100: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A104u;
        goto label_33a104;
    }
    ctx->pc = 0x33A0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33A104u);
        ctx->pc = 0x33A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A0FCu;
        // 0x33a100: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A0FCu, 0x33A104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33A104u;
label_33a104:
    // 0x33a104: 0xc209b2e  jal         func_826CB8
label_33a108:
    if (ctx->pc == 0x33A108u) {
        ctx->pc = 0x33A10Cu;
        goto label_33a10c;
    }
    ctx->pc = 0x33A104u;
    SET_GPR_U32(ctx, 31, 0x33A10Cu);
    ctx->pc = 0x826CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826CB8u, 0x33A104u, 0x33A10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A10Cu;
label_33a10c:
    // 0x33a10c: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x33a10cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_33a110:
    // 0x33a110: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x33a110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_33a114:
    // 0x33a114: 0x2442d6b8  addiu       $v0, $v0, -0x2948
    ctx->pc = 0x33a114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956728));
label_33a118:
    // 0x33a118: 0x2463daf0  addiu       $v1, $v1, -0x2510
    ctx->pc = 0x33a118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957808));
label_33a11c:
    // 0x33a11c: 0xae020e64  sw          $v0, 0xE64($s0)
    ctx->pc = 0x33a11cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3684), GPR_U32(ctx, 2));
label_33a120:
    // 0x33a120: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33a120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33a124:
    // 0x33a124: 0xae020edc  sw          $v0, 0xEDC($s0)
    ctx->pc = 0x33a124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3804), GPR_U32(ctx, 2));
label_33a128:
    // 0x33a128: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33a128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33a12c:
    // 0x33a12c: 0xc0d0ee2  jal         func_343B88
label_33a130:
    if (ctx->pc == 0x33A130u) {
        ctx->pc = 0x33A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A12Cu;
        // 0x33a130: 0xae030ee0  sw          $v1, 0xEE0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3808), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A134u;
        goto label_33a134;
    }
    ctx->pc = 0x33A12Cu;
    SET_GPR_U32(ctx, 31, 0x33A134u);
    ctx->pc = 0x33A130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A12Cu;
    // 0x33a130: 0xae030ee0  sw          $v1, 0xEE0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 3808), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343B88u, 0x33A12Cu, 0x33A134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A134u;
label_33a134:
    // 0x33a134: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x33a134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_33a138:
    // 0x33a138: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33a13c:
    if (ctx->pc == 0x33A13Cu) {
        ctx->pc = 0x33A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A138u;
        // 0x33a13c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A140u;
        goto label_33a140;
    }
    ctx->pc = 0x33A138u;
    {
        const bool branch_taken_0x33a138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A138u;
        // 0x33a13c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a138) {
            ctx->pc = 0x33A148u;
            goto label_33a148;
        }
    }
    ctx->pc = 0x33A140u;
label_33a140:
    // 0x33a140: 0xc0cd060  jal         func_334180
label_33a144:
    if (ctx->pc == 0x33A144u) {
        ctx->pc = 0x33A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A140u;
        // 0x33a144: 0x24050f54  addiu       $a1, $zero, 0xF54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3924));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A148u;
        goto label_33a148;
    }
    ctx->pc = 0x33A140u;
    SET_GPR_U32(ctx, 31, 0x33A148u);
    ctx->pc = 0x33A144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A140u;
    // 0x33a144: 0x24050f54  addiu       $a1, $zero, 0xF54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3924));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334180u, 0x33A140u, 0x33A148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A148u;
label_33a148:
    // 0x33a148: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33a148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33a14c:
    // 0x33a14c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33a14cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33a150:
    // 0x33a150: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x33a150u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33a154:
    // 0x33a154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33a154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33a158:
    // 0x33a158: 0x3e00008  jr          $ra
label_33a15c:
    if (ctx->pc == 0x33A15Cu) {
        ctx->pc = 0x33A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A158u;
        // 0x33a15c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A160u;
        goto label_fallthrough_0x33a158;
    }
    ctx->pc = 0x33A158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A158u;
        // 0x33a15c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33a158:
    ctx->pc = 0x33A160u;
}
