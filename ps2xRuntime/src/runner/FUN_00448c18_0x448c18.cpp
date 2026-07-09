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

// Function: FUN_00448c18
// Address: 0x448c18 - 0x448ddc
void FUN_00448c18_0x448c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00448c18_0x448c18");
#endif

    switch (ctx->pc) {
        case 0x448c18u: goto label_448c18;
        case 0x448c1cu: goto label_448c1c;
        case 0x448c20u: goto label_448c20;
        case 0x448c24u: goto label_448c24;
        case 0x448c28u: goto label_448c28;
        case 0x448c2cu: goto label_448c2c;
        case 0x448c30u: goto label_448c30;
        case 0x448c34u: goto label_448c34;
        case 0x448c38u: goto label_448c38;
        case 0x448c3cu: goto label_448c3c;
        case 0x448c40u: goto label_448c40;
        case 0x448c44u: goto label_448c44;
        case 0x448c48u: goto label_448c48;
        case 0x448c4cu: goto label_448c4c;
        case 0x448c50u: goto label_448c50;
        case 0x448c54u: goto label_448c54;
        case 0x448c58u: goto label_448c58;
        case 0x448c5cu: goto label_448c5c;
        case 0x448c60u: goto label_448c60;
        case 0x448c64u: goto label_448c64;
        case 0x448c68u: goto label_448c68;
        case 0x448c6cu: goto label_448c6c;
        case 0x448c70u: goto label_448c70;
        case 0x448c74u: goto label_448c74;
        case 0x448c78u: goto label_448c78;
        case 0x448c7cu: goto label_448c7c;
        case 0x448c80u: goto label_448c80;
        case 0x448c84u: goto label_448c84;
        case 0x448c88u: goto label_448c88;
        case 0x448c8cu: goto label_448c8c;
        case 0x448c90u: goto label_448c90;
        case 0x448c94u: goto label_448c94;
        case 0x448c98u: goto label_448c98;
        case 0x448c9cu: goto label_448c9c;
        case 0x448ca0u: goto label_448ca0;
        case 0x448ca4u: goto label_448ca4;
        case 0x448ca8u: goto label_448ca8;
        case 0x448cacu: goto label_448cac;
        case 0x448cb0u: goto label_448cb0;
        case 0x448cb4u: goto label_448cb4;
        case 0x448cb8u: goto label_448cb8;
        case 0x448cbcu: goto label_448cbc;
        case 0x448cc0u: goto label_448cc0;
        case 0x448cc4u: goto label_448cc4;
        case 0x448cc8u: goto label_448cc8;
        case 0x448cccu: goto label_448ccc;
        case 0x448cd0u: goto label_448cd0;
        case 0x448cd4u: goto label_448cd4;
        case 0x448cd8u: goto label_448cd8;
        case 0x448cdcu: goto label_448cdc;
        case 0x448ce0u: goto label_448ce0;
        case 0x448ce4u: goto label_448ce4;
        case 0x448ce8u: goto label_448ce8;
        case 0x448cecu: goto label_448cec;
        case 0x448cf0u: goto label_448cf0;
        case 0x448cf4u: goto label_448cf4;
        case 0x448cf8u: goto label_448cf8;
        case 0x448cfcu: goto label_448cfc;
        case 0x448d00u: goto label_448d00;
        case 0x448d04u: goto label_448d04;
        case 0x448d08u: goto label_448d08;
        case 0x448d0cu: goto label_448d0c;
        case 0x448d10u: goto label_448d10;
        case 0x448d14u: goto label_448d14;
        case 0x448d18u: goto label_448d18;
        case 0x448d1cu: goto label_448d1c;
        case 0x448d20u: goto label_448d20;
        case 0x448d24u: goto label_448d24;
        case 0x448d28u: goto label_448d28;
        case 0x448d2cu: goto label_448d2c;
        case 0x448d30u: goto label_448d30;
        case 0x448d34u: goto label_448d34;
        case 0x448d38u: goto label_448d38;
        case 0x448d3cu: goto label_448d3c;
        case 0x448d40u: goto label_448d40;
        case 0x448d44u: goto label_448d44;
        case 0x448d48u: goto label_448d48;
        case 0x448d4cu: goto label_448d4c;
        case 0x448d50u: goto label_448d50;
        case 0x448d54u: goto label_448d54;
        case 0x448d58u: goto label_448d58;
        case 0x448d5cu: goto label_448d5c;
        case 0x448d60u: goto label_448d60;
        case 0x448d64u: goto label_448d64;
        case 0x448d68u: goto label_448d68;
        case 0x448d6cu: goto label_448d6c;
        case 0x448d70u: goto label_448d70;
        case 0x448d74u: goto label_448d74;
        case 0x448d78u: goto label_448d78;
        case 0x448d7cu: goto label_448d7c;
        case 0x448d80u: goto label_448d80;
        case 0x448d84u: goto label_448d84;
        case 0x448d88u: goto label_448d88;
        case 0x448d8cu: goto label_448d8c;
        case 0x448d90u: goto label_448d90;
        case 0x448d94u: goto label_448d94;
        case 0x448d98u: goto label_448d98;
        case 0x448d9cu: goto label_448d9c;
        case 0x448da0u: goto label_448da0;
        case 0x448da4u: goto label_448da4;
        case 0x448da8u: goto label_448da8;
        case 0x448dacu: goto label_448dac;
        case 0x448db0u: goto label_448db0;
        case 0x448db4u: goto label_448db4;
        case 0x448db8u: goto label_448db8;
        case 0x448dbcu: goto label_448dbc;
        case 0x448dc0u: goto label_448dc0;
        case 0x448dc4u: goto label_448dc4;
        case 0x448dc8u: goto label_448dc8;
        case 0x448dccu: goto label_448dcc;
        case 0x448dd0u: goto label_448dd0;
        case 0x448dd4u: goto label_448dd4;
        case 0x448dd8u: goto label_448dd8;
        default: break;
    }

    ctx->pc = 0x448c18u;

label_448c18:
    // 0x448c18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x448c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_448c1c:
    // 0x448c1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x448c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_448c20:
    // 0x448c20: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x448c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_448c24:
    // 0x448c24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x448c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_448c28:
    // 0x448c28: 0xc115ad6  jal         func_456B58
label_448c2c:
    if (ctx->pc == 0x448C2Cu) {
        ctx->pc = 0x448C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C28u;
        // 0x448c2c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448C30u;
        goto label_448c30;
    }
    ctx->pc = 0x448C28u;
    SET_GPR_U32(ctx, 31, 0x448C30u);
    ctx->pc = 0x448C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448C28u;
    // 0x448c2c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x448C28u, 0x448C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448C30u;
label_448c30:
    // 0x448c30: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x448c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_448c34:
    // 0x448c34: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x448c34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_448c38:
    // 0x448c38: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x448c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_448c3c:
    // 0x448c3c: 0xa0f809  jalr        $a1
label_448c40:
    if (ctx->pc == 0x448C40u) {
        ctx->pc = 0x448C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C3Cu;
        // 0x448c40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448C44u;
        goto label_448c44;
    }
    ctx->pc = 0x448C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x448C44u);
        ctx->pc = 0x448C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C3Cu;
        // 0x448c40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448C3Cu, 0x448C44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448C44u;
label_448c44:
    // 0x448c44: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x448c44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_448c48:
    // 0x448c48: 0x8cc60710  lw          $a2, 0x710($a2)
    ctx->pc = 0x448c48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 1808)));
label_448c4c:
    // 0x448c4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x448c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448c50:
    // 0x448c50: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x448c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_448c54:
    // 0x448c54: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x448c54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_448c58:
    // 0x448c58: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x448c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_448c5c:
    // 0x448c5c: 0x40f809  jalr        $v0
label_448c60:
    if (ctx->pc == 0x448C60u) {
        ctx->pc = 0x448C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C5Cu;
        // 0x448c60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448C64u;
        goto label_448c64;
    }
    ctx->pc = 0x448C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448C64u);
        ctx->pc = 0x448C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C5Cu;
        // 0x448c60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448C5Cu, 0x448C64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448C64u;
label_448c64:
    // 0x448c64: 0xc110ef2  jal         func_443BC8
label_448c68:
    if (ctx->pc == 0x448C68u) {
        ctx->pc = 0x448C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C64u;
        // 0x448c68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448C6Cu;
        goto label_448c6c;
    }
    ctx->pc = 0x448C64u;
    SET_GPR_U32(ctx, 31, 0x448C6Cu);
    ctx->pc = 0x448C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448C64u;
    // 0x448c68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x443BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x443BC8u, 0x448C64u, 0x448C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448C6Cu;
label_448c6c:
    // 0x448c6c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448c70:
    // 0x448c70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448c70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448c74:
    // 0x448c74: 0x8ca5ffa8  lw          $a1, -0x58($a1)
    ctx->pc = 0x448c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967208)));
label_448c78:
    // 0x448c78: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448c78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448c7c:
    // 0x448c7c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448c80:
    // 0x448c80: 0x8f8612e8  lw          $a2, 0x12E8($gp)
    ctx->pc = 0x448c80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4840)));
label_448c84:
    // 0x448c84: 0x60f809  jalr        $v1
label_448c88:
    if (ctx->pc == 0x448C88u) {
        ctx->pc = 0x448C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C84u;
        // 0x448c88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448C8Cu;
        goto label_448c8c;
    }
    ctx->pc = 0x448C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448C8Cu);
        ctx->pc = 0x448C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C84u;
        // 0x448c88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448C84u, 0x448C8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448C8Cu;
label_448c8c:
    // 0x448c8c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448c90:
    // 0x448c90: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448c90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448c94:
    // 0x448c94: 0x8ca5ffa8  lw          $a1, -0x58($a1)
    ctx->pc = 0x448c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967208)));
label_448c98:
    // 0x448c98: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448c98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448c9c:
    // 0x448c9c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448ca0:
    // 0x448ca0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x448ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_448ca4:
    // 0x448ca4: 0x8cc6ffac  lw          $a2, -0x54($a2)
    ctx->pc = 0x448ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967212)));
label_448ca8:
    // 0x448ca8: 0x60f809  jalr        $v1
label_448cac:
    if (ctx->pc == 0x448CACu) {
        ctx->pc = 0x448CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448CA8u;
        // 0x448cac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448CB0u;
        goto label_448cb0;
    }
    ctx->pc = 0x448CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448CB0u);
        ctx->pc = 0x448CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448CA8u;
        // 0x448cac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448CA8u, 0x448CB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448CB0u;
label_448cb0:
    // 0x448cb0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448cb4:
    // 0x448cb4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448cb8:
    // 0x448cb8: 0x8ca5ffa8  lw          $a1, -0x58($a1)
    ctx->pc = 0x448cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967208)));
label_448cbc:
    // 0x448cbc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448cbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448cc0:
    // 0x448cc0: 0x8c47003c  lw          $a3, 0x3C($v0)
    ctx->pc = 0x448cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448cc4:
    // 0x448cc4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x448cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_448cc8:
    // 0x448cc8: 0x8cc6ffb0  lw          $a2, -0x50($a2)
    ctx->pc = 0x448cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967216)));
label_448ccc:
    // 0x448ccc: 0xe0f809  jalr        $a3
label_448cd0:
    if (ctx->pc == 0x448CD0u) {
        ctx->pc = 0x448CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448CCCu;
        // 0x448cd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448CD4u;
        goto label_448cd4;
    }
    ctx->pc = 0x448CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x448CD4u);
        ctx->pc = 0x448CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448CCCu;
        // 0x448cd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448CCCu, 0x448CD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448CD4u;
label_448cd4:
    // 0x448cd4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x448cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448cd8:
    // 0x448cd8: 0x8f8612f4  lw          $a2, 0x12F4($gp)
    ctx->pc = 0x448cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4852)));
label_448cdc:
    // 0x448cdc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x448cdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_448ce0:
    // 0x448ce0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x448ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_448ce4:
    // 0x448ce4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448ce8:
    // 0x448ce8: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448cec:
    // 0x448cec: 0x40f809  jalr        $v0
label_448cf0:
    if (ctx->pc == 0x448CF0u) {
        ctx->pc = 0x448CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448CECu;
        // 0x448cf0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448CF4u;
        goto label_448cf4;
    }
    ctx->pc = 0x448CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448CF4u);
        ctx->pc = 0x448CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448CECu;
        // 0x448cf0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448CECu, 0x448CF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448CF4u;
label_448cf4:
    // 0x448cf4: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x448cf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_448cf8:
    // 0x448cf8: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x448cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_448cfc:
    // 0x448cfc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x448cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_448d00:
    // 0x448d00: 0xc11703a  jal         func_45C0E8
label_448d04:
    if (ctx->pc == 0x448D04u) {
        ctx->pc = 0x448D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D00u;
        // 0x448d04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448D08u;
        goto label_448d08;
    }
    ctx->pc = 0x448D00u;
    SET_GPR_U32(ctx, 31, 0x448D08u);
    ctx->pc = 0x448D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448D00u;
    // 0x448d04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x448D00u, 0x448D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448D08u;
label_448d08:
    // 0x448d08: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448d0c:
    // 0x448d0c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448d10:
    // 0x448d10: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448d10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448d14:
    // 0x448d14: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448d14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448d18:
    // 0x448d18: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448d1c:
    // 0x448d1c: 0x8f8612f4  lw          $a2, 0x12F4($gp)
    ctx->pc = 0x448d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4852)));
label_448d20:
    // 0x448d20: 0x60f809  jalr        $v1
label_448d24:
    if (ctx->pc == 0x448D24u) {
        ctx->pc = 0x448D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D20u;
        // 0x448d24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448D28u;
        goto label_448d28;
    }
    ctx->pc = 0x448D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448D28u);
        ctx->pc = 0x448D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D20u;
        // 0x448d24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448D20u, 0x448D28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448D28u;
label_448d28:
    // 0x448d28: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448d2c:
    // 0x448d2c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448d30:
    // 0x448d30: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448d30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448d34:
    // 0x448d34: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448d34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448d38:
    // 0x448d38: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448d3c:
    // 0x448d3c: 0x8f861310  lw          $a2, 0x1310($gp)
    ctx->pc = 0x448d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4880)));
label_448d40:
    // 0x448d40: 0x60f809  jalr        $v1
label_448d44:
    if (ctx->pc == 0x448D44u) {
        ctx->pc = 0x448D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D40u;
        // 0x448d44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448D48u;
        goto label_448d48;
    }
    ctx->pc = 0x448D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448D48u);
        ctx->pc = 0x448D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D40u;
        // 0x448d44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448D40u, 0x448D48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448D48u;
label_448d48:
    // 0x448d48: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448d4c:
    // 0x448d4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448d50:
    // 0x448d50: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448d50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448d54:
    // 0x448d54: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448d54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448d58:
    // 0x448d58: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448d5c:
    // 0x448d5c: 0x8f861324  lw          $a2, 0x1324($gp)
    ctx->pc = 0x448d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4900)));
label_448d60:
    // 0x448d60: 0x60f809  jalr        $v1
label_448d64:
    if (ctx->pc == 0x448D64u) {
        ctx->pc = 0x448D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D60u;
        // 0x448d64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448D68u;
        goto label_448d68;
    }
    ctx->pc = 0x448D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448D68u);
        ctx->pc = 0x448D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D60u;
        // 0x448d64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448D60u, 0x448D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448D68u;
label_448d68:
    // 0x448d68: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448d6c:
    // 0x448d6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448d70:
    // 0x448d70: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448d70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448d74:
    // 0x448d74: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448d74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448d78:
    // 0x448d78: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448d7c:
    // 0x448d7c: 0x8f861328  lw          $a2, 0x1328($gp)
    ctx->pc = 0x448d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4904)));
label_448d80:
    // 0x448d80: 0x60f809  jalr        $v1
label_448d84:
    if (ctx->pc == 0x448D84u) {
        ctx->pc = 0x448D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D80u;
        // 0x448d84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448D88u;
        goto label_448d88;
    }
    ctx->pc = 0x448D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448D88u);
        ctx->pc = 0x448D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448D80u;
        // 0x448d84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448D80u, 0x448D88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448D88u;
label_448d88:
    // 0x448d88: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448d8c:
    // 0x448d8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448d90:
    // 0x448d90: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448d94:
    // 0x448d94: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448d94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448d98:
    // 0x448d98: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448d9c:
    // 0x448d9c: 0x8f86132c  lw          $a2, 0x132C($gp)
    ctx->pc = 0x448d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4908)));
label_448da0:
    // 0x448da0: 0x60f809  jalr        $v1
label_448da4:
    if (ctx->pc == 0x448DA4u) {
        ctx->pc = 0x448DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448DA0u;
        // 0x448da4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448DA8u;
        goto label_448da8;
    }
    ctx->pc = 0x448DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448DA8u);
        ctx->pc = 0x448DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448DA0u;
        // 0x448da4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448DA0u, 0x448DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448DA8u;
label_448da8:
    // 0x448da8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448dac:
    // 0x448dac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448dacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448db0:
    // 0x448db0: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x448db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_448db4:
    // 0x448db4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x448db4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_448db8:
    // 0x448db8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x448db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_448dbc:
    // 0x448dbc: 0x8f861348  lw          $a2, 0x1348($gp)
    ctx->pc = 0x448dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4936)));
label_448dc0:
    // 0x448dc0: 0x60f809  jalr        $v1
label_448dc4:
    if (ctx->pc == 0x448DC4u) {
        ctx->pc = 0x448DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448DC0u;
        // 0x448dc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448DC8u;
        goto label_448dc8;
    }
    ctx->pc = 0x448DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448DC8u);
        ctx->pc = 0x448DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448DC0u;
        // 0x448dc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448DC0u, 0x448DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448DC8u;
label_448dc8:
    // 0x448dc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x448dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_448dcc:
    // 0x448dcc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x448dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_448dd0:
    // 0x448dd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x448dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_448dd4:
    // 0x448dd4: 0x3e00008  jr          $ra
label_448dd8:
    if (ctx->pc == 0x448DD8u) {
        ctx->pc = 0x448DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448DD4u;
        // 0x448dd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448DDCu;
        goto label_fallthrough_0x448dd4;
    }
    ctx->pc = 0x448DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x448DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448DD4u;
        // 0x448dd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x448dd4:
    ctx->pc = 0x448DDCu;
}
