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

// Function: sub_004AAC38
// Address: 0x4aac38 - 0x4aacc0
void sub_004AAC38_0x4aac38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AAC38_0x4aac38");
#endif

    switch (ctx->pc) {
        case 0x4aac8cu: goto label_4aac8c;
        case 0x4aaca4u: goto label_4aaca4;
        default: break;
    }

    ctx->pc = 0x4aac38u;

    // 0x4aac38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4aac38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4aac3c: 0x3c025245  lui         $v0, 0x5245
    ctx->pc = 0x4aac3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21061 << 16));
    // 0x4aac40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4aac40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4aac44: 0x34424632  ori         $v0, $v0, 0x4632
    ctx->pc = 0x4aac44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17970);
    // 0x4aac48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4aac48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4aac4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4aac4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aac50: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x4aac50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4aac54: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4AAC54u;
    {
        const bool branch_taken_0x4aac54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AAC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAC54u;
        // 0x4aac58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aac54) {
            ctx->pc = 0x4AACA8u;
            goto label_4aaca8;
        }
    }
    ctx->pc = 0x4AAC5Cu;
    // 0x4aac5c: 0x3c025245  lui         $v0, 0x5245
    ctx->pc = 0x4aac5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21061 << 16));
    // 0x4aac60: 0x34424633  ori         $v0, $v0, 0x4633
    ctx->pc = 0x4aac60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17971);
    // 0x4aac64: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x4aac64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x4aac68: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AAC68u;
    {
        const bool branch_taken_0x4aac68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAC68u;
        // 0x4aac6c: 0x3c025245  lui         $v0, 0x5245 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21061 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aac68) {
            ctx->pc = 0x4AAC7Cu;
            goto label_4aac7c;
        }
    }
    ctx->pc = 0x4AAC70u;
    // 0x4aac70: 0x34424653  ori         $v0, $v0, 0x4653
    ctx->pc = 0x4aac70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18003);
    // 0x4aac74: 0x54a2000d  bnel        $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4AAC74u;
    {
        const bool branch_taken_0x4aac74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x4aac74) {
            ctx->pc = 0x4AAC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AAC74u;
            // 0x4aac78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AACACu;
            goto label_4aacac;
        }
    }
    ctx->pc = 0x4AAC7Cu;
label_4aac7c:
    // 0x4aac7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4aac7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aac80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4aac80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aac84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4AAC84u;
    SET_GPR_U32(ctx, 31, 0x4AAC8Cu);
    ctx->pc = 0x4AAC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AAC84u;
    // 0x4aac88: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4AAC84u, 0x4AAC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAC8Cu;
label_4aac8c:
    // 0x4aac8c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x4aac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x4aac90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4aac90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aac94: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4aac94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4aac98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4aac98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aac9c: 0xc146fe6  jal         func_51BF98
    ctx->pc = 0x4AAC9Cu;
    SET_GPR_U32(ctx, 31, 0x4AACA4u);
    ctx->pc = 0x4AACA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AAC9Cu;
    // 0x4aaca0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF98u, 0x4AAC9Cu, 0x4AACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AACA4u;
label_4aaca4:
    // 0x4aaca4: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x4aaca4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4aaca8:
    // 0x4aaca8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4aaca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4aacac:
    // 0x4aacac: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4aacacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aacb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4aacb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4aacb4: 0x3e00008  jr          $ra
    ctx->pc = 0x4AACB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AACB4u;
        // 0x4aacb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AACB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AACBCu;
    // 0x4aacbc: 0x0  nop
    ctx->pc = 0x4aacbcu;
    // NOP
}
