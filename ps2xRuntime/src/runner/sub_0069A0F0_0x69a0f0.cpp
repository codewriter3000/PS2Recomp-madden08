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

// Function: sub_0069A0F0
// Address: 0x69a0f0 - 0x69a1c0
void sub_0069A0F0_0x69a0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069A0F0_0x69a0f0");
#endif

    switch (ctx->pc) {
        case 0x69a12cu: goto label_69a12c;
        case 0x69a134u: goto label_69a134;
        case 0x69a148u: goto label_69a148;
        case 0x69a158u: goto label_69a158;
        case 0x69a16cu: goto label_69a16c;
        case 0x69a17cu: goto label_69a17c;
        case 0x69a198u: goto label_69a198;
        default: break;
    }

    ctx->pc = 0x69a0f0u;

    // 0x69a0f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x69a0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x69a0f4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x69a0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x69a0f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x69a0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x69a0fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x69a0fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a100: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x69a100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x69a104: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x69a104u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a108: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69a108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69a10c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x69a10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x69a110: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x69a110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x69a114: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x69a114u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a118: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x69a118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x69a11c: 0x24a5f560  addiu       $a1, $a1, -0xAA0
    ctx->pc = 0x69a11cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964576));
    // 0x69a120: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69a120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69a124: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69A124u;
    SET_GPR_U32(ctx, 31, 0x69A12Cu);
    ctx->pc = 0x69A128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A124u;
    // 0x69a128: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69A124u, 0x69A12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A12Cu;
label_69a12c:
    // 0x69a12c: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x69A12Cu;
    SET_GPR_U32(ctx, 31, 0x69A134u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x69A12Cu, 0x69A134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A134u;
label_69a134:
    // 0x69a134: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x69a134u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x69a138: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x69A138u;
    {
        const bool branch_taken_0x69a138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A138u;
        // 0x69a13c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a138) {
            ctx->pc = 0x69A198u;
            goto label_69a198;
        }
    }
    ctx->pc = 0x69A140u;
    // 0x69a140: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A140u;
    SET_GPR_U32(ctx, 31, 0x69A148u);
    ctx->pc = 0x69A144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A140u;
    // 0x69a144: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A140u, 0x69A148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A148u;
label_69a148:
    // 0x69a148: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69a148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a14c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x69a14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a150: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A150u;
    SET_GPR_U32(ctx, 31, 0x69A158u);
    ctx->pc = 0x69A154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A150u;
    // 0x69a154: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A150u, 0x69A158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A158u;
label_69a158:
    // 0x69a158: 0x28c00  sll         $s1, $v0, 16
    ctx->pc = 0x69a158u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x69a15c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x69a15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a160: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x69a160u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x69a164: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A164u;
    SET_GPR_U32(ctx, 31, 0x69A16Cu);
    ctx->pc = 0x69A168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A164u;
    // 0x69a168: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A164u, 0x69A16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A16Cu;
label_69a16c:
    // 0x69a16c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x69a16cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a170: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x69a170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a174: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A174u;
    SET_GPR_U32(ctx, 31, 0x69A17Cu);
    ctx->pc = 0x69A178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A174u;
    // 0x69a178: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A174u, 0x69A17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A17Cu;
label_69a17c:
    // 0x69a17c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69a17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a180: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69a180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a184: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x69a184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a188: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x69a188u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a18c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x69a18cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a190: 0xc1764b0  jal         func_5D92C0
    ctx->pc = 0x69A190u;
    SET_GPR_U32(ctx, 31, 0x69A198u);
    ctx->pc = 0x69A194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A190u;
    // 0x69a194: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D92C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D92C0u, 0x69A190u, 0x69A198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A198u;
label_69a198:
    // 0x69a198: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x69a198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69a19c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x69a19cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69a1a0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x69a1a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69a1a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x69a1a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69a1a8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x69a1a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69a1ac: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x69a1acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69a1b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69a1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69a1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x69A1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A1B4u;
        // 0x69a1b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69A1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69A1BCu;
    // 0x69a1bc: 0x0  nop
    ctx->pc = 0x69a1bcu;
    // NOP
}
