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

// Function: sub_0032BD20
// Address: 0x32bd20 - 0x32bdd8
void sub_0032BD20_0x32bd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032BD20_0x32bd20");
#endif

    switch (ctx->pc) {
        case 0x32bd60u: goto label_32bd60;
        case 0x32bd70u: goto label_32bd70;
        case 0x32bd84u: goto label_32bd84;
        case 0x32bd98u: goto label_32bd98;
        case 0x32bdacu: goto label_32bdac;
        case 0x32bdb8u: goto label_32bdb8;
        default: break;
    }

    ctx->pc = 0x32bd20u;

    // 0x32bd20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32bd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x32bd24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32bd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32bd28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32bd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x32bd2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32bd2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bd30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32bd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x32bd34: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x32bd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x32bd38: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x32bd38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bd3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32bd3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32bd40: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x32bd40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bd44: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x32bd44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x32bd48: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x32bd48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x32bd4c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x32bd4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x32bd50: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x32bd50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x32bd54: 0xae080038  sw          $t0, 0x38($s0)
    ctx->pc = 0x32bd54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 8));
    // 0x32bd58: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x32BD58u;
    SET_GPR_U32(ctx, 31, 0x32BD60u);
    ctx->pc = 0x32BD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BD58u;
    // 0x32bd5c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x32BD58u, 0x32BD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BD60u;
label_32bd60:
    // 0x32bd60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32bd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bd64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32bd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bd68: 0xc1f5aa2  jal         func_7D6A88
    ctx->pc = 0x32BD68u;
    SET_GPR_U32(ctx, 31, 0x32BD70u);
    ctx->pc = 0x32BD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BD68u;
    // 0x32bd6c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6A88u, 0x32BD68u, 0x32BD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BD70u;
label_32bd70:
    // 0x32bd70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32bd70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bd74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x32bd74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bd78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32bd78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bd7c: 0xc0cb070  jal         func_32C1C0
    ctx->pc = 0x32BD7Cu;
    SET_GPR_U32(ctx, 31, 0x32BD84u);
    ctx->pc = 0x32BD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BD7Cu;
    // 0x32bd80: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C1C0u, 0x32BD7Cu, 0x32BD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BD84u;
label_32bd84:
    // 0x32bd84: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x32bd84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x32bd88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32bd88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bd8c: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x32bd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x32bd90: 0xc0cb070  jal         func_32C1C0
    ctx->pc = 0x32BD90u;
    SET_GPR_U32(ctx, 31, 0x32BD98u);
    ctx->pc = 0x32BD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BD90u;
    // 0x32bd94: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C1C0u, 0x32BD90u, 0x32BD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BD98u;
label_32bd98:
    // 0x32bd98: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x32bd98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x32bd9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32bd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bda0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x32bda0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32bda4: 0xc0cb070  jal         func_32C1C0
    ctx->pc = 0x32BDA4u;
    SET_GPR_U32(ctx, 31, 0x32BDACu);
    ctx->pc = 0x32BDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BDA4u;
    // 0x32bda8: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C1C0u, 0x32BDA4u, 0x32BDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BDACu;
label_32bdac:
    // 0x32bdac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x32bdacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bdb0: 0xc0cb03a  jal         func_32C0E8
    ctx->pc = 0x32BDB0u;
    SET_GPR_U32(ctx, 31, 0x32BDB8u);
    ctx->pc = 0x32BDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BDB0u;
    // 0x32bdb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C0E8u, 0x32BDB0u, 0x32BDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BDB8u;
label_32bdb8:
    // 0x32bdb8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x32bdb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bdbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32bdbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32bdc0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32bdc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32bdc4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x32bdc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32bdc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32bdc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32bdcc: 0x3e00008  jr          $ra
    ctx->pc = 0x32BDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32BDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BDCCu;
        // 0x32bdd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32BDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32BDD4u;
    // 0x32bdd4: 0x0  nop
    ctx->pc = 0x32bdd4u;
    // NOP
}
