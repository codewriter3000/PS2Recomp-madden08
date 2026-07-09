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

// Function: FUN_002e0c28
// Address: 0x2e0c28 - 0x2e0d4c
void FUN_002e0c28_0x2e0c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e0c28_0x2e0c28");
#endif

    switch (ctx->pc) {
        case 0x2e0c28u: goto label_2e0c28;
        case 0x2e0c2cu: goto label_2e0c2c;
        case 0x2e0c30u: goto label_2e0c30;
        case 0x2e0c34u: goto label_2e0c34;
        case 0x2e0c38u: goto label_2e0c38;
        case 0x2e0c3cu: goto label_2e0c3c;
        case 0x2e0c40u: goto label_2e0c40;
        case 0x2e0c44u: goto label_2e0c44;
        case 0x2e0c48u: goto label_2e0c48;
        case 0x2e0c4cu: goto label_2e0c4c;
        case 0x2e0c50u: goto label_2e0c50;
        case 0x2e0c54u: goto label_2e0c54;
        case 0x2e0c58u: goto label_2e0c58;
        case 0x2e0c5cu: goto label_2e0c5c;
        case 0x2e0c60u: goto label_2e0c60;
        case 0x2e0c64u: goto label_2e0c64;
        case 0x2e0c68u: goto label_2e0c68;
        case 0x2e0c6cu: goto label_2e0c6c;
        case 0x2e0c70u: goto label_2e0c70;
        case 0x2e0c74u: goto label_2e0c74;
        case 0x2e0c78u: goto label_2e0c78;
        case 0x2e0c7cu: goto label_2e0c7c;
        case 0x2e0c80u: goto label_2e0c80;
        case 0x2e0c84u: goto label_2e0c84;
        case 0x2e0c88u: goto label_2e0c88;
        case 0x2e0c8cu: goto label_2e0c8c;
        case 0x2e0c90u: goto label_2e0c90;
        case 0x2e0c94u: goto label_2e0c94;
        case 0x2e0c98u: goto label_2e0c98;
        case 0x2e0c9cu: goto label_2e0c9c;
        case 0x2e0ca0u: goto label_2e0ca0;
        case 0x2e0ca4u: goto label_2e0ca4;
        case 0x2e0ca8u: goto label_2e0ca8;
        case 0x2e0cacu: goto label_2e0cac;
        case 0x2e0cb0u: goto label_2e0cb0;
        case 0x2e0cb4u: goto label_2e0cb4;
        case 0x2e0cb8u: goto label_2e0cb8;
        case 0x2e0cbcu: goto label_2e0cbc;
        case 0x2e0cc0u: goto label_2e0cc0;
        case 0x2e0cc4u: goto label_2e0cc4;
        case 0x2e0cc8u: goto label_2e0cc8;
        case 0x2e0cccu: goto label_2e0ccc;
        case 0x2e0cd0u: goto label_2e0cd0;
        case 0x2e0cd4u: goto label_2e0cd4;
        case 0x2e0cd8u: goto label_2e0cd8;
        case 0x2e0cdcu: goto label_2e0cdc;
        case 0x2e0ce0u: goto label_2e0ce0;
        case 0x2e0ce4u: goto label_2e0ce4;
        case 0x2e0ce8u: goto label_2e0ce8;
        case 0x2e0cecu: goto label_2e0cec;
        case 0x2e0cf0u: goto label_2e0cf0;
        case 0x2e0cf4u: goto label_2e0cf4;
        case 0x2e0cf8u: goto label_2e0cf8;
        case 0x2e0cfcu: goto label_2e0cfc;
        case 0x2e0d00u: goto label_2e0d00;
        case 0x2e0d04u: goto label_2e0d04;
        case 0x2e0d08u: goto label_2e0d08;
        case 0x2e0d0cu: goto label_2e0d0c;
        case 0x2e0d10u: goto label_2e0d10;
        case 0x2e0d14u: goto label_2e0d14;
        case 0x2e0d18u: goto label_2e0d18;
        case 0x2e0d1cu: goto label_2e0d1c;
        case 0x2e0d20u: goto label_2e0d20;
        case 0x2e0d24u: goto label_2e0d24;
        case 0x2e0d28u: goto label_2e0d28;
        case 0x2e0d2cu: goto label_2e0d2c;
        case 0x2e0d30u: goto label_2e0d30;
        case 0x2e0d34u: goto label_2e0d34;
        case 0x2e0d38u: goto label_2e0d38;
        case 0x2e0d3cu: goto label_2e0d3c;
        case 0x2e0d40u: goto label_2e0d40;
        case 0x2e0d44u: goto label_2e0d44;
        case 0x2e0d48u: goto label_2e0d48;
        default: break;
    }

    ctx->pc = 0x2e0c28u;

label_2e0c28:
    // 0x2e0c28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e0c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2e0c2c:
    // 0x2e0c2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2e0c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2e0c30:
    // 0x2e0c30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e0c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2e0c34:
    // 0x2e0c34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e0c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e0c38:
    // 0x2e0c38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e0c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e0c3c:
    // 0x2e0c3c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e0c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0c40:
    // 0x2e0c40: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e0c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0c44:
    // 0x2e0c44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e0c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e0c48:
    // 0x2e0c48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0c4c:
    // 0x2e0c4c: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x2e0c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e0c50:
    // 0x2e0c50: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2e0c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2e0c54:
    // 0x2e0c54: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2e0c54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e0c58:
    // 0x2e0c58: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
label_2e0c5c:
    if (ctx->pc == 0x2E0C5Cu) {
        ctx->pc = 0x2E0C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C58u;
        // 0x2e0c5c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0C60u;
        goto label_2e0c60;
    }
    ctx->pc = 0x2E0C58u;
    {
        const bool branch_taken_0x2e0c58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C58u;
        // 0x2e0c5c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0c58) {
            ctx->pc = 0x2E0D38u;
            goto label_2e0d38;
        }
    }
    ctx->pc = 0x2E0C60u;
label_2e0c60:
    // 0x2e0c60: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2e0c60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2e0c64:
    // 0x2e0c64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e0c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e0c68:
    // 0x2e0c68: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e0c68u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e0c6c:
    // 0x2e0c6c: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e0c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e0c70:
    // 0x2e0c70: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e0c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e0c74:
    // 0x2e0c74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e0c78:
    // 0x2e0c78: 0xc0c5c68  jal         func_3171A0
label_2e0c7c:
    if (ctx->pc == 0x2E0C7Cu) {
        ctx->pc = 0x2E0C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C78u;
        // 0x2e0c7c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0C80u;
        goto label_2e0c80;
    }
    ctx->pc = 0x2E0C78u;
    SET_GPR_U32(ctx, 31, 0x2E0C80u);
    ctx->pc = 0x2E0C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0C78u;
    // 0x2e0c7c: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E0C78u, 0x2E0C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C80u;
label_2e0c80:
    // 0x2e0c80: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2e0c80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0c84:
    // 0x2e0c84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e0c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e0c88:
    // 0x2e0c88: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x2e0c88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e0c8c:
    // 0x2e0c8c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e0c8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e0c90:
    // 0x2e0c90: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2e0c90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e0c94:
    // 0x2e0c94: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2e0c94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e0c98:
    // 0x2e0c98: 0xc0b6e8c  jal         func_2DBA30
label_2e0c9c:
    if (ctx->pc == 0x2E0C9Cu) {
        ctx->pc = 0x2E0C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C98u;
        // 0x2e0c9c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0CA0u;
        goto label_2e0ca0;
    }
    ctx->pc = 0x2E0C98u;
    SET_GPR_U32(ctx, 31, 0x2E0CA0u);
    ctx->pc = 0x2E0C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0C98u;
    // 0x2e0c9c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2E0C98u, 0x2E0CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0CA0u;
label_2e0ca0:
    // 0x2e0ca0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2e0ca0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e0ca4:
    // 0x2e0ca4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e0ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0ca8:
    // 0x2e0ca8: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e0cac:
    if (ctx->pc == 0x2E0CACu) {
        ctx->pc = 0x2E0CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0CA8u;
        // 0x2e0cac: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0CB0u;
        goto label_2e0cb0;
    }
    ctx->pc = 0x2E0CA8u;
    {
        const bool branch_taken_0x2e0ca8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E0CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0CA8u;
        // 0x2e0cac: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0ca8) {
            ctx->pc = 0x2E0CDCu;
            goto label_2e0cdc;
        }
    }
    ctx->pc = 0x2E0CB0u;
label_2e0cb0:
    // 0x2e0cb0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e0cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0cb4:
    // 0x2e0cb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0cb8:
    // 0x2e0cb8: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e0cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e0cbc:
    // 0x2e0cbc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e0cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0cc0:
    // 0x2e0cc0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e0cc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e0cc4:
    // 0x2e0cc4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e0cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e0cc8:
    // 0x2e0cc8: 0xa0f809  jalr        $a1
label_2e0ccc:
    if (ctx->pc == 0x2E0CCCu) {
        ctx->pc = 0x2E0CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0CC8u;
        // 0x2e0ccc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0CD0u;
        goto label_2e0cd0;
    }
    ctx->pc = 0x2E0CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0CD0u);
        ctx->pc = 0x2E0CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0CC8u;
        // 0x2e0ccc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0CC8u, 0x2E0CD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0CD0u;
label_2e0cd0:
    // 0x2e0cd0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e0cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0cd4:
    // 0x2e0cd4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0cd8:
    // 0x2e0cd8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e0cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2e0cdc:
    // 0x2e0cdc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e0cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0ce0:
    // 0x2e0ce0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e0ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0ce4:
    // 0x2e0ce4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e0ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e0ce8:
    // 0x2e0ce8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e0ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e0cec:
    // 0x2e0cec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e0cf0:
    // 0x2e0cf0: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2e0cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2e0cf4:
    // 0x2e0cf4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e0cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e0cf8:
    // 0x2e0cf8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e0cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e0cfc:
    // 0x2e0cfc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e0cfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e0d00:
    // 0x2e0d00: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e0d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e0d04:
    // 0x2e0d04: 0x60f809  jalr        $v1
label_2e0d08:
    if (ctx->pc == 0x2E0D08u) {
        ctx->pc = 0x2E0D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D04u;
        // 0x2e0d08: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0D0Cu;
        goto label_2e0d0c;
    }
    ctx->pc = 0x2E0D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E0D0Cu);
        ctx->pc = 0x2E0D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D04u;
        // 0x2e0d08: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0D04u, 0x2E0D0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0D0Cu;
label_2e0d0c:
    // 0x2e0d0c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e0d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e0d10:
    // 0x2e0d10: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e0d10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e0d14:
    // 0x2e0d14: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0d18:
    // 0x2e0d18: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e0d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e0d1c:
    // 0x2e0d1c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e0d20:
    if (ctx->pc == 0x2E0D20u) {
        ctx->pc = 0x2E0D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D1Cu;
        // 0x2e0d20: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0D24u;
        goto label_2e0d24;
    }
    ctx->pc = 0x2E0D1Cu;
    {
        const bool branch_taken_0x2e0d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D1Cu;
        // 0x2e0d20: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0d1c) {
            ctx->pc = 0x2E0D38u;
            goto label_2e0d38;
        }
    }
    ctx->pc = 0x2E0D24u;
label_2e0d24:
    // 0x2e0d24: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0d28:
    // 0x2e0d28: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e0d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e0d2c:
    // 0x2e0d2c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e0d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e0d30:
    // 0x2e0d30: 0xa0f809  jalr        $a1
label_2e0d34:
    if (ctx->pc == 0x2E0D34u) {
        ctx->pc = 0x2E0D38u;
        goto label_2e0d38;
    }
    ctx->pc = 0x2E0D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0D38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0D30u, 0x2E0D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0D38u;
label_2e0d38:
    // 0x2e0d38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2e0d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e0d3c:
    // 0x2e0d3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e0d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e0d40:
    // 0x2e0d40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e0d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0d44:
    // 0x2e0d44: 0x3e00008  jr          $ra
label_2e0d48:
    if (ctx->pc == 0x2E0D48u) {
        ctx->pc = 0x2E0D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D44u;
        // 0x2e0d48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0D4Cu;
        goto label_fallthrough_0x2e0d44;
    }
    ctx->pc = 0x2E0D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0D44u;
        // 0x2e0d48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e0d44:
    ctx->pc = 0x2E0D4Cu;
}
