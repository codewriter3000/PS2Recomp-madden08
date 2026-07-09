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

// Function: sub_00255AE0
// Address: 0x255ae0 - 0x255ba8
void sub_00255AE0_0x255ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255AE0_0x255ae0");
#endif

    switch (ctx->pc) {
        case 0x255b20u: goto label_255b20;
        case 0x255b48u: goto label_255b48;
        case 0x255b6cu: goto label_255b6c;
        case 0x255b84u: goto label_255b84;
        default: break;
    }

    ctx->pc = 0x255ae0u;

    // 0x255ae0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x255ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x255ae4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x255ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x255ae8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x255ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x255aec: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x255aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x255af0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x255af0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255af4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x255af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x255af8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x255af8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255afc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x255afcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255b00: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x255b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x255b04: 0x24a51cf0  addiu       $a1, $a1, 0x1CF0
    ctx->pc = 0x255b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7408));
    // 0x255b08: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x255b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x255b0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255b10: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x255b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x255b14: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x255b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x255b18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x255B18u;
    SET_GPR_U32(ctx, 31, 0x255B20u);
    ctx->pc = 0x255B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B18u;
    // 0x255b1c: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x255B18u, 0x255B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B20u;
label_255b20:
    // 0x255b20: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x255B20u;
    {
        const bool branch_taken_0x255b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x255B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255B20u;
        // 0x255b24: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255b20) {
            ctx->pc = 0x255B88u;
            goto label_255b88;
        }
    }
    ctx->pc = 0x255B28u;
    // 0x255b28: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x255b28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x255b2c: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x255b2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x255b30: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x255b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255b34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x255b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255b38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255b3c: 0x24a51d18  addiu       $a1, $a1, 0x1D18
    ctx->pc = 0x255b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7448));
    // 0x255b40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x255B40u;
    SET_GPR_U32(ctx, 31, 0x255B48u);
    ctx->pc = 0x255B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B40u;
    // 0x255b44: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x255B40u, 0x255B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B48u;
label_255b48:
    // 0x255b48: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x255b48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x255b4c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x255b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x255b50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x255b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255b54: 0x24c6bcf0  addiu       $a2, $a2, -0x4310
    ctx->pc = 0x255b54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950128));
    // 0x255b58: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x255b58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255b5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x255b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255b60: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x255b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x255b64: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x255B64u;
    SET_GPR_U32(ctx, 31, 0x255B6Cu);
    ctx->pc = 0x255B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B64u;
    // 0x255b68: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x255B64u, 0x255B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B6Cu;
label_255b6c:
    // 0x255b6c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x255B6Cu;
    {
        const bool branch_taken_0x255b6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x255B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255B6Cu;
        // 0x255b70: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255b6c) {
            ctx->pc = 0x255B88u;
            goto label_255b88;
        }
    }
    ctx->pc = 0x255B74u;
    // 0x255b74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x255b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255b78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x255b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255b7c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x255B7Cu;
    SET_GPR_U32(ctx, 31, 0x255B84u);
    ctx->pc = 0x255B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255B7Cu;
    // 0x255b80: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x255B7Cu, 0x255B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255B84u;
label_255b84:
    // 0x255b84: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x255b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_255b88:
    // 0x255b88: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x255b88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x255b8c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x255b8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x255b90: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x255b90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x255b94: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x255b94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x255b98: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x255b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x255b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x255B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255B9Cu;
        // 0x255ba0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255BA4u;
    // 0x255ba4: 0x0  nop
    ctx->pc = 0x255ba4u;
    // NOP
}
