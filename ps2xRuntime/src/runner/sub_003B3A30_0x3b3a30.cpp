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

// Function: sub_003B3A30
// Address: 0x3b3a30 - 0x3b3c38
void sub_003B3A30_0x3b3a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B3A30_0x3b3a30");
#endif

    switch (ctx->pc) {
        case 0x3b3a30u: goto label_3b3a30;
        case 0x3b3a34u: goto label_3b3a34;
        case 0x3b3a38u: goto label_3b3a38;
        case 0x3b3a3cu: goto label_3b3a3c;
        case 0x3b3a40u: goto label_3b3a40;
        case 0x3b3a44u: goto label_3b3a44;
        case 0x3b3a48u: goto label_3b3a48;
        case 0x3b3a4cu: goto label_3b3a4c;
        case 0x3b3a50u: goto label_3b3a50;
        case 0x3b3a54u: goto label_3b3a54;
        case 0x3b3a58u: goto label_3b3a58;
        case 0x3b3a5cu: goto label_3b3a5c;
        case 0x3b3a60u: goto label_3b3a60;
        case 0x3b3a64u: goto label_3b3a64;
        case 0x3b3a68u: goto label_3b3a68;
        case 0x3b3a6cu: goto label_3b3a6c;
        case 0x3b3a70u: goto label_3b3a70;
        case 0x3b3a74u: goto label_3b3a74;
        case 0x3b3a78u: goto label_3b3a78;
        case 0x3b3a7cu: goto label_3b3a7c;
        case 0x3b3a80u: goto label_3b3a80;
        case 0x3b3a84u: goto label_3b3a84;
        case 0x3b3a88u: goto label_3b3a88;
        case 0x3b3a8cu: goto label_3b3a8c;
        case 0x3b3a90u: goto label_3b3a90;
        case 0x3b3a94u: goto label_3b3a94;
        case 0x3b3a98u: goto label_3b3a98;
        case 0x3b3a9cu: goto label_3b3a9c;
        case 0x3b3aa0u: goto label_3b3aa0;
        case 0x3b3aa4u: goto label_3b3aa4;
        case 0x3b3aa8u: goto label_3b3aa8;
        case 0x3b3aacu: goto label_3b3aac;
        case 0x3b3ab0u: goto label_3b3ab0;
        case 0x3b3ab4u: goto label_3b3ab4;
        case 0x3b3ab8u: goto label_3b3ab8;
        case 0x3b3abcu: goto label_3b3abc;
        case 0x3b3ac0u: goto label_3b3ac0;
        case 0x3b3ac4u: goto label_3b3ac4;
        case 0x3b3ac8u: goto label_3b3ac8;
        case 0x3b3accu: goto label_3b3acc;
        case 0x3b3ad0u: goto label_3b3ad0;
        case 0x3b3ad4u: goto label_3b3ad4;
        case 0x3b3ad8u: goto label_3b3ad8;
        case 0x3b3adcu: goto label_3b3adc;
        case 0x3b3ae0u: goto label_3b3ae0;
        case 0x3b3ae4u: goto label_3b3ae4;
        case 0x3b3ae8u: goto label_3b3ae8;
        case 0x3b3aecu: goto label_3b3aec;
        case 0x3b3af0u: goto label_3b3af0;
        case 0x3b3af4u: goto label_3b3af4;
        case 0x3b3af8u: goto label_3b3af8;
        case 0x3b3afcu: goto label_3b3afc;
        case 0x3b3b00u: goto label_3b3b00;
        case 0x3b3b04u: goto label_3b3b04;
        case 0x3b3b08u: goto label_3b3b08;
        case 0x3b3b0cu: goto label_3b3b0c;
        case 0x3b3b10u: goto label_3b3b10;
        case 0x3b3b14u: goto label_3b3b14;
        case 0x3b3b18u: goto label_3b3b18;
        case 0x3b3b1cu: goto label_3b3b1c;
        case 0x3b3b20u: goto label_3b3b20;
        case 0x3b3b24u: goto label_3b3b24;
        case 0x3b3b28u: goto label_3b3b28;
        case 0x3b3b2cu: goto label_3b3b2c;
        case 0x3b3b30u: goto label_3b3b30;
        case 0x3b3b34u: goto label_3b3b34;
        case 0x3b3b38u: goto label_3b3b38;
        case 0x3b3b3cu: goto label_3b3b3c;
        case 0x3b3b40u: goto label_3b3b40;
        case 0x3b3b44u: goto label_3b3b44;
        case 0x3b3b48u: goto label_3b3b48;
        case 0x3b3b4cu: goto label_3b3b4c;
        case 0x3b3b50u: goto label_3b3b50;
        case 0x3b3b54u: goto label_3b3b54;
        case 0x3b3b58u: goto label_3b3b58;
        case 0x3b3b5cu: goto label_3b3b5c;
        case 0x3b3b60u: goto label_3b3b60;
        case 0x3b3b64u: goto label_3b3b64;
        case 0x3b3b68u: goto label_3b3b68;
        case 0x3b3b6cu: goto label_3b3b6c;
        case 0x3b3b70u: goto label_3b3b70;
        case 0x3b3b74u: goto label_3b3b74;
        case 0x3b3b78u: goto label_3b3b78;
        case 0x3b3b7cu: goto label_3b3b7c;
        case 0x3b3b80u: goto label_3b3b80;
        case 0x3b3b84u: goto label_3b3b84;
        case 0x3b3b88u: goto label_3b3b88;
        case 0x3b3b8cu: goto label_3b3b8c;
        case 0x3b3b90u: goto label_3b3b90;
        case 0x3b3b94u: goto label_3b3b94;
        case 0x3b3b98u: goto label_3b3b98;
        case 0x3b3b9cu: goto label_3b3b9c;
        case 0x3b3ba0u: goto label_3b3ba0;
        case 0x3b3ba4u: goto label_3b3ba4;
        case 0x3b3ba8u: goto label_3b3ba8;
        case 0x3b3bacu: goto label_3b3bac;
        case 0x3b3bb0u: goto label_3b3bb0;
        case 0x3b3bb4u: goto label_3b3bb4;
        case 0x3b3bb8u: goto label_3b3bb8;
        case 0x3b3bbcu: goto label_3b3bbc;
        case 0x3b3bc0u: goto label_3b3bc0;
        case 0x3b3bc4u: goto label_3b3bc4;
        case 0x3b3bc8u: goto label_3b3bc8;
        case 0x3b3bccu: goto label_3b3bcc;
        case 0x3b3bd0u: goto label_3b3bd0;
        case 0x3b3bd4u: goto label_3b3bd4;
        case 0x3b3bd8u: goto label_3b3bd8;
        case 0x3b3bdcu: goto label_3b3bdc;
        case 0x3b3be0u: goto label_3b3be0;
        case 0x3b3be4u: goto label_3b3be4;
        case 0x3b3be8u: goto label_3b3be8;
        case 0x3b3becu: goto label_3b3bec;
        case 0x3b3bf0u: goto label_3b3bf0;
        case 0x3b3bf4u: goto label_3b3bf4;
        case 0x3b3bf8u: goto label_3b3bf8;
        case 0x3b3bfcu: goto label_3b3bfc;
        case 0x3b3c00u: goto label_3b3c00;
        case 0x3b3c04u: goto label_3b3c04;
        case 0x3b3c08u: goto label_3b3c08;
        case 0x3b3c0cu: goto label_3b3c0c;
        case 0x3b3c10u: goto label_3b3c10;
        case 0x3b3c14u: goto label_3b3c14;
        case 0x3b3c18u: goto label_3b3c18;
        case 0x3b3c1cu: goto label_3b3c1c;
        case 0x3b3c20u: goto label_3b3c20;
        case 0x3b3c24u: goto label_3b3c24;
        case 0x3b3c28u: goto label_3b3c28;
        case 0x3b3c2cu: goto label_3b3c2c;
        case 0x3b3c30u: goto label_3b3c30;
        case 0x3b3c34u: goto label_3b3c34;
        default: break;
    }

    ctx->pc = 0x3b3a30u;

label_3b3a30:
    // 0x3b3a30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b3a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b3a34:
    // 0x3b3a34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b3a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b3a38:
    // 0x3b3a38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b3a38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b3a3c:
    // 0x3b3a3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b3a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b3a40:
    // 0x3b3a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3a44:
    // 0x3b3a44: 0xc115cd0  jal         func_457340
label_3b3a48:
    if (ctx->pc == 0x3B3A48u) {
        ctx->pc = 0x3B3A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3A44u;
        // 0x3b3a48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3A4Cu;
        goto label_3b3a4c;
    }
    ctx->pc = 0x3B3A44u;
    SET_GPR_U32(ctx, 31, 0x3B3A4Cu);
    ctx->pc = 0x3B3A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3A44u;
    // 0x3b3a48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3B3A44u, 0x3B3A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3A4Cu;
label_3b3a4c:
    // 0x3b3a4c: 0xc1197a4  jal         func_465E90
label_3b3a50:
    if (ctx->pc == 0x3B3A50u) {
        ctx->pc = 0x3B3A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3A4Cu;
        // 0x3b3a50: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3A54u;
        goto label_3b3a54;
    }
    ctx->pc = 0x3B3A4Cu;
    SET_GPR_U32(ctx, 31, 0x3B3A54u);
    ctx->pc = 0x3B3A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3A4Cu;
    // 0x3b3a50: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3B3A4Cu, 0x3B3A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3A54u;
label_3b3a54:
    // 0x3b3a54: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b3a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b3a58:
    // 0x3b3a58: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b3a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b3a5c:
    // 0x3b3a5c: 0x24631e48  addiu       $v1, $v1, 0x1E48
    ctx->pc = 0x3b3a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7752));
label_3b3a60:
    // 0x3b3a60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3b3a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b3a64:
    // 0x3b3a64: 0x24421e78  addiu       $v0, $v0, 0x1E78
    ctx->pc = 0x3b3a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7800));
label_3b3a68:
    // 0x3b3a68: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x3b3a68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_3b3a6c:
    // 0x3b3a6c: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3b3a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_3b3a70:
    // 0x3b3a70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b3a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b3a74:
    // 0x3b3a74: 0xae250010  sw          $a1, 0x10($s1)
    ctx->pc = 0x3b3a74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
label_3b3a78:
    // 0x3b3a78: 0xc115d28  jal         func_4574A0
label_3b3a7c:
    if (ctx->pc == 0x3B3A7Cu) {
        ctx->pc = 0x3B3A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3A78u;
        // 0x3b3a7c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3A80u;
        goto label_3b3a80;
    }
    ctx->pc = 0x3B3A78u;
    SET_GPR_U32(ctx, 31, 0x3B3A80u);
    ctx->pc = 0x3B3A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3A78u;
    // 0x3b3a7c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3B3A78u, 0x3B3A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3A80u;
label_3b3a80:
    // 0x3b3a80: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b3a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b3a84:
    // 0x3b3a84: 0xc0ec210  jal         func_3B0840
label_3b3a88:
    if (ctx->pc == 0x3B3A88u) {
        ctx->pc = 0x3B3A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3A84u;
        // 0x3b3a88: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3A8Cu;
        goto label_3b3a8c;
    }
    ctx->pc = 0x3B3A84u;
    SET_GPR_U32(ctx, 31, 0x3B3A8Cu);
    ctx->pc = 0x3B3A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3A84u;
    // 0x3b3a88: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3B3A84u, 0x3B3A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3A8Cu;
label_3b3a8c:
    // 0x3b3a8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b3a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b3a90:
    // 0x3b3a90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b3a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3a94:
    // 0x3b3a94: 0xc0fdc4c  jal         func_3F7130
label_3b3a98:
    if (ctx->pc == 0x3B3A98u) {
        ctx->pc = 0x3B3A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3A94u;
        // 0x3b3a98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3A9Cu;
        goto label_3b3a9c;
    }
    ctx->pc = 0x3B3A94u;
    SET_GPR_U32(ctx, 31, 0x3B3A9Cu);
    ctx->pc = 0x3B3A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3A94u;
    // 0x3b3a98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F7130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F7130u, 0x3B3A94u, 0x3B3A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3A9Cu;
label_3b3a9c:
    // 0x3b3a9c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_3b3aa0:
    if (ctx->pc == 0x3B3AA0u) {
        ctx->pc = 0x3B3AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3A9Cu;
        // 0x3b3aa0: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3AA4u;
        goto label_3b3aa4;
    }
    ctx->pc = 0x3B3A9Cu;
    {
        const bool branch_taken_0x3b3a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B3AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3A9Cu;
        // 0x3b3aa0: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3a9c) {
            ctx->pc = 0x3B3ACCu;
            goto label_3b3acc;
        }
    }
    ctx->pc = 0x3B3AA4u;
label_3b3aa4:
    // 0x3b3aa4: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x3b3aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_3b3aa8:
    // 0x3b3aa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b3aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b3aac:
    // 0x3b3aac: 0x24a53b98  addiu       $a1, $a1, 0x3B98
    ctx->pc = 0x3b3aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15256));
label_3b3ab0:
    // 0x3b3ab0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3b3ab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b3ab4:
    // 0x3b3ab4: 0xc0fdcee  jal         func_3F73B8
label_3b3ab8:
    if (ctx->pc == 0x3B3AB8u) {
        ctx->pc = 0x3B3AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3AB4u;
        // 0x3b3ab8: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3ABCu;
        goto label_3b3abc;
    }
    ctx->pc = 0x3B3AB4u;
    SET_GPR_U32(ctx, 31, 0x3B3ABCu);
    ctx->pc = 0x3B3AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3AB4u;
    // 0x3b3ab8: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F73B8u, 0x3B3AB4u, 0x3B3ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3ABCu;
label_3b3abc:
    // 0x3b3abc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3b3ac0:
    if (ctx->pc == 0x3B3AC0u) {
        ctx->pc = 0x3B3AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3ABCu;
        // 0x3b3ac0: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3AC4u;
        goto label_3b3ac4;
    }
    ctx->pc = 0x3B3ABCu;
    {
        const bool branch_taken_0x3b3abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3ABCu;
        // 0x3b3ac0: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3abc) {
            ctx->pc = 0x3B3ACCu;
            goto label_3b3acc;
        }
    }
    ctx->pc = 0x3B3AC4u;
label_3b3ac4:
    // 0x3b3ac4: 0xc0fdd78  jal         func_3F75E0
label_3b3ac8:
    if (ctx->pc == 0x3B3AC8u) {
        ctx->pc = 0x3B3AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3AC4u;
        // 0x3b3ac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3ACCu;
        goto label_3b3acc;
    }
    ctx->pc = 0x3B3AC4u;
    SET_GPR_U32(ctx, 31, 0x3B3ACCu);
    ctx->pc = 0x3B3AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3AC4u;
    // 0x3b3ac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3B3AC4u, 0x3B3ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3ACCu;
label_3b3acc:
    // 0x3b3acc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3b3accu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b3ad0:
    // 0x3b3ad0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b3ad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3ad4:
    // 0x3b3ad4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b3ad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3ad8:
    // 0x3b3ad8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3adc:
    // 0x3b3adc: 0x3e00008  jr          $ra
label_3b3ae0:
    if (ctx->pc == 0x3B3AE0u) {
        ctx->pc = 0x3B3AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3ADCu;
        // 0x3b3ae0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3AE4u;
        goto label_3b3ae4;
    }
    ctx->pc = 0x3B3ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3ADCu;
        // 0x3b3ae0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3AE4u;
label_3b3ae4:
    // 0x3b3ae4: 0x0  nop
    ctx->pc = 0x3b3ae4u;
    // NOP
label_3b3ae8:
    // 0x3b3ae8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b3ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b3aec:
    // 0x3b3aec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b3aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b3af0:
    // 0x3b3af0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b3af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b3af4:
    // 0x3b3af4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b3af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b3af8:
    // 0x3b3af8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3afc:
    // 0x3b3afc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3b3afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3b3b00:
    // 0x3b3b00: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3b3b04:
    if (ctx->pc == 0x3B3B04u) {
        ctx->pc = 0x3B3B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B00u;
        // 0x3b3b04: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3B08u;
        goto label_3b3b08;
    }
    ctx->pc = 0x3B3B00u;
    {
        const bool branch_taken_0x3b3b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B00u;
        // 0x3b3b04: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3b00) {
            ctx->pc = 0x3B3B28u;
            goto label_3b3b28;
        }
    }
    ctx->pc = 0x3B3B08u;
label_3b3b08:
    // 0x3b3b08: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b3b08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b3b0c:
    // 0x3b3b0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b3b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3b10:
    // 0x3b3b10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3b3b10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3b14:
    // 0x3b3b14: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b3b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b3b18:
    // 0x3b3b18: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b3b18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b3b1c:
    // 0x3b3b1c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b3b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b3b20:
    // 0x3b3b20: 0x60f809  jalr        $v1
label_3b3b24:
    if (ctx->pc == 0x3B3B24u) {
        ctx->pc = 0x3B3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B20u;
        // 0x3b3b24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3B28u;
        goto label_3b3b28;
    }
    ctx->pc = 0x3B3B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B3B28u);
        ctx->pc = 0x3B3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B20u;
        // 0x3b3b24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3B20u, 0x3B3B28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3B28u;
label_3b3b28:
    // 0x3b3b28: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3b3b2c:
    if (ctx->pc == 0x3B3B2Cu) {
        ctx->pc = 0x3B3B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B28u;
        // 0x3b3b2c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3B30u;
        goto label_3b3b30;
    }
    ctx->pc = 0x3B3B28u;
    {
        const bool branch_taken_0x3b3b28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B3B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B28u;
        // 0x3b3b2c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3b28) {
            ctx->pc = 0x3B3B3Cu;
            goto label_3b3b3c;
        }
    }
    ctx->pc = 0x3B3B30u;
label_3b3b30:
    // 0x3b3b30: 0xc115d3c  jal         func_4574F0
label_3b3b34:
    if (ctx->pc == 0x3B3B34u) {
        ctx->pc = 0x3B3B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B30u;
        // 0x3b3b34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3B38u;
        goto label_3b3b38;
    }
    ctx->pc = 0x3B3B30u;
    SET_GPR_U32(ctx, 31, 0x3B3B38u);
    ctx->pc = 0x3B3B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3B30u;
    // 0x3b3b34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B3B30u, 0x3B3B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3B38u;
label_3b3b38:
    // 0x3b3b38: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3b3b38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b3b3c:
    // 0x3b3b3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b3b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3b40:
    // 0x3b3b40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b3b40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3b44:
    // 0x3b3b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3b48:
    // 0x3b3b48: 0x3e00008  jr          $ra
label_3b3b4c:
    if (ctx->pc == 0x3B3B4Cu) {
        ctx->pc = 0x3B3B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B48u;
        // 0x3b3b4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3B50u;
        goto label_3b3b50;
    }
    ctx->pc = 0x3B3B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B48u;
        // 0x3b3b4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3B50u;
label_3b3b50:
    // 0x3b3b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b3b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b3b54:
    // 0x3b3b54: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b3b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b3b58:
    // 0x3b3b58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b3b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b3b5c:
    // 0x3b3b5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3b60:
    // 0x3b3b60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b3b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b3b64:
    // 0x3b3b64: 0xc0ec210  jal         func_3B0840
label_3b3b68:
    if (ctx->pc == 0x3B3B68u) {
        ctx->pc = 0x3B3B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B64u;
        // 0x3b3b68: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3B6Cu;
        goto label_3b3b6c;
    }
    ctx->pc = 0x3B3B64u;
    SET_GPR_U32(ctx, 31, 0x3B3B6Cu);
    ctx->pc = 0x3B3B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3B64u;
    // 0x3b3b68: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3B3B64u, 0x3B3B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3B6Cu;
label_3b3b6c:
    // 0x3b3b6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3b3b70:
    if (ctx->pc == 0x3B3B70u) {
        ctx->pc = 0x3B3B74u;
        goto label_3b3b74;
    }
    ctx->pc = 0x3B3B6Cu;
    {
        const bool branch_taken_0x3b3b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b3b6c) {
            ctx->pc = 0x3B3B7Cu;
            goto label_3b3b7c;
        }
    }
    ctx->pc = 0x3B3B74u;
label_3b3b74:
    // 0x3b3b74: 0xc0fdd78  jal         func_3F75E0
label_3b3b78:
    if (ctx->pc == 0x3B3B78u) {
        ctx->pc = 0x3B3B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B74u;
        // 0x3b3b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3B7Cu;
        goto label_3b3b7c;
    }
    ctx->pc = 0x3B3B74u;
    SET_GPR_U32(ctx, 31, 0x3B3B7Cu);
    ctx->pc = 0x3B3B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3B74u;
    // 0x3b3b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3B3B74u, 0x3B3B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3B7Cu;
label_3b3b7c:
    // 0x3b3b7c: 0xc115d3c  jal         func_4574F0
label_3b3b80:
    if (ctx->pc == 0x3B3B80u) {
        ctx->pc = 0x3B3B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B7Cu;
        // 0x3b3b80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3B84u;
        goto label_3b3b84;
    }
    ctx->pc = 0x3B3B7Cu;
    SET_GPR_U32(ctx, 31, 0x3B3B84u);
    ctx->pc = 0x3B3B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3B7Cu;
    // 0x3b3b80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B3B7Cu, 0x3B3B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3B84u;
label_3b3b84:
    // 0x3b3b84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b3b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3b88:
    // 0x3b3b88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3b8c:
    // 0x3b3b8c: 0x3e00008  jr          $ra
label_3b3b90:
    if (ctx->pc == 0x3B3B90u) {
        ctx->pc = 0x3B3B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B8Cu;
        // 0x3b3b90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3B94u;
        goto label_3b3b94;
    }
    ctx->pc = 0x3B3B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3B8Cu;
        // 0x3b3b90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3B94u;
label_3b3b94:
    // 0x3b3b94: 0x0  nop
    ctx->pc = 0x3b3b94u;
    // NOP
label_3b3b98:
    // 0x3b3b98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b3b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b3b9c:
    // 0x3b3b9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b3b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b3ba0:
    // 0x3b3ba0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b3ba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b3ba4:
    // 0x3b3ba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3ba8:
    // 0x3b3ba8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3b3bac:
    if (ctx->pc == 0x3B3BACu) {
        ctx->pc = 0x3B3BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BA8u;
        // 0x3b3bac: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3BB0u;
        goto label_3b3bb0;
    }
    ctx->pc = 0x3B3BA8u;
    {
        const bool branch_taken_0x3b3ba8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BA8u;
        // 0x3b3bac: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3ba8) {
            ctx->pc = 0x3B3BC8u;
            goto label_3b3bc8;
        }
    }
    ctx->pc = 0x3B3BB0u;
label_3b3bb0:
    // 0x3b3bb0: 0x3c027469  lui         $v0, 0x7469
    ctx->pc = 0x3b3bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
label_3b3bb4:
    // 0x3b3bb4: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3b3bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3b3bb8:
    // 0x3b3bb8: 0x10c2000d  beq         $a2, $v0, . + 4 + (0xD << 2)
label_3b3bbc:
    if (ctx->pc == 0x3B3BBCu) {
        ctx->pc = 0x3B3BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BB8u;
        // 0x3b3bbc: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3BC0u;
        goto label_3b3bc0;
    }
    ctx->pc = 0x3B3BB8u;
    {
        const bool branch_taken_0x3b3bb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B3BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BB8u;
        // 0x3b3bbc: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3bb8) {
            ctx->pc = 0x3B3BF0u;
            goto label_3b3bf0;
        }
    }
    ctx->pc = 0x3B3BC0u;
label_3b3bc0:
    // 0x3b3bc0: 0x10000013  b           . + 4 + (0x13 << 2)
label_3b3bc4:
    if (ctx->pc == 0x3B3BC4u) {
        ctx->pc = 0x3B3BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BC0u;
        // 0x3b3bc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3BC8u;
        goto label_3b3bc8;
    }
    ctx->pc = 0x3B3BC0u;
    {
        const bool branch_taken_0x3b3bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BC0u;
        // 0x3b3bc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3bc0) {
            ctx->pc = 0x3B3C10u;
            goto label_3b3c10;
        }
    }
    ctx->pc = 0x3B3BC8u;
label_3b3bc8:
    // 0x3b3bc8: 0xc0ed8f2  jal         func_3B63C8
label_3b3bcc:
    if (ctx->pc == 0x3B3BCCu) {
        ctx->pc = 0x3B3BD0u;
        goto label_3b3bd0;
    }
    ctx->pc = 0x3B3BC8u;
    SET_GPR_U32(ctx, 31, 0x3B3BD0u);
    ctx->pc = 0x3B63C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B63C8u, 0x3B3BC8u, 0x3B3BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3BD0u;
label_3b3bd0:
    // 0x3b3bd0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3b3bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b3bd4:
    // 0x3b3bd4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3b3bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b3bd8:
    // 0x3b3bd8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b3bd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b3bdc:
    // 0x3b3bdc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b3bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b3be0:
    // 0x3b3be0: 0x60f809  jalr        $v1
label_3b3be4:
    if (ctx->pc == 0x3B3BE4u) {
        ctx->pc = 0x3B3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BE0u;
        // 0x3b3be4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3BE8u;
        goto label_3b3be8;
    }
    ctx->pc = 0x3B3BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B3BE8u);
        ctx->pc = 0x3B3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BE0u;
        // 0x3b3be4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3BE0u, 0x3B3BE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3BE8u;
label_3b3be8:
    // 0x3b3be8: 0x1000000f  b           . + 4 + (0xF << 2)
label_3b3bec:
    if (ctx->pc == 0x3B3BECu) {
        ctx->pc = 0x3B3BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BE8u;
        // 0x3b3bec: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3BF0u;
        goto label_3b3bf0;
    }
    ctx->pc = 0x3B3BE8u;
    {
        const bool branch_taken_0x3b3be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3BE8u;
        // 0x3b3bec: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3be8) {
            ctx->pc = 0x3B3C28u;
            goto label_3b3c28;
        }
    }
    ctx->pc = 0x3B3BF0u;
label_3b3bf0:
    // 0x3b3bf0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3b3bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3b3bf4:
    // 0x3b3bf4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b3bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b3bf8:
    // 0x3b3bf8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b3bf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b3bfc:
    // 0x3b3bfc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b3bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b3c00:
    // 0x3b3c00: 0x60f809  jalr        $v1
label_3b3c04:
    if (ctx->pc == 0x3B3C04u) {
        ctx->pc = 0x3B3C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C00u;
        // 0x3b3c04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3C08u;
        goto label_3b3c08;
    }
    ctx->pc = 0x3B3C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B3C08u);
        ctx->pc = 0x3B3C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C00u;
        // 0x3b3c04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3C00u, 0x3B3C08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3C08u;
label_3b3c08:
    // 0x3b3c08: 0x10000007  b           . + 4 + (0x7 << 2)
label_3b3c0c:
    if (ctx->pc == 0x3B3C0Cu) {
        ctx->pc = 0x3B3C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C08u;
        // 0x3b3c0c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3C10u;
        goto label_3b3c10;
    }
    ctx->pc = 0x3B3C08u;
    {
        const bool branch_taken_0x3b3c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C08u;
        // 0x3b3c0c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3c08) {
            ctx->pc = 0x3B3C28u;
            goto label_3b3c28;
        }
    }
    ctx->pc = 0x3B3C10u;
label_3b3c10:
    // 0x3b3c10: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b3c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b3c14:
    // 0x3b3c14: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b3c14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b3c18:
    // 0x3b3c18: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b3c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b3c1c:
    // 0x3b3c1c: 0x60f809  jalr        $v1
label_3b3c20:
    if (ctx->pc == 0x3B3C20u) {
        ctx->pc = 0x3B3C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C1Cu;
        // 0x3b3c20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3C24u;
        goto label_3b3c24;
    }
    ctx->pc = 0x3B3C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B3C24u);
        ctx->pc = 0x3B3C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C1Cu;
        // 0x3b3c20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3C1Cu, 0x3B3C24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3C24u;
label_3b3c24:
    // 0x3b3c24: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3b3c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3b3c28:
    // 0x3b3c28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b3c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3c2c:
    // 0x3b3c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3c30:
    // 0x3b3c30: 0x3e00008  jr          $ra
label_3b3c34:
    if (ctx->pc == 0x3B3C34u) {
        ctx->pc = 0x3B3C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C30u;
        // 0x3b3c34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3C38u;
        goto label_fallthrough_0x3b3c30;
    }
    ctx->pc = 0x3B3C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C30u;
        // 0x3b3c34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b3c30:
    ctx->pc = 0x3B3C38u;
}
