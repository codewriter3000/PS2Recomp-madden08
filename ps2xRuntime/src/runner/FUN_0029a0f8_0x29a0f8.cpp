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

// Function: FUN_0029a0f8
// Address: 0x29a0f8 - 0x29a1d0
void FUN_0029a0f8_0x29a0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029a0f8_0x29a0f8");
#endif

    switch (ctx->pc) {
        case 0x29a110u: goto label_29a110;
        case 0x29a120u: goto label_29a120;
        case 0x29a128u: goto label_29a128;
        case 0x29a14cu: goto label_29a14c;
        case 0x29a154u: goto label_29a154;
        case 0x29a168u: goto label_29a168;
        case 0x29a19cu: goto label_29a19c;
        case 0x29a1bcu: goto label_29a1bc;
        default: break;
    }

    ctx->pc = 0x29a0f8u;

    // 0x29a0f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x29a0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x29a0fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x29a0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x29a100: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x29a100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x29a104: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29a104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29a108: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x29A108u;
    SET_GPR_U32(ctx, 31, 0x29A110u);
    ctx->pc = 0x29A10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A108u;
    // 0x29a10c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x29A108u, 0x29A110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A110u;
label_29a110:
    // 0x29a110: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x29a110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x29a114: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x29a114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x29a118: 0xc19463a  jal         func_6518E8
    ctx->pc = 0x29A118u;
    SET_GPR_U32(ctx, 31, 0x29A120u);
    ctx->pc = 0x29A11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A118u;
    // 0x29a11c: 0xa382fcc4  sb          $v0, -0x33C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294966468), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6518E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518E8u, 0x29A118u, 0x29A120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A120u;
label_29a120:
    // 0x29a120: 0xc1946ac  jal         func_651AB0
    ctx->pc = 0x29A120u;
    SET_GPR_U32(ctx, 31, 0x29A128u);
    ctx->pc = 0x29A124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A120u;
    // 0x29a124: 0xa782fcb6  sh          $v0, -0x34A($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294966454), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651AB0u, 0x29A120u, 0x29A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A128u;
label_29a128:
    // 0x29a128: 0x9783fcb6  lhu         $v1, -0x34A($gp)
    ctx->pc = 0x29a128u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966454)));
    // 0x29a12c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29a12cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29a130: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29a130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a134: 0x24a5a050  addiu       $a1, $a1, -0x5FB0
    ctx->pc = 0x29a134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942800));
    // 0x29a138: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29a138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29a13c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x29a13cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x29a140: 0xa783fcba  sh          $v1, -0x346($gp)
    ctx->pc = 0x29a140u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294966458), (uint16_t)GPR_U32(ctx, 3));
    // 0x29a144: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29A144u;
    SET_GPR_U32(ctx, 31, 0x29A14Cu);
    ctx->pc = 0x29A148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A144u;
    // 0x29a148: 0xa782fcb8  sh          $v0, -0x348($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294966456), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29A144u, 0x29A14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A14Cu;
label_29a14c:
    // 0x29a14c: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x29A14Cu;
    SET_GPR_U32(ctx, 31, 0x29A154u);
    ctx->pc = 0x29A150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A14Cu;
    // 0x29a150: 0xa380fcc3  sb          $zero, -0x33D($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294966467), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x29A14Cu, 0x29A154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A154u;
label_29a154:
    // 0x29a154: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x29a154u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x29a158: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29A158u;
    {
        const bool branch_taken_0x29a158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29A15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A158u;
        // 0x29a15c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a158) {
            ctx->pc = 0x29A16Cu;
            goto label_29a16c;
        }
    }
    ctx->pc = 0x29A160u;
    // 0x29a160: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x29A160u;
    SET_GPR_U32(ctx, 31, 0x29A168u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x29A160u, 0x29A168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A168u;
label_29a168:
    // 0x29a168: 0x2c51001b  sltiu       $s1, $v0, 0x1B
    ctx->pc = 0x29a168u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
label_29a16c:
    // 0x29a16c: 0x1630000f  bne         $s1, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x29A16Cu;
    {
        const bool branch_taken_0x29a16c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x29A170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A16Cu;
        // 0x29a170: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a16c) {
            ctx->pc = 0x29A1ACu;
            goto label_29a1ac;
        }
    }
    ctx->pc = 0x29A174u;
    // 0x29a174: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29a174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29a178: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29a178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a17c: 0x24a5a078  addiu       $a1, $a1, -0x5F88
    ctx->pc = 0x29a17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942840));
    // 0x29a180: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29a180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a184: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x29a184u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a188: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x29a188u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a18c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x29a18cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a190: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x29a190u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a194: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29A194u;
    SET_GPR_U32(ctx, 31, 0x29A19Cu);
    ctx->pc = 0x29A198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A194u;
    // 0x29a198: 0x240b03e0  addiu       $t3, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29A194u, 0x29A19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A19Cu;
label_29a19c:
    // 0x29a19c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x29a19cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29a1a0: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x29a1a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x29a1a4: 0xa383fcc3  sb          $v1, -0x33D($gp)
    ctx->pc = 0x29a1a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294966467), (uint8_t)GPR_U32(ctx, 3));
    // 0x29a1a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x29a1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_29a1ac:
    // 0x29a1ac: 0xa790fcc0  sh          $s0, -0x340($gp)
    ctx->pc = 0x29a1acu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294966464), (uint16_t)GPR_U32(ctx, 16));
    // 0x29a1b0: 0xa782fcbe  sh          $v0, -0x342($gp)
    ctx->pc = 0x29a1b0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294966462), (uint16_t)GPR_U32(ctx, 2));
    // 0x29a1b4: 0xc0a6a5c  jal         func_29A970
    ctx->pc = 0x29A1B4u;
    SET_GPR_U32(ctx, 31, 0x29A1BCu);
    ctx->pc = 0x29A1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A1B4u;
    // 0x29a1b8: 0xa380fcc2  sb          $zero, -0x33E($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294966466), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A970u, 0x29A1B4u, 0x29A1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A1BCu;
label_29a1bc:
    // 0x29a1bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x29a1bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29a1c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x29a1c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29a1c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29a1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29a1c8: 0x3e00008  jr          $ra
    ctx->pc = 0x29A1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A1C8u;
        // 0x29a1cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A1D0u;
}
