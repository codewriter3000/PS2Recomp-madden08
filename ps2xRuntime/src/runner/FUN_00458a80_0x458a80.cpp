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

// Function: FUN_00458a80
// Address: 0x458a80 - 0x458b58
void FUN_00458a80_0x458a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00458a80_0x458a80");
#endif

    switch (ctx->pc) {
        case 0x458a80u: goto label_458a80;
        case 0x458a84u: goto label_458a84;
        case 0x458a88u: goto label_458a88;
        case 0x458a8cu: goto label_458a8c;
        case 0x458a90u: goto label_458a90;
        case 0x458a94u: goto label_458a94;
        case 0x458a98u: goto label_458a98;
        case 0x458a9cu: goto label_458a9c;
        case 0x458aa0u: goto label_458aa0;
        case 0x458aa4u: goto label_458aa4;
        case 0x458aa8u: goto label_458aa8;
        case 0x458aacu: goto label_458aac;
        case 0x458ab0u: goto label_458ab0;
        case 0x458ab4u: goto label_458ab4;
        case 0x458ab8u: goto label_458ab8;
        case 0x458abcu: goto label_458abc;
        case 0x458ac0u: goto label_458ac0;
        case 0x458ac4u: goto label_458ac4;
        case 0x458ac8u: goto label_458ac8;
        case 0x458accu: goto label_458acc;
        case 0x458ad0u: goto label_458ad0;
        case 0x458ad4u: goto label_458ad4;
        case 0x458ad8u: goto label_458ad8;
        case 0x458adcu: goto label_458adc;
        case 0x458ae0u: goto label_458ae0;
        case 0x458ae4u: goto label_458ae4;
        case 0x458ae8u: goto label_458ae8;
        case 0x458aecu: goto label_458aec;
        case 0x458af0u: goto label_458af0;
        case 0x458af4u: goto label_458af4;
        case 0x458af8u: goto label_458af8;
        case 0x458afcu: goto label_458afc;
        case 0x458b00u: goto label_458b00;
        case 0x458b04u: goto label_458b04;
        case 0x458b08u: goto label_458b08;
        case 0x458b0cu: goto label_458b0c;
        case 0x458b10u: goto label_458b10;
        case 0x458b14u: goto label_458b14;
        case 0x458b18u: goto label_458b18;
        case 0x458b1cu: goto label_458b1c;
        case 0x458b20u: goto label_458b20;
        case 0x458b24u: goto label_458b24;
        case 0x458b28u: goto label_458b28;
        case 0x458b2cu: goto label_458b2c;
        case 0x458b30u: goto label_458b30;
        case 0x458b34u: goto label_458b34;
        case 0x458b38u: goto label_458b38;
        case 0x458b3cu: goto label_458b3c;
        case 0x458b40u: goto label_458b40;
        case 0x458b44u: goto label_458b44;
        case 0x458b48u: goto label_458b48;
        case 0x458b4cu: goto label_458b4c;
        case 0x458b50u: goto label_458b50;
        case 0x458b54u: goto label_458b54;
        default: break;
    }

    ctx->pc = 0x458a80u;

label_458a80:
    // 0x458a80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x458a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_458a84:
    // 0x458a84: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x458a84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_458a88:
    // 0x458a88: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x458a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_458a8c:
    // 0x458a8c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x458a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_458a90:
    // 0x458a90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x458a90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_458a94:
    // 0x458a94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x458a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_458a98:
    // 0x458a98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_458a9c:
    // 0x458a9c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x458a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_458aa0:
    // 0x458aa0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x458aa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_458aa4:
    // 0x458aa4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x458aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_458aa8:
    // 0x458aa8: 0x40f809  jalr        $v0
label_458aac:
    if (ctx->pc == 0x458AACu) {
        ctx->pc = 0x458AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458AA8u;
        // 0x458aac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458AB0u;
        goto label_458ab0;
    }
    ctx->pc = 0x458AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458AB0u);
        ctx->pc = 0x458AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458AA8u;
        // 0x458aac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458AA8u, 0x458AB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458AB0u;
label_458ab0:
    // 0x458ab0: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x458ab0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
label_458ab4:
    // 0x458ab4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_458ab8:
    if (ctx->pc == 0x458AB8u) {
        ctx->pc = 0x458ABCu;
        goto label_458abc;
    }
    ctx->pc = 0x458AB4u;
    {
        const bool branch_taken_0x458ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x458ab4) {
            ctx->pc = 0x458AF8u;
            goto label_458af8;
        }
    }
    ctx->pc = 0x458ABCu;
label_458abc:
    // 0x458abc: 0xc117a02  jal         func_45E808
label_458ac0:
    if (ctx->pc == 0x458AC0u) {
        ctx->pc = 0x458AC4u;
        goto label_458ac4;
    }
    ctx->pc = 0x458ABCu;
    SET_GPR_U32(ctx, 31, 0x458AC4u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x458ABCu, 0x458AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458AC4u;
label_458ac4:
    // 0x458ac4: 0xc117170  jal         func_45C5C0
label_458ac8:
    if (ctx->pc == 0x458AC8u) {
        ctx->pc = 0x458AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458AC4u;
        // 0x458ac8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458ACCu;
        goto label_458acc;
    }
    ctx->pc = 0x458AC4u;
    SET_GPR_U32(ctx, 31, 0x458ACCu);
    ctx->pc = 0x458AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458AC4u;
    // 0x458ac8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x458AC4u, 0x458ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458ACCu;
label_458acc:
    // 0x458acc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x458accu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458ad0:
    // 0x458ad0: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x458ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_458ad4:
    // 0x458ad4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x458ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458ad8:
    // 0x458ad8: 0xc115ce6  jal         func_457398
label_458adc:
    if (ctx->pc == 0x458ADCu) {
        ctx->pc = 0x458ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458AD8u;
        // 0x458adc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458AE0u;
        goto label_458ae0;
    }
    ctx->pc = 0x458AD8u;
    SET_GPR_U32(ctx, 31, 0x458AE0u);
    ctx->pc = 0x458ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458AD8u;
    // 0x458adc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x458AD8u, 0x458AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458AE0u;
label_458ae0:
    // 0x458ae0: 0xc117170  jal         func_45C5C0
label_458ae4:
    if (ctx->pc == 0x458AE4u) {
        ctx->pc = 0x458AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458AE0u;
        // 0x458ae4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458AE8u;
        goto label_458ae8;
    }
    ctx->pc = 0x458AE0u;
    SET_GPR_U32(ctx, 31, 0x458AE8u);
    ctx->pc = 0x458AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458AE0u;
    // 0x458ae4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x458AE0u, 0x458AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458AE8u;
label_458ae8:
    // 0x458ae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x458ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_458aec:
    // 0x458aec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x458aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_458af0:
    // 0x458af0: 0x1000000e  b           . + 4 + (0xE << 2)
label_458af4:
    if (ctx->pc == 0x458AF4u) {
        ctx->pc = 0x458AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458AF0u;
        // 0x458af4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458AF8u;
        goto label_458af8;
    }
    ctx->pc = 0x458AF0u;
    {
        const bool branch_taken_0x458af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x458AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458AF0u;
        // 0x458af4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458af0) {
            ctx->pc = 0x458B2Cu;
            goto label_458b2c;
        }
    }
    ctx->pc = 0x458AF8u;
label_458af8:
    // 0x458af8: 0xc117188  jal         func_45C620
label_458afc:
    if (ctx->pc == 0x458AFCu) {
        ctx->pc = 0x458B00u;
        goto label_458b00;
    }
    ctx->pc = 0x458AF8u;
    SET_GPR_U32(ctx, 31, 0x458B00u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x458AF8u, 0x458B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458B00u;
label_458b00:
    // 0x458b00: 0xc117a02  jal         func_45E808
label_458b04:
    if (ctx->pc == 0x458B04u) {
        ctx->pc = 0x458B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458B00u;
        // 0x458b04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458B08u;
        goto label_458b08;
    }
    ctx->pc = 0x458B00u;
    SET_GPR_U32(ctx, 31, 0x458B08u);
    ctx->pc = 0x458B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458B00u;
    // 0x458b04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x458B00u, 0x458B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458B08u;
label_458b08:
    // 0x458b08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x458b08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458b0c:
    // 0x458b0c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x458b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_458b10:
    // 0x458b10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x458b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458b14:
    // 0x458b14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x458b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458b18:
    // 0x458b18: 0xc115ce6  jal         func_457398
label_458b1c:
    if (ctx->pc == 0x458B1Cu) {
        ctx->pc = 0x458B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458B18u;
        // 0x458b1c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458B20u;
        goto label_458b20;
    }
    ctx->pc = 0x458B18u;
    SET_GPR_U32(ctx, 31, 0x458B20u);
    ctx->pc = 0x458B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458B18u;
    // 0x458b1c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x458B18u, 0x458B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458B20u;
label_458b20:
    // 0x458b20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x458b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458b24:
    // 0x458b24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x458b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_458b28:
    // 0x458b28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x458b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_458b2c:
    // 0x458b2c: 0xc11600c  jal         func_458030
label_458b30:
    if (ctx->pc == 0x458B30u) {
        ctx->pc = 0x458B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458B2Cu;
        // 0x458b30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458B34u;
        goto label_458b34;
    }
    ctx->pc = 0x458B2Cu;
    SET_GPR_U32(ctx, 31, 0x458B34u);
    ctx->pc = 0x458B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458B2Cu;
    // 0x458b30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x458B2Cu, 0x458B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458B34u;
label_458b34:
    // 0x458b34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x458b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_458b38:
    // 0x458b38: 0xc117a4c  jal         func_45E930
label_458b3c:
    if (ctx->pc == 0x458B3Cu) {
        ctx->pc = 0x458B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458B38u;
        // 0x458b3c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458B40u;
        goto label_458b40;
    }
    ctx->pc = 0x458B38u;
    SET_GPR_U32(ctx, 31, 0x458B40u);
    ctx->pc = 0x458B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458B38u;
    // 0x458b3c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x458B38u, 0x458B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458B40u;
label_458b40:
    // 0x458b40: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x458b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_458b44:
    // 0x458b44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x458b44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_458b48:
    // 0x458b48: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x458b48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_458b4c:
    // 0x458b4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_458b50:
    // 0x458b50: 0x3e00008  jr          $ra
label_458b54:
    if (ctx->pc == 0x458B54u) {
        ctx->pc = 0x458B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458B50u;
        // 0x458b54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458B58u;
        goto label_fallthrough_0x458b50;
    }
    ctx->pc = 0x458B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458B50u;
        // 0x458b54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x458b50:
    ctx->pc = 0x458B58u;
}
