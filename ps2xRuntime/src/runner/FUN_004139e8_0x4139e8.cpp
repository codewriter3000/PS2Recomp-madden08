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

// Function: FUN_004139e8
// Address: 0x4139e8 - 0x413b18
void FUN_004139e8_0x4139e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004139e8_0x4139e8");
#endif

    switch (ctx->pc) {
        case 0x413a38u: goto label_413a38;
        case 0x413a5cu: goto label_413a5c;
        case 0x413a7cu: goto label_413a7c;
        case 0x413a90u: goto label_413a90;
        case 0x413abcu: goto label_413abc;
        case 0x413ad8u: goto label_413ad8;
        case 0x413af0u: goto label_413af0;
        default: break;
    }

    ctx->pc = 0x4139e8u;

    // 0x4139e8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4139e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4139ec: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x4139ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x4139f0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4139f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4139f4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4139f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4139f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4139f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4139fc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4139fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x413a00: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x413a00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x413a04: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x413a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x413a08: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x413a08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413a0c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x413a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x413a10: 0x27b30004  addiu       $s3, $sp, 0x4
    ctx->pc = 0x413a10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x413a14: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x413a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x413a18: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x413a18u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
    // 0x413a1c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x413a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x413a20: 0x3c150010  lui         $s5, 0x10
    ctx->pc = 0x413a20u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
    // 0x413a24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x413a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x413a28: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x413a28u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x413a2c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x413a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x413a30: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x413a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x413a34: 0x0  nop
    ctx->pc = 0x413a34u;
    // NOP
label_413a38:
    // 0x413a38: 0x8f8209a0  lw          $v0, 0x9A0($gp)
    ctx->pc = 0x413a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413a3c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x413a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x413a40: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x413a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x413a44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x413a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413a48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x413a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x413a4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x413a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413a50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x413a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413a54: 0xc105034  jal         func_4140D0
    ctx->pc = 0x413A54u;
    SET_GPR_U32(ctx, 31, 0x413A5Cu);
    ctx->pc = 0x413A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413A54u;
    // 0x413a58: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4140D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4140D0u, 0x413A54u, 0x413A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413A5Cu;
label_413a5c:
    // 0x413a5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x413a5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x413a60: 0x8f8609a0  lw          $a2, 0x9A0($gp)
    ctx->pc = 0x413a60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413a64: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x413a64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413a68: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x413a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x413a6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413a70: 0xd13021  addu        $a2, $a2, $s1
    ctx->pc = 0x413a70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x413a74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413A74u;
    SET_GPR_U32(ctx, 31, 0x413A7Cu);
    ctx->pc = 0x413A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413A74u;
    // 0x413a78: 0x268557e8  addiu       $a1, $s4, 0x57E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 22504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413A74u, 0x413A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413A7Cu;
label_413a7c:
    // 0x413a7c: 0x2e020015  sltiu       $v0, $s0, 0x15
    ctx->pc = 0x413a7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x413a80: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x413A80u;
    {
        const bool branch_taken_0x413a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x413A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413A80u;
        // 0x413a84: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413a80) {
            ctx->pc = 0x413A38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_413a38;
        }
    }
    ctx->pc = 0x413A88u;
    // 0x413a88: 0x24100015  addiu       $s0, $zero, 0x15
    ctx->pc = 0x413a88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x413a8c: 0x24110058  addiu       $s1, $zero, 0x58
    ctx->pc = 0x413a8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_413a90:
    // 0x413a90: 0x8f8209a0  lw          $v0, 0x9A0($gp)
    ctx->pc = 0x413a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413a94: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x413a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x413a98: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x413a98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413a9c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x413a9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413aa0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x413aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x413aa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413aa8: 0x26c55820  addiu       $a1, $s6, 0x5820
    ctx->pc = 0x413aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 22560));
    // 0x413aac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x413aacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413ab0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x413ab0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413ab4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413AB4u;
    SET_GPR_U32(ctx, 31, 0x413ABCu);
    ctx->pc = 0x413AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413AB4u;
    // 0x413ab8: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413AB4u, 0x413ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413ABCu;
label_413abc:
    // 0x413abc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x413abcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x413ac0: 0x8f8609a0  lw          $a2, 0x9A0($gp)
    ctx->pc = 0x413ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413ac4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413ac8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x413ac8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x413acc: 0x26a55878  addiu       $a1, $s5, 0x5878
    ctx->pc = 0x413accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 22648));
    // 0x413ad0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413AD0u;
    SET_GPR_U32(ctx, 31, 0x413AD8u);
    ctx->pc = 0x413AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413AD0u;
    // 0x413ad4: 0xd13021  addu        $a2, $a2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413AD0u, 0x413AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413AD8u;
label_413ad8:
    // 0x413ad8: 0x2e030017  sltiu       $v1, $s0, 0x17
    ctx->pc = 0x413ad8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x413adc: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x413ADCu;
    {
        const bool branch_taken_0x413adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x413AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413ADCu;
        // 0x413ae0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413adc) {
            ctx->pc = 0x413A90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_413a90;
        }
    }
    ctx->pc = 0x413AE4u;
    // 0x413ae4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x413ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x413ae8: 0xc104dc2  jal         func_413708
    ctx->pc = 0x413AE8u;
    SET_GPR_U32(ctx, 31, 0x413AF0u);
    ctx->pc = 0x413AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413AE8u;
    // 0x413aec: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413708u, 0x413AE8u, 0x413AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413AF0u;
label_413af0:
    // 0x413af0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x413af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x413af4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x413af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x413af8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x413af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x413afc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x413afcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x413b00: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x413b00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x413b04: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x413b04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x413b08: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x413b08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x413b0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x413b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x413b10: 0x3e00008  jr          $ra
    ctx->pc = 0x413B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x413B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413B10u;
        // 0x413b14: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x413B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x413B18u;
}
