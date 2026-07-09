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

// Function: FUN_00443bc8
// Address: 0x443bc8 - 0x443d88
void FUN_00443bc8_0x443bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00443bc8_0x443bc8");
#endif

    switch (ctx->pc) {
        case 0x443bc8u: goto label_443bc8;
        case 0x443bccu: goto label_443bcc;
        case 0x443bd0u: goto label_443bd0;
        case 0x443bd4u: goto label_443bd4;
        case 0x443bd8u: goto label_443bd8;
        case 0x443bdcu: goto label_443bdc;
        case 0x443be0u: goto label_443be0;
        case 0x443be4u: goto label_443be4;
        case 0x443be8u: goto label_443be8;
        case 0x443becu: goto label_443bec;
        case 0x443bf0u: goto label_443bf0;
        case 0x443bf4u: goto label_443bf4;
        case 0x443bf8u: goto label_443bf8;
        case 0x443bfcu: goto label_443bfc;
        case 0x443c00u: goto label_443c00;
        case 0x443c04u: goto label_443c04;
        case 0x443c08u: goto label_443c08;
        case 0x443c0cu: goto label_443c0c;
        case 0x443c10u: goto label_443c10;
        case 0x443c14u: goto label_443c14;
        case 0x443c18u: goto label_443c18;
        case 0x443c1cu: goto label_443c1c;
        case 0x443c20u: goto label_443c20;
        case 0x443c24u: goto label_443c24;
        case 0x443c28u: goto label_443c28;
        case 0x443c2cu: goto label_443c2c;
        case 0x443c30u: goto label_443c30;
        case 0x443c34u: goto label_443c34;
        case 0x443c38u: goto label_443c38;
        case 0x443c3cu: goto label_443c3c;
        case 0x443c40u: goto label_443c40;
        case 0x443c44u: goto label_443c44;
        case 0x443c48u: goto label_443c48;
        case 0x443c4cu: goto label_443c4c;
        case 0x443c50u: goto label_443c50;
        case 0x443c54u: goto label_443c54;
        case 0x443c58u: goto label_443c58;
        case 0x443c5cu: goto label_443c5c;
        case 0x443c60u: goto label_443c60;
        case 0x443c64u: goto label_443c64;
        case 0x443c68u: goto label_443c68;
        case 0x443c6cu: goto label_443c6c;
        case 0x443c70u: goto label_443c70;
        case 0x443c74u: goto label_443c74;
        case 0x443c78u: goto label_443c78;
        case 0x443c7cu: goto label_443c7c;
        case 0x443c80u: goto label_443c80;
        case 0x443c84u: goto label_443c84;
        case 0x443c88u: goto label_443c88;
        case 0x443c8cu: goto label_443c8c;
        case 0x443c90u: goto label_443c90;
        case 0x443c94u: goto label_443c94;
        case 0x443c98u: goto label_443c98;
        case 0x443c9cu: goto label_443c9c;
        case 0x443ca0u: goto label_443ca0;
        case 0x443ca4u: goto label_443ca4;
        case 0x443ca8u: goto label_443ca8;
        case 0x443cacu: goto label_443cac;
        case 0x443cb0u: goto label_443cb0;
        case 0x443cb4u: goto label_443cb4;
        case 0x443cb8u: goto label_443cb8;
        case 0x443cbcu: goto label_443cbc;
        case 0x443cc0u: goto label_443cc0;
        case 0x443cc4u: goto label_443cc4;
        case 0x443cc8u: goto label_443cc8;
        case 0x443cccu: goto label_443ccc;
        case 0x443cd0u: goto label_443cd0;
        case 0x443cd4u: goto label_443cd4;
        case 0x443cd8u: goto label_443cd8;
        case 0x443cdcu: goto label_443cdc;
        case 0x443ce0u: goto label_443ce0;
        case 0x443ce4u: goto label_443ce4;
        case 0x443ce8u: goto label_443ce8;
        case 0x443cecu: goto label_443cec;
        case 0x443cf0u: goto label_443cf0;
        case 0x443cf4u: goto label_443cf4;
        case 0x443cf8u: goto label_443cf8;
        case 0x443cfcu: goto label_443cfc;
        case 0x443d00u: goto label_443d00;
        case 0x443d04u: goto label_443d04;
        case 0x443d08u: goto label_443d08;
        case 0x443d0cu: goto label_443d0c;
        case 0x443d10u: goto label_443d10;
        case 0x443d14u: goto label_443d14;
        case 0x443d18u: goto label_443d18;
        case 0x443d1cu: goto label_443d1c;
        case 0x443d20u: goto label_443d20;
        case 0x443d24u: goto label_443d24;
        case 0x443d28u: goto label_443d28;
        case 0x443d2cu: goto label_443d2c;
        case 0x443d30u: goto label_443d30;
        case 0x443d34u: goto label_443d34;
        case 0x443d38u: goto label_443d38;
        case 0x443d3cu: goto label_443d3c;
        case 0x443d40u: goto label_443d40;
        case 0x443d44u: goto label_443d44;
        case 0x443d48u: goto label_443d48;
        case 0x443d4cu: goto label_443d4c;
        case 0x443d50u: goto label_443d50;
        case 0x443d54u: goto label_443d54;
        case 0x443d58u: goto label_443d58;
        case 0x443d5cu: goto label_443d5c;
        case 0x443d60u: goto label_443d60;
        case 0x443d64u: goto label_443d64;
        case 0x443d68u: goto label_443d68;
        case 0x443d6cu: goto label_443d6c;
        case 0x443d70u: goto label_443d70;
        case 0x443d74u: goto label_443d74;
        case 0x443d78u: goto label_443d78;
        case 0x443d7cu: goto label_443d7c;
        case 0x443d80u: goto label_443d80;
        case 0x443d84u: goto label_443d84;
        default: break;
    }

    ctx->pc = 0x443bc8u;

label_443bc8:
    // 0x443bc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x443bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_443bcc:
    // 0x443bcc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x443bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_443bd0:
    // 0x443bd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x443bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_443bd4:
    // 0x443bd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x443bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_443bd8:
    // 0x443bd8: 0xc115ad6  jal         func_456B58
label_443bdc:
    if (ctx->pc == 0x443BDCu) {
        ctx->pc = 0x443BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443BD8u;
        // 0x443bdc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443BE0u;
        goto label_443be0;
    }
    ctx->pc = 0x443BD8u;
    SET_GPR_U32(ctx, 31, 0x443BE0u);
    ctx->pc = 0x443BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443BD8u;
    // 0x443bdc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x443BD8u, 0x443BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443BE0u;
label_443be0:
    // 0x443be0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x443be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_443be4:
    // 0x443be4: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x443be4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_443be8:
    // 0x443be8: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x443be8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_443bec:
    // 0x443bec: 0xa0f809  jalr        $a1
label_443bf0:
    if (ctx->pc == 0x443BF0u) {
        ctx->pc = 0x443BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443BECu;
        // 0x443bf0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443BF4u;
        goto label_443bf4;
    }
    ctx->pc = 0x443BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x443BF4u);
        ctx->pc = 0x443BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443BECu;
        // 0x443bf0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443BECu, 0x443BF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443BF4u;
label_443bf4:
    // 0x443bf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x443bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_443bf8:
    // 0x443bf8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x443bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_443bfc:
    // 0x443bfc: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x443bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_443c00:
    // 0x443c00: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x443c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443c04:
    // 0x443c04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443c08:
    // 0x443c08: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x443c08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_443c0c:
    // 0x443c0c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x443c0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_443c10:
    // 0x443c10: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x443c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_443c14:
    // 0x443c14: 0x40f809  jalr        $v0
label_443c18:
    if (ctx->pc == 0x443C18u) {
        ctx->pc = 0x443C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443C14u;
        // 0x443c18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443C1Cu;
        goto label_443c1c;
    }
    ctx->pc = 0x443C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x443C1Cu);
        ctx->pc = 0x443C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443C14u;
        // 0x443c18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443C14u, 0x443C1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443C1Cu;
label_443c1c:
    // 0x443c1c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x443c1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_443c20:
    // 0x443c20: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x443c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_443c24:
    // 0x443c24: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x443c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_443c28:
    // 0x443c28: 0xc11703a  jal         func_45C0E8
label_443c2c:
    if (ctx->pc == 0x443C2Cu) {
        ctx->pc = 0x443C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443C28u;
        // 0x443c2c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443C30u;
        goto label_443c30;
    }
    ctx->pc = 0x443C28u;
    SET_GPR_U32(ctx, 31, 0x443C30u);
    ctx->pc = 0x443C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443C28u;
    // 0x443c2c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x443C28u, 0x443C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443C30u;
label_443c30:
    // 0x443c30: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x443c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443c34:
    // 0x443c34: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443c34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443c38:
    // 0x443c38: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x443c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_443c3c:
    // 0x443c3c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x443c3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_443c40:
    // 0x443c40: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x443c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_443c44:
    // 0x443c44: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x443c44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_443c48:
    // 0x443c48: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x443c48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_443c4c:
    // 0x443c4c: 0x60f809  jalr        $v1
label_443c50:
    if (ctx->pc == 0x443C50u) {
        ctx->pc = 0x443C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443C4Cu;
        // 0x443c50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443C54u;
        goto label_443c54;
    }
    ctx->pc = 0x443C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443C54u);
        ctx->pc = 0x443C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443C4Cu;
        // 0x443c50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443C4Cu, 0x443C54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443C54u;
label_443c54:
    // 0x443c54: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x443c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443c58:
    // 0x443c58: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443c5c:
    // 0x443c5c: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x443c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_443c60:
    // 0x443c60: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x443c60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_443c64:
    // 0x443c64: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x443c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_443c68:
    // 0x443c68: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x443c68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_443c6c:
    // 0x443c6c: 0x60f809  jalr        $v1
label_443c70:
    if (ctx->pc == 0x443C70u) {
        ctx->pc = 0x443C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443C6Cu;
        // 0x443c70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443C74u;
        goto label_443c74;
    }
    ctx->pc = 0x443C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443C74u);
        ctx->pc = 0x443C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443C6Cu;
        // 0x443c70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443C6Cu, 0x443C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443C74u;
label_443c74:
    // 0x443c74: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x443c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443c78:
    // 0x443c78: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443c78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443c7c:
    // 0x443c7c: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x443c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_443c80:
    // 0x443c80: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x443c80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_443c84:
    // 0x443c84: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x443c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_443c88:
    // 0x443c88: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x443c88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_443c8c:
    // 0x443c8c: 0x60f809  jalr        $v1
label_443c90:
    if (ctx->pc == 0x443C90u) {
        ctx->pc = 0x443C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443C8Cu;
        // 0x443c90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443C94u;
        goto label_443c94;
    }
    ctx->pc = 0x443C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443C94u);
        ctx->pc = 0x443C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443C8Cu;
        // 0x443c90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443C8Cu, 0x443C94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443C94u;
label_443c94:
    // 0x443c94: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x443c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443c98:
    // 0x443c98: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443c98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443c9c:
    // 0x443c9c: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x443c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_443ca0:
    // 0x443ca0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x443ca0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_443ca4:
    // 0x443ca4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x443ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_443ca8:
    // 0x443ca8: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x443ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_443cac:
    // 0x443cac: 0x60f809  jalr        $v1
label_443cb0:
    if (ctx->pc == 0x443CB0u) {
        ctx->pc = 0x443CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443CACu;
        // 0x443cb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443CB4u;
        goto label_443cb4;
    }
    ctx->pc = 0x443CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443CB4u);
        ctx->pc = 0x443CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443CACu;
        // 0x443cb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443CACu, 0x443CB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443CB4u;
label_443cb4:
    // 0x443cb4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x443cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443cb8:
    // 0x443cb8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443cbc:
    // 0x443cbc: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x443cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_443cc0:
    // 0x443cc0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x443cc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_443cc4:
    // 0x443cc4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x443cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_443cc8:
    // 0x443cc8: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x443cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_443ccc:
    // 0x443ccc: 0x60f809  jalr        $v1
label_443cd0:
    if (ctx->pc == 0x443CD0u) {
        ctx->pc = 0x443CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443CCCu;
        // 0x443cd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443CD4u;
        goto label_443cd4;
    }
    ctx->pc = 0x443CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443CD4u);
        ctx->pc = 0x443CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443CCCu;
        // 0x443cd0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443CCCu, 0x443CD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443CD4u;
label_443cd4:
    // 0x443cd4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x443cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443cd8:
    // 0x443cd8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443cdc:
    // 0x443cdc: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x443cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_443ce0:
    // 0x443ce0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x443ce0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_443ce4:
    // 0x443ce4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x443ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_443ce8:
    // 0x443ce8: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x443ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_443cec:
    // 0x443cec: 0x60f809  jalr        $v1
label_443cf0:
    if (ctx->pc == 0x443CF0u) {
        ctx->pc = 0x443CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443CECu;
        // 0x443cf0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443CF4u;
        goto label_443cf4;
    }
    ctx->pc = 0x443CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443CF4u);
        ctx->pc = 0x443CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443CECu;
        // 0x443cf0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443CECu, 0x443CF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443CF4u;
label_443cf4:
    // 0x443cf4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x443cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443cf8:
    // 0x443cf8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443cfc:
    // 0x443cfc: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x443cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_443d00:
    // 0x443d00: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x443d00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_443d04:
    // 0x443d04: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x443d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_443d08:
    // 0x443d08: 0x8f8610b8  lw          $a2, 0x10B8($gp)
    ctx->pc = 0x443d08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
label_443d0c:
    // 0x443d0c: 0x60f809  jalr        $v1
label_443d10:
    if (ctx->pc == 0x443D10u) {
        ctx->pc = 0x443D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443D0Cu;
        // 0x443d10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443D14u;
        goto label_443d14;
    }
    ctx->pc = 0x443D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443D14u);
        ctx->pc = 0x443D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443D0Cu;
        // 0x443d10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443D0Cu, 0x443D14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443D14u;
label_443d14:
    // 0x443d14: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x443d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443d18:
    // 0x443d18: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443d18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443d1c:
    // 0x443d1c: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x443d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_443d20:
    // 0x443d20: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x443d20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_443d24:
    // 0x443d24: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x443d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_443d28:
    // 0x443d28: 0x8f8610bc  lw          $a2, 0x10BC($gp)
    ctx->pc = 0x443d28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4284)));
label_443d2c:
    // 0x443d2c: 0x60f809  jalr        $v1
label_443d30:
    if (ctx->pc == 0x443D30u) {
        ctx->pc = 0x443D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443D2Cu;
        // 0x443d30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443D34u;
        goto label_443d34;
    }
    ctx->pc = 0x443D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443D34u);
        ctx->pc = 0x443D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443D2Cu;
        // 0x443d30: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443D2Cu, 0x443D34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443D34u;
label_443d34:
    // 0x443d34: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x443d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443d38:
    // 0x443d38: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443d38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443d3c:
    // 0x443d3c: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x443d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_443d40:
    // 0x443d40: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x443d40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_443d44:
    // 0x443d44: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x443d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_443d48:
    // 0x443d48: 0x8f8610c0  lw          $a2, 0x10C0($gp)
    ctx->pc = 0x443d48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4288)));
label_443d4c:
    // 0x443d4c: 0x60f809  jalr        $v1
label_443d50:
    if (ctx->pc == 0x443D50u) {
        ctx->pc = 0x443D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443D4Cu;
        // 0x443d50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443D54u;
        goto label_443d54;
    }
    ctx->pc = 0x443D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443D54u);
        ctx->pc = 0x443D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443D4Cu;
        // 0x443d50: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443D4Cu, 0x443D54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443D54u;
label_443d54:
    // 0x443d54: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x443d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_443d58:
    // 0x443d58: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x443d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_443d5c:
    // 0x443d5c: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x443d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_443d60:
    // 0x443d60: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x443d60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_443d64:
    // 0x443d64: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x443d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_443d68:
    // 0x443d68: 0x8f8610c4  lw          $a2, 0x10C4($gp)
    ctx->pc = 0x443d68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4292)));
label_443d6c:
    // 0x443d6c: 0x60f809  jalr        $v1
label_443d70:
    if (ctx->pc == 0x443D70u) {
        ctx->pc = 0x443D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443D6Cu;
        // 0x443d70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443D74u;
        goto label_443d74;
    }
    ctx->pc = 0x443D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x443D74u);
        ctx->pc = 0x443D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443D6Cu;
        // 0x443d70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443D6Cu, 0x443D74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x443D74u;
label_443d74:
    // 0x443d74: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x443d74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_443d78:
    // 0x443d78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x443d78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_443d7c:
    // 0x443d7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x443d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_443d80:
    // 0x443d80: 0x3e00008  jr          $ra
label_443d84:
    if (ctx->pc == 0x443D84u) {
        ctx->pc = 0x443D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443D80u;
        // 0x443d84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x443D88u;
        goto label_fallthrough_0x443d80;
    }
    ctx->pc = 0x443D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x443D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443D80u;
        // 0x443d84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x443d80:
    ctx->pc = 0x443D88u;
}
