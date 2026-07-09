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

// Function: FUN_00255ba8
// Address: 0x255ba8 - 0x255cb0
void FUN_00255ba8_0x255ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00255ba8_0x255ba8");
#endif

    switch (ctx->pc) {
        case 0x255bf0u: goto label_255bf0;
        case 0x255c24u: goto label_255c24;
        case 0x255c48u: goto label_255c48;
        case 0x255c68u: goto label_255c68;
        case 0x255c88u: goto label_255c88;
        default: break;
    }

    ctx->pc = 0x255ba8u;

    // 0x255ba8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x255ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x255bac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x255bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x255bb0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x255bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x255bb4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x255bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x255bb8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x255bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x255bbc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x255bbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255bc0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x255bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x255bc4: 0x2410007f  addiu       $s0, $zero, 0x7F
    ctx->pc = 0x255bc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x255bc8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x255bc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255bcc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x255bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255bd0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x255bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x255bd4: 0x24a543e8  addiu       $a1, $a1, 0x43E8
    ctx->pc = 0x255bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17384));
    // 0x255bd8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x255bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x255bdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255be0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x255be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x255be4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x255be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x255be8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x255BE8u;
    SET_GPR_U32(ctx, 31, 0x255BF0u);
    ctx->pc = 0x255BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255BE8u;
    // 0x255bec: 0xafb00040  sw          $s0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x255BE8u, 0x255BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255BF0u;
label_255bf0:
    // 0x255bf0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x255bf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255bf4: 0x56400017  bnel        $s2, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x255BF4u;
    {
        const bool branch_taken_0x255bf4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x255bf4) {
            ctx->pc = 0x255BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x255BF4u;
            // 0x255bf8: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x255C54u;
            goto label_255c54;
        }
    }
    ctx->pc = 0x255BFCu;
    // 0x255bfc: 0x8fa90040  lw          $t1, 0x40($sp)
    ctx->pc = 0x255bfcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x255c00: 0x11300013  beq         $t1, $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x255C00u;
    {
        const bool branch_taken_0x255c00 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 16));
        ctx->pc = 0x255C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C00u;
        // 0x255c04: 0x27b10010  addiu       $s1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255c00) {
            ctx->pc = 0x255C50u;
            goto label_255c50;
        }
    }
    ctx->pc = 0x255C08u;
    // 0x255c08: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x255c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255c0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x255c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255c10: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x255c10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x255c14: 0x24a54448  addiu       $a1, $a1, 0x4448
    ctx->pc = 0x255c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17480));
    // 0x255c18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255c1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x255C1Cu;
    SET_GPR_U32(ctx, 31, 0x255C24u);
    ctx->pc = 0x255C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255C1Cu;
    // 0x255c20: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x255C1Cu, 0x255C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255C24u;
label_255c24:
    // 0x255c24: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x255c24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x255c28: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x255c28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x255c2c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x255c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x255c30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x255c30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255c34: 0x24c6bcf0  addiu       $a2, $a2, -0x4310
    ctx->pc = 0x255c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950128));
    // 0x255c38: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x255c38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255c3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x255c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255c40: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x255C40u;
    SET_GPR_U32(ctx, 31, 0x255C48u);
    ctx->pc = 0x255C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255C40u;
    // 0x255c44: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x255C40u, 0x255C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255C48u;
label_255c48:
    // 0x255c48: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x255C48u;
    {
        const bool branch_taken_0x255c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C48u;
        // 0x255c4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255c48) {
            ctx->pc = 0x255C74u;
            goto label_255c74;
        }
    }
    ctx->pc = 0x255C50u;
label_255c50:
    // 0x255c50: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x255c50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_255c54:
    // 0x255c54: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x255c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255c58: 0x24a544a0  addiu       $a1, $a1, 0x44A0
    ctx->pc = 0x255c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17568));
    // 0x255c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x255c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255c60: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x255C60u;
    SET_GPR_U32(ctx, 31, 0x255C68u);
    ctx->pc = 0x255C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255C60u;
    // 0x255c64: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x255C60u, 0x255C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255C68u;
label_255c68:
    // 0x255c68: 0x2403ff65  addiu       $v1, $zero, -0x9B
    ctx->pc = 0x255c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967141));
    // 0x255c6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x255c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255c70: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x255c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
label_255c74:
    // 0x255c74: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x255C74u;
    {
        const bool branch_taken_0x255c74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x255C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255C74u;
        // 0x255c78: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255c74) {
            ctx->pc = 0x255C8Cu;
            goto label_255c8c;
        }
    }
    ctx->pc = 0x255C7Cu;
    // 0x255c7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x255c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255c80: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x255C80u;
    SET_GPR_U32(ctx, 31, 0x255C88u);
    ctx->pc = 0x255C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255C80u;
    // 0x255c84: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x255C80u, 0x255C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255C88u;
label_255c88:
    // 0x255c88: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x255c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_255c8c:
    // 0x255c8c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x255c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x255c90: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x255c90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x255c94: 0x2442009b  addiu       $v0, $v0, 0x9B
    ctx->pc = 0x255c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 155));
    // 0x255c98: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x255c98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x255c9c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x255c9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x255ca0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x255ca0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x255ca4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x255ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x255ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x255CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255CA8u;
        // 0x255cac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255CB0u;
}
