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

// Function: sub_00742B18
// Address: 0x742b18 - 0x742db0
void sub_00742B18_0x742b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00742B18_0x742b18");
#endif

    switch (ctx->pc) {
        case 0x742b18u: goto label_742b18;
        case 0x742b1cu: goto label_742b1c;
        case 0x742b20u: goto label_742b20;
        case 0x742b24u: goto label_742b24;
        case 0x742b28u: goto label_742b28;
        case 0x742b2cu: goto label_742b2c;
        case 0x742b30u: goto label_742b30;
        case 0x742b34u: goto label_742b34;
        case 0x742b38u: goto label_742b38;
        case 0x742b3cu: goto label_742b3c;
        case 0x742b40u: goto label_742b40;
        case 0x742b44u: goto label_742b44;
        case 0x742b48u: goto label_742b48;
        case 0x742b4cu: goto label_742b4c;
        case 0x742b50u: goto label_742b50;
        case 0x742b54u: goto label_742b54;
        case 0x742b58u: goto label_742b58;
        case 0x742b5cu: goto label_742b5c;
        case 0x742b60u: goto label_742b60;
        case 0x742b64u: goto label_742b64;
        case 0x742b68u: goto label_742b68;
        case 0x742b6cu: goto label_742b6c;
        case 0x742b70u: goto label_742b70;
        case 0x742b74u: goto label_742b74;
        case 0x742b78u: goto label_742b78;
        case 0x742b7cu: goto label_742b7c;
        case 0x742b80u: goto label_742b80;
        case 0x742b84u: goto label_742b84;
        case 0x742b88u: goto label_742b88;
        case 0x742b8cu: goto label_742b8c;
        case 0x742b90u: goto label_742b90;
        case 0x742b94u: goto label_742b94;
        case 0x742b98u: goto label_742b98;
        case 0x742b9cu: goto label_742b9c;
        case 0x742ba0u: goto label_742ba0;
        case 0x742ba4u: goto label_742ba4;
        case 0x742ba8u: goto label_742ba8;
        case 0x742bacu: goto label_742bac;
        case 0x742bb0u: goto label_742bb0;
        case 0x742bb4u: goto label_742bb4;
        case 0x742bb8u: goto label_742bb8;
        case 0x742bbcu: goto label_742bbc;
        case 0x742bc0u: goto label_742bc0;
        case 0x742bc4u: goto label_742bc4;
        case 0x742bc8u: goto label_742bc8;
        case 0x742bccu: goto label_742bcc;
        case 0x742bd0u: goto label_742bd0;
        case 0x742bd4u: goto label_742bd4;
        case 0x742bd8u: goto label_742bd8;
        case 0x742bdcu: goto label_742bdc;
        case 0x742be0u: goto label_742be0;
        case 0x742be4u: goto label_742be4;
        case 0x742be8u: goto label_742be8;
        case 0x742becu: goto label_742bec;
        case 0x742bf0u: goto label_742bf0;
        case 0x742bf4u: goto label_742bf4;
        case 0x742bf8u: goto label_742bf8;
        case 0x742bfcu: goto label_742bfc;
        case 0x742c00u: goto label_742c00;
        case 0x742c04u: goto label_742c04;
        case 0x742c08u: goto label_742c08;
        case 0x742c0cu: goto label_742c0c;
        case 0x742c10u: goto label_742c10;
        case 0x742c14u: goto label_742c14;
        case 0x742c18u: goto label_742c18;
        case 0x742c1cu: goto label_742c1c;
        case 0x742c20u: goto label_742c20;
        case 0x742c24u: goto label_742c24;
        case 0x742c28u: goto label_742c28;
        case 0x742c2cu: goto label_742c2c;
        case 0x742c30u: goto label_742c30;
        case 0x742c34u: goto label_742c34;
        case 0x742c38u: goto label_742c38;
        case 0x742c3cu: goto label_742c3c;
        case 0x742c40u: goto label_742c40;
        case 0x742c44u: goto label_742c44;
        case 0x742c48u: goto label_742c48;
        case 0x742c4cu: goto label_742c4c;
        case 0x742c50u: goto label_742c50;
        case 0x742c54u: goto label_742c54;
        case 0x742c58u: goto label_742c58;
        case 0x742c5cu: goto label_742c5c;
        case 0x742c60u: goto label_742c60;
        case 0x742c64u: goto label_742c64;
        case 0x742c68u: goto label_742c68;
        case 0x742c6cu: goto label_742c6c;
        case 0x742c70u: goto label_742c70;
        case 0x742c74u: goto label_742c74;
        case 0x742c78u: goto label_742c78;
        case 0x742c7cu: goto label_742c7c;
        case 0x742c80u: goto label_742c80;
        case 0x742c84u: goto label_742c84;
        case 0x742c88u: goto label_742c88;
        case 0x742c8cu: goto label_742c8c;
        case 0x742c90u: goto label_742c90;
        case 0x742c94u: goto label_742c94;
        case 0x742c98u: goto label_742c98;
        case 0x742c9cu: goto label_742c9c;
        case 0x742ca0u: goto label_742ca0;
        case 0x742ca4u: goto label_742ca4;
        case 0x742ca8u: goto label_742ca8;
        case 0x742cacu: goto label_742cac;
        case 0x742cb0u: goto label_742cb0;
        case 0x742cb4u: goto label_742cb4;
        case 0x742cb8u: goto label_742cb8;
        case 0x742cbcu: goto label_742cbc;
        case 0x742cc0u: goto label_742cc0;
        case 0x742cc4u: goto label_742cc4;
        case 0x742cc8u: goto label_742cc8;
        case 0x742cccu: goto label_742ccc;
        case 0x742cd0u: goto label_742cd0;
        case 0x742cd4u: goto label_742cd4;
        case 0x742cd8u: goto label_742cd8;
        case 0x742cdcu: goto label_742cdc;
        case 0x742ce0u: goto label_742ce0;
        case 0x742ce4u: goto label_742ce4;
        case 0x742ce8u: goto label_742ce8;
        case 0x742cecu: goto label_742cec;
        case 0x742cf0u: goto label_742cf0;
        case 0x742cf4u: goto label_742cf4;
        case 0x742cf8u: goto label_742cf8;
        case 0x742cfcu: goto label_742cfc;
        case 0x742d00u: goto label_742d00;
        case 0x742d04u: goto label_742d04;
        case 0x742d08u: goto label_742d08;
        case 0x742d0cu: goto label_742d0c;
        case 0x742d10u: goto label_742d10;
        case 0x742d14u: goto label_742d14;
        case 0x742d18u: goto label_742d18;
        case 0x742d1cu: goto label_742d1c;
        case 0x742d20u: goto label_742d20;
        case 0x742d24u: goto label_742d24;
        case 0x742d28u: goto label_742d28;
        case 0x742d2cu: goto label_742d2c;
        case 0x742d30u: goto label_742d30;
        case 0x742d34u: goto label_742d34;
        case 0x742d38u: goto label_742d38;
        case 0x742d3cu: goto label_742d3c;
        case 0x742d40u: goto label_742d40;
        case 0x742d44u: goto label_742d44;
        case 0x742d48u: goto label_742d48;
        case 0x742d4cu: goto label_742d4c;
        case 0x742d50u: goto label_742d50;
        case 0x742d54u: goto label_742d54;
        case 0x742d58u: goto label_742d58;
        case 0x742d5cu: goto label_742d5c;
        case 0x742d60u: goto label_742d60;
        case 0x742d64u: goto label_742d64;
        case 0x742d68u: goto label_742d68;
        case 0x742d6cu: goto label_742d6c;
        case 0x742d70u: goto label_742d70;
        case 0x742d74u: goto label_742d74;
        case 0x742d78u: goto label_742d78;
        case 0x742d7cu: goto label_742d7c;
        case 0x742d80u: goto label_742d80;
        case 0x742d84u: goto label_742d84;
        case 0x742d88u: goto label_742d88;
        case 0x742d8cu: goto label_742d8c;
        case 0x742d90u: goto label_742d90;
        case 0x742d94u: goto label_742d94;
        case 0x742d98u: goto label_742d98;
        case 0x742d9cu: goto label_742d9c;
        case 0x742da0u: goto label_742da0;
        case 0x742da4u: goto label_742da4;
        case 0x742da8u: goto label_742da8;
        case 0x742dacu: goto label_742dac;
        default: break;
    }

    ctx->pc = 0x742b18u;

label_742b18:
    // 0x742b18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x742b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_742b1c:
    // 0x742b1c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x742b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_742b20:
    // 0x742b20: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x742b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_742b24:
    // 0x742b24: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x742b24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_742b28:
    // 0x742b28: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x742b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_742b2c:
    // 0x742b2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x742b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_742b30:
    // 0x742b30: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x742b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_742b34:
    // 0x742b34: 0x14700042  bne         $v1, $s0, . + 4 + (0x42 << 2)
label_742b38:
    if (ctx->pc == 0x742B38u) {
        ctx->pc = 0x742B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742B34u;
        // 0x742b38: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742B3Cu;
        goto label_742b3c;
    }
    ctx->pc = 0x742B34u;
    {
        const bool branch_taken_0x742b34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x742B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742B34u;
        // 0x742b38: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742b34) {
            ctx->pc = 0x742C40u;
            goto label_742c40;
        }
    }
    ctx->pc = 0x742B3Cu;
label_742b3c:
    // 0x742b3c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x742b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_742b40:
    // 0x742b40: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x742b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_742b44:
    // 0x742b44: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x742b44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_742b48:
    // 0x742b48: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x742b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_742b4c:
    // 0x742b4c: 0x40f809  jalr        $v0
label_742b50:
    if (ctx->pc == 0x742B50u) {
        ctx->pc = 0x742B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742B4Cu;
        // 0x742b50: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742B54u;
        goto label_742b54;
    }
    ctx->pc = 0x742B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742B54u);
        ctx->pc = 0x742B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742B4Cu;
        // 0x742b50: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742B4Cu, 0x742B54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742B54u;
label_742b54:
    // 0x742b54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x742b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_742b58:
    // 0x742b58: 0xc0f529e  jal         func_3D4A78
label_742b5c:
    if (ctx->pc == 0x742B5Cu) {
        ctx->pc = 0x742B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742B58u;
        // 0x742b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742B60u;
        goto label_742b60;
    }
    ctx->pc = 0x742B58u;
    SET_GPR_U32(ctx, 31, 0x742B60u);
    ctx->pc = 0x742B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742B58u;
    // 0x742b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4A78u, 0x742B58u, 0x742B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742B60u;
label_742b60:
    // 0x742b60: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
label_742b64:
    if (ctx->pc == 0x742B64u) {
        ctx->pc = 0x742B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742B60u;
        // 0x742b64: 0x3c05686f  lui         $a1, 0x686F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26735 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742B68u;
        goto label_742b68;
    }
    ctx->pc = 0x742B60u;
    {
        const bool branch_taken_0x742b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x742B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742B60u;
        // 0x742b64: 0x3c05686f  lui         $a1, 0x686F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26735 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742b60) {
            ctx->pc = 0x742D18u;
            goto label_742d18;
        }
    }
    ctx->pc = 0x742B68u;
label_742b68:
    // 0x742b68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x742b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_742b6c:
    // 0x742b6c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x742b6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_742b70:
    // 0x742b70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x742b70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_742b74:
    // 0x742b74: 0xc0f52ba  jal         func_3D4AE8
label_742b78:
    if (ctx->pc == 0x742B78u) {
        ctx->pc = 0x742B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742B74u;
        // 0x742b78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742B7Cu;
        goto label_742b7c;
    }
    ctx->pc = 0x742B74u;
    SET_GPR_U32(ctx, 31, 0x742B7Cu);
    ctx->pc = 0x742B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742B74u;
    // 0x742b78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4AE8u, 0x742B74u, 0x742B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742B7Cu;
label_742b7c:
    // 0x742b7c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x742b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_742b80:
    // 0x742b80: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x742b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_742b84:
    // 0x742b84: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x742b84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_742b88:
    // 0x742b88: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x742b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_742b8c:
    // 0x742b8c: 0x40f809  jalr        $v0
label_742b90:
    if (ctx->pc == 0x742B90u) {
        ctx->pc = 0x742B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742B8Cu;
        // 0x742b90: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742B94u;
        goto label_742b94;
    }
    ctx->pc = 0x742B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742B94u);
        ctx->pc = 0x742B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742B8Cu;
        // 0x742b90: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742B8Cu, 0x742B94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742B94u;
label_742b94:
    // 0x742b94: 0x3c057379  lui         $a1, 0x7379
    ctx->pc = 0x742b94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29561 << 16));
label_742b98:
    // 0x742b98: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x742b98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_742b9c:
    // 0x742b9c: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x742b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_742ba0:
    // 0x742ba0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x742ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_742ba4:
    // 0x742ba4: 0x34a56e63  ori         $a1, $a1, 0x6E63
    ctx->pc = 0x742ba4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28259);
label_742ba8:
    // 0x742ba8: 0xc0f504a  jal         func_3D4128
label_742bac:
    if (ctx->pc == 0x742BACu) {
        ctx->pc = 0x742BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742BA8u;
        // 0x742bac: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742BB0u;
        goto label_742bb0;
    }
    ctx->pc = 0x742BA8u;
    SET_GPR_U32(ctx, 31, 0x742BB0u);
    ctx->pc = 0x742BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742BA8u;
    // 0x742bac: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4128u, 0x742BA8u, 0x742BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742BB0u;
label_742bb0:
    // 0x742bb0: 0x3c030074  lui         $v1, 0x74
    ctx->pc = 0x742bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
label_742bb4:
    // 0x742bb4: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x742bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_742bb8:
    // 0x742bb8: 0x24632d90  addiu       $v1, $v1, 0x2D90
    ctx->pc = 0x742bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11664));
label_742bbc:
    // 0x742bbc: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x742bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_742bc0:
    // 0x742bc0: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x742bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_742bc4:
    // 0x742bc4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x742bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_742bc8:
    // 0x742bc8: 0x3c05696e  lui         $a1, 0x696E
    ctx->pc = 0x742bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26990 << 16));
label_742bcc:
    // 0x742bcc: 0x24c6a4f0  addiu       $a2, $a2, -0x5B10
    ctx->pc = 0x742bccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943984));
label_742bd0:
    // 0x742bd0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x742bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_742bd4:
    // 0x742bd4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x742bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_742bd8:
    // 0x742bd8: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x742bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
label_742bdc:
    // 0x742bdc: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x742bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_742be0:
    // 0x742be0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x742be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_742be4:
    // 0x742be4: 0x40f809  jalr        $v0
label_742be8:
    if (ctx->pc == 0x742BE8u) {
        ctx->pc = 0x742BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742BE4u;
        // 0x742be8: 0x34a56974  ori         $a1, $a1, 0x6974 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26996);
        ctx->in_delay_slot = false;
        ctx->pc = 0x742BECu;
        goto label_742bec;
    }
    ctx->pc = 0x742BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742BECu);
        ctx->pc = 0x742BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742BE4u;
        // 0x742be8: 0x34a56974  ori         $a1, $a1, 0x6974 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26996);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742BE4u, 0x742BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742BECu;
label_742bec:
    // 0x742bec: 0xc0f484c  jal         func_3D2130
label_742bf0:
    if (ctx->pc == 0x742BF0u) {
        ctx->pc = 0x742BF4u;
        goto label_742bf4;
    }
    ctx->pc = 0x742BECu;
    SET_GPR_U32(ctx, 31, 0x742BF4u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x742BECu, 0x742BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742BF4u;
label_742bf4:
    // 0x742bf4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x742bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_742bf8:
    // 0x742bf8: 0x8cc6a51c  lw          $a2, -0x5AE4($a2)
    ctx->pc = 0x742bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294944028)));
label_742bfc:
    // 0x742bfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x742bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_742c00:
    // 0x742c00: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x742c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_742c04:
    // 0x742c04: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x742c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_742c08:
    // 0x742c08: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x742c08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_742c0c:
    // 0x742c0c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x742c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_742c10:
    // 0x742c10: 0x40f809  jalr        $v0
label_742c14:
    if (ctx->pc == 0x742C14u) {
        ctx->pc = 0x742C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742C10u;
        // 0x742c14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742C18u;
        goto label_742c18;
    }
    ctx->pc = 0x742C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742C18u);
        ctx->pc = 0x742C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742C10u;
        // 0x742c14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742C10u, 0x742C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742C18u;
label_742c18:
    // 0x742c18: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x742c18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_742c1c:
    // 0x742c1c: 0xc0f484c  jal         func_3D2130
label_742c20:
    if (ctx->pc == 0x742C20u) {
        ctx->pc = 0x742C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742C1Cu;
        // 0x742c20: 0xae300014  sw          $s0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742C24u;
        goto label_742c24;
    }
    ctx->pc = 0x742C1Cu;
    SET_GPR_U32(ctx, 31, 0x742C24u);
    ctx->pc = 0x742C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742C1Cu;
    // 0x742c20: 0xae300014  sw          $s0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x742C1Cu, 0x742C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742C24u;
label_742c24:
    // 0x742c24: 0x24420064  addiu       $v0, $v0, 0x64
    ctx->pc = 0x742c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 100));
label_742c28:
    // 0x742c28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x742c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_742c2c:
    // 0x742c2c: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x742c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_742c30:
    // 0x742c30: 0xc1d0aae  jal         func_742AB8
label_742c34:
    if (ctx->pc == 0x742C34u) {
        ctx->pc = 0x742C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742C30u;
        // 0x742c34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742C38u;
        goto label_742c38;
    }
    ctx->pc = 0x742C30u;
    SET_GPR_U32(ctx, 31, 0x742C38u);
    ctx->pc = 0x742C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742C30u;
    // 0x742c34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742AB8u, 0x742C30u, 0x742C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742C38u;
label_742c38:
    // 0x742c38: 0x10000038  b           . + 4 + (0x38 << 2)
label_742c3c:
    if (ctx->pc == 0x742C3Cu) {
        ctx->pc = 0x742C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742C38u;
        // 0x742c3c: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742C40u;
        goto label_742c40;
    }
    ctx->pc = 0x742C38u;
    {
        const bool branch_taken_0x742c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x742C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742C38u;
        // 0x742c3c: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742c38) {
            ctx->pc = 0x742D1Cu;
            goto label_742d1c;
        }
    }
    ctx->pc = 0x742C40u;
label_742c40:
    // 0x742c40: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
label_742c44:
    if (ctx->pc == 0x742C44u) {
        ctx->pc = 0x742C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742C40u;
        // 0x742c44: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742C48u;
        goto label_742c48;
    }
    ctx->pc = 0x742C40u;
    {
        const bool branch_taken_0x742c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x742C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742C40u;
        // 0x742c44: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742c40) {
            ctx->pc = 0x742CECu;
            goto label_742cec;
        }
    }
    ctx->pc = 0x742C48u;
label_742c48:
    // 0x742c48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x742c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_742c4c:
    // 0x742c4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x742c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_742c50:
    // 0x742c50: 0xc1d0a64  jal         func_742990
label_742c54:
    if (ctx->pc == 0x742C54u) {
        ctx->pc = 0x742C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742C50u;
        // 0x742c54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742C58u;
        goto label_742c58;
    }
    ctx->pc = 0x742C50u;
    SET_GPR_U32(ctx, 31, 0x742C58u);
    ctx->pc = 0x742C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742C50u;
    // 0x742c54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742990u, 0x742C50u, 0x742C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742C58u;
label_742c58:
    // 0x742c58: 0x10500030  beq         $v0, $s0, . + 4 + (0x30 << 2)
label_742c5c:
    if (ctx->pc == 0x742C5Cu) {
        ctx->pc = 0x742C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742C58u;
        // 0x742c5c: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742C60u;
        goto label_742c60;
    }
    ctx->pc = 0x742C58u;
    {
        const bool branch_taken_0x742c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x742C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742C58u;
        // 0x742c5c: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742c58) {
            ctx->pc = 0x742D1Cu;
            goto label_742d1c;
        }
    }
    ctx->pc = 0x742C60u;
label_742c60:
    // 0x742c60: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x742c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_742c64:
    // 0x742c64: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x742c64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_742c68:
    // 0x742c68: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x742c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_742c6c:
    // 0x742c6c: 0x40f809  jalr        $v0
label_742c70:
    if (ctx->pc == 0x742C70u) {
        ctx->pc = 0x742C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742C6Cu;
        // 0x742c70: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742C74u;
        goto label_742c74;
    }
    ctx->pc = 0x742C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742C74u);
        ctx->pc = 0x742C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742C6Cu;
        // 0x742c70: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742C6Cu, 0x742C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742C74u;
label_742c74:
    // 0x742c74: 0x3c05636f  lui         $a1, 0x636F
    ctx->pc = 0x742c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
label_742c78:
    // 0x742c78: 0x24061080  addiu       $a2, $zero, 0x1080
    ctx->pc = 0x742c78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4224));
label_742c7c:
    // 0x742c7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x742c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_742c80:
    // 0x742c80: 0x24071080  addiu       $a3, $zero, 0x1080
    ctx->pc = 0x742c80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4224));
label_742c84:
    // 0x742c84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x742c84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_742c88:
    // 0x742c88: 0xc0f504a  jal         func_3D4128
label_742c8c:
    if (ctx->pc == 0x742C8Cu) {
        ctx->pc = 0x742C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742C88u;
        // 0x742c8c: 0x34a56f70  ori         $a1, $a1, 0x6F70 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28528);
        ctx->in_delay_slot = false;
        ctx->pc = 0x742C90u;
        goto label_742c90;
    }
    ctx->pc = 0x742C88u;
    SET_GPR_U32(ctx, 31, 0x742C90u);
    ctx->pc = 0x742C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742C88u;
    // 0x742c8c: 0x34a56f70  ori         $a1, $a1, 0x6F70 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28528);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4128u, 0x742C88u, 0x742C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742C90u;
label_742c90:
    // 0x742c90: 0x3c030074  lui         $v1, 0x74
    ctx->pc = 0x742c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
label_742c94:
    // 0x742c94: 0xae22009c  sw          $v0, 0x9C($s1)
    ctx->pc = 0x742c94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 2));
label_742c98:
    // 0x742c98: 0x24632fa0  addiu       $v1, $v1, 0x2FA0
    ctx->pc = 0x742c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12192));
label_742c9c:
    // 0x742c9c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x742c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_742ca0:
    // 0x742ca0: 0x8cc6a51c  lw          $a2, -0x5AE4($a2)
    ctx->pc = 0x742ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294944028)));
label_742ca4:
    // 0x742ca4: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x742ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_742ca8:
    // 0x742ca8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x742ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_742cac:
    // 0x742cac: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x742cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_742cb0:
    // 0x742cb0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x742cb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_742cb4:
    // 0x742cb4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x742cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_742cb8:
    // 0x742cb8: 0x40f809  jalr        $v0
label_742cbc:
    if (ctx->pc == 0x742CBCu) {
        ctx->pc = 0x742CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742CB8u;
        // 0x742cbc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742CC0u;
        goto label_742cc0;
    }
    ctx->pc = 0x742CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742CC0u);
        ctx->pc = 0x742CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742CB8u;
        // 0x742cbc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742CB8u, 0x742CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742CC0u;
label_742cc0:
    // 0x742cc0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x742cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
label_742cc4:
    // 0x742cc4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x742cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_742cc8:
    // 0x742cc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x742cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_742ccc:
    // 0x742ccc: 0x24c6ad50  addiu       $a2, $a2, -0x52B0
    ctx->pc = 0x742cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946128));
label_742cd0:
    // 0x742cd0: 0xc1d09d4  jal         func_742750
label_742cd4:
    if (ctx->pc == 0x742CD4u) {
        ctx->pc = 0x742CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742CD0u;
        // 0x742cd4: 0x24070013  addiu       $a3, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742CD8u;
        goto label_742cd8;
    }
    ctx->pc = 0x742CD0u;
    SET_GPR_U32(ctx, 31, 0x742CD8u);
    ctx->pc = 0x742CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742CD0u;
    // 0x742cd4: 0x24070013  addiu       $a3, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742750u, 0x742CD0u, 0x742CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742CD8u;
label_742cd8:
    // 0x742cd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x742cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_742cdc:
    // 0x742cdc: 0xc1d0aae  jal         func_742AB8
label_742ce0:
    if (ctx->pc == 0x742CE0u) {
        ctx->pc = 0x742CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742CDCu;
        // 0x742ce0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742CE4u;
        goto label_742ce4;
    }
    ctx->pc = 0x742CDCu;
    SET_GPR_U32(ctx, 31, 0x742CE4u);
    ctx->pc = 0x742CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742CDCu;
    // 0x742ce0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742AB8u, 0x742CDCu, 0x742CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742CE4u;
label_742ce4:
    // 0x742ce4: 0x1000000d  b           . + 4 + (0xD << 2)
label_742ce8:
    if (ctx->pc == 0x742CE8u) {
        ctx->pc = 0x742CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742CE4u;
        // 0x742ce8: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742CECu;
        goto label_742cec;
    }
    ctx->pc = 0x742CE4u;
    {
        const bool branch_taken_0x742ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x742CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742CE4u;
        // 0x742ce8: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742ce4) {
            ctx->pc = 0x742D1Cu;
            goto label_742d1c;
        }
    }
    ctx->pc = 0x742CECu;
label_742cec:
    // 0x742cec: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
label_742cf0:
    if (ctx->pc == 0x742CF0u) {
        ctx->pc = 0x742CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742CECu;
        // 0x742cf0: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742CF4u;
        goto label_742cf4;
    }
    ctx->pc = 0x742CECu;
    {
        const bool branch_taken_0x742cec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x742cec) {
            ctx->pc = 0x742CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x742CECu;
            // 0x742cf0: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x742D1Cu;
            goto label_742d1c;
        }
    }
    ctx->pc = 0x742CF4u;
label_742cf4:
    // 0x742cf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x742cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_742cf8:
    // 0x742cf8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x742cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_742cfc:
    // 0x742cfc: 0xc1d0a64  jal         func_742990
label_742d00:
    if (ctx->pc == 0x742D00u) {
        ctx->pc = 0x742D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742CFCu;
        // 0x742d00: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742D04u;
        goto label_742d04;
    }
    ctx->pc = 0x742CFCu;
    SET_GPR_U32(ctx, 31, 0x742D04u);
    ctx->pc = 0x742D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742CFCu;
    // 0x742d00: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742990u, 0x742CFCu, 0x742D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742D04u;
label_742d04:
    // 0x742d04: 0x50500005  beql        $v0, $s0, . + 4 + (0x5 << 2)
label_742d08:
    if (ctx->pc == 0x742D08u) {
        ctx->pc = 0x742D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742D04u;
        // 0x742d08: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742D0Cu;
        goto label_742d0c;
    }
    ctx->pc = 0x742D04u;
    {
        const bool branch_taken_0x742d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x742d04) {
            ctx->pc = 0x742D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x742D04u;
            // 0x742d08: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x742D1Cu;
            goto label_742d1c;
        }
    }
    ctx->pc = 0x742D0Cu;
label_742d0c:
    // 0x742d0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x742d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_742d10:
    // 0x742d10: 0xc1d0aae  jal         func_742AB8
label_742d14:
    if (ctx->pc == 0x742D14u) {
        ctx->pc = 0x742D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742D10u;
        // 0x742d14: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742D18u;
        goto label_742d18;
    }
    ctx->pc = 0x742D10u;
    SET_GPR_U32(ctx, 31, 0x742D18u);
    ctx->pc = 0x742D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742D10u;
    // 0x742d14: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742AB8u, 0x742D10u, 0x742D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742D18u;
label_742d18:
    // 0x742d18: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x742d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_742d1c:
    // 0x742d1c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x742d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_742d20:
    // 0x742d20: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x742d20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_742d24:
    // 0x742d24: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x742d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_742d28:
    // 0x742d28: 0x40f809  jalr        $v0
label_742d2c:
    if (ctx->pc == 0x742D2Cu) {
        ctx->pc = 0x742D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742D28u;
        // 0x742d2c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742D30u;
        goto label_742d30;
    }
    ctx->pc = 0x742D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742D30u);
        ctx->pc = 0x742D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742D28u;
        // 0x742d2c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742D28u, 0x742D30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742D30u;
label_742d30:
    // 0x742d30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x742d30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_742d34:
    // 0x742d34: 0x52000011  beql        $s0, $zero, . + 4 + (0x11 << 2)
label_742d38:
    if (ctx->pc == 0x742D38u) {
        ctx->pc = 0x742D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742D34u;
        // 0x742d38: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742D3Cu;
        goto label_742d3c;
    }
    ctx->pc = 0x742D34u;
    {
        const bool branch_taken_0x742d34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x742d34) {
            ctx->pc = 0x742D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x742D34u;
            // 0x742d38: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x742D7Cu;
            goto label_742d7c;
        }
    }
    ctx->pc = 0x742D3Cu;
label_742d3c:
    // 0x742d3c: 0xc0f51e0  jal         func_3D4780
label_742d40:
    if (ctx->pc == 0x742D40u) {
        ctx->pc = 0x742D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742D3Cu;
        // 0x742d40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742D44u;
        goto label_742d44;
    }
    ctx->pc = 0x742D3Cu;
    SET_GPR_U32(ctx, 31, 0x742D44u);
    ctx->pc = 0x742D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742D3Cu;
    // 0x742d40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4780u, 0x742D3Cu, 0x742D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742D44u;
label_742d44:
    // 0x742d44: 0xc0f503e  jal         func_3D40F8
label_742d48:
    if (ctx->pc == 0x742D48u) {
        ctx->pc = 0x742D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742D44u;
        // 0x742d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742D4Cu;
        goto label_742d4c;
    }
    ctx->pc = 0x742D44u;
    SET_GPR_U32(ctx, 31, 0x742D4Cu);
    ctx->pc = 0x742D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742D44u;
    // 0x742d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D40F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D40F8u, 0x742D44u, 0x742D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742D4Cu;
label_742d4c:
    // 0x742d4c: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x742d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_742d50:
    // 0x742d50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x742d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_742d54:
    // 0x742d54: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x742d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
label_742d58:
    // 0x742d58: 0xc0f503e  jal         func_3D40F8
label_742d5c:
    if (ctx->pc == 0x742D5Cu) {
        ctx->pc = 0x742D60u;
        goto label_742d60;
    }
    ctx->pc = 0x742D58u;
    SET_GPR_U32(ctx, 31, 0x742D60u);
    ctx->pc = 0x3D40F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D40F8u, 0x742D58u, 0x742D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742D60u;
label_742d60:
    // 0x742d60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x742d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_742d64:
    // 0x742d64: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x742d64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_742d68:
    // 0x742d68: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x742d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_742d6c:
    // 0x742d6c: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x742d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_742d70:
    // 0x742d70: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x742d70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_742d74:
    // 0x742d74: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x742d74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_742d78:
    // 0x742d78: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x742d78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_742d7c:
    // 0x742d7c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x742d7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_742d80:
    // 0x742d80: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x742d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_742d84:
    // 0x742d84: 0x3e00008  jr          $ra
label_742d88:
    if (ctx->pc == 0x742D88u) {
        ctx->pc = 0x742D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742D84u;
        // 0x742d88: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742D8Cu;
        goto label_742d8c;
    }
    ctx->pc = 0x742D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742D84u;
        // 0x742d88: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x742D8Cu;
label_742d8c:
    // 0x742d8c: 0x0  nop
    ctx->pc = 0x742d8cu;
    // NOP
label_742d90:
    // 0x742d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x742d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_742d94:
    // 0x742d94: 0x8f84cd84  lw          $a0, -0x327C($gp)
    ctx->pc = 0x742d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954372)));
label_742d98:
    // 0x742d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x742d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_742d9c:
    // 0x742d9c: 0xc1d0b6c  jal         func_742DB0
label_742da0:
    if (ctx->pc == 0x742DA0u) {
        ctx->pc = 0x742DA4u;
        goto label_742da4;
    }
    ctx->pc = 0x742D9Cu;
    SET_GPR_U32(ctx, 31, 0x742DA4u);
    ctx->pc = 0x742DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742DB0u, 0x742D9Cu, 0x742DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742DA4u;
label_742da4:
    // 0x742da4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x742da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_742da8:
    // 0x742da8: 0x3e00008  jr          $ra
label_742dac:
    if (ctx->pc == 0x742DACu) {
        ctx->pc = 0x742DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742DA8u;
        // 0x742dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742DB0u;
        goto label_fallthrough_0x742da8;
    }
    ctx->pc = 0x742DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742DA8u;
        // 0x742dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x742da8:
    ctx->pc = 0x742DB0u;
}
