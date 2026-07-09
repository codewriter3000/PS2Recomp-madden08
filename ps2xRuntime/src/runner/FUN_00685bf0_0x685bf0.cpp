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

// Function: FUN_00685bf0
// Address: 0x685bf0 - 0x685ce8
void FUN_00685bf0_0x685bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00685bf0_0x685bf0");
#endif

    switch (ctx->pc) {
        case 0x685c68u: goto label_685c68;
        case 0x685c78u: goto label_685c78;
        case 0x685c98u: goto label_685c98;
        default: break;
    }

    ctx->pc = 0x685bf0u;

    // 0x685bf0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x685bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x685bf4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x685bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x685bf8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x685bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x685bfc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x685bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685c00: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x685c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x685c04: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x685c04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x685c08: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x685c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x685c0c: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x685c0cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x685c10: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x685c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x685c14: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x685c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x685c18: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x685c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x685c1c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x685C1Cu;
    {
        const bool branch_taken_0x685c1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x685C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685C1Cu;
        // 0x685c20: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685c1c) {
            ctx->pc = 0x685C38u;
            goto label_685c38;
        }
    }
    ctx->pc = 0x685C24u;
    // 0x685c24: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x685c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x685c28: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x685c28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685c2c: 0x8c43b4b0  lw          $v1, -0x4B50($v0)
    ctx->pc = 0x685c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B4B0u));
    // 0x685c30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x685C30u;
    {
        const bool branch_taken_0x685c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685C30u;
        // 0x685c34: 0x2442b4b0  addiu       $v0, $v0, -0x4B50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685c30) {
            ctx->pc = 0x685C48u;
            goto label_685c48;
        }
    }
    ctx->pc = 0x685C38u;
label_685c38:
    // 0x685c38: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x685c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x685c3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x685c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685c40: 0x8c43b4c0  lw          $v1, -0x4B40($v0)
    ctx->pc = 0x685c40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B4C0u));
    // 0x685c44: 0x2442b4c0  addiu       $v0, $v0, -0x4B40
    ctx->pc = 0x685c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948032));
label_685c48:
    // 0x685c48: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x685c48u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x685c4c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x685C4Cu;
    {
        const bool branch_taken_0x685c4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x685C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685C4Cu;
        // 0x685c50: 0x3c16008e  lui         $s6, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685c4c) {
            ctx->pc = 0x685CBCu;
            goto label_685cbc;
        }
    }
    ctx->pc = 0x685C54u;
    // 0x685c54: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x685c54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x685c58: 0x3c15008e  lui         $s5, 0x8E
    ctx->pc = 0x685c58u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)142 << 16));
    // 0x685c5c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x685c5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x685c60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x685c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685c64: 0x0  nop
    ctx->pc = 0x685c64u;
    // NOP
label_685c68:
    // 0x685c68: 0x26c5b728  addiu       $a1, $s6, -0x48D8
    ctx->pc = 0x685c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294948648));
    // 0x685c6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x685c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685c70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685C70u;
    SET_GPR_U32(ctx, 31, 0x685C78u);
    ctx->pc = 0x685C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685C70u;
    // 0x685c74: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685C70u, 0x685C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685C78u;
label_685c78:
    // 0x685c78: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x685C78u;
    {
        const bool branch_taken_0x685c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x685C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685C78u;
        // 0x685c7c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685c78) {
            ctx->pc = 0x685CBCu;
            goto label_685cbc;
        }
    }
    ctx->pc = 0x685C80u;
    // 0x685c80: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x685c80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x685c84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x685c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685c88: 0x26a5b8e8  addiu       $a1, $s5, -0x4718
    ctx->pc = 0x685c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294949096));
    // 0x685c8c: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x685c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x685c90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685C90u;
    SET_GPR_U32(ctx, 31, 0x685C98u);
    ctx->pc = 0x685C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685C90u;
    // 0x685c94: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685C90u, 0x685C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685C98u;
label_685c98:
    // 0x685c98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x685c98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685c9c: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x685C9Cu;
    {
        const bool branch_taken_0x685c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x685c9c) {
            ctx->pc = 0x685CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x685C9Cu;
            // 0x685ca0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x685CB4u;
            goto label_685cb4;
        }
    }
    ctx->pc = 0x685CA4u;
    // 0x685ca4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x685ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x685ca8: 0x54540002  bnel        $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x685CA8u;
    {
        const bool branch_taken_0x685ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x685ca8) {
            ctx->pc = 0x685CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x685CA8u;
            // 0x685cac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x685CB4u;
            goto label_685cb4;
        }
    }
    ctx->pc = 0x685CB0u;
    // 0x685cb0: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x685cb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_685cb4:
    // 0x685cb4: 0x1060ffec  beqz        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x685CB4u;
    {
        const bool branch_taken_0x685cb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x685CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685CB4u;
        // 0x685cb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685cb4) {
            ctx->pc = 0x685C68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_685c68;
        }
    }
    ctx->pc = 0x685CBCu;
label_685cbc:
    // 0x685cbc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x685cbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685cc0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x685cc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x685cc4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x685cc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x685cc8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x685cc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x685ccc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x685cccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x685cd0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x685cd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x685cd4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x685cd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x685cd8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x685cd8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x685cdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x685cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x685ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x685CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x685CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685CE0u;
        // 0x685ce4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x685CE8u;
}
