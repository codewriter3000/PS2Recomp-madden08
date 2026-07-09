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

// Function: sub_00394BD0
// Address: 0x394bd0 - 0x394d30
void sub_00394BD0_0x394bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00394BD0_0x394bd0");
#endif

    switch (ctx->pc) {
        case 0x394bd0u: goto label_394bd0;
        case 0x394bd4u: goto label_394bd4;
        case 0x394bd8u: goto label_394bd8;
        case 0x394bdcu: goto label_394bdc;
        case 0x394be0u: goto label_394be0;
        case 0x394be4u: goto label_394be4;
        case 0x394be8u: goto label_394be8;
        case 0x394becu: goto label_394bec;
        case 0x394bf0u: goto label_394bf0;
        case 0x394bf4u: goto label_394bf4;
        case 0x394bf8u: goto label_394bf8;
        case 0x394bfcu: goto label_394bfc;
        case 0x394c00u: goto label_394c00;
        case 0x394c04u: goto label_394c04;
        case 0x394c08u: goto label_394c08;
        case 0x394c0cu: goto label_394c0c;
        case 0x394c10u: goto label_394c10;
        case 0x394c14u: goto label_394c14;
        case 0x394c18u: goto label_394c18;
        case 0x394c1cu: goto label_394c1c;
        case 0x394c20u: goto label_394c20;
        case 0x394c24u: goto label_394c24;
        case 0x394c28u: goto label_394c28;
        case 0x394c2cu: goto label_394c2c;
        case 0x394c30u: goto label_394c30;
        case 0x394c34u: goto label_394c34;
        case 0x394c38u: goto label_394c38;
        case 0x394c3cu: goto label_394c3c;
        case 0x394c40u: goto label_394c40;
        case 0x394c44u: goto label_394c44;
        case 0x394c48u: goto label_394c48;
        case 0x394c4cu: goto label_394c4c;
        case 0x394c50u: goto label_394c50;
        case 0x394c54u: goto label_394c54;
        case 0x394c58u: goto label_394c58;
        case 0x394c5cu: goto label_394c5c;
        case 0x394c60u: goto label_394c60;
        case 0x394c64u: goto label_394c64;
        case 0x394c68u: goto label_394c68;
        case 0x394c6cu: goto label_394c6c;
        case 0x394c70u: goto label_394c70;
        case 0x394c74u: goto label_394c74;
        case 0x394c78u: goto label_394c78;
        case 0x394c7cu: goto label_394c7c;
        case 0x394c80u: goto label_394c80;
        case 0x394c84u: goto label_394c84;
        case 0x394c88u: goto label_394c88;
        case 0x394c8cu: goto label_394c8c;
        case 0x394c90u: goto label_394c90;
        case 0x394c94u: goto label_394c94;
        case 0x394c98u: goto label_394c98;
        case 0x394c9cu: goto label_394c9c;
        case 0x394ca0u: goto label_394ca0;
        case 0x394ca4u: goto label_394ca4;
        case 0x394ca8u: goto label_394ca8;
        case 0x394cacu: goto label_394cac;
        case 0x394cb0u: goto label_394cb0;
        case 0x394cb4u: goto label_394cb4;
        case 0x394cb8u: goto label_394cb8;
        case 0x394cbcu: goto label_394cbc;
        case 0x394cc0u: goto label_394cc0;
        case 0x394cc4u: goto label_394cc4;
        case 0x394cc8u: goto label_394cc8;
        case 0x394cccu: goto label_394ccc;
        case 0x394cd0u: goto label_394cd0;
        case 0x394cd4u: goto label_394cd4;
        case 0x394cd8u: goto label_394cd8;
        case 0x394cdcu: goto label_394cdc;
        case 0x394ce0u: goto label_394ce0;
        case 0x394ce4u: goto label_394ce4;
        case 0x394ce8u: goto label_394ce8;
        case 0x394cecu: goto label_394cec;
        case 0x394cf0u: goto label_394cf0;
        case 0x394cf4u: goto label_394cf4;
        case 0x394cf8u: goto label_394cf8;
        case 0x394cfcu: goto label_394cfc;
        case 0x394d00u: goto label_394d00;
        case 0x394d04u: goto label_394d04;
        case 0x394d08u: goto label_394d08;
        case 0x394d0cu: goto label_394d0c;
        case 0x394d10u: goto label_394d10;
        case 0x394d14u: goto label_394d14;
        case 0x394d18u: goto label_394d18;
        case 0x394d1cu: goto label_394d1c;
        case 0x394d20u: goto label_394d20;
        case 0x394d24u: goto label_394d24;
        case 0x394d28u: goto label_394d28;
        case 0x394d2cu: goto label_394d2c;
        default: break;
    }

    ctx->pc = 0x394bd0u;

label_394bd0:
    // 0x394bd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_394bd4:
    // 0x394bd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_394bd8:
    // 0x394bd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x394bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_394bdc:
    // 0x394bdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x394bdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_394be0:
    // 0x394be0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394be4:
    // 0x394be4: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x394be4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_394be8:
    // 0x394be8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x394be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_394bec:
    // 0x394bec: 0x84640100  lh          $a0, 0x100($v1)
    ctx->pc = 0x394becu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 256)));
label_394bf0:
    // 0x394bf0: 0x8c620104  lw          $v0, 0x104($v1)
    ctx->pc = 0x394bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
label_394bf4:
    // 0x394bf4: 0x40f809  jalr        $v0
label_394bf8:
    if (ctx->pc == 0x394BF8u) {
        ctx->pc = 0x394BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394BF4u;
        // 0x394bf8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394BFCu;
        goto label_394bfc;
    }
    ctx->pc = 0x394BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x394BFCu);
        ctx->pc = 0x394BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394BF4u;
        // 0x394bf8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394BF4u, 0x394BFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394BFCu;
label_394bfc:
    // 0x394bfc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x394bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_394c00:
    // 0x394c00: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
label_394c04:
    if (ctx->pc == 0x394C04u) {
        ctx->pc = 0x394C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C00u;
        // 0x394c04: 0x26250020  addiu       $a1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394C08u;
        goto label_394c08;
    }
    ctx->pc = 0x394C00u;
    {
        const bool branch_taken_0x394c00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x394C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C00u;
        // 0x394c04: 0x26250020  addiu       $a1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394c00) {
            ctx->pc = 0x394C34u;
            goto label_394c34;
        }
    }
    ctx->pc = 0x394C08u;
label_394c08:
    // 0x394c08: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x394c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_394c0c:
    // 0x394c0c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x394c0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_394c10:
    // 0x394c10: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x394c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_394c14:
    // 0x394c14: 0x40f809  jalr        $v0
label_394c18:
    if (ctx->pc == 0x394C18u) {
        ctx->pc = 0x394C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C14u;
        // 0x394c18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394C1Cu;
        goto label_394c1c;
    }
    ctx->pc = 0x394C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x394C1Cu);
        ctx->pc = 0x394C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C14u;
        // 0x394c18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394C14u, 0x394C1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394C1Cu;
label_394c1c:
    // 0x394c1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x394c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_394c20:
    // 0x394c20: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x394c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_394c24:
    // 0x394c24: 0xc115d5a  jal         func_457568
label_394c28:
    if (ctx->pc == 0x394C28u) {
        ctx->pc = 0x394C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C24u;
        // 0x394c28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394C2Cu;
        goto label_394c2c;
    }
    ctx->pc = 0x394C24u;
    SET_GPR_U32(ctx, 31, 0x394C2Cu);
    ctx->pc = 0x394C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394C24u;
    // 0x394c28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394C24u, 0x394C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394C2Cu;
label_394c2c:
    // 0x394c2c: 0x10000007  b           . + 4 + (0x7 << 2)
label_394c30:
    if (ctx->pc == 0x394C30u) {
        ctx->pc = 0x394C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C2Cu;
        // 0x394c30: 0xae30003c  sw          $s0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394C34u;
        goto label_394c34;
    }
    ctx->pc = 0x394C2Cu;
    {
        const bool branch_taken_0x394c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C2Cu;
        // 0x394c30: 0xae30003c  sw          $s0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394c2c) {
            ctx->pc = 0x394C4Cu;
            goto label_394c4c;
        }
    }
    ctx->pc = 0x394C34u;
label_394c34:
    // 0x394c34: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394c34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394c38:
    // 0x394c38: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394c38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394c3c:
    // 0x394c3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_394c40:
    // 0x394c40: 0x24a50910  addiu       $a1, $a1, 0x910
    ctx->pc = 0x394c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2320));
label_394c44:
    // 0x394c44: 0xc0e3cea  jal         func_38F3A8
label_394c48:
    if (ctx->pc == 0x394C48u) {
        ctx->pc = 0x394C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C44u;
        // 0x394c48: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394C4Cu;
        goto label_394c4c;
    }
    ctx->pc = 0x394C44u;
    SET_GPR_U32(ctx, 31, 0x394C4Cu);
    ctx->pc = 0x394C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394C44u;
    // 0x394c48: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394C44u, 0x394C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394C4Cu;
label_394c4c:
    // 0x394c4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394c50:
    // 0x394c50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394c50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_394c54:
    // 0x394c54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394c58:
    // 0x394c58: 0x3e00008  jr          $ra
label_394c5c:
    if (ctx->pc == 0x394C5Cu) {
        ctx->pc = 0x394C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C58u;
        // 0x394c5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394C60u;
        goto label_394c60;
    }
    ctx->pc = 0x394C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C58u;
        // 0x394c5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394C60u;
label_394c60:
    // 0x394c60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_394c64:
    // 0x394c64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x394c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_394c68:
    // 0x394c68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_394c6c:
    // 0x394c6c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x394c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_394c70:
    // 0x394c70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394c74:
    // 0x394c74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x394c74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_394c78:
    // 0x394c78: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x394c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_394c7c:
    // 0x394c7c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x394c7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_394c80:
    // 0x394c80: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x394c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_394c84:
    // 0x394c84: 0x40f809  jalr        $v0
label_394c88:
    if (ctx->pc == 0x394C88u) {
        ctx->pc = 0x394C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C84u;
        // 0x394c88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394C8Cu;
        goto label_394c8c;
    }
    ctx->pc = 0x394C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x394C8Cu);
        ctx->pc = 0x394C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C84u;
        // 0x394c88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394C84u, 0x394C8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394C8Cu;
label_394c8c:
    // 0x394c8c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x394c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_394c90:
    // 0x394c90: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x394c90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_394c94:
    // 0x394c94: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x394c94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_394c98:
    // 0x394c98: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x394c98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_394c9c:
    // 0x394c9c: 0xc0f809  jalr        $a2
label_394ca0:
    if (ctx->pc == 0x394CA0u) {
        ctx->pc = 0x394CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C9Cu;
        // 0x394ca0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CA4u;
        goto label_394ca4;
    }
    ctx->pc = 0x394C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x394CA4u);
        ctx->pc = 0x394CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C9Cu;
        // 0x394ca0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394C9Cu, 0x394CA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394CA4u;
label_394ca4:
    // 0x394ca4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_394ca8:
    if (ctx->pc == 0x394CA8u) {
        ctx->pc = 0x394CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CA4u;
        // 0x394ca8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CACu;
        goto label_394cac;
    }
    ctx->pc = 0x394CA4u;
    {
        const bool branch_taken_0x394ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x394CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CA4u;
        // 0x394ca8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394ca4) {
            ctx->pc = 0x394D18u;
            goto label_394d18;
        }
    }
    ctx->pc = 0x394CACu;
label_394cac:
    // 0x394cac: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
label_394cb0:
    if (ctx->pc == 0x394CB0u) {
        ctx->pc = 0x394CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CACu;
        // 0x394cb0: 0x2a020007  slti        $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CB4u;
        goto label_394cb4;
    }
    ctx->pc = 0x394CACu;
    {
        const bool branch_taken_0x394cac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x394CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CACu;
        // 0x394cb0: 0x2a020007  slti        $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x394cac) {
            ctx->pc = 0x394D18u;
            goto label_394d18;
        }
    }
    ctx->pc = 0x394CB4u;
label_394cb4:
    // 0x394cb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_394cb8:
    if (ctx->pc == 0x394CB8u) {
        ctx->pc = 0x394CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CB4u;
        // 0x394cb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CBCu;
        goto label_394cbc;
    }
    ctx->pc = 0x394CB4u;
    {
        const bool branch_taken_0x394cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x394CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CB4u;
        // 0x394cb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394cb4) {
            ctx->pc = 0x394CCCu;
            goto label_394ccc;
        }
    }
    ctx->pc = 0x394CBCu;
label_394cbc:
    // 0x394cbc: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
label_394cc0:
    if (ctx->pc == 0x394CC0u) {
        ctx->pc = 0x394CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CBCu;
        // 0x394cc0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CC4u;
        goto label_394cc4;
    }
    ctx->pc = 0x394CBCu;
    {
        const bool branch_taken_0x394cbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x394CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CBCu;
        // 0x394cc0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394cbc) {
            ctx->pc = 0x394CE0u;
            goto label_394ce0;
        }
    }
    ctx->pc = 0x394CC4u;
label_394cc4:
    // 0x394cc4: 0x10000016  b           . + 4 + (0x16 << 2)
label_394cc8:
    if (ctx->pc == 0x394CC8u) {
        ctx->pc = 0x394CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CC4u;
        // 0x394cc8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CCCu;
        goto label_394ccc;
    }
    ctx->pc = 0x394CC4u;
    {
        const bool branch_taken_0x394cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CC4u;
        // 0x394cc8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394cc4) {
            ctx->pc = 0x394D20u;
            goto label_394d20;
        }
    }
    ctx->pc = 0x394CCCu;
label_394ccc:
    // 0x394ccc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x394cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_394cd0:
    // 0x394cd0: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
label_394cd4:
    if (ctx->pc == 0x394CD4u) {
        ctx->pc = 0x394CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CD0u;
        // 0x394cd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CD8u;
        goto label_394cd8;
    }
    ctx->pc = 0x394CD0u;
    {
        const bool branch_taken_0x394cd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x394CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CD0u;
        // 0x394cd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394cd0) {
            ctx->pc = 0x394D00u;
            goto label_394d00;
        }
    }
    ctx->pc = 0x394CD8u;
label_394cd8:
    // 0x394cd8: 0x10000011  b           . + 4 + (0x11 << 2)
label_394cdc:
    if (ctx->pc == 0x394CDCu) {
        ctx->pc = 0x394CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CD8u;
        // 0x394cdc: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CE0u;
        goto label_394ce0;
    }
    ctx->pc = 0x394CD8u;
    {
        const bool branch_taken_0x394cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CD8u;
        // 0x394cdc: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394cd8) {
            ctx->pc = 0x394D20u;
            goto label_394d20;
        }
    }
    ctx->pc = 0x394CE0u;
label_394ce0:
    // 0x394ce0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394ce4:
    // 0x394ce4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394ce8:
    // 0x394ce8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_394cec:
    // 0x394cec: 0x24a50910  addiu       $a1, $a1, 0x910
    ctx->pc = 0x394cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2320));
label_394cf0:
    // 0x394cf0: 0xc0e3cea  jal         func_38F3A8
label_394cf4:
    if (ctx->pc == 0x394CF4u) {
        ctx->pc = 0x394CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CF0u;
        // 0x394cf4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CF8u;
        goto label_394cf8;
    }
    ctx->pc = 0x394CF0u;
    SET_GPR_U32(ctx, 31, 0x394CF8u);
    ctx->pc = 0x394CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394CF0u;
    // 0x394cf4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394CF0u, 0x394CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394CF8u;
label_394cf8:
    // 0x394cf8: 0x10000008  b           . + 4 + (0x8 << 2)
label_394cfc:
    if (ctx->pc == 0x394CFCu) {
        ctx->pc = 0x394CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CF8u;
        // 0x394cfc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394D00u;
        goto label_394d00;
    }
    ctx->pc = 0x394CF8u;
    {
        const bool branch_taken_0x394cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CF8u;
        // 0x394cfc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394cf8) {
            ctx->pc = 0x394D1Cu;
            goto label_394d1c;
        }
    }
    ctx->pc = 0x394D00u;
label_394d00:
    // 0x394d00: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394d04:
    // 0x394d04: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394d04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394d08:
    // 0x394d08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_394d0c:
    // 0x394d0c: 0x24a503e8  addiu       $a1, $a1, 0x3E8
    ctx->pc = 0x394d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
label_394d10:
    // 0x394d10: 0xc0e3cea  jal         func_38F3A8
label_394d14:
    if (ctx->pc == 0x394D14u) {
        ctx->pc = 0x394D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394D10u;
        // 0x394d14: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394D18u;
        goto label_394d18;
    }
    ctx->pc = 0x394D10u;
    SET_GPR_U32(ctx, 31, 0x394D18u);
    ctx->pc = 0x394D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394D10u;
    // 0x394d14: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394D10u, 0x394D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394D18u;
label_394d18:
    // 0x394d18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394d1c:
    // 0x394d1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_394d20:
    // 0x394d20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394d24:
    // 0x394d24: 0x3e00008  jr          $ra
label_394d28:
    if (ctx->pc == 0x394D28u) {
        ctx->pc = 0x394D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394D24u;
        // 0x394d28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394D2Cu;
        goto label_394d2c;
    }
    ctx->pc = 0x394D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394D24u;
        // 0x394d28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394D2Cu;
label_394d2c:
    // 0x394d2c: 0x0  nop
    ctx->pc = 0x394d2cu;
    // NOP
}
