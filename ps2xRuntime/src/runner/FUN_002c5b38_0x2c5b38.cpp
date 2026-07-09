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

// Function: FUN_002c5b38
// Address: 0x2c5b38 - 0x2c5c60
void FUN_002c5b38_0x2c5b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c5b38_0x2c5b38");
#endif

    switch (ctx->pc) {
        case 0x2c5b38u: goto label_2c5b38;
        case 0x2c5b3cu: goto label_2c5b3c;
        case 0x2c5b40u: goto label_2c5b40;
        case 0x2c5b44u: goto label_2c5b44;
        case 0x2c5b48u: goto label_2c5b48;
        case 0x2c5b4cu: goto label_2c5b4c;
        case 0x2c5b50u: goto label_2c5b50;
        case 0x2c5b54u: goto label_2c5b54;
        case 0x2c5b58u: goto label_2c5b58;
        case 0x2c5b5cu: goto label_2c5b5c;
        case 0x2c5b60u: goto label_2c5b60;
        case 0x2c5b64u: goto label_2c5b64;
        case 0x2c5b68u: goto label_2c5b68;
        case 0x2c5b6cu: goto label_2c5b6c;
        case 0x2c5b70u: goto label_2c5b70;
        case 0x2c5b74u: goto label_2c5b74;
        case 0x2c5b78u: goto label_2c5b78;
        case 0x2c5b7cu: goto label_2c5b7c;
        case 0x2c5b80u: goto label_2c5b80;
        case 0x2c5b84u: goto label_2c5b84;
        case 0x2c5b88u: goto label_2c5b88;
        case 0x2c5b8cu: goto label_2c5b8c;
        case 0x2c5b90u: goto label_2c5b90;
        case 0x2c5b94u: goto label_2c5b94;
        case 0x2c5b98u: goto label_2c5b98;
        case 0x2c5b9cu: goto label_2c5b9c;
        case 0x2c5ba0u: goto label_2c5ba0;
        case 0x2c5ba4u: goto label_2c5ba4;
        case 0x2c5ba8u: goto label_2c5ba8;
        case 0x2c5bacu: goto label_2c5bac;
        case 0x2c5bb0u: goto label_2c5bb0;
        case 0x2c5bb4u: goto label_2c5bb4;
        case 0x2c5bb8u: goto label_2c5bb8;
        case 0x2c5bbcu: goto label_2c5bbc;
        case 0x2c5bc0u: goto label_2c5bc0;
        case 0x2c5bc4u: goto label_2c5bc4;
        case 0x2c5bc8u: goto label_2c5bc8;
        case 0x2c5bccu: goto label_2c5bcc;
        case 0x2c5bd0u: goto label_2c5bd0;
        case 0x2c5bd4u: goto label_2c5bd4;
        case 0x2c5bd8u: goto label_2c5bd8;
        case 0x2c5bdcu: goto label_2c5bdc;
        case 0x2c5be0u: goto label_2c5be0;
        case 0x2c5be4u: goto label_2c5be4;
        case 0x2c5be8u: goto label_2c5be8;
        case 0x2c5becu: goto label_2c5bec;
        case 0x2c5bf0u: goto label_2c5bf0;
        case 0x2c5bf4u: goto label_2c5bf4;
        case 0x2c5bf8u: goto label_2c5bf8;
        case 0x2c5bfcu: goto label_2c5bfc;
        case 0x2c5c00u: goto label_2c5c00;
        case 0x2c5c04u: goto label_2c5c04;
        case 0x2c5c08u: goto label_2c5c08;
        case 0x2c5c0cu: goto label_2c5c0c;
        case 0x2c5c10u: goto label_2c5c10;
        case 0x2c5c14u: goto label_2c5c14;
        case 0x2c5c18u: goto label_2c5c18;
        case 0x2c5c1cu: goto label_2c5c1c;
        case 0x2c5c20u: goto label_2c5c20;
        case 0x2c5c24u: goto label_2c5c24;
        case 0x2c5c28u: goto label_2c5c28;
        case 0x2c5c2cu: goto label_2c5c2c;
        case 0x2c5c30u: goto label_2c5c30;
        case 0x2c5c34u: goto label_2c5c34;
        case 0x2c5c38u: goto label_2c5c38;
        case 0x2c5c3cu: goto label_2c5c3c;
        case 0x2c5c40u: goto label_2c5c40;
        case 0x2c5c44u: goto label_2c5c44;
        case 0x2c5c48u: goto label_2c5c48;
        case 0x2c5c4cu: goto label_2c5c4c;
        case 0x2c5c50u: goto label_2c5c50;
        case 0x2c5c54u: goto label_2c5c54;
        case 0x2c5c58u: goto label_2c5c58;
        case 0x2c5c5cu: goto label_2c5c5c;
        default: break;
    }

    ctx->pc = 0x2c5b38u;

label_2c5b38:
    // 0x2c5b38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c5b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2c5b3c:
    // 0x2c5b3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c5b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2c5b40:
    // 0x2c5b40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c5b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2c5b44:
    // 0x2c5b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c5b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c5b48:
    // 0x2c5b48: 0xc1efdfa  jal         func_7BF7E8
label_2c5b4c:
    if (ctx->pc == 0x2C5B4Cu) {
        ctx->pc = 0x2C5B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B48u;
        // 0x2c5b4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5B50u;
        goto label_2c5b50;
    }
    ctx->pc = 0x2C5B48u;
    SET_GPR_U32(ctx, 31, 0x2C5B50u);
    ctx->pc = 0x2C5B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5B48u;
    // 0x2c5b4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x2C5B48u, 0x2C5B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5B50u;
label_2c5b50:
    // 0x2c5b50: 0xc1f6302  jal         func_7D8C08
label_2c5b54:
    if (ctx->pc == 0x2C5B54u) {
        ctx->pc = 0x2C5B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B50u;
        // 0x2c5b54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5B58u;
        goto label_2c5b58;
    }
    ctx->pc = 0x2C5B50u;
    SET_GPR_U32(ctx, 31, 0x2C5B58u);
    ctx->pc = 0x2C5B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5B50u;
    // 0x2c5b54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x2C5B50u, 0x2C5B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5B58u;
label_2c5b58:
    // 0x2c5b58: 0xc0b15fa  jal         func_2C57E8
label_2c5b5c:
    if (ctx->pc == 0x2C5B5Cu) {
        ctx->pc = 0x2C5B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B58u;
        // 0x2c5b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5B60u;
        goto label_2c5b60;
    }
    ctx->pc = 0x2C5B58u;
    SET_GPR_U32(ctx, 31, 0x2C5B60u);
    ctx->pc = 0x2C5B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5B58u;
    // 0x2c5b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C57E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C57E8u, 0x2C5B58u, 0x2C5B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5B60u;
label_2c5b60:
    // 0x2c5b60: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2c5b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2c5b64:
    // 0x2c5b64: 0x2407fffe  addiu       $a3, $zero, -0x2
    ctx->pc = 0x2c5b64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2c5b68:
    // 0x2c5b68: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2c5b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2c5b6c:
    // 0x2c5b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c5b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c5b70:
    // 0x2c5b70: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2c5b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2c5b74:
    // 0x2c5b74: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x2c5b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2c5b78:
    // 0x2c5b78: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x2c5b78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_2c5b7c:
    // 0x2c5b7c: 0xc0b1390  jal         func_2C4E40
label_2c5b80:
    if (ctx->pc == 0x2C5B80u) {
        ctx->pc = 0x2C5B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B7Cu;
        // 0x2c5b80: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5B84u;
        goto label_2c5b84;
    }
    ctx->pc = 0x2C5B7Cu;
    SET_GPR_U32(ctx, 31, 0x2C5B84u);
    ctx->pc = 0x2C5B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5B7Cu;
    // 0x2c5b80: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4E40u, 0x2C5B7Cu, 0x2C5B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5B84u;
label_2c5b84:
    // 0x2c5b84: 0xc0b131a  jal         func_2C4C68
label_2c5b88:
    if (ctx->pc == 0x2C5B88u) {
        ctx->pc = 0x2C5B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B84u;
        // 0x2c5b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5B8Cu;
        goto label_2c5b8c;
    }
    ctx->pc = 0x2C5B84u;
    SET_GPR_U32(ctx, 31, 0x2C5B8Cu);
    ctx->pc = 0x2C5B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5B84u;
    // 0x2c5b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4C68u, 0x2C5B84u, 0x2C5B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5B8Cu;
label_2c5b8c:
    // 0x2c5b8c: 0xc099a96  jal         func_266A58
label_2c5b90:
    if (ctx->pc == 0x2C5B90u) {
        ctx->pc = 0x2C5B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B8Cu;
        // 0x2c5b90: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5B94u;
        goto label_2c5b94;
    }
    ctx->pc = 0x2C5B8Cu;
    SET_GPR_U32(ctx, 31, 0x2C5B94u);
    ctx->pc = 0x2C5B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5B8Cu;
    // 0x2c5b90: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A58u, 0x2C5B8Cu, 0x2C5B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5B94u;
label_2c5b94:
    // 0x2c5b94: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2c5b98:
    if (ctx->pc == 0x2C5B98u) {
        ctx->pc = 0x2C5B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B94u;
        // 0x2c5b98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5B9Cu;
        goto label_2c5b9c;
    }
    ctx->pc = 0x2C5B94u;
    {
        const bool branch_taken_0x2c5b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C5B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B94u;
        // 0x2c5b98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5b94) {
            ctx->pc = 0x2C5BBCu;
            goto label_2c5bbc;
        }
    }
    ctx->pc = 0x2C5B9Cu;
label_2c5b9c:
    // 0x2c5b9c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
label_2c5ba0:
    if (ctx->pc == 0x2C5BA0u) {
        ctx->pc = 0x2C5BA4u;
        goto label_2c5ba4;
    }
    ctx->pc = 0x2C5B9Cu;
    {
        const bool branch_taken_0x2c5b9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5b9c) {
            ctx->pc = 0x2C5BBCu;
            goto label_2c5bbc;
        }
    }
    ctx->pc = 0x2C5BA4u;
label_2c5ba4:
    // 0x2c5ba4: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2c5ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2c5ba8:
    // 0x2c5ba8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2c5bac:
    if (ctx->pc == 0x2C5BACu) {
        ctx->pc = 0x2C5BB0u;
        goto label_2c5bb0;
    }
    ctx->pc = 0x2C5BA8u;
    {
        const bool branch_taken_0x2c5ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5ba8) {
            ctx->pc = 0x2C5BBCu;
            goto label_2c5bbc;
        }
    }
    ctx->pc = 0x2C5BB0u;
label_2c5bb0:
    // 0x2c5bb0: 0x40f809  jalr        $v0
label_2c5bb4:
    if (ctx->pc == 0x2C5BB4u) {
        ctx->pc = 0x2C5BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5BB0u;
        // 0x2c5bb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5BB8u;
        goto label_2c5bb8;
    }
    ctx->pc = 0x2C5BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C5BB8u);
        ctx->pc = 0x2C5BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5BB0u;
        // 0x2c5bb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5BB0u, 0x2C5BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C5BB8u;
label_2c5bb8:
    // 0x2c5bb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c5bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c5bbc:
    // 0x2c5bbc: 0xc0b1bb8  jal         func_2C6EE0
label_2c5bc0:
    if (ctx->pc == 0x2C5BC0u) {
        ctx->pc = 0x2C5BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5BBCu;
        // 0x2c5bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5BC4u;
        goto label_2c5bc4;
    }
    ctx->pc = 0x2C5BBCu;
    SET_GPR_U32(ctx, 31, 0x2C5BC4u);
    ctx->pc = 0x2C5BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5BBCu;
    // 0x2c5bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6EE0u, 0x2C5BBCu, 0x2C5BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5BC4u;
label_2c5bc4:
    // 0x2c5bc4: 0xc1fd478  jal         func_7F51E0
label_2c5bc8:
    if (ctx->pc == 0x2C5BC8u) {
        ctx->pc = 0x2C5BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5BC4u;
        // 0x2c5bc8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5BCCu;
        goto label_2c5bcc;
    }
    ctx->pc = 0x2C5BC4u;
    SET_GPR_U32(ctx, 31, 0x2C5BCCu);
    ctx->pc = 0x2C5BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5BC4u;
    // 0x2c5bc8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x2C5BC4u, 0x2C5BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5BCCu;
label_2c5bcc:
    // 0x2c5bcc: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_2c5bd0:
    if (ctx->pc == 0x2C5BD0u) {
        ctx->pc = 0x2C5BD4u;
        goto label_2c5bd4;
    }
    ctx->pc = 0x2C5BCCu;
    {
        const bool branch_taken_0x2c5bcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5bcc) {
            ctx->pc = 0x2C5BE8u;
            goto label_2c5be8;
        }
    }
    ctx->pc = 0x2C5BD4u;
label_2c5bd4:
    // 0x2c5bd4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2c5bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2c5bd8:
    // 0x2c5bd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2c5bdc:
    if (ctx->pc == 0x2C5BDCu) {
        ctx->pc = 0x2C5BE0u;
        goto label_2c5be0;
    }
    ctx->pc = 0x2C5BD8u;
    {
        const bool branch_taken_0x2c5bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5bd8) {
            ctx->pc = 0x2C5BE8u;
            goto label_2c5be8;
        }
    }
    ctx->pc = 0x2C5BE0u;
label_2c5be0:
    // 0x2c5be0: 0x40f809  jalr        $v0
label_2c5be4:
    if (ctx->pc == 0x2C5BE4u) {
        ctx->pc = 0x2C5BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5BE0u;
        // 0x2c5be4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5BE8u;
        goto label_2c5be8;
    }
    ctx->pc = 0x2C5BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C5BE8u);
        ctx->pc = 0x2C5BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5BE0u;
        // 0x2c5be4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5BE0u, 0x2C5BE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C5BE8u;
label_2c5be8:
    // 0x2c5be8: 0xc1fd4a8  jal         func_7F52A0
label_2c5bec:
    if (ctx->pc == 0x2C5BECu) {
        ctx->pc = 0x2C5BF0u;
        goto label_2c5bf0;
    }
    ctx->pc = 0x2C5BE8u;
    SET_GPR_U32(ctx, 31, 0x2C5BF0u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x2C5BE8u, 0x2C5BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5BF0u;
label_2c5bf0:
    // 0x2c5bf0: 0xc1f1cd8  jal         func_7C7360
label_2c5bf4:
    if (ctx->pc == 0x2C5BF4u) {
        ctx->pc = 0x2C5BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5BF0u;
        // 0x2c5bf4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5BF8u;
        goto label_2c5bf8;
    }
    ctx->pc = 0x2C5BF0u;
    SET_GPR_U32(ctx, 31, 0x2C5BF8u);
    ctx->pc = 0x2C5BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5BF0u;
    // 0x2c5bf4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C5BF0u, 0x2C5BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5BF8u;
label_2c5bf8:
    // 0x2c5bf8: 0x8f8206f4  lw          $v0, 0x6F4($gp)
    ctx->pc = 0x2c5bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1780)));
label_2c5bfc:
    // 0x2c5bfc: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
label_2c5c00:
    if (ctx->pc == 0x2C5C00u) {
        ctx->pc = 0x2C5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5BFCu;
        // 0x2c5c00: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5C04u;
        goto label_2c5c04;
    }
    ctx->pc = 0x2C5BFCu;
    {
        const bool branch_taken_0x2c5bfc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2C5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5BFCu;
        // 0x2c5c00: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5bfc) {
            ctx->pc = 0x2C5C0Cu;
            goto label_2c5c0c;
        }
    }
    ctx->pc = 0x2C5C04u;
label_2c5c04:
    // 0x2c5c04: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2c5c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2c5c08:
    // 0x2c5c08: 0xaf8206f4  sw          $v0, 0x6F4($gp)
    ctx->pc = 0x2c5c08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1780), GPR_U32(ctx, 2));
label_2c5c0c:
    // 0x2c5c0c: 0x8f8206f4  lw          $v0, 0x6F4($gp)
    ctx->pc = 0x2c5c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1780)));
label_2c5c10:
    // 0x2c5c10: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_2c5c14:
    if (ctx->pc == 0x2C5C14u) {
        ctx->pc = 0x2C5C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5C10u;
        // 0x2c5c14: 0xa38006f1  sb          $zero, 0x6F1($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 1777), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5C18u;
        goto label_2c5c18;
    }
    ctx->pc = 0x2C5C10u;
    {
        const bool branch_taken_0x2c5c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5c10) {
            ctx->pc = 0x2C5C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5C10u;
            // 0x2c5c14: 0xa38006f1  sb          $zero, 0x6F1($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 1777), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5C18u;
            goto label_2c5c18;
        }
    }
    ctx->pc = 0x2C5C18u;
label_2c5c18:
    // 0x2c5c18: 0x938306fb  lbu         $v1, 0x6FB($gp)
    ctx->pc = 0x2c5c18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1787)));
label_2c5c1c:
    // 0x2c5c1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c5c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c5c20:
    // 0x2c5c20: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_2c5c24:
    if (ctx->pc == 0x2C5C24u) {
        ctx->pc = 0x2C5C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5C20u;
        // 0x2c5c24: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5C28u;
        goto label_2c5c28;
    }
    ctx->pc = 0x2C5C20u;
    {
        const bool branch_taken_0x2c5c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C5C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5C20u;
        // 0x2c5c24: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5c20) {
            ctx->pc = 0x2C5C4Cu;
            goto label_2c5c4c;
        }
    }
    ctx->pc = 0x2C5C28u;
label_2c5c28:
    // 0x2c5c28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c5c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c5c2c:
    // 0x2c5c2c: 0x24433700  addiu       $v1, $v0, 0x3700
    ctx->pc = 0x2c5c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14080));
label_2c5c30:
    // 0x2c5c30: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c5c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2c5c34:
    // 0x2c5c34: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
label_2c5c38:
    if (ctx->pc == 0x2C5C38u) {
        ctx->pc = 0x2C5C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5C34u;
        // 0x2c5c38: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5C3Cu;
        goto label_2c5c3c;
    }
    ctx->pc = 0x2C5C34u;
    {
        const bool branch_taken_0x2c5c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x2c5c34) {
            ctx->pc = 0x2C5C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5C34u;
            // 0x2c5c38: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5C3Cu;
            goto label_2c5c3c;
        }
    }
    ctx->pc = 0x2C5C3Cu;
label_2c5c3c:
    // 0x2c5c3c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2c5c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2c5c40:
    // 0x2c5c40: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x2c5c40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_2c5c44:
    // 0x2c5c44: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_2c5c48:
    if (ctx->pc == 0x2C5C48u) {
        ctx->pc = 0x2C5C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5C44u;
        // 0x2c5c48: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5C4Cu;
        goto label_2c5c4c;
    }
    ctx->pc = 0x2C5C44u;
    {
        const bool branch_taken_0x2c5c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C5C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5C44u;
        // 0x2c5c48: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5c44) {
            ctx->pc = 0x2C5C30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c5c30;
        }
    }
    ctx->pc = 0x2C5C4Cu;
label_2c5c4c:
    // 0x2c5c4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c5c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c5c50:
    // 0x2c5c50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c5c50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c5c54:
    // 0x2c5c54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c5c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c5c58:
    // 0x2c5c58: 0x3e00008  jr          $ra
label_2c5c5c:
    if (ctx->pc == 0x2C5C5Cu) {
        ctx->pc = 0x2C5C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5C58u;
        // 0x2c5c5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5C60u;
        goto label_fallthrough_0x2c5c58;
    }
    ctx->pc = 0x2C5C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C5C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5C58u;
        // 0x2c5c5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2c5c58:
    ctx->pc = 0x2C5C60u;
}
