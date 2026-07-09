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

// Function: sub_006F5BA8
// Address: 0x6f5ba8 - 0x6f5c60
void sub_006F5BA8_0x6f5ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F5BA8_0x6f5ba8");
#endif

    switch (ctx->pc) {
        case 0x6f5bc8u: goto label_6f5bc8;
        case 0x6f5be8u: goto label_6f5be8;
        default: break;
    }

    ctx->pc = 0x6f5ba8u;

    // 0x6f5ba8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6f5ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6f5bac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6f5bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6f5bb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6f5bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6f5bb4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6f5bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5bb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6f5bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6f5bbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f5bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f5bc0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6F5BC0u;
    SET_GPR_U32(ctx, 31, 0x6F5BC8u);
    ctx->pc = 0x6F5BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5BC0u;
    // 0x6f5bc4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F5BC0u, 0x6F5BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5BC8u;
label_6f5bc8:
    // 0x6f5bc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6f5bc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5bcc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f5bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f5bd0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6f5bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6f5bd4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F5BD4u;
    {
        const bool branch_taken_0x6f5bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F5BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5BD4u;
        // 0x6f5bd8: 0x2623fffe  addiu       $v1, $s1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5bd4) {
            ctx->pc = 0x6F5BF0u;
            goto label_6f5bf0;
        }
    }
    ctx->pc = 0x6F5BDCu;
    // 0x6f5bdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f5bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5be0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x6F5BE0u;
    SET_GPR_U32(ctx, 31, 0x6F5BE8u);
    ctx->pc = 0x6F5BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5BE0u;
    // 0x6f5be4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6F5BE0u, 0x6F5BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5BE8u;
label_6f5be8:
    // 0x6f5be8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6f5be8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5bec: 0x2623fffe  addiu       $v1, $s1, -0x2
    ctx->pc = 0x6f5becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
label_6f5bf0:
    // 0x6f5bf0: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x6f5bf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x6f5bf4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6F5BF4u;
    {
        const bool branch_taken_0x6f5bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5BF4u;
        // 0x6f5bf8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5bf4) {
            ctx->pc = 0x6F5C24u;
            goto label_6f5c24;
        }
    }
    ctx->pc = 0x6F5BFCu;
    // 0x6f5bfc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f5bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6f5c00: 0x24422460  addiu       $v0, $v0, 0x2460
    ctx->pc = 0x6f5c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9312));
    // 0x6f5c04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f5c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f5c08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f5c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f5c0c: 0x800008  jr          $a0
    ctx->pc = 0x6F5C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F5C14u: goto label_6f5c14;
            case 0x6F5C24u: goto label_6f5c24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5C0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F5C14u;
label_6f5c14:
    // 0x6f5c14: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x6f5c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6f5c18: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x6f5c18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f5c1c: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x6f5c1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x6f5c20: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x6f5c20u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_6f5c24:
    // 0x6f5c24: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6f5c24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5c28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6f5c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f5c2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6f5c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f5c30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6f5c30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f5c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f5c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f5c38: 0x3e00008  jr          $ra
    ctx->pc = 0x6F5C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F5C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5C38u;
        // 0x6f5c3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F5C40u;
    // 0x6f5c40: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6f5c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6f5c44: 0x0  nop
    ctx->pc = 0x6f5c44u;
    // NOP
    // 0x6f5c48: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6f5c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6f5c4c: 0x0  nop
    ctx->pc = 0x6f5c4cu;
    // NOP
    // 0x6f5c50: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x6f5c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6f5c54: 0x0  nop
    ctx->pc = 0x6f5c54u;
    // NOP
    // 0x6f5c58: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x6f5c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6f5c5c: 0x0  nop
    ctx->pc = 0x6f5c5cu;
    // NOP
}
