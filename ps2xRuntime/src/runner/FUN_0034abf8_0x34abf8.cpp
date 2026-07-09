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

// Function: FUN_0034abf8
// Address: 0x34abf8 - 0x34ad18
void FUN_0034abf8_0x34abf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034abf8_0x34abf8");
#endif

    switch (ctx->pc) {
        case 0x34abf8u: goto label_34abf8;
        case 0x34abfcu: goto label_34abfc;
        case 0x34ac00u: goto label_34ac00;
        case 0x34ac04u: goto label_34ac04;
        case 0x34ac08u: goto label_34ac08;
        case 0x34ac0cu: goto label_34ac0c;
        case 0x34ac10u: goto label_34ac10;
        case 0x34ac14u: goto label_34ac14;
        case 0x34ac18u: goto label_34ac18;
        case 0x34ac1cu: goto label_34ac1c;
        case 0x34ac20u: goto label_34ac20;
        case 0x34ac24u: goto label_34ac24;
        case 0x34ac28u: goto label_34ac28;
        case 0x34ac2cu: goto label_34ac2c;
        case 0x34ac30u: goto label_34ac30;
        case 0x34ac34u: goto label_34ac34;
        case 0x34ac38u: goto label_34ac38;
        case 0x34ac3cu: goto label_34ac3c;
        case 0x34ac40u: goto label_34ac40;
        case 0x34ac44u: goto label_34ac44;
        case 0x34ac48u: goto label_34ac48;
        case 0x34ac4cu: goto label_34ac4c;
        case 0x34ac50u: goto label_34ac50;
        case 0x34ac54u: goto label_34ac54;
        case 0x34ac58u: goto label_34ac58;
        case 0x34ac5cu: goto label_34ac5c;
        case 0x34ac60u: goto label_34ac60;
        case 0x34ac64u: goto label_34ac64;
        case 0x34ac68u: goto label_34ac68;
        case 0x34ac6cu: goto label_34ac6c;
        case 0x34ac70u: goto label_34ac70;
        case 0x34ac74u: goto label_34ac74;
        case 0x34ac78u: goto label_34ac78;
        case 0x34ac7cu: goto label_34ac7c;
        case 0x34ac80u: goto label_34ac80;
        case 0x34ac84u: goto label_34ac84;
        case 0x34ac88u: goto label_34ac88;
        case 0x34ac8cu: goto label_34ac8c;
        case 0x34ac90u: goto label_34ac90;
        case 0x34ac94u: goto label_34ac94;
        case 0x34ac98u: goto label_34ac98;
        case 0x34ac9cu: goto label_34ac9c;
        case 0x34aca0u: goto label_34aca0;
        case 0x34aca4u: goto label_34aca4;
        case 0x34aca8u: goto label_34aca8;
        case 0x34acacu: goto label_34acac;
        case 0x34acb0u: goto label_34acb0;
        case 0x34acb4u: goto label_34acb4;
        case 0x34acb8u: goto label_34acb8;
        case 0x34acbcu: goto label_34acbc;
        case 0x34acc0u: goto label_34acc0;
        case 0x34acc4u: goto label_34acc4;
        case 0x34acc8u: goto label_34acc8;
        case 0x34acccu: goto label_34accc;
        case 0x34acd0u: goto label_34acd0;
        case 0x34acd4u: goto label_34acd4;
        case 0x34acd8u: goto label_34acd8;
        case 0x34acdcu: goto label_34acdc;
        case 0x34ace0u: goto label_34ace0;
        case 0x34ace4u: goto label_34ace4;
        case 0x34ace8u: goto label_34ace8;
        case 0x34acecu: goto label_34acec;
        case 0x34acf0u: goto label_34acf0;
        case 0x34acf4u: goto label_34acf4;
        case 0x34acf8u: goto label_34acf8;
        case 0x34acfcu: goto label_34acfc;
        case 0x34ad00u: goto label_34ad00;
        case 0x34ad04u: goto label_34ad04;
        case 0x34ad08u: goto label_34ad08;
        case 0x34ad0cu: goto label_34ad0c;
        case 0x34ad10u: goto label_34ad10;
        case 0x34ad14u: goto label_34ad14;
        default: break;
    }

    ctx->pc = 0x34abf8u;

label_34abf8:
    // 0x34abf8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34abf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34abfc:
    // 0x34abfc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34abfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34ac00:
    // 0x34ac00: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34ac00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34ac04:
    // 0x34ac04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34ac04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34ac08:
    // 0x34ac08: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34ac08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34ac0c:
    // 0x34ac0c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34ac0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34ac10:
    // 0x34ac10: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34ac10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34ac14:
    // 0x34ac14: 0xc117170  jal         func_45C5C0
label_34ac18:
    if (ctx->pc == 0x34AC18u) {
        ctx->pc = 0x34AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC14u;
        // 0x34ac18: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AC1Cu;
        goto label_34ac1c;
    }
    ctx->pc = 0x34AC14u;
    SET_GPR_U32(ctx, 31, 0x34AC1Cu);
    ctx->pc = 0x34AC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC14u;
    // 0x34ac18: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AC14u, 0x34AC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AC1Cu;
label_34ac1c:
    // 0x34ac1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34ac1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34ac20:
    // 0x34ac20: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34ac20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ac24:
    // 0x34ac24: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34ac24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ac28:
    // 0x34ac28: 0xc11600c  jal         func_458030
label_34ac2c:
    if (ctx->pc == 0x34AC2Cu) {
        ctx->pc = 0x34AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC28u;
        // 0x34ac2c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AC30u;
        goto label_34ac30;
    }
    ctx->pc = 0x34AC28u;
    SET_GPR_U32(ctx, 31, 0x34AC30u);
    ctx->pc = 0x34AC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC28u;
    // 0x34ac2c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34AC28u, 0x34AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AC30u;
label_34ac30:
    // 0x34ac30: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34ac30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34ac34:
    // 0x34ac34: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34ac34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34ac38:
    // 0x34ac38: 0x2610fc08  addiu       $s0, $s0, -0x3F8
    ctx->pc = 0x34ac38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966280));
label_34ac3c:
    // 0x34ac3c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34ac3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34ac40:
    // 0x34ac40: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34ac40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34ac44:
    // 0x34ac44: 0x40f809  jalr        $v0
label_34ac48:
    if (ctx->pc == 0x34AC48u) {
        ctx->pc = 0x34AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC44u;
        // 0x34ac48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AC4Cu;
        goto label_34ac4c;
    }
    ctx->pc = 0x34AC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34AC4Cu);
        ctx->pc = 0x34AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC44u;
        // 0x34ac48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AC44u, 0x34AC4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AC4Cu;
label_34ac4c:
    // 0x34ac4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34ac4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34ac50:
    // 0x34ac50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34ac50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34ac54:
    // 0x34ac54: 0xc116110  jal         func_458440
label_34ac58:
    if (ctx->pc == 0x34AC58u) {
        ctx->pc = 0x34AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC54u;
        // 0x34ac58: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AC5Cu;
        goto label_34ac5c;
    }
    ctx->pc = 0x34AC54u;
    SET_GPR_U32(ctx, 31, 0x34AC5Cu);
    ctx->pc = 0x34AC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC54u;
    // 0x34ac58: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34AC54u, 0x34AC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AC5Cu;
label_34ac5c:
    // 0x34ac5c: 0xc117a02  jal         func_45E808
label_34ac60:
    if (ctx->pc == 0x34AC60u) {
        ctx->pc = 0x34AC64u;
        goto label_34ac64;
    }
    ctx->pc = 0x34AC5Cu;
    SET_GPR_U32(ctx, 31, 0x34AC64u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34AC5Cu, 0x34AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AC64u;
label_34ac64:
    // 0x34ac64: 0xc117170  jal         func_45C5C0
label_34ac68:
    if (ctx->pc == 0x34AC68u) {
        ctx->pc = 0x34AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC64u;
        // 0x34ac68: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AC6Cu;
        goto label_34ac6c;
    }
    ctx->pc = 0x34AC64u;
    SET_GPR_U32(ctx, 31, 0x34AC6Cu);
    ctx->pc = 0x34AC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC64u;
    // 0x34ac68: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AC64u, 0x34AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AC6Cu;
label_34ac6c:
    // 0x34ac6c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34ac6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ac70:
    // 0x34ac70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34ac70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ac74:
    // 0x34ac74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34ac74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ac78:
    // 0x34ac78: 0xc115ce6  jal         func_457398
label_34ac7c:
    if (ctx->pc == 0x34AC7Cu) {
        ctx->pc = 0x34AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC78u;
        // 0x34ac7c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AC80u;
        goto label_34ac80;
    }
    ctx->pc = 0x34AC78u;
    SET_GPR_U32(ctx, 31, 0x34AC80u);
    ctx->pc = 0x34AC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC78u;
    // 0x34ac7c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34AC78u, 0x34AC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AC80u;
label_34ac80:
    // 0x34ac80: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34ac80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34ac84:
    // 0x34ac84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34ac84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ac88:
    // 0x34ac88: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34ac88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34ac8c:
    // 0x34ac8c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34ac8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34ac90:
    // 0x34ac90: 0x40f809  jalr        $v0
label_34ac94:
    if (ctx->pc == 0x34AC94u) {
        ctx->pc = 0x34AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC90u;
        // 0x34ac94: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AC98u;
        goto label_34ac98;
    }
    ctx->pc = 0x34AC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34AC98u);
        ctx->pc = 0x34AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC90u;
        // 0x34ac94: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AC90u, 0x34AC98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AC98u;
label_34ac98:
    // 0x34ac98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34ac98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ac9c:
    // 0x34ac9c: 0xc1196ec  jal         func_465BB0
label_34aca0:
    if (ctx->pc == 0x34ACA0u) {
        ctx->pc = 0x34ACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AC9Cu;
        // 0x34aca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ACA4u;
        goto label_34aca4;
    }
    ctx->pc = 0x34AC9Cu;
    SET_GPR_U32(ctx, 31, 0x34ACA4u);
    ctx->pc = 0x34ACA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AC9Cu;
    // 0x34aca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34AC9Cu, 0x34ACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ACA4u;
label_34aca4:
    // 0x34aca4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34aca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34aca8:
    // 0x34aca8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34aca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34acac:
    // 0x34acac: 0x246388f8  addiu       $v1, $v1, -0x7708
    ctx->pc = 0x34acacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936824));
label_34acb0:
    // 0x34acb0: 0x24428928  addiu       $v0, $v0, -0x76D8
    ctx->pc = 0x34acb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936872));
label_34acb4:
    // 0x34acb4: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x34acb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_34acb8:
    // 0x34acb8: 0x3c056773  lui         $a1, 0x6773
    ctx->pc = 0x34acb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26483 << 16));
label_34acbc:
    // 0x34acbc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34acbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34acc0:
    // 0x34acc0: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34acc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34acc4:
    // 0x34acc4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34acc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34acc8:
    // 0x34acc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34acc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34accc:
    // 0x34accc: 0xc119724  jal         func_465C90
label_34acd0:
    if (ctx->pc == 0x34ACD0u) {
        ctx->pc = 0x34ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACCCu;
        // 0x34acd0: 0x34a57461  ori         $a1, $a1, 0x7461 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ACD4u;
        goto label_34acd4;
    }
    ctx->pc = 0x34ACCCu;
    SET_GPR_U32(ctx, 31, 0x34ACD4u);
    ctx->pc = 0x34ACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ACCCu;
    // 0x34acd0: 0x34a57461  ori         $a1, $a1, 0x7461 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34ACCCu, 0x34ACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ACD4u;
label_34acd4:
    // 0x34acd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34acd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34acd8:
    // 0x34acd8: 0xc117a4c  jal         func_45E930
label_34acdc:
    if (ctx->pc == 0x34ACDCu) {
        ctx->pc = 0x34ACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACD8u;
        // 0x34acdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ACE0u;
        goto label_34ace0;
    }
    ctx->pc = 0x34ACD8u;
    SET_GPR_U32(ctx, 31, 0x34ACE0u);
    ctx->pc = 0x34ACDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ACD8u;
    // 0x34acdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34ACD8u, 0x34ACE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ACE0u;
label_34ace0:
    // 0x34ace0: 0xc1197a2  jal         func_465E88
label_34ace4:
    if (ctx->pc == 0x34ACE4u) {
        ctx->pc = 0x34ACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACE0u;
        // 0x34ace4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ACE8u;
        goto label_34ace8;
    }
    ctx->pc = 0x34ACE0u;
    SET_GPR_U32(ctx, 31, 0x34ACE8u);
    ctx->pc = 0x34ACE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ACE0u;
    // 0x34ace4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34ACE0u, 0x34ACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ACE8u;
label_34ace8:
    // 0x34ace8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34ace8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34acec:
    // 0x34acec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34acecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34acf0:
    // 0x34acf0: 0xc11608c  jal         func_458230
label_34acf4:
    if (ctx->pc == 0x34ACF4u) {
        ctx->pc = 0x34ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ACF0u;
        // 0x34acf4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ACF8u;
        goto label_34acf8;
    }
    ctx->pc = 0x34ACF0u;
    SET_GPR_U32(ctx, 31, 0x34ACF8u);
    ctx->pc = 0x34ACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ACF0u;
    // 0x34acf4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34ACF0u, 0x34ACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ACF8u;
label_34acf8:
    // 0x34acf8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34acf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34acfc:
    // 0x34acfc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34acfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34ad00:
    // 0x34ad00: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34ad00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34ad04:
    // 0x34ad04: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34ad04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34ad08:
    // 0x34ad08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34ad08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34ad0c:
    // 0x34ad0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34ad0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34ad10:
    // 0x34ad10: 0x3e00008  jr          $ra
label_34ad14:
    if (ctx->pc == 0x34AD14u) {
        ctx->pc = 0x34AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD10u;
        // 0x34ad14: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AD18u;
        goto label_fallthrough_0x34ad10;
    }
    ctx->pc = 0x34AD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AD10u;
        // 0x34ad14: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34ad10:
    ctx->pc = 0x34AD18u;
}
