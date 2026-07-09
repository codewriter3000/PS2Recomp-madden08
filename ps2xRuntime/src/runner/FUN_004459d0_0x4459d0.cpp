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

// Function: FUN_004459d0
// Address: 0x4459d0 - 0x445ae4
void FUN_004459d0_0x4459d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004459d0_0x4459d0");
#endif

    switch (ctx->pc) {
        case 0x4459d0u: goto label_4459d0;
        case 0x4459d4u: goto label_4459d4;
        case 0x4459d8u: goto label_4459d8;
        case 0x4459dcu: goto label_4459dc;
        case 0x4459e0u: goto label_4459e0;
        case 0x4459e4u: goto label_4459e4;
        case 0x4459e8u: goto label_4459e8;
        case 0x4459ecu: goto label_4459ec;
        case 0x4459f0u: goto label_4459f0;
        case 0x4459f4u: goto label_4459f4;
        case 0x4459f8u: goto label_4459f8;
        case 0x4459fcu: goto label_4459fc;
        case 0x445a00u: goto label_445a00;
        case 0x445a04u: goto label_445a04;
        case 0x445a08u: goto label_445a08;
        case 0x445a0cu: goto label_445a0c;
        case 0x445a10u: goto label_445a10;
        case 0x445a14u: goto label_445a14;
        case 0x445a18u: goto label_445a18;
        case 0x445a1cu: goto label_445a1c;
        case 0x445a20u: goto label_445a20;
        case 0x445a24u: goto label_445a24;
        case 0x445a28u: goto label_445a28;
        case 0x445a2cu: goto label_445a2c;
        case 0x445a30u: goto label_445a30;
        case 0x445a34u: goto label_445a34;
        case 0x445a38u: goto label_445a38;
        case 0x445a3cu: goto label_445a3c;
        case 0x445a40u: goto label_445a40;
        case 0x445a44u: goto label_445a44;
        case 0x445a48u: goto label_445a48;
        case 0x445a4cu: goto label_445a4c;
        case 0x445a50u: goto label_445a50;
        case 0x445a54u: goto label_445a54;
        case 0x445a58u: goto label_445a58;
        case 0x445a5cu: goto label_445a5c;
        case 0x445a60u: goto label_445a60;
        case 0x445a64u: goto label_445a64;
        case 0x445a68u: goto label_445a68;
        case 0x445a6cu: goto label_445a6c;
        case 0x445a70u: goto label_445a70;
        case 0x445a74u: goto label_445a74;
        case 0x445a78u: goto label_445a78;
        case 0x445a7cu: goto label_445a7c;
        case 0x445a80u: goto label_445a80;
        case 0x445a84u: goto label_445a84;
        case 0x445a88u: goto label_445a88;
        case 0x445a8cu: goto label_445a8c;
        case 0x445a90u: goto label_445a90;
        case 0x445a94u: goto label_445a94;
        case 0x445a98u: goto label_445a98;
        case 0x445a9cu: goto label_445a9c;
        case 0x445aa0u: goto label_445aa0;
        case 0x445aa4u: goto label_445aa4;
        case 0x445aa8u: goto label_445aa8;
        case 0x445aacu: goto label_445aac;
        case 0x445ab0u: goto label_445ab0;
        case 0x445ab4u: goto label_445ab4;
        case 0x445ab8u: goto label_445ab8;
        case 0x445abcu: goto label_445abc;
        case 0x445ac0u: goto label_445ac0;
        case 0x445ac4u: goto label_445ac4;
        case 0x445ac8u: goto label_445ac8;
        case 0x445accu: goto label_445acc;
        case 0x445ad0u: goto label_445ad0;
        case 0x445ad4u: goto label_445ad4;
        case 0x445ad8u: goto label_445ad8;
        case 0x445adcu: goto label_445adc;
        case 0x445ae0u: goto label_445ae0;
        default: break;
    }

    ctx->pc = 0x4459d0u;

label_4459d0:
    // 0x4459d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4459d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4459d4:
    // 0x4459d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4459d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4459d8:
    // 0x4459d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4459d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4459dc:
    // 0x4459dc: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x4459dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_4459e0:
    // 0x4459e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4459e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4459e4:
    // 0x4459e4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4459e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_4459e8:
    // 0x4459e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4459e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4459ec:
    // 0x4459ec: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4459ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4459f0:
    // 0x4459f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4459f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_4459f4:
    // 0x4459f4: 0xc0cae10  jal         func_32B840
label_4459f8:
    if (ctx->pc == 0x4459F8u) {
        ctx->pc = 0x4459F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4459F4u;
        // 0x4459f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4459FCu;
        goto label_4459fc;
    }
    ctx->pc = 0x4459F4u;
    SET_GPR_U32(ctx, 31, 0x4459FCu);
    ctx->pc = 0x4459F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4459F4u;
    // 0x4459f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B840u, 0x4459F4u, 0x4459FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4459FCu;
label_4459fc:
    // 0x4459fc: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_445a00:
    if (ctx->pc == 0x445A00u) {
        ctx->pc = 0x445A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4459FCu;
        // 0x445a00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A04u;
        goto label_445a04;
    }
    ctx->pc = 0x4459FCu;
    {
        const bool branch_taken_0x4459fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x445A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4459FCu;
        // 0x445a00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4459fc) {
            ctx->pc = 0x445ACCu;
            goto label_445acc;
        }
    }
    ctx->pc = 0x445A04u;
label_445a04:
    // 0x445a04: 0xc1eb99e  jal         func_7AE678
label_445a08:
    if (ctx->pc == 0x445A08u) {
        ctx->pc = 0x445A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A04u;
        // 0x445a08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A0Cu;
        goto label_445a0c;
    }
    ctx->pc = 0x445A04u;
    SET_GPR_U32(ctx, 31, 0x445A0Cu);
    ctx->pc = 0x445A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445A04u;
    // 0x445a08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x445A04u, 0x445A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445A0Cu;
label_445a0c:
    // 0x445a0c: 0xc0df54c  jal         func_37D530
label_445a10:
    if (ctx->pc == 0x445A10u) {
        ctx->pc = 0x445A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A0Cu;
        // 0x445a10: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A14u;
        goto label_445a14;
    }
    ctx->pc = 0x445A0Cu;
    SET_GPR_U32(ctx, 31, 0x445A14u);
    ctx->pc = 0x445A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445A0Cu;
    // 0x445a10: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x445A0Cu, 0x445A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445A14u;
label_445a14:
    // 0x445a14: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x445a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_445a18:
    // 0x445a18: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x445a18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_445a1c:
    // 0x445a1c: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x445a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_445a20:
    // 0x445a20: 0xa0f809  jalr        $a1
label_445a24:
    if (ctx->pc == 0x445A24u) {
        ctx->pc = 0x445A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A20u;
        // 0x445a24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A28u;
        goto label_445a28;
    }
    ctx->pc = 0x445A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445A28u);
        ctx->pc = 0x445A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A20u;
        // 0x445a24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445A20u, 0x445A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445A28u;
label_445a28:
    // 0x445a28: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x445a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_445a2c:
    // 0x445a2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x445a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_445a30:
    // 0x445a30: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445a30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445a34:
    // 0x445a34: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x445a34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445a38:
    // 0x445a38: 0xc0f809  jalr        $a2
label_445a3c:
    if (ctx->pc == 0x445A3Cu) {
        ctx->pc = 0x445A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A38u;
        // 0x445a3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A40u;
        goto label_445a40;
    }
    ctx->pc = 0x445A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x445A40u);
        ctx->pc = 0x445A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A38u;
        // 0x445a3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445A38u, 0x445A40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445A40u;
label_445a40:
    // 0x445a40: 0xc1eb99e  jal         func_7AE678
label_445a44:
    if (ctx->pc == 0x445A44u) {
        ctx->pc = 0x445A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A40u;
        // 0x445a44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A48u;
        goto label_445a48;
    }
    ctx->pc = 0x445A40u;
    SET_GPR_U32(ctx, 31, 0x445A48u);
    ctx->pc = 0x445A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445A40u;
    // 0x445a44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x445A40u, 0x445A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445A48u;
label_445a48:
    // 0x445a48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x445a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445a4c:
    // 0x445a4c: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x445a4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_445a50:
    // 0x445a50: 0x27a80008  addiu       $t0, $sp, 0x8
    ctx->pc = 0x445a50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_445a54:
    // 0x445a54: 0x91102b  sltu        $v0, $a0, $s1
    ctx->pc = 0x445a54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_445a58:
    // 0x445a58: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_445a5c:
    if (ctx->pc == 0x445A5Cu) {
        ctx->pc = 0x445A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A58u;
        // 0x445a5c: 0x27a9000c  addiu       $t1, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A60u;
        goto label_445a60;
    }
    ctx->pc = 0x445A58u;
    {
        const bool branch_taken_0x445a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x445A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A58u;
        // 0x445a5c: 0x27a9000c  addiu       $t1, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445a58) {
            ctx->pc = 0x445A84u;
            goto label_445a84;
        }
    }
    ctx->pc = 0x445A60u;
label_445a60:
    // 0x445a60: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x445a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_445a64:
    // 0x445a64: 0x0  nop
    ctx->pc = 0x445a64u;
    // NOP
label_445a68:
    // 0x445a68: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x445a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_445a6c:
    // 0x445a6c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x445a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_445a70:
    // 0x445a70: 0x91102b  sltu        $v0, $a0, $s1
    ctx->pc = 0x445a70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_445a74:
    // 0x445a74: 0x0  nop
    ctx->pc = 0x445a74u;
    // NOP
label_445a78:
    // 0x445a78: 0x0  nop
    ctx->pc = 0x445a78u;
    // NOP
label_445a7c:
    // 0x445a7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_445a80:
    if (ctx->pc == 0x445A80u) {
        ctx->pc = 0x445A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A7Cu;
        // 0x445a80: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A84u;
        goto label_445a84;
    }
    ctx->pc = 0x445A7Cu;
    {
        const bool branch_taken_0x445a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x445A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A7Cu;
        // 0x445a80: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445a7c) {
            ctx->pc = 0x445A68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_445a68;
        }
    }
    ctx->pc = 0x445A84u;
label_445a84:
    // 0x445a84: 0x6400006  bltz        $s2, . + 4 + (0x6 << 2)
label_445a88:
    if (ctx->pc == 0x445A88u) {
        ctx->pc = 0x445A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A84u;
        // 0x445a88: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445A8Cu;
        goto label_445a8c;
    }
    ctx->pc = 0x445A84u;
    {
        const bool branch_taken_0x445a84 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x445A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A84u;
        // 0x445a88: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445a84) {
            ctx->pc = 0x445AA0u;
            goto label_445aa0;
        }
    }
    ctx->pc = 0x445A8Cu;
label_445a8c:
    // 0x445a8c: 0x44926000  mtc1        $s2, $f12
    ctx->pc = 0x445a8cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_445a90:
    // 0x445a90: 0x0  nop
    ctx->pc = 0x445a90u;
    // NOP
label_445a94:
    // 0x445a94: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x445a94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_445a98:
    // 0x445a98: 0x10000009  b           . + 4 + (0x9 << 2)
label_445a9c:
    if (ctx->pc == 0x445A9Cu) {
        ctx->pc = 0x445A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A98u;
        // 0x445a9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445AA0u;
        goto label_445aa0;
    }
    ctx->pc = 0x445A98u;
    {
        const bool branch_taken_0x445a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x445A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445A98u;
        // 0x445a9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x445a98) {
            ctx->pc = 0x445AC0u;
            goto label_445ac0;
        }
    }
    ctx->pc = 0x445AA0u;
label_445aa0:
    // 0x445aa0: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x445aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
label_445aa4:
    // 0x445aa4: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x445aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_445aa8:
    // 0x445aa8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x445aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_445aac:
    // 0x445aac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x445aacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_445ab0:
    // 0x445ab0: 0x0  nop
    ctx->pc = 0x445ab0u;
    // NOP
label_445ab4:
    // 0x445ab4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x445ab4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_445ab8:
    // 0x445ab8: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x445ab8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_445abc:
    // 0x445abc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x445abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_445ac0:
    // 0x445ac0: 0xc1ef3d0  jal         func_7BCF40
label_445ac4:
    if (ctx->pc == 0x445AC4u) {
        ctx->pc = 0x445AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445AC0u;
        // 0x445ac4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445AC8u;
        goto label_445ac8;
    }
    ctx->pc = 0x445AC0u;
    SET_GPR_U32(ctx, 31, 0x445AC8u);
    ctx->pc = 0x445AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445AC0u;
    // 0x445ac4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCF40u, 0x445AC0u, 0x445AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445AC8u;
label_445ac8:
    // 0x445ac8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x445ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_445acc:
    // 0x445acc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x445accu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_445ad0:
    // 0x445ad0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x445ad0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_445ad4:
    // 0x445ad4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x445ad4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_445ad8:
    // 0x445ad8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x445ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_445adc:
    // 0x445adc: 0x3e00008  jr          $ra
label_445ae0:
    if (ctx->pc == 0x445AE0u) {
        ctx->pc = 0x445AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445ADCu;
        // 0x445ae0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445AE4u;
        goto label_fallthrough_0x445adc;
    }
    ctx->pc = 0x445ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445ADCu;
        // 0x445ae0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x445adc:
    ctx->pc = 0x445AE4u;
}
