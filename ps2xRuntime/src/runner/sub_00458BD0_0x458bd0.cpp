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

// Function: sub_00458BD0
// Address: 0x458bd0 - 0x458cc8
void sub_00458BD0_0x458bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00458BD0_0x458bd0");
#endif

    switch (ctx->pc) {
        case 0x458bd0u: goto label_458bd0;
        case 0x458bd4u: goto label_458bd4;
        case 0x458bd8u: goto label_458bd8;
        case 0x458bdcu: goto label_458bdc;
        case 0x458be0u: goto label_458be0;
        case 0x458be4u: goto label_458be4;
        case 0x458be8u: goto label_458be8;
        case 0x458becu: goto label_458bec;
        case 0x458bf0u: goto label_458bf0;
        case 0x458bf4u: goto label_458bf4;
        case 0x458bf8u: goto label_458bf8;
        case 0x458bfcu: goto label_458bfc;
        case 0x458c00u: goto label_458c00;
        case 0x458c04u: goto label_458c04;
        case 0x458c08u: goto label_458c08;
        case 0x458c0cu: goto label_458c0c;
        case 0x458c10u: goto label_458c10;
        case 0x458c14u: goto label_458c14;
        case 0x458c18u: goto label_458c18;
        case 0x458c1cu: goto label_458c1c;
        case 0x458c20u: goto label_458c20;
        case 0x458c24u: goto label_458c24;
        case 0x458c28u: goto label_458c28;
        case 0x458c2cu: goto label_458c2c;
        case 0x458c30u: goto label_458c30;
        case 0x458c34u: goto label_458c34;
        case 0x458c38u: goto label_458c38;
        case 0x458c3cu: goto label_458c3c;
        case 0x458c40u: goto label_458c40;
        case 0x458c44u: goto label_458c44;
        case 0x458c48u: goto label_458c48;
        case 0x458c4cu: goto label_458c4c;
        case 0x458c50u: goto label_458c50;
        case 0x458c54u: goto label_458c54;
        case 0x458c58u: goto label_458c58;
        case 0x458c5cu: goto label_458c5c;
        case 0x458c60u: goto label_458c60;
        case 0x458c64u: goto label_458c64;
        case 0x458c68u: goto label_458c68;
        case 0x458c6cu: goto label_458c6c;
        case 0x458c70u: goto label_458c70;
        case 0x458c74u: goto label_458c74;
        case 0x458c78u: goto label_458c78;
        case 0x458c7cu: goto label_458c7c;
        case 0x458c80u: goto label_458c80;
        case 0x458c84u: goto label_458c84;
        case 0x458c88u: goto label_458c88;
        case 0x458c8cu: goto label_458c8c;
        case 0x458c90u: goto label_458c90;
        case 0x458c94u: goto label_458c94;
        case 0x458c98u: goto label_458c98;
        case 0x458c9cu: goto label_458c9c;
        case 0x458ca0u: goto label_458ca0;
        case 0x458ca4u: goto label_458ca4;
        case 0x458ca8u: goto label_458ca8;
        case 0x458cacu: goto label_458cac;
        case 0x458cb0u: goto label_458cb0;
        case 0x458cb4u: goto label_458cb4;
        case 0x458cb8u: goto label_458cb8;
        case 0x458cbcu: goto label_458cbc;
        case 0x458cc0u: goto label_458cc0;
        case 0x458cc4u: goto label_458cc4;
        default: break;
    }

    ctx->pc = 0x458bd0u;

label_458bd0:
    // 0x458bd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x458bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_458bd4:
    // 0x458bd4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x458bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_458bd8:
    // 0x458bd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x458bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_458bdc:
    // 0x458bdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x458bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_458be0:
    // 0x458be0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x458be0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_458be4:
    // 0x458be4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x458be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_458be8:
    // 0x458be8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_458bec:
    // 0x458bec: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x458becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_458bf0:
    // 0x458bf0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x458bf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_458bf4:
    // 0x458bf4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x458bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_458bf8:
    // 0x458bf8: 0x40f809  jalr        $v0
label_458bfc:
    if (ctx->pc == 0x458BFCu) {
        ctx->pc = 0x458BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458BF8u;
        // 0x458bfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458C00u;
        goto label_458c00;
    }
    ctx->pc = 0x458BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458C00u);
        ctx->pc = 0x458BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458BF8u;
        // 0x458bfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458BF8u, 0x458C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458C00u;
label_458c00:
    // 0x458c00: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x458c00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
label_458c04:
    // 0x458c04: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_458c08:
    if (ctx->pc == 0x458C08u) {
        ctx->pc = 0x458C0Cu;
        goto label_458c0c;
    }
    ctx->pc = 0x458C04u;
    {
        const bool branch_taken_0x458c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x458c04) {
            ctx->pc = 0x458C48u;
            goto label_458c48;
        }
    }
    ctx->pc = 0x458C0Cu;
label_458c0c:
    // 0x458c0c: 0xc117a02  jal         func_45E808
label_458c10:
    if (ctx->pc == 0x458C10u) {
        ctx->pc = 0x458C14u;
        goto label_458c14;
    }
    ctx->pc = 0x458C0Cu;
    SET_GPR_U32(ctx, 31, 0x458C14u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x458C0Cu, 0x458C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458C14u;
label_458c14:
    // 0x458c14: 0xc117170  jal         func_45C5C0
label_458c18:
    if (ctx->pc == 0x458C18u) {
        ctx->pc = 0x458C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458C14u;
        // 0x458c18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458C1Cu;
        goto label_458c1c;
    }
    ctx->pc = 0x458C14u;
    SET_GPR_U32(ctx, 31, 0x458C1Cu);
    ctx->pc = 0x458C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458C14u;
    // 0x458c18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x458C14u, 0x458C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458C1Cu;
label_458c1c:
    // 0x458c1c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x458c1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458c20:
    // 0x458c20: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x458c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_458c24:
    // 0x458c24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x458c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458c28:
    // 0x458c28: 0xc115ce6  jal         func_457398
label_458c2c:
    if (ctx->pc == 0x458C2Cu) {
        ctx->pc = 0x458C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458C28u;
        // 0x458c2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458C30u;
        goto label_458c30;
    }
    ctx->pc = 0x458C28u;
    SET_GPR_U32(ctx, 31, 0x458C30u);
    ctx->pc = 0x458C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458C28u;
    // 0x458c2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x458C28u, 0x458C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458C30u;
label_458c30:
    // 0x458c30: 0xc117170  jal         func_45C5C0
label_458c34:
    if (ctx->pc == 0x458C34u) {
        ctx->pc = 0x458C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458C30u;
        // 0x458c34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458C38u;
        goto label_458c38;
    }
    ctx->pc = 0x458C30u;
    SET_GPR_U32(ctx, 31, 0x458C38u);
    ctx->pc = 0x458C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458C30u;
    // 0x458c34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x458C30u, 0x458C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458C38u;
label_458c38:
    // 0x458c38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x458c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_458c3c:
    // 0x458c3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x458c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_458c40:
    // 0x458c40: 0x1000000e  b           . + 4 + (0xE << 2)
label_458c44:
    if (ctx->pc == 0x458C44u) {
        ctx->pc = 0x458C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458C40u;
        // 0x458c44: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458C48u;
        goto label_458c48;
    }
    ctx->pc = 0x458C40u;
    {
        const bool branch_taken_0x458c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x458C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458C40u;
        // 0x458c44: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458c40) {
            ctx->pc = 0x458C7Cu;
            goto label_458c7c;
        }
    }
    ctx->pc = 0x458C48u;
label_458c48:
    // 0x458c48: 0xc117188  jal         func_45C620
label_458c4c:
    if (ctx->pc == 0x458C4Cu) {
        ctx->pc = 0x458C50u;
        goto label_458c50;
    }
    ctx->pc = 0x458C48u;
    SET_GPR_U32(ctx, 31, 0x458C50u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x458C48u, 0x458C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458C50u;
label_458c50:
    // 0x458c50: 0xc117a02  jal         func_45E808
label_458c54:
    if (ctx->pc == 0x458C54u) {
        ctx->pc = 0x458C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458C50u;
        // 0x458c54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458C58u;
        goto label_458c58;
    }
    ctx->pc = 0x458C50u;
    SET_GPR_U32(ctx, 31, 0x458C58u);
    ctx->pc = 0x458C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458C50u;
    // 0x458c54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x458C50u, 0x458C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458C58u;
label_458c58:
    // 0x458c58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x458c58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458c5c:
    // 0x458c5c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x458c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_458c60:
    // 0x458c60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x458c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458c64:
    // 0x458c64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x458c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458c68:
    // 0x458c68: 0xc115ce6  jal         func_457398
label_458c6c:
    if (ctx->pc == 0x458C6Cu) {
        ctx->pc = 0x458C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458C68u;
        // 0x458c6c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458C70u;
        goto label_458c70;
    }
    ctx->pc = 0x458C68u;
    SET_GPR_U32(ctx, 31, 0x458C70u);
    ctx->pc = 0x458C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458C68u;
    // 0x458c6c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x458C68u, 0x458C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458C70u;
label_458c70:
    // 0x458c70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x458c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458c74:
    // 0x458c74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x458c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_458c78:
    // 0x458c78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x458c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_458c7c:
    // 0x458c7c: 0xc11600c  jal         func_458030
label_458c80:
    if (ctx->pc == 0x458C80u) {
        ctx->pc = 0x458C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458C7Cu;
        // 0x458c80: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458C84u;
        goto label_458c84;
    }
    ctx->pc = 0x458C7Cu;
    SET_GPR_U32(ctx, 31, 0x458C84u);
    ctx->pc = 0x458C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458C7Cu;
    // 0x458c80: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x458C7Cu, 0x458C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458C84u;
label_458c84:
    // 0x458c84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x458c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_458c88:
    // 0x458c88: 0xc117a4c  jal         func_45E930
label_458c8c:
    if (ctx->pc == 0x458C8Cu) {
        ctx->pc = 0x458C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458C88u;
        // 0x458c8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458C90u;
        goto label_458c90;
    }
    ctx->pc = 0x458C88u;
    SET_GPR_U32(ctx, 31, 0x458C90u);
    ctx->pc = 0x458C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458C88u;
    // 0x458c8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x458C88u, 0x458C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458C90u;
label_458c90:
    // 0x458c90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x458c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_458c94:
    // 0x458c94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x458c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_458c98:
    // 0x458c98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x458c98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_458c9c:
    // 0x458c9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_458ca0:
    // 0x458ca0: 0x3e00008  jr          $ra
label_458ca4:
    if (ctx->pc == 0x458CA4u) {
        ctx->pc = 0x458CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458CA0u;
        // 0x458ca4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458CA8u;
        goto label_458ca8;
    }
    ctx->pc = 0x458CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458CA0u;
        // 0x458ca4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x458CA8u;
label_458ca8:
    // 0x458ca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x458ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_458cac:
    // 0x458cac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_458cb0:
    // 0x458cb0: 0xc0f7284  jal         func_3DCA10
label_458cb4:
    if (ctx->pc == 0x458CB4u) {
        ctx->pc = 0x458CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458CB0u;
        // 0x458cb4: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458CB8u;
        goto label_458cb8;
    }
    ctx->pc = 0x458CB0u;
    SET_GPR_U32(ctx, 31, 0x458CB8u);
    ctx->pc = 0x458CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458CB0u;
    // 0x458cb4: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x458CB0u, 0x458CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458CB8u;
label_458cb8:
    // 0x458cb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_458cbc:
    // 0x458cbc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x458cbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_458cc0:
    // 0x458cc0: 0x3e00008  jr          $ra
label_458cc4:
    if (ctx->pc == 0x458CC4u) {
        ctx->pc = 0x458CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458CC0u;
        // 0x458cc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458CC8u;
        goto label_fallthrough_0x458cc0;
    }
    ctx->pc = 0x458CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458CC0u;
        // 0x458cc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x458cc0:
    ctx->pc = 0x458CC8u;
}
