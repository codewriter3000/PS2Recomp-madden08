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

// Function: sub_00327B80
// Address: 0x327b80 - 0x327c38
void sub_00327B80_0x327b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327B80_0x327b80");
#endif

    switch (ctx->pc) {
        case 0x327b80u: goto label_327b80;
        case 0x327b84u: goto label_327b84;
        case 0x327b88u: goto label_327b88;
        case 0x327b8cu: goto label_327b8c;
        case 0x327b90u: goto label_327b90;
        case 0x327b94u: goto label_327b94;
        case 0x327b98u: goto label_327b98;
        case 0x327b9cu: goto label_327b9c;
        case 0x327ba0u: goto label_327ba0;
        case 0x327ba4u: goto label_327ba4;
        case 0x327ba8u: goto label_327ba8;
        case 0x327bacu: goto label_327bac;
        case 0x327bb0u: goto label_327bb0;
        case 0x327bb4u: goto label_327bb4;
        case 0x327bb8u: goto label_327bb8;
        case 0x327bbcu: goto label_327bbc;
        case 0x327bc0u: goto label_327bc0;
        case 0x327bc4u: goto label_327bc4;
        case 0x327bc8u: goto label_327bc8;
        case 0x327bccu: goto label_327bcc;
        case 0x327bd0u: goto label_327bd0;
        case 0x327bd4u: goto label_327bd4;
        case 0x327bd8u: goto label_327bd8;
        case 0x327bdcu: goto label_327bdc;
        case 0x327be0u: goto label_327be0;
        case 0x327be4u: goto label_327be4;
        case 0x327be8u: goto label_327be8;
        case 0x327becu: goto label_327bec;
        case 0x327bf0u: goto label_327bf0;
        case 0x327bf4u: goto label_327bf4;
        case 0x327bf8u: goto label_327bf8;
        case 0x327bfcu: goto label_327bfc;
        case 0x327c00u: goto label_327c00;
        case 0x327c04u: goto label_327c04;
        case 0x327c08u: goto label_327c08;
        case 0x327c0cu: goto label_327c0c;
        case 0x327c10u: goto label_327c10;
        case 0x327c14u: goto label_327c14;
        case 0x327c18u: goto label_327c18;
        case 0x327c1cu: goto label_327c1c;
        case 0x327c20u: goto label_327c20;
        case 0x327c24u: goto label_327c24;
        case 0x327c28u: goto label_327c28;
        case 0x327c2cu: goto label_327c2c;
        case 0x327c30u: goto label_327c30;
        case 0x327c34u: goto label_327c34;
        default: break;
    }

    ctx->pc = 0x327b80u;

label_327b80:
    // 0x327b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x327b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_327b84:
    // 0x327b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327b88:
    // 0x327b88: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x327b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_327b8c:
    // 0x327b8c: 0xc1eb932  jal         func_7AE4C8
label_327b90:
    if (ctx->pc == 0x327B90u) {
        ctx->pc = 0x327B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327B8Cu;
        // 0x327b90: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327B94u;
        goto label_327b94;
    }
    ctx->pc = 0x327B8Cu;
    SET_GPR_U32(ctx, 31, 0x327B94u);
    ctx->pc = 0x327B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327B8Cu;
    // 0x327b90: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x327B8Cu, 0x327B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327B94u;
label_327b94:
    // 0x327b94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327b98:
    // 0x327b98: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x327b98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_327b9c:
    // 0x327b9c: 0x3e00008  jr          $ra
label_327ba0:
    if (ctx->pc == 0x327BA0u) {
        ctx->pc = 0x327BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327B9Cu;
        // 0x327ba0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327BA4u;
        goto label_327ba4;
    }
    ctx->pc = 0x327B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327B9Cu;
        // 0x327ba0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327BA4u;
label_327ba4:
    // 0x327ba4: 0x0  nop
    ctx->pc = 0x327ba4u;
    // NOP
label_327ba8:
    // 0x327ba8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327bac:
    // 0x327bac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_327bb0:
    // 0x327bb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327bb4:
    // 0x327bb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x327bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327bb8:
    // 0x327bb8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x327bb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_327bbc:
    // 0x327bbc: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x327bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_327bc0:
    // 0x327bc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327bc4:
    // 0x327bc4: 0xc0c11d6  jal         func_304758
label_327bc8:
    if (ctx->pc == 0x327BC8u) {
        ctx->pc = 0x327BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327BC4u;
        // 0x327bc8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327BCCu;
        goto label_327bcc;
    }
    ctx->pc = 0x327BC4u;
    SET_GPR_U32(ctx, 31, 0x327BCCu);
    ctx->pc = 0x327BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327BC4u;
    // 0x327bc8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304758u, 0x327BC4u, 0x327BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327BCCu;
label_327bcc:
    // 0x327bcc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327bd0:
    // 0x327bd0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x327bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_327bd4:
    // 0x327bd4: 0x24426d88  addiu       $v0, $v0, 0x6D88
    ctx->pc = 0x327bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28040));
label_327bd8:
    // 0x327bd8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_327bdc:
    if (ctx->pc == 0x327BDCu) {
        ctx->pc = 0x327BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327BD8u;
        // 0x327bdc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327BE0u;
        goto label_327be0;
    }
    ctx->pc = 0x327BD8u;
    {
        const bool branch_taken_0x327bd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x327BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327BD8u;
        // 0x327bdc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327bd8) {
            ctx->pc = 0x327BE8u;
            goto label_327be8;
        }
    }
    ctx->pc = 0x327BE0u;
label_327be0:
    // 0x327be0: 0xc0c4480  jal         func_311200
label_327be4:
    if (ctx->pc == 0x327BE4u) {
        ctx->pc = 0x327BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327BE0u;
        // 0x327be4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327BE8u;
        goto label_327be8;
    }
    ctx->pc = 0x327BE0u;
    SET_GPR_U32(ctx, 31, 0x327BE8u);
    ctx->pc = 0x327BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327BE0u;
    // 0x327be4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x327BE0u, 0x327BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327BE8u;
label_327be8:
    // 0x327be8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x327be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_327bec:
    // 0x327bec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_327bf0:
    if (ctx->pc == 0x327BF0u) {
        ctx->pc = 0x327BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327BECu;
        // 0x327bf0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327BF4u;
        goto label_327bf4;
    }
    ctx->pc = 0x327BECu;
    {
        const bool branch_taken_0x327bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x327BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327BECu;
        // 0x327bf0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327bec) {
            ctx->pc = 0x327C04u;
            goto label_327c04;
        }
    }
    ctx->pc = 0x327BF4u;
label_327bf4:
    // 0x327bf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x327bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_327bf8:
    // 0x327bf8: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x327bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327bfc:
    // 0x327bfc: 0x60f809  jalr        $v1
label_327c00:
    if (ctx->pc == 0x327C00u) {
        ctx->pc = 0x327C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327BFCu;
        // 0x327c00: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327C04u;
        goto label_327c04;
    }
    ctx->pc = 0x327BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327C04u);
        ctx->pc = 0x327C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327BFCu;
        // 0x327c00: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327BFCu, 0x327C04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327C04u;
label_327c04:
    // 0x327c04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327c08:
    // 0x327c08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327c08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327c0c:
    // 0x327c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327c10:
    // 0x327c10: 0x3e00008  jr          $ra
label_327c14:
    if (ctx->pc == 0x327C14u) {
        ctx->pc = 0x327C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327C10u;
        // 0x327c14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327C18u;
        goto label_327c18;
    }
    ctx->pc = 0x327C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327C10u;
        // 0x327c14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327C18u;
label_327c18:
    // 0x327c18: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x327c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_327c1c:
    // 0x327c1c: 0x0  nop
    ctx->pc = 0x327c1cu;
    // NOP
label_327c20:
    // 0x327c20: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x327c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_327c24:
    // 0x327c24: 0x0  nop
    ctx->pc = 0x327c24u;
    // NOP
label_327c28:
    // 0x327c28: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x327c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_327c2c:
    // 0x327c2c: 0x0  nop
    ctx->pc = 0x327c2cu;
    // NOP
label_327c30:
    // 0x327c30: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x327c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_327c34:
    // 0x327c34: 0x0  nop
    ctx->pc = 0x327c34u;
    // NOP
}
