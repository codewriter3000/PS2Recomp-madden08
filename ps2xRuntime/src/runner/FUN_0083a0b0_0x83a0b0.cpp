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

// Function: FUN_0083a0b0
// Address: 0x83a0b0 - 0x83a14c
void FUN_0083a0b0_0x83a0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083a0b0_0x83a0b0");
#endif

    switch (ctx->pc) {
        case 0x83a0b0u: goto label_83a0b0;
        case 0x83a0b4u: goto label_83a0b4;
        case 0x83a0b8u: goto label_83a0b8;
        case 0x83a0bcu: goto label_83a0bc;
        case 0x83a0c0u: goto label_83a0c0;
        case 0x83a0c4u: goto label_83a0c4;
        case 0x83a0c8u: goto label_83a0c8;
        case 0x83a0ccu: goto label_83a0cc;
        case 0x83a0d0u: goto label_83a0d0;
        case 0x83a0d4u: goto label_83a0d4;
        case 0x83a0d8u: goto label_83a0d8;
        case 0x83a0dcu: goto label_83a0dc;
        case 0x83a0e0u: goto label_83a0e0;
        case 0x83a0e4u: goto label_83a0e4;
        case 0x83a0e8u: goto label_83a0e8;
        case 0x83a0ecu: goto label_83a0ec;
        case 0x83a0f0u: goto label_83a0f0;
        case 0x83a0f4u: goto label_83a0f4;
        case 0x83a0f8u: goto label_83a0f8;
        case 0x83a0fcu: goto label_83a0fc;
        case 0x83a100u: goto label_83a100;
        case 0x83a104u: goto label_83a104;
        case 0x83a108u: goto label_83a108;
        case 0x83a10cu: goto label_83a10c;
        case 0x83a110u: goto label_83a110;
        case 0x83a114u: goto label_83a114;
        case 0x83a118u: goto label_83a118;
        case 0x83a11cu: goto label_83a11c;
        case 0x83a120u: goto label_83a120;
        case 0x83a124u: goto label_83a124;
        case 0x83a128u: goto label_83a128;
        case 0x83a12cu: goto label_83a12c;
        case 0x83a130u: goto label_83a130;
        case 0x83a134u: goto label_83a134;
        case 0x83a138u: goto label_83a138;
        case 0x83a13cu: goto label_83a13c;
        case 0x83a140u: goto label_83a140;
        case 0x83a144u: goto label_83a144;
        case 0x83a148u: goto label_83a148;
        default: break;
    }

    ctx->pc = 0x83a0b0u;

label_83a0b0:
    // 0x83a0b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x83a0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_83a0b4:
    // 0x83a0b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x83a0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_83a0b8:
    // 0x83a0b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x83a0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_83a0bc:
    // 0x83a0bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x83a0bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83a0c0:
    // 0x83a0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83a0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83a0c4:
    // 0x83a0c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x83a0c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83a0c8:
    // 0x83a0c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x83a0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_83a0cc:
    // 0x83a0cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83a0ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83a0d0:
    // 0x83a0d0: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x83a0d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_83a0d4:
    // 0x83a0d4: 0xc1e26cc  jal         func_789B30
label_83a0d8:
    if (ctx->pc == 0x83A0D8u) {
        ctx->pc = 0x83A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A0D4u;
        // 0x83a0d8: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A0DCu;
        goto label_83a0dc;
    }
    ctx->pc = 0x83A0D4u;
    SET_GPR_U32(ctx, 31, 0x83A0DCu);
    ctx->pc = 0x83A0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A0D4u;
    // 0x83a0d8: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789B30u, 0x83A0D4u, 0x83A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A0DCu;
label_83a0dc:
    // 0x83a0dc: 0x92030031  lbu         $v1, 0x31($s0)
    ctx->pc = 0x83a0dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
label_83a0e0:
    // 0x83a0e0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_83a0e4:
    if (ctx->pc == 0x83A0E4u) {
        ctx->pc = 0x83A0E8u;
        goto label_83a0e8;
    }
    ctx->pc = 0x83A0E0u;
    {
        const bool branch_taken_0x83a0e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83a0e0) {
            ctx->pc = 0x83A0FCu;
            goto label_83a0fc;
        }
    }
    ctx->pc = 0x83A0E8u;
label_83a0e8:
    // 0x83a0e8: 0xc1e27bc  jal         func_789EF0
label_83a0ec:
    if (ctx->pc == 0x83A0ECu) {
        ctx->pc = 0x83A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A0E8u;
        // 0x83a0ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A0F0u;
        goto label_83a0f0;
    }
    ctx->pc = 0x83A0E8u;
    SET_GPR_U32(ctx, 31, 0x83A0F0u);
    ctx->pc = 0x83A0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A0E8u;
    // 0x83a0ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789EF0u, 0x83A0E8u, 0x83A0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A0F0u;
label_83a0f0:
    // 0x83a0f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83a0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83a0f4:
    // 0x83a0f4: 0xc1e2862  jal         func_78A188
label_83a0f8:
    if (ctx->pc == 0x83A0F8u) {
        ctx->pc = 0x83A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A0F4u;
        // 0x83a0f8: 0x26450004  addiu       $a1, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A0FCu;
        goto label_83a0fc;
    }
    ctx->pc = 0x83A0F4u;
    SET_GPR_U32(ctx, 31, 0x83A0FCu);
    ctx->pc = 0x83A0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A0F4u;
    // 0x83a0f8: 0x26450004  addiu       $a1, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A188u, 0x83A0F4u, 0x83A0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A0FCu;
label_83a0fc:
    // 0x83a0fc: 0xc1e27bc  jal         func_789EF0
label_83a100:
    if (ctx->pc == 0x83A100u) {
        ctx->pc = 0x83A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A0FCu;
        // 0x83a100: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A104u;
        goto label_83a104;
    }
    ctx->pc = 0x83A0FCu;
    SET_GPR_U32(ctx, 31, 0x83A104u);
    ctx->pc = 0x83A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A0FCu;
    // 0x83a100: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789EF0u, 0x83A0FCu, 0x83A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A104u;
label_83a104:
    // 0x83a104: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83a104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83a108:
    // 0x83a108: 0xc1e2834  jal         func_78A0D0
label_83a10c:
    if (ctx->pc == 0x83A10Cu) {
        ctx->pc = 0x83A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A108u;
        // 0x83a10c: 0x26450014  addiu       $a1, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A110u;
        goto label_83a110;
    }
    ctx->pc = 0x83A108u;
    SET_GPR_U32(ctx, 31, 0x83A110u);
    ctx->pc = 0x83A10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A108u;
    // 0x83a10c: 0x26450014  addiu       $a1, $s2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A0D0u, 0x83A108u, 0x83A110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A110u;
label_83a110:
    // 0x83a110: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x83a110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_83a114:
    // 0x83a114: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x83a114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_83a118:
    // 0x83a118: 0x8c674364  lw          $a3, 0x4364($v1)
    ctx->pc = 0x83a118u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17252)));
label_83a11c:
    // 0x83a11c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83a11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83a120:
    // 0x83a120: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x83a120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_83a124:
    // 0x83a124: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x83a124u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_83a128:
    // 0x83a128: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x83a128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_83a12c:
    // 0x83a12c: 0x60f809  jalr        $v1
label_83a130:
    if (ctx->pc == 0x83A130u) {
        ctx->pc = 0x83A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A12Cu;
        // 0x83a130: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A134u;
        goto label_83a134;
    }
    ctx->pc = 0x83A12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x83A134u);
        ctx->pc = 0x83A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A12Cu;
        // 0x83a130: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A12Cu, 0x83A134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83A134u;
label_83a134:
    // 0x83a134: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x83a134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83a138:
    // 0x83a138: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x83a138u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83a13c:
    // 0x83a13c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x83a13cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83a140:
    // 0x83a140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83a140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83a144:
    // 0x83a144: 0x3e00008  jr          $ra
label_83a148:
    if (ctx->pc == 0x83A148u) {
        ctx->pc = 0x83A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A144u;
        // 0x83a148: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83A14Cu;
        goto label_fallthrough_0x83a144;
    }
    ctx->pc = 0x83A144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A144u;
        // 0x83a148: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83a144:
    ctx->pc = 0x83A14Cu;
}
