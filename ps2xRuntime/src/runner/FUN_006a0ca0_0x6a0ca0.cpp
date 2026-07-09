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

// Function: FUN_006a0ca0
// Address: 0x6a0ca0 - 0x6a0d80
void FUN_006a0ca0_0x6a0ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a0ca0_0x6a0ca0");
#endif

    switch (ctx->pc) {
        case 0x6a0ce0u: goto label_6a0ce0;
        case 0x6a0cfcu: goto label_6a0cfc;
        case 0x6a0d08u: goto label_6a0d08;
        case 0x6a0d30u: goto label_6a0d30;
        case 0x6a0d48u: goto label_6a0d48;
        case 0x6a0d54u: goto label_6a0d54;
        case 0x6a0d5cu: goto label_6a0d5c;
        case 0x6a0d64u: goto label_6a0d64;
        default: break;
    }

    ctx->pc = 0x6a0ca0u;

    // 0x6a0ca0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6a0ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6a0ca4: 0x8f83b358  lw          $v1, -0x4CA8($gp)
    ctx->pc = 0x6a0ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947672)));
    // 0x6a0ca8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6a0ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6a0cac: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x6a0cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6a0cb0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6a0cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6a0cb4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6a0cb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0cb8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6a0cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6a0cbc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6a0cbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0cc0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6a0cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6a0cc4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A0CC4u;
    {
        const bool branch_taken_0x6a0cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A0CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0CC4u;
        // 0x6a0cc8: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0cc4) {
            ctx->pc = 0x6A0CE8u;
            goto label_6a0ce8;
        }
    }
    ctx->pc = 0x6A0CCCu;
    // 0x6a0ccc: 0x8f84b35c  lw          $a0, -0x4CA4($gp)
    ctx->pc = 0x6a0cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    // 0x6a0cd0: 0x9388b360  lbu         $t0, -0x4CA0($gp)
    ctx->pc = 0x6a0cd0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947680)));
    // 0x6a0cd4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x6a0cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6a0cd8: 0xc1c2448  jal         func_709120
    ctx->pc = 0x6A0CD8u;
    SET_GPR_U32(ctx, 31, 0x6A0CE0u);
    ctx->pc = 0x6A0CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0CD8u;
    // 0x6a0cdc: 0x27a70044  addiu       $a3, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709120u, 0x6A0CD8u, 0x6A0CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0CE0u;
label_6a0ce0:
    // 0x6a0ce0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A0CE0u;
    {
        const bool branch_taken_0x6a0ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0CE0u;
        // 0x6a0ce4: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0ce0) {
            ctx->pc = 0x6A0D00u;
            goto label_6a0d00;
        }
    }
    ctx->pc = 0x6A0CE8u;
label_6a0ce8:
    // 0x6a0ce8: 0x8f84b35c  lw          $a0, -0x4CA4($gp)
    ctx->pc = 0x6a0ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    // 0x6a0cec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6a0cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0cf0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x6a0cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6a0cf4: 0xc1c24da  jal         func_709368
    ctx->pc = 0x6A0CF4u;
    SET_GPR_U32(ctx, 31, 0x6A0CFCu);
    ctx->pc = 0x6A0CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0CF4u;
    // 0x6a0cf8: 0x27a70044  addiu       $a3, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709368u, 0x6A0CF4u, 0x6A0CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0CFCu;
label_6a0cfc:
    // 0x6a0cfc: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x6a0cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_6a0d00:
    // 0x6a0d00: 0xc1c2372  jal         func_708DC8
    ctx->pc = 0x6A0D00u;
    SET_GPR_U32(ctx, 31, 0x6A0D08u);
    ctx->pc = 0x6A0D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0D00u;
    // 0x6a0d04: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DC8u, 0x6A0D00u, 0x6A0D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0D08u;
label_6a0d08:
    // 0x6a0d08: 0x128400  sll         $s0, $s2, 16
    ctx->pc = 0x6a0d08u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x6a0d0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a0d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0d10: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x6a0d10u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x6a0d14: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x6a0d14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a0d18: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6a0d18u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0d1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6a0d1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0d20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a0d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0d24: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6a0d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0d28: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x6A0D28u;
    SET_GPR_U32(ctx, 31, 0x6A0D30u);
    ctx->pc = 0x6A0D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0D28u;
    // 0x6a0d2c: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x6A0D28u, 0x6A0D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0D30u;
label_6a0d30:
    // 0x6a0d30: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x6a0d30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6a0d34: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x6a0d34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6a0d38: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6a0d38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0d3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a0d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0d40: 0xc1f2b28  jal         func_7CACA0
    ctx->pc = 0x6A0D40u;
    SET_GPR_U32(ctx, 31, 0x6A0D48u);
    ctx->pc = 0x6A0D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0D40u;
    // 0x6a0d44: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACA0u, 0x6A0D40u, 0x6A0D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0D48u;
label_6a0d48:
    // 0x6a0d48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a0d48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0d4c: 0xc1f29ec  jal         func_7CA7B0
    ctx->pc = 0x6A0D4Cu;
    SET_GPR_U32(ctx, 31, 0x6A0D54u);
    ctx->pc = 0x6A0D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0D4Cu;
    // 0x6a0d50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x6A0D4Cu, 0x6A0D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0D54u;
label_6a0d54:
    // 0x6a0d54: 0xc1f2a02  jal         func_7CA808
    ctx->pc = 0x6A0D54u;
    SET_GPR_U32(ctx, 31, 0x6A0D5Cu);
    ctx->pc = 0x6A0D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0D54u;
    // 0x6a0d58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x6A0D54u, 0x6A0D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0D5Cu;
label_6a0d5c:
    // 0x6a0d5c: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x6A0D5Cu;
    SET_GPR_U32(ctx, 31, 0x6A0D64u);
    ctx->pc = 0x6A0D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0D5Cu;
    // 0x6a0d60: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x6A0D5Cu, 0x6A0D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0D64u;
label_6a0d64:
    // 0x6a0d64: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6a0d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6a0d68: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6a0d68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6a0d6c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6a0d6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6a0d70: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6a0d70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a0d74: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6a0d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a0d78: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A0D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0D78u;
        // 0x6a0d7c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0D80u;
}
