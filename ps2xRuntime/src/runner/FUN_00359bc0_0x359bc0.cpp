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

// Function: FUN_00359bc0
// Address: 0x359bc0 - 0x359c6c
void FUN_00359bc0_0x359bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359bc0_0x359bc0");
#endif

    switch (ctx->pc) {
        case 0x359bc0u: goto label_359bc0;
        case 0x359bc4u: goto label_359bc4;
        case 0x359bc8u: goto label_359bc8;
        case 0x359bccu: goto label_359bcc;
        case 0x359bd0u: goto label_359bd0;
        case 0x359bd4u: goto label_359bd4;
        case 0x359bd8u: goto label_359bd8;
        case 0x359bdcu: goto label_359bdc;
        case 0x359be0u: goto label_359be0;
        case 0x359be4u: goto label_359be4;
        case 0x359be8u: goto label_359be8;
        case 0x359becu: goto label_359bec;
        case 0x359bf0u: goto label_359bf0;
        case 0x359bf4u: goto label_359bf4;
        case 0x359bf8u: goto label_359bf8;
        case 0x359bfcu: goto label_359bfc;
        case 0x359c00u: goto label_359c00;
        case 0x359c04u: goto label_359c04;
        case 0x359c08u: goto label_359c08;
        case 0x359c0cu: goto label_359c0c;
        case 0x359c10u: goto label_359c10;
        case 0x359c14u: goto label_359c14;
        case 0x359c18u: goto label_359c18;
        case 0x359c1cu: goto label_359c1c;
        case 0x359c20u: goto label_359c20;
        case 0x359c24u: goto label_359c24;
        case 0x359c28u: goto label_359c28;
        case 0x359c2cu: goto label_359c2c;
        case 0x359c30u: goto label_359c30;
        case 0x359c34u: goto label_359c34;
        case 0x359c38u: goto label_359c38;
        case 0x359c3cu: goto label_359c3c;
        case 0x359c40u: goto label_359c40;
        case 0x359c44u: goto label_359c44;
        case 0x359c48u: goto label_359c48;
        case 0x359c4cu: goto label_359c4c;
        case 0x359c50u: goto label_359c50;
        case 0x359c54u: goto label_359c54;
        case 0x359c58u: goto label_359c58;
        case 0x359c5cu: goto label_359c5c;
        case 0x359c60u: goto label_359c60;
        case 0x359c64u: goto label_359c64;
        case 0x359c68u: goto label_359c68;
        default: break;
    }

    ctx->pc = 0x359bc0u;

label_359bc0:
    // 0x359bc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x359bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_359bc4:
    // 0x359bc4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x359bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_359bc8:
    // 0x359bc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x359bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_359bcc:
    // 0x359bcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x359bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_359bd0:
    // 0x359bd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x359bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_359bd4:
    // 0x359bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359bd8:
    // 0x359bd8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x359bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_359bdc:
    // 0x359bdc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x359bdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_359be0:
    // 0x359be0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x359be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_359be4:
    // 0x359be4: 0x40f809  jalr        $v0
label_359be8:
    if (ctx->pc == 0x359BE8u) {
        ctx->pc = 0x359BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359BE4u;
        // 0x359be8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359BECu;
        goto label_359bec;
    }
    ctx->pc = 0x359BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x359BECu);
        ctx->pc = 0x359BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359BE4u;
        // 0x359be8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359BE4u, 0x359BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359BECu;
label_359bec:
    // 0x359bec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x359becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_359bf0:
    // 0x359bf0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x359bf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_359bf4:
    // 0x359bf4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x359bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_359bf8:
    // 0x359bf8: 0xa0f809  jalr        $a1
label_359bfc:
    if (ctx->pc == 0x359BFCu) {
        ctx->pc = 0x359BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359BF8u;
        // 0x359bfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359C00u;
        goto label_359c00;
    }
    ctx->pc = 0x359BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x359C00u);
        ctx->pc = 0x359BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359BF8u;
        // 0x359bfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359BF8u, 0x359C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359C00u;
label_359c00:
    // 0x359c00: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x359c00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_359c04:
    // 0x359c04: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x359c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_359c08:
    // 0x359c08: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x359c08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_359c0c:
    // 0x359c0c: 0x24a5e878  addiu       $a1, $a1, -0x1788
    ctx->pc = 0x359c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961272));
label_359c10:
    // 0x359c10: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x359c10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_359c14:
    // 0x359c14: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x359c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_359c18:
    // 0x359c18: 0x60f809  jalr        $v1
label_359c1c:
    if (ctx->pc == 0x359C1Cu) {
        ctx->pc = 0x359C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C18u;
        // 0x359c1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359C20u;
        goto label_359c20;
    }
    ctx->pc = 0x359C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359C20u);
        ctx->pc = 0x359C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C18u;
        // 0x359c1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359C18u, 0x359C20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359C20u;
label_359c20:
    // 0x359c20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x359c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_359c24:
    // 0x359c24: 0xc0d676e  jal         func_359DB8
label_359c28:
    if (ctx->pc == 0x359C28u) {
        ctx->pc = 0x359C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C24u;
        // 0x359c28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359C2Cu;
        goto label_359c2c;
    }
    ctx->pc = 0x359C24u;
    SET_GPR_U32(ctx, 31, 0x359C2Cu);
    ctx->pc = 0x359C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359C24u;
    // 0x359c28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x359C24u, 0x359C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359C2Cu;
label_359c2c:
    // 0x359c2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x359c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_359c30:
    // 0x359c30: 0x6200008  bltz        $s1, . + 4 + (0x8 << 2)
label_359c34:
    if (ctx->pc == 0x359C34u) {
        ctx->pc = 0x359C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C30u;
        // 0x359c34: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359C38u;
        goto label_359c38;
    }
    ctx->pc = 0x359C30u;
    {
        const bool branch_taken_0x359c30 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x359C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C30u;
        // 0x359c34: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359c30) {
            ctx->pc = 0x359C54u;
            goto label_359c54;
        }
    }
    ctx->pc = 0x359C38u;
label_359c38:
    // 0x359c38: 0x8c82010c  lw          $v0, 0x10C($a0)
    ctx->pc = 0x359c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
label_359c3c:
    // 0x359c3c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x359c3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_359c40:
    // 0x359c40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_359c44:
    if (ctx->pc == 0x359C44u) {
        ctx->pc = 0x359C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C40u;
        // 0x359c44: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359C48u;
        goto label_359c48;
    }
    ctx->pc = 0x359C40u;
    {
        const bool branch_taken_0x359c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x359C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C40u;
        // 0x359c44: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359c40) {
            ctx->pc = 0x359C54u;
            goto label_359c54;
        }
    }
    ctx->pc = 0x359C48u;
label_359c48:
    // 0x359c48: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x359c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_359c4c:
    // 0x359c4c: 0x8c430110  lw          $v1, 0x110($v0)
    ctx->pc = 0x359c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
label_359c50:
    // 0x359c50: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x359c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_359c54:
    // 0x359c54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x359c54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359c58:
    // 0x359c58: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x359c58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_359c5c:
    // 0x359c5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x359c5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_359c60:
    // 0x359c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359c64:
    // 0x359c64: 0x3e00008  jr          $ra
label_359c68:
    if (ctx->pc == 0x359C68u) {
        ctx->pc = 0x359C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C64u;
        // 0x359c68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359C6Cu;
        goto label_fallthrough_0x359c64;
    }
    ctx->pc = 0x359C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359C64u;
        // 0x359c68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x359c64:
    ctx->pc = 0x359C6Cu;
}
