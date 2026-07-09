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

// Function: sub_006E9B18
// Address: 0x6e9b18 - 0x6e9df8
void sub_006E9B18_0x6e9b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E9B18_0x6e9b18");
#endif

    switch (ctx->pc) {
        case 0x6e9b18u: goto label_6e9b18;
        case 0x6e9b1cu: goto label_6e9b1c;
        case 0x6e9b20u: goto label_6e9b20;
        case 0x6e9b24u: goto label_6e9b24;
        case 0x6e9b28u: goto label_6e9b28;
        case 0x6e9b2cu: goto label_6e9b2c;
        case 0x6e9b30u: goto label_6e9b30;
        case 0x6e9b34u: goto label_6e9b34;
        case 0x6e9b38u: goto label_6e9b38;
        case 0x6e9b3cu: goto label_6e9b3c;
        case 0x6e9b40u: goto label_6e9b40;
        case 0x6e9b44u: goto label_6e9b44;
        case 0x6e9b48u: goto label_6e9b48;
        case 0x6e9b4cu: goto label_6e9b4c;
        case 0x6e9b50u: goto label_6e9b50;
        case 0x6e9b54u: goto label_6e9b54;
        case 0x6e9b58u: goto label_6e9b58;
        case 0x6e9b5cu: goto label_6e9b5c;
        case 0x6e9b60u: goto label_6e9b60;
        case 0x6e9b64u: goto label_6e9b64;
        case 0x6e9b68u: goto label_6e9b68;
        case 0x6e9b6cu: goto label_6e9b6c;
        case 0x6e9b70u: goto label_6e9b70;
        case 0x6e9b74u: goto label_6e9b74;
        case 0x6e9b78u: goto label_6e9b78;
        case 0x6e9b7cu: goto label_6e9b7c;
        case 0x6e9b80u: goto label_6e9b80;
        case 0x6e9b84u: goto label_6e9b84;
        case 0x6e9b88u: goto label_6e9b88;
        case 0x6e9b8cu: goto label_6e9b8c;
        case 0x6e9b90u: goto label_6e9b90;
        case 0x6e9b94u: goto label_6e9b94;
        case 0x6e9b98u: goto label_6e9b98;
        case 0x6e9b9cu: goto label_6e9b9c;
        case 0x6e9ba0u: goto label_6e9ba0;
        case 0x6e9ba4u: goto label_6e9ba4;
        case 0x6e9ba8u: goto label_6e9ba8;
        case 0x6e9bacu: goto label_6e9bac;
        case 0x6e9bb0u: goto label_6e9bb0;
        case 0x6e9bb4u: goto label_6e9bb4;
        case 0x6e9bb8u: goto label_6e9bb8;
        case 0x6e9bbcu: goto label_6e9bbc;
        case 0x6e9bc0u: goto label_6e9bc0;
        case 0x6e9bc4u: goto label_6e9bc4;
        case 0x6e9bc8u: goto label_6e9bc8;
        case 0x6e9bccu: goto label_6e9bcc;
        case 0x6e9bd0u: goto label_6e9bd0;
        case 0x6e9bd4u: goto label_6e9bd4;
        case 0x6e9bd8u: goto label_6e9bd8;
        case 0x6e9bdcu: goto label_6e9bdc;
        case 0x6e9be0u: goto label_6e9be0;
        case 0x6e9be4u: goto label_6e9be4;
        case 0x6e9be8u: goto label_6e9be8;
        case 0x6e9becu: goto label_6e9bec;
        case 0x6e9bf0u: goto label_6e9bf0;
        case 0x6e9bf4u: goto label_6e9bf4;
        case 0x6e9bf8u: goto label_6e9bf8;
        case 0x6e9bfcu: goto label_6e9bfc;
        case 0x6e9c00u: goto label_6e9c00;
        case 0x6e9c04u: goto label_6e9c04;
        case 0x6e9c08u: goto label_6e9c08;
        case 0x6e9c0cu: goto label_6e9c0c;
        case 0x6e9c10u: goto label_6e9c10;
        case 0x6e9c14u: goto label_6e9c14;
        case 0x6e9c18u: goto label_6e9c18;
        case 0x6e9c1cu: goto label_6e9c1c;
        case 0x6e9c20u: goto label_6e9c20;
        case 0x6e9c24u: goto label_6e9c24;
        case 0x6e9c28u: goto label_6e9c28;
        case 0x6e9c2cu: goto label_6e9c2c;
        case 0x6e9c30u: goto label_6e9c30;
        case 0x6e9c34u: goto label_6e9c34;
        case 0x6e9c38u: goto label_6e9c38;
        case 0x6e9c3cu: goto label_6e9c3c;
        case 0x6e9c40u: goto label_6e9c40;
        case 0x6e9c44u: goto label_6e9c44;
        case 0x6e9c48u: goto label_6e9c48;
        case 0x6e9c4cu: goto label_6e9c4c;
        case 0x6e9c50u: goto label_6e9c50;
        case 0x6e9c54u: goto label_6e9c54;
        case 0x6e9c58u: goto label_6e9c58;
        case 0x6e9c5cu: goto label_6e9c5c;
        case 0x6e9c60u: goto label_6e9c60;
        case 0x6e9c64u: goto label_6e9c64;
        case 0x6e9c68u: goto label_6e9c68;
        case 0x6e9c6cu: goto label_6e9c6c;
        case 0x6e9c70u: goto label_6e9c70;
        case 0x6e9c74u: goto label_6e9c74;
        case 0x6e9c78u: goto label_6e9c78;
        case 0x6e9c7cu: goto label_6e9c7c;
        case 0x6e9c80u: goto label_6e9c80;
        case 0x6e9c84u: goto label_6e9c84;
        case 0x6e9c88u: goto label_6e9c88;
        case 0x6e9c8cu: goto label_6e9c8c;
        case 0x6e9c90u: goto label_6e9c90;
        case 0x6e9c94u: goto label_6e9c94;
        case 0x6e9c98u: goto label_6e9c98;
        case 0x6e9c9cu: goto label_6e9c9c;
        case 0x6e9ca0u: goto label_6e9ca0;
        case 0x6e9ca4u: goto label_6e9ca4;
        case 0x6e9ca8u: goto label_6e9ca8;
        case 0x6e9cacu: goto label_6e9cac;
        case 0x6e9cb0u: goto label_6e9cb0;
        case 0x6e9cb4u: goto label_6e9cb4;
        case 0x6e9cb8u: goto label_6e9cb8;
        case 0x6e9cbcu: goto label_6e9cbc;
        case 0x6e9cc0u: goto label_6e9cc0;
        case 0x6e9cc4u: goto label_6e9cc4;
        case 0x6e9cc8u: goto label_6e9cc8;
        case 0x6e9cccu: goto label_6e9ccc;
        case 0x6e9cd0u: goto label_6e9cd0;
        case 0x6e9cd4u: goto label_6e9cd4;
        case 0x6e9cd8u: goto label_6e9cd8;
        case 0x6e9cdcu: goto label_6e9cdc;
        case 0x6e9ce0u: goto label_6e9ce0;
        case 0x6e9ce4u: goto label_6e9ce4;
        case 0x6e9ce8u: goto label_6e9ce8;
        case 0x6e9cecu: goto label_6e9cec;
        case 0x6e9cf0u: goto label_6e9cf0;
        case 0x6e9cf4u: goto label_6e9cf4;
        case 0x6e9cf8u: goto label_6e9cf8;
        case 0x6e9cfcu: goto label_6e9cfc;
        case 0x6e9d00u: goto label_6e9d00;
        case 0x6e9d04u: goto label_6e9d04;
        case 0x6e9d08u: goto label_6e9d08;
        case 0x6e9d0cu: goto label_6e9d0c;
        case 0x6e9d10u: goto label_6e9d10;
        case 0x6e9d14u: goto label_6e9d14;
        case 0x6e9d18u: goto label_6e9d18;
        case 0x6e9d1cu: goto label_6e9d1c;
        case 0x6e9d20u: goto label_6e9d20;
        case 0x6e9d24u: goto label_6e9d24;
        case 0x6e9d28u: goto label_6e9d28;
        case 0x6e9d2cu: goto label_6e9d2c;
        case 0x6e9d30u: goto label_6e9d30;
        case 0x6e9d34u: goto label_6e9d34;
        case 0x6e9d38u: goto label_6e9d38;
        case 0x6e9d3cu: goto label_6e9d3c;
        case 0x6e9d40u: goto label_6e9d40;
        case 0x6e9d44u: goto label_6e9d44;
        case 0x6e9d48u: goto label_6e9d48;
        case 0x6e9d4cu: goto label_6e9d4c;
        case 0x6e9d50u: goto label_6e9d50;
        case 0x6e9d54u: goto label_6e9d54;
        case 0x6e9d58u: goto label_6e9d58;
        case 0x6e9d5cu: goto label_6e9d5c;
        case 0x6e9d60u: goto label_6e9d60;
        case 0x6e9d64u: goto label_6e9d64;
        case 0x6e9d68u: goto label_6e9d68;
        case 0x6e9d6cu: goto label_6e9d6c;
        case 0x6e9d70u: goto label_6e9d70;
        case 0x6e9d74u: goto label_6e9d74;
        case 0x6e9d78u: goto label_6e9d78;
        case 0x6e9d7cu: goto label_6e9d7c;
        case 0x6e9d80u: goto label_6e9d80;
        case 0x6e9d84u: goto label_6e9d84;
        case 0x6e9d88u: goto label_6e9d88;
        case 0x6e9d8cu: goto label_6e9d8c;
        case 0x6e9d90u: goto label_6e9d90;
        case 0x6e9d94u: goto label_6e9d94;
        case 0x6e9d98u: goto label_6e9d98;
        case 0x6e9d9cu: goto label_6e9d9c;
        case 0x6e9da0u: goto label_6e9da0;
        case 0x6e9da4u: goto label_6e9da4;
        case 0x6e9da8u: goto label_6e9da8;
        case 0x6e9dacu: goto label_6e9dac;
        case 0x6e9db0u: goto label_6e9db0;
        case 0x6e9db4u: goto label_6e9db4;
        case 0x6e9db8u: goto label_6e9db8;
        case 0x6e9dbcu: goto label_6e9dbc;
        case 0x6e9dc0u: goto label_6e9dc0;
        case 0x6e9dc4u: goto label_6e9dc4;
        case 0x6e9dc8u: goto label_6e9dc8;
        case 0x6e9dccu: goto label_6e9dcc;
        case 0x6e9dd0u: goto label_6e9dd0;
        case 0x6e9dd4u: goto label_6e9dd4;
        case 0x6e9dd8u: goto label_6e9dd8;
        case 0x6e9ddcu: goto label_6e9ddc;
        case 0x6e9de0u: goto label_6e9de0;
        case 0x6e9de4u: goto label_6e9de4;
        case 0x6e9de8u: goto label_6e9de8;
        case 0x6e9decu: goto label_6e9dec;
        case 0x6e9df0u: goto label_6e9df0;
        case 0x6e9df4u: goto label_6e9df4;
        default: break;
    }

    ctx->pc = 0x6e9b18u;

label_6e9b18:
    // 0x6e9b18: 0x3e00008  jr          $ra
label_6e9b1c:
    if (ctx->pc == 0x6E9B1Cu) {
        ctx->pc = 0x6E9B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B18u;
        // 0x6e9b1c: 0xaf84c670  sw          $a0, -0x3990($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952560), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9B20u;
        goto label_6e9b20;
    }
    ctx->pc = 0x6E9B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B18u;
        // 0x6e9b1c: 0xaf84c670  sw          $a0, -0x3990($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952560), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9B20u;
label_6e9b20:
    // 0x6e9b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e9b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6e9b24:
    // 0x6e9b24: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6e9b24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6e9b28:
    // 0x6e9b28: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_6e9b2c:
    if (ctx->pc == 0x6E9B2Cu) {
        ctx->pc = 0x6E9B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B28u;
        // 0x6e9b2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9B30u;
        goto label_6e9b30;
    }
    ctx->pc = 0x6E9B28u;
    {
        const bool branch_taken_0x6e9b28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B28u;
        // 0x6e9b2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9b28) {
            ctx->pc = 0x6E9B48u;
            goto label_6e9b48;
        }
    }
    ctx->pc = 0x6E9B30u;
label_6e9b30:
    // 0x6e9b30: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e9b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_6e9b34:
    // 0x6e9b34: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x6e9b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_6e9b38:
    // 0x6e9b38: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_6e9b3c:
    if (ctx->pc == 0x6E9B3Cu) {
        ctx->pc = 0x6E9B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B38u;
        // 0x6e9b3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9B40u;
        goto label_6e9b40;
    }
    ctx->pc = 0x6E9B38u;
    {
        const bool branch_taken_0x6e9b38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E9B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B38u;
        // 0x6e9b3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9b38) {
            ctx->pc = 0x6E9B54u;
            goto label_6e9b54;
        }
    }
    ctx->pc = 0x6E9B40u;
label_6e9b40:
    // 0x6e9b40: 0x1000000e  b           . + 4 + (0xE << 2)
label_6e9b44:
    if (ctx->pc == 0x6E9B44u) {
        ctx->pc = 0x6E9B48u;
        goto label_6e9b48;
    }
    ctx->pc = 0x6E9B40u;
    {
        const bool branch_taken_0x6e9b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9b40) {
            ctx->pc = 0x6E9B7Cu;
            goto label_6e9b7c;
        }
    }
    ctx->pc = 0x6E9B48u;
label_6e9b48:
    // 0x6e9b48: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6e9b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_6e9b4c:
    // 0x6e9b4c: 0x1000000a  b           . + 4 + (0xA << 2)
label_6e9b50:
    if (ctx->pc == 0x6E9B50u) {
        ctx->pc = 0x6E9B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B4Cu;
        // 0x6e9b50: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9B54u;
        goto label_6e9b54;
    }
    ctx->pc = 0x6E9B4Cu;
    {
        const bool branch_taken_0x6e9b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B4Cu;
        // 0x6e9b50: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9b4c) {
            ctx->pc = 0x6E9B78u;
            goto label_6e9b78;
        }
    }
    ctx->pc = 0x6E9B54u;
label_6e9b54:
    // 0x6e9b54: 0x8f82c670  lw          $v0, -0x3990($gp)
    ctx->pc = 0x6e9b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952560)));
label_6e9b58:
    // 0x6e9b58: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_6e9b5c:
    if (ctx->pc == 0x6E9B5Cu) {
        ctx->pc = 0x6E9B60u;
        goto label_6e9b60;
    }
    ctx->pc = 0x6E9B58u;
    {
        const bool branch_taken_0x6e9b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9b58) {
            ctx->pc = 0x6E9B7Cu;
            goto label_6e9b7c;
        }
    }
    ctx->pc = 0x6E9B60u;
label_6e9b60:
    // 0x6e9b60: 0xc46f0010  lwc1        $f15, 0x10($v1)
    ctx->pc = 0x6e9b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_6e9b64:
    // 0x6e9b64: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6e9b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6e9b68:
    // 0x6e9b68: 0xc46c0008  lwc1        $f12, 0x8($v1)
    ctx->pc = 0x6e9b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_6e9b6c:
    // 0x6e9b6c: 0xc46d0004  lwc1        $f13, 0x4($v1)
    ctx->pc = 0x6e9b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_6e9b70:
    // 0x6e9b70: 0x40f809  jalr        $v0
label_6e9b74:
    if (ctx->pc == 0x6E9B74u) {
        ctx->pc = 0x6E9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B70u;
        // 0x6e9b74: 0xc46e000c  lwc1        $f14, 0xC($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9B78u;
        goto label_6e9b78;
    }
    ctx->pc = 0x6E9B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6E9B78u);
        ctx->pc = 0x6E9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B70u;
        // 0x6e9b74: 0xc46e000c  lwc1        $f14, 0xC($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9B70u, 0x6E9B78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6E9B78u;
label_6e9b78:
    // 0x6e9b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e9b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6e9b7c:
    // 0x6e9b7c: 0x3e00008  jr          $ra
label_6e9b80:
    if (ctx->pc == 0x6E9B80u) {
        ctx->pc = 0x6E9B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B7Cu;
        // 0x6e9b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9B84u;
        goto label_6e9b84;
    }
    ctx->pc = 0x6E9B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B7Cu;
        // 0x6e9b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9B84u;
label_6e9b84:
    // 0x6e9b84: 0x0  nop
    ctx->pc = 0x6e9b84u;
    // NOP
label_6e9b88:
    // 0x6e9b88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e9b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6e9b8c:
    // 0x6e9b8c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x6e9b8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6e9b90:
    // 0x6e9b90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e9b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6e9b94:
    // 0x6e9b94: 0x11200094  beqz        $t1, . + 4 + (0x94 << 2)
label_6e9b98:
    if (ctx->pc == 0x6E9B98u) {
        ctx->pc = 0x6E9B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B94u;
        // 0x6e9b98: 0xa0502d  daddu       $t2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9B9Cu;
        goto label_6e9b9c;
    }
    ctx->pc = 0x6E9B94u;
    {
        const bool branch_taken_0x6e9b94 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9B94u;
        // 0x6e9b98: 0xa0502d  daddu       $t2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9b94) {
            ctx->pc = 0x6E9DE8u;
            goto label_6e9de8;
        }
    }
    ctx->pc = 0x6E9B9Cu;
label_6e9b9c:
    // 0x6e9b9c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6e9b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6e9ba0:
    // 0x6e9ba0: 0x11430048  beq         $t2, $v1, . + 4 + (0x48 << 2)
label_6e9ba4:
    if (ctx->pc == 0x6E9BA4u) {
        ctx->pc = 0x6E9BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BA0u;
        // 0x6e9ba4: 0x2d420003  sltiu       $v0, $t2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9BA8u;
        goto label_6e9ba8;
    }
    ctx->pc = 0x6E9BA0u;
    {
        const bool branch_taken_0x6e9ba0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 3));
        ctx->pc = 0x6E9BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BA0u;
        // 0x6e9ba4: 0x2d420003  sltiu       $v0, $t2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9ba0) {
            ctx->pc = 0x6E9CC4u;
            goto label_6e9cc4;
        }
    }
    ctx->pc = 0x6E9BA8u;
label_6e9ba8:
    // 0x6e9ba8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_6e9bac:
    if (ctx->pc == 0x6E9BACu) {
        ctx->pc = 0x6E9BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BA8u;
        // 0x6e9bac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9BB0u;
        goto label_6e9bb0;
    }
    ctx->pc = 0x6E9BA8u;
    {
        const bool branch_taken_0x6e9ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BA8u;
        // 0x6e9bac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9ba8) {
            ctx->pc = 0x6E9BC8u;
            goto label_6e9bc8;
        }
    }
    ctx->pc = 0x6E9BB0u;
label_6e9bb0:
    // 0x6e9bb0: 0x1140002d  beqz        $t2, . + 4 + (0x2D << 2)
label_6e9bb4:
    if (ctx->pc == 0x6E9BB4u) {
        ctx->pc = 0x6E9BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BB0u;
        // 0x6e9bb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9BB8u;
        goto label_6e9bb8;
    }
    ctx->pc = 0x6E9BB0u;
    {
        const bool branch_taken_0x6e9bb0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BB0u;
        // 0x6e9bb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9bb0) {
            ctx->pc = 0x6E9C68u;
            goto label_6e9c68;
        }
    }
    ctx->pc = 0x6E9BB8u;
label_6e9bb8:
    // 0x6e9bb8: 0x11420032  beq         $t2, $v0, . + 4 + (0x32 << 2)
label_6e9bbc:
    if (ctx->pc == 0x6E9BBCu) {
        ctx->pc = 0x6E9BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BB8u;
        // 0x6e9bbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9BC0u;
        goto label_6e9bc0;
    }
    ctx->pc = 0x6E9BB8u;
    {
        const bool branch_taken_0x6e9bb8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E9BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BB8u;
        // 0x6e9bbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9bb8) {
            ctx->pc = 0x6E9C84u;
            goto label_6e9c84;
        }
    }
    ctx->pc = 0x6E9BC0u;
label_6e9bc0:
    // 0x6e9bc0: 0x1000008a  b           . + 4 + (0x8A << 2)
label_6e9bc4:
    if (ctx->pc == 0x6E9BC4u) {
        ctx->pc = 0x6E9BC8u;
        goto label_6e9bc8;
    }
    ctx->pc = 0x6E9BC0u;
    {
        const bool branch_taken_0x6e9bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9bc0) {
            ctx->pc = 0x6E9DECu;
            goto label_6e9dec;
        }
    }
    ctx->pc = 0x6E9BC8u;
label_6e9bc8:
    // 0x6e9bc8: 0x11420075  beq         $t2, $v0, . + 4 + (0x75 << 2)
label_6e9bcc:
    if (ctx->pc == 0x6E9BCCu) {
        ctx->pc = 0x6E9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BC8u;
        // 0x6e9bcc: 0x2d420004  sltiu       $v0, $t2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9BD0u;
        goto label_6e9bd0;
    }
    ctx->pc = 0x6E9BC8u;
    {
        const bool branch_taken_0x6e9bc8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BC8u;
        // 0x6e9bcc: 0x2d420004  sltiu       $v0, $t2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9bc8) {
            ctx->pc = 0x6E9DA0u;
            goto label_6e9da0;
        }
    }
    ctx->pc = 0x6E9BD0u;
label_6e9bd0:
    // 0x6e9bd0: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
label_6e9bd4:
    if (ctx->pc == 0x6E9BD4u) {
        ctx->pc = 0x6E9BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BD0u;
        // 0x6e9bd4: 0x91220003  lbu         $v0, 0x3($t1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9BD8u;
        goto label_6e9bd8;
    }
    ctx->pc = 0x6E9BD0u;
    {
        const bool branch_taken_0x6e9bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e9bd0) {
            ctx->pc = 0x6E9BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E9BD0u;
            // 0x6e9bd4: 0x91220003  lbu         $v0, 0x3($t1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E9D2Cu;
            goto label_6e9d2c;
        }
    }
    ctx->pc = 0x6E9BD8u;
label_6e9bd8:
    // 0x6e9bd8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e9bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_6e9bdc:
    // 0x6e9bdc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6e9bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_6e9be0:
    // 0x6e9be0: 0x15420082  bne         $t2, $v0, . + 4 + (0x82 << 2)
label_6e9be4:
    if (ctx->pc == 0x6E9BE4u) {
        ctx->pc = 0x6E9BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BE0u;
        // 0x6e9be4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9BE8u;
        goto label_6e9be8;
    }
    ctx->pc = 0x6E9BE0u;
    {
        const bool branch_taken_0x6e9be0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E9BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BE0u;
        // 0x6e9be4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9be0) {
            ctx->pc = 0x6E9DECu;
            goto label_6e9dec;
        }
    }
    ctx->pc = 0x6E9BE8u;
label_6e9be8:
    // 0x6e9be8: 0x91220000  lbu         $v0, 0x0($t1)
    ctx->pc = 0x6e9be8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_6e9bec:
    // 0x6e9bec: 0x1440007f  bnez        $v0, . + 4 + (0x7F << 2)
label_6e9bf0:
    if (ctx->pc == 0x6E9BF0u) {
        ctx->pc = 0x6E9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BECu;
        // 0x6e9bf0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9BF4u;
        goto label_6e9bf4;
    }
    ctx->pc = 0x6E9BECu;
    {
        const bool branch_taken_0x6e9bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9BECu;
        // 0x6e9bf0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9bec) {
            ctx->pc = 0x6E9DECu;
            goto label_6e9dec;
        }
    }
    ctx->pc = 0x6E9BF4u;
label_6e9bf4:
    // 0x6e9bf4: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x6e9bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
label_6e9bf8:
    // 0x6e9bf8: 0x8d24000c  lw          $a0, 0xC($t1)
    ctx->pc = 0x6e9bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_6e9bfc:
    // 0x6e9bfc: 0x8d250010  lw          $a1, 0x10($t1)
    ctx->pc = 0x6e9bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
label_6e9c00:
    // 0x6e9c00: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x6e9c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_6e9c04:
    // 0x6e9c04: 0x8d220014  lw          $v0, 0x14($t1)
    ctx->pc = 0x6e9c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_6e9c08:
    // 0x6e9c08: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x6e9c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_6e9c0c:
    // 0x6e9c0c: 0x91270001  lbu         $a3, 0x1($t1)
    ctx->pc = 0x6e9c0cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_6e9c10:
    // 0x6e9c10: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x6e9c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_6e9c14:
    // 0x6e9c14: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x6e9c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_6e9c18:
    // 0x6e9c18: 0xa1260000  sb          $a2, 0x0($t1)
    ctx->pc = 0x6e9c18u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 6));
label_6e9c1c:
    // 0x6e9c1c: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x6e9c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
label_6e9c20:
    // 0x6e9c20: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x6e9c20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_6e9c24:
    // 0x6e9c24: 0xad24000c  sw          $a0, 0xC($t1)
    ctx->pc = 0x6e9c24u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 4));
label_6e9c28:
    // 0x6e9c28: 0xad250010  sw          $a1, 0x10($t1)
    ctx->pc = 0x6e9c28u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 5));
label_6e9c2c:
    // 0x6e9c2c: 0x10ea006f  beq         $a3, $t2, . + 4 + (0x6F << 2)
label_6e9c30:
    if (ctx->pc == 0x6E9C30u) {
        ctx->pc = 0x6E9C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9C2Cu;
        // 0x6e9c30: 0xad220014  sw          $v0, 0x14($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9C34u;
        goto label_6e9c34;
    }
    ctx->pc = 0x6E9C2Cu;
    {
        const bool branch_taken_0x6e9c2c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 10));
        ctx->pc = 0x6E9C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9C2Cu;
        // 0x6e9c30: 0xad220014  sw          $v0, 0x14($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9c2c) {
            ctx->pc = 0x6E9DECu;
            goto label_6e9dec;
        }
    }
    ctx->pc = 0x6E9C34u;
label_6e9c34:
    // 0x6e9c34: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x6e9c34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_6e9c38:
    // 0x6e9c38: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x6e9c38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_6e9c3c:
    // 0x6e9c3c: 0x0  nop
    ctx->pc = 0x6e9c3cu;
    // NOP
label_6e9c40:
    // 0x6e9c40: 0x8d240014  lw          $a0, 0x14($t1)
    ctx->pc = 0x6e9c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_6e9c44:
    // 0x6e9c44: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x6e9c44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_6e9c48:
    // 0x6e9c48: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x6e9c48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_6e9c4c:
    // 0x6e9c4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6e9c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_6e9c50:
    // 0x6e9c50: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6e9c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6e9c54:
    // 0x6e9c54: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x6e9c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_6e9c58:
    // 0x6e9c58: 0x14e5fff9  bne         $a3, $a1, . + 4 + (-0x7 << 2)
label_6e9c5c:
    if (ctx->pc == 0x6E9C5Cu) {
        ctx->pc = 0x6E9C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9C58u;
        // 0x6e9c5c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9C60u;
        goto label_6e9c60;
    }
    ctx->pc = 0x6E9C58u;
    {
        const bool branch_taken_0x6e9c58 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        ctx->pc = 0x6E9C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9C58u;
        // 0x6e9c5c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9c58) {
            ctx->pc = 0x6E9C40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e9c40;
        }
    }
    ctx->pc = 0x6E9C60u;
label_6e9c60:
    // 0x6e9c60: 0x10000062  b           . + 4 + (0x62 << 2)
label_6e9c64:
    if (ctx->pc == 0x6E9C64u) {
        ctx->pc = 0x6E9C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9C60u;
        // 0x6e9c64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9C68u;
        goto label_6e9c68;
    }
    ctx->pc = 0x6E9C60u;
    {
        const bool branch_taken_0x6e9c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9C60u;
        // 0x6e9c64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9c60) {
            ctx->pc = 0x6E9DECu;
            goto label_6e9dec;
        }
    }
    ctx->pc = 0x6E9C68u;
label_6e9c68:
    // 0x6e9c68: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6e9c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_6e9c6c:
    // 0x6e9c6c: 0x8d240010  lw          $a0, 0x10($t1)
    ctx->pc = 0x6e9c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
label_6e9c70:
    // 0x6e9c70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6e9c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_6e9c74:
    // 0x6e9c74: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6e9c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_6e9c78:
    // 0x6e9c78: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x6e9c78u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_6e9c7c:
    // 0x6e9c7c: 0x1000005a  b           . + 4 + (0x5A << 2)
label_6e9c80:
    if (ctx->pc == 0x6E9C80u) {
        ctx->pc = 0x6E9C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9C7Cu;
        // 0x6e9c80: 0xad030000  sw          $v1, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9C84u;
        goto label_6e9c84;
    }
    ctx->pc = 0x6E9C7Cu;
    {
        const bool branch_taken_0x6e9c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9C7Cu;
        // 0x6e9c80: 0xad030000  sw          $v1, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9c7c) {
            ctx->pc = 0x6E9DE8u;
            goto label_6e9de8;
        }
    }
    ctx->pc = 0x6E9C84u;
label_6e9c84:
    // 0x6e9c84: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x6e9c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_6e9c88:
    // 0x6e9c88: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
label_6e9c8c:
    if (ctx->pc == 0x6E9C8Cu) {
        ctx->pc = 0x6E9C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9C88u;
        // 0x6e9c8c: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9C90u;
        goto label_6e9c90;
    }
    ctx->pc = 0x6E9C88u;
    {
        const bool branch_taken_0x6e9c88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6E9C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9C88u;
        // 0x6e9c8c: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9c88) {
            ctx->pc = 0x6E9CA8u;
            goto label_6e9ca8;
        }
    }
    ctx->pc = 0x6E9C90u;
label_6e9c90:
    // 0x6e9c90: 0x8d24000c  lw          $a0, 0xC($t1)
    ctx->pc = 0x6e9c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_6e9c94:
    // 0x6e9c94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6e9c94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_6e9c98:
    // 0x6e9c98: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6e9c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_6e9c9c:
    // 0x6e9c9c: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x6e9c9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_6e9ca0:
    // 0x6e9ca0: 0x10000051  b           . + 4 + (0x51 << 2)
label_6e9ca4:
    if (ctx->pc == 0x6E9CA4u) {
        ctx->pc = 0x6E9CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9CA0u;
        // 0x6e9ca4: 0xad030000  sw          $v1, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9CA8u;
        goto label_6e9ca8;
    }
    ctx->pc = 0x6E9CA0u;
    {
        const bool branch_taken_0x6e9ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9CA0u;
        // 0x6e9ca4: 0xad030000  sw          $v1, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9ca0) {
            ctx->pc = 0x6E9DE8u;
            goto label_6e9de8;
        }
    }
    ctx->pc = 0x6E9CA8u;
label_6e9ca8:
    // 0x6e9ca8: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x6e9ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_6e9cac:
    // 0x6e9cac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6e9cacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_6e9cb0:
    // 0x6e9cb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6e9cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_6e9cb4:
    // 0x6e9cb4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6e9cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_6e9cb8:
    // 0x6e9cb8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6e9cb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_6e9cbc:
    // 0x6e9cbc: 0x1000004a  b           . + 4 + (0x4A << 2)
label_6e9cc0:
    if (ctx->pc == 0x6E9CC0u) {
        ctx->pc = 0x6E9CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9CBCu;
        // 0x6e9cc0: 0xad030000  sw          $v1, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9CC4u;
        goto label_6e9cc4;
    }
    ctx->pc = 0x6E9CBCu;
    {
        const bool branch_taken_0x6e9cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9CBCu;
        // 0x6e9cc0: 0xad030000  sw          $v1, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9cbc) {
            ctx->pc = 0x6E9DE8u;
            goto label_6e9de8;
        }
    }
    ctx->pc = 0x6E9CC4u;
label_6e9cc4:
    // 0x6e9cc4: 0x91220003  lbu         $v0, 0x3($t1)
    ctx->pc = 0x6e9cc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
label_6e9cc8:
    // 0x6e9cc8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x6e9cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_6e9ccc:
    // 0x6e9ccc: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x6e9cccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_6e9cd0:
    // 0x6e9cd0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_6e9cd4:
    if (ctx->pc == 0x6E9CD4u) {
        ctx->pc = 0x6E9CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9CD0u;
        // 0x6e9cd4: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9CD8u;
        goto label_6e9cd8;
    }
    ctx->pc = 0x6E9CD0u;
    {
        const bool branch_taken_0x6e9cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9CD0u;
        // 0x6e9cd4: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9cd0) {
            ctx->pc = 0x6E9D18u;
            goto label_6e9d18;
        }
    }
    ctx->pc = 0x6E9CD8u;
label_6e9cd8:
    // 0x6e9cd8: 0x8d220010  lw          $v0, 0x10($t1)
    ctx->pc = 0x6e9cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
label_6e9cdc:
    // 0x6e9cdc: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x6e9cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_6e9ce0:
    // 0x6e9ce0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e9ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6e9ce4:
    // 0x6e9ce4: 0x94680000  lhu         $t0, 0x0($v1)
    ctx->pc = 0x6e9ce4u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_6e9ce8:
    // 0x6e9ce8: 0x88102a  slt         $v0, $a0, $t0
    ctx->pc = 0x6e9ce8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_6e9cec:
    // 0x6e9cec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6e9cf0:
    if (ctx->pc == 0x6E9CF0u) {
        ctx->pc = 0x6E9CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9CECu;
        // 0x6e9cf0: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9CF4u;
        goto label_6e9cf4;
    }
    ctx->pc = 0x6E9CECu;
    {
        const bool branch_taken_0x6e9cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9CECu;
        // 0x6e9cf0: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9cec) {
            ctx->pc = 0x6E9D18u;
            goto label_6e9d18;
        }
    }
    ctx->pc = 0x6E9CF4u;
label_6e9cf4:
    // 0x6e9cf4: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x6e9cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_6e9cf8:
    // 0x6e9cf8: 0x8d260014  lw          $a2, 0x14($t1)
    ctx->pc = 0x6e9cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_6e9cfc:
    // 0x6e9cfc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e9cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6e9d00:
    // 0x6e9d00: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x6e9d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_6e9d04:
    // 0x6e9d04: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x6e9d04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_6e9d08:
    // 0x6e9d08: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x6e9d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_6e9d0c:
    // 0x6e9d0c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6e9d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_6e9d10:
    // 0x6e9d10: 0x10000030  b           . + 4 + (0x30 << 2)
label_6e9d14:
    if (ctx->pc == 0x6E9D14u) {
        ctx->pc = 0x6E9D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9D10u;
        // 0x6e9d14: 0x461021  addu        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9D18u;
        goto label_6e9d18;
    }
    ctx->pc = 0x6E9D10u;
    {
        const bool branch_taken_0x6e9d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9D10u;
        // 0x6e9d14: 0x461021  addu        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9d10) {
            ctx->pc = 0x6E9DD4u;
            goto label_6e9dd4;
        }
    }
    ctx->pc = 0x6E9D18u;
label_6e9d18:
    // 0x6e9d18: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x6e9d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_6e9d1c:
    // 0x6e9d1c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x6e9d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_6e9d20:
    // 0x6e9d20: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x6e9d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_6e9d24:
    // 0x6e9d24: 0x10000030  b           . + 4 + (0x30 << 2)
label_6e9d28:
    if (ctx->pc == 0x6E9D28u) {
        ctx->pc = 0x6E9D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9D24u;
        // 0x6e9d28: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9D2Cu;
        goto label_6e9d2c;
    }
    ctx->pc = 0x6E9D24u;
    {
        const bool branch_taken_0x6e9d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9D24u;
        // 0x6e9d28: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9d24) {
            ctx->pc = 0x6E9DE8u;
            goto label_6e9de8;
        }
    }
    ctx->pc = 0x6E9D2Cu;
label_6e9d2c:
    // 0x6e9d2c: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x6e9d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_6e9d30:
    // 0x6e9d30: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x6e9d30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_6e9d34:
    // 0x6e9d34: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_6e9d38:
    if (ctx->pc == 0x6E9D38u) {
        ctx->pc = 0x6E9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9D34u;
        // 0x6e9d38: 0x8ceb0008  lw          $t3, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9D3Cu;
        goto label_6e9d3c;
    }
    ctx->pc = 0x6E9D34u;
    {
        const bool branch_taken_0x6e9d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9D34u;
        // 0x6e9d38: 0x8ceb0008  lw          $t3, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9d34) {
            ctx->pc = 0x6E9D90u;
            goto label_6e9d90;
        }
    }
    ctx->pc = 0x6E9D3Cu;
label_6e9d3c:
    // 0x6e9d3c: 0x8d230010  lw          $v1, 0x10($t1)
    ctx->pc = 0x6e9d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
label_6e9d40:
    // 0x6e9d40: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x6e9d40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_6e9d44:
    // 0x6e9d44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e9d44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6e9d48:
    // 0x6e9d48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6e9d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_6e9d4c:
    // 0x6e9d4c: 0x94480000  lhu         $t0, 0x0($v0)
    ctx->pc = 0x6e9d4cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_6e9d50:
    // 0x6e9d50: 0x1100000f  beqz        $t0, . + 4 + (0xF << 2)
label_6e9d54:
    if (ctx->pc == 0x6E9D54u) {
        ctx->pc = 0x6E9D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9D50u;
        // 0x6e9d54: 0x94440002  lhu         $a0, 0x2($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9D58u;
        goto label_6e9d58;
    }
    ctx->pc = 0x6E9D50u;
    {
        const bool branch_taken_0x6e9d50 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9D50u;
        // 0x6e9d54: 0x94440002  lhu         $a0, 0x2($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9d50) {
            ctx->pc = 0x6E9D90u;
            goto label_6e9d90;
        }
    }
    ctx->pc = 0x6E9D58u;
label_6e9d58:
    // 0x6e9d58: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x6e9d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_6e9d5c:
    // 0x6e9d5c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x6e9d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_6e9d60:
    // 0x6e9d60: 0x8cea0004  lw          $t2, 0x4($a3)
    ctx->pc = 0x6e9d60u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_6e9d64:
    // 0x6e9d64: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x6e9d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_6e9d68:
    // 0x6e9d68: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x6e9d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6e9d6c:
    // 0x6e9d6c: 0x0  nop
    ctx->pc = 0x6e9d6cu;
    // NOP
label_6e9d70:
    // 0x6e9d70: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6e9d70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_6e9d74:
    // 0x6e9d74: 0x104a0012  beq         $v0, $t2, . + 4 + (0x12 << 2)
label_6e9d78:
    if (ctx->pc == 0x6E9D78u) {
        ctx->pc = 0x6E9D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9D74u;
        // 0x6e9d78: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9D7Cu;
        goto label_6e9d7c;
    }
    ctx->pc = 0x6E9D74u;
    {
        const bool branch_taken_0x6e9d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x6E9D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9D74u;
        // 0x6e9d78: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9d74) {
            ctx->pc = 0x6E9DC0u;
            goto label_6e9dc0;
        }
    }
    ctx->pc = 0x6E9D7Cu;
label_6e9d7c:
    // 0x6e9d7c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6e9d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_6e9d80:
    // 0x6e9d80: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x6e9d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_6e9d84:
    // 0x6e9d84: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x6e9d84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_6e9d88:
    // 0x6e9d88: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_6e9d8c:
    if (ctx->pc == 0x6E9D8Cu) {
        ctx->pc = 0x6E9D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9D88u;
        // 0x6e9d8c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9D90u;
        goto label_6e9d90;
    }
    ctx->pc = 0x6E9D88u;
    {
        const bool branch_taken_0x6e9d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E9D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9D88u;
        // 0x6e9d8c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9d88) {
            ctx->pc = 0x6E9D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e9d70;
        }
    }
    ctx->pc = 0x6E9D90u;
label_6e9d90:
    // 0x6e9d90: 0xad600008  sw          $zero, 0x8($t3)
    ctx->pc = 0x6e9d90u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 0));
label_6e9d94:
    // 0x6e9d94: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x6e9d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_6e9d98:
    // 0x6e9d98: 0x10000013  b           . + 4 + (0x13 << 2)
label_6e9d9c:
    if (ctx->pc == 0x6E9D9Cu) {
        ctx->pc = 0x6E9D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9D98u;
        // 0x6e9d9c: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9DA0u;
        goto label_6e9da0;
    }
    ctx->pc = 0x6E9D98u;
    {
        const bool branch_taken_0x6e9d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9D98u;
        // 0x6e9d9c: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9d98) {
            ctx->pc = 0x6E9DE8u;
            goto label_6e9de8;
        }
    }
    ctx->pc = 0x6E9DA0u;
label_6e9da0:
    // 0x6e9da0: 0x95230004  lhu         $v1, 0x4($t1)
    ctx->pc = 0x6e9da0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
label_6e9da4:
    // 0x6e9da4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6e9da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_6e9da8:
    // 0x6e9da8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6e9da8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_6e9dac:
    // 0x6e9dac: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_6e9db0:
    if (ctx->pc == 0x6E9DB0u) {
        ctx->pc = 0x6E9DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9DACu;
        // 0x6e9db0: 0xa5200006  sh          $zero, 0x6($t1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 9), 6), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9DB4u;
        goto label_6e9db4;
    }
    ctx->pc = 0x6E9DACu;
    {
        const bool branch_taken_0x6e9dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9dac) {
            ctx->pc = 0x6E9DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E9DACu;
            // 0x6e9db0: 0xa5200006  sh          $zero, 0x6($t1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 9), 6), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E9DE8u;
            goto label_6e9de8;
        }
    }
    ctx->pc = 0x6E9DB4u;
label_6e9db4:
    // 0x6e9db4: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x6e9db4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_6e9db8:
    // 0x6e9db8: 0x1000000b  b           . + 4 + (0xB << 2)
label_6e9dbc:
    if (ctx->pc == 0x6E9DBCu) {
        ctx->pc = 0x6E9DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9DB8u;
        // 0x6e9dbc: 0xa5220006  sh          $v0, 0x6($t1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 9), 6), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9DC0u;
        goto label_6e9dc0;
    }
    ctx->pc = 0x6E9DB8u;
    {
        const bool branch_taken_0x6e9db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9DB8u;
        // 0x6e9dbc: 0xa5220006  sh          $v0, 0x6($t1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 9), 6), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9db8) {
            ctx->pc = 0x6E9DE8u;
            goto label_6e9de8;
        }
    }
    ctx->pc = 0x6E9DC0u;
label_6e9dc0:
    // 0x6e9dc0: 0x90a20003  lbu         $v0, 0x3($a1)
    ctx->pc = 0x6e9dc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
label_6e9dc4:
    // 0x6e9dc4: 0x8d250014  lw          $a1, 0x14($t1)
    ctx->pc = 0x6e9dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_6e9dc8:
    // 0x6e9dc8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6e9dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_6e9dcc:
    // 0x6e9dcc: 0x8d640008  lw          $a0, 0x8($t3)
    ctx->pc = 0x6e9dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
label_6e9dd0:
    // 0x6e9dd0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6e9dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_6e9dd4:
    // 0x6e9dd4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6e9dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6e9dd8:
    // 0x6e9dd8: 0xc1eb8d2  jal         func_7AE348
label_6e9ddc:
    if (ctx->pc == 0x6E9DDCu) {
        ctx->pc = 0x6E9DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9DD8u;
        // 0x6e9ddc: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9DE0u;
        goto label_6e9de0;
    }
    ctx->pc = 0x6E9DD8u;
    SET_GPR_U32(ctx, 31, 0x6E9DE0u);
    ctx->pc = 0x6E9DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9DD8u;
    // 0x6e9ddc: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6E9DD8u, 0x6E9DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9DE0u;
label_6e9de0:
    // 0x6e9de0: 0x10000002  b           . + 4 + (0x2 << 2)
label_6e9de4:
    if (ctx->pc == 0x6E9DE4u) {
        ctx->pc = 0x6E9DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9DE0u;
        // 0x6e9de4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9DE8u;
        goto label_6e9de8;
    }
    ctx->pc = 0x6E9DE0u;
    {
        const bool branch_taken_0x6e9de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9DE0u;
        // 0x6e9de4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9de0) {
            ctx->pc = 0x6E9DECu;
            goto label_6e9dec;
        }
    }
    ctx->pc = 0x6E9DE8u;
label_6e9de8:
    // 0x6e9de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e9de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6e9dec:
    // 0x6e9dec: 0x3e00008  jr          $ra
label_6e9df0:
    if (ctx->pc == 0x6E9DF0u) {
        ctx->pc = 0x6E9DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9DECu;
        // 0x6e9df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6E9DF4u;
        goto label_6e9df4;
    }
    ctx->pc = 0x6E9DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9DECu;
        // 0x6e9df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9DF4u;
label_6e9df4:
    // 0x6e9df4: 0x0  nop
    ctx->pc = 0x6e9df4u;
    // NOP
}
