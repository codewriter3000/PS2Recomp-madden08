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

// Function: sub_00817BA0
// Address: 0x817ba0 - 0x817c90
void sub_00817BA0_0x817ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00817BA0_0x817ba0");
#endif

    switch (ctx->pc) {
        case 0x817bfcu: goto label_817bfc;
        case 0x817c10u: goto label_817c10;
        case 0x817c54u: goto label_817c54;
        default: break;
    }

    ctx->pc = 0x817ba0u;

    // 0x817ba0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x817ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x817ba4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x817ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x817ba8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x817ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x817bac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x817bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x817bb0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x817bb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817bb4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x817bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x817bb8: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x817bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x817bbc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x817bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x817bc0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x817bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x817bc4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x817bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x817bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x817bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x817bcc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x817bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x817bd0: 0x8e51001c  lw          $s1, 0x1C($s2)
    ctx->pc = 0x817bd0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x817bd4: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x817BD4u;
    {
        const bool branch_taken_0x817bd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x817BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817BD4u;
        // 0x817bd8: 0x8cb30034  lw          $s3, 0x34($a1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817bd4) {
            ctx->pc = 0x817C64u;
            goto label_817c64;
        }
    }
    ctx->pc = 0x817BDCu;
    // 0x817bdc: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x817bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x817be0: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x817be0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x817be4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x817BE4u;
    {
        const bool branch_taken_0x817be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x817BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817BE4u;
        // 0x817be8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817be4) {
            ctx->pc = 0x817BF0u;
            goto label_817bf0;
        }
    }
    ctx->pc = 0x817BECu;
    // 0x817bec: 0x8c750038  lw          $s5, 0x38($v1)
    ctx->pc = 0x817becu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_817bf0:
    // 0x817bf0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x817bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817bf4: 0xc205ec6  jal         func_817B18
    ctx->pc = 0x817BF4u;
    SET_GPR_U32(ctx, 31, 0x817BFCu);
    ctx->pc = 0x817BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817BF4u;
    // 0x817bf8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817B18u, 0x817BF4u, 0x817BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817BFCu;
label_817bfc:
    // 0x817bfc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x817bfcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817c00: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x817c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x817c04: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x817C04u;
    {
        const bool branch_taken_0x817c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x817C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817C04u;
        // 0x817c08: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817c04) {
            ctx->pc = 0x817C64u;
            goto label_817c64;
        }
    }
    ctx->pc = 0x817C0Cu;
    // 0x817c0c: 0x0  nop
    ctx->pc = 0x817c0cu;
    // NOP
label_817c10:
    // 0x817c10: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x817C10u;
    {
        const bool branch_taken_0x817c10 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x817C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817C10u;
        // 0x817c14: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817c10) {
            ctx->pc = 0x817C20u;
            goto label_817c20;
        }
    }
    ctx->pc = 0x817C18u;
    // 0x817c18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x817C18u;
    {
        const bool branch_taken_0x817c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x817C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817C18u;
        // 0x817c1c: 0x2a22821  addu        $a1, $s5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817c18) {
            ctx->pc = 0x817C24u;
            goto label_817c24;
        }
    }
    ctx->pc = 0x817C20u;
label_817c20:
    // 0x817c20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x817c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_817c24:
    // 0x817c24: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x817c24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x817c28: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x817c28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817c2c: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x817c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x817c30: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x817c30u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817c34: 0x8e28000c  lw          $t0, 0xC($s1)
    ctx->pc = 0x817c34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x817c38: 0xf43821  addu        $a3, $a3, $s4
    ctx->pc = 0x817c38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 20)));
    // 0x817c3c: 0x8e290014  lw          $t1, 0x14($s1)
    ctx->pc = 0x817c3cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x817c40: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x817c40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x817c44: 0x8e4a0020  lw          $t2, 0x20($s2)
    ctx->pc = 0x817c44u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x817c48: 0x26940018  addiu       $s4, $s4, 0x18
    ctx->pc = 0x817c48u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x817c4c: 0xc205d12  jal         func_817448
    ctx->pc = 0x817C4Cu;
    SET_GPR_U32(ctx, 31, 0x817C54u);
    ctx->pc = 0x817C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817C4Cu;
    // 0x817c50: 0x26730080  addiu       $s3, $s3, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817448u, 0x817C4Cu, 0x817C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817C54u;
label_817c54:
    // 0x817c54: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x817c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x817c58: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x817c58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x817c5c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x817C5Cu;
    {
        const bool branch_taken_0x817c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x817c5c) {
            ctx->pc = 0x817C10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_817c10;
        }
    }
    ctx->pc = 0x817C64u;
label_817c64:
    // 0x817c64: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x817c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x817c68: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x817c68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x817c6c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x817c6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x817c70: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x817c70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x817c74: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x817c74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x817c78: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x817c78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x817c7c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x817c7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x817c80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x817c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x817c84: 0x3e00008  jr          $ra
    ctx->pc = 0x817C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x817C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817C84u;
        // 0x817c88: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x817C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x817C8Cu;
    // 0x817c8c: 0x0  nop
    ctx->pc = 0x817c8cu;
    // NOP
}
