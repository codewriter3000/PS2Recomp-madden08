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

// Function: FUN_003c3980
// Address: 0x3c3980 - 0x3c3b20
void FUN_003c3980_0x3c3980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c3980_0x3c3980");
#endif

    switch (ctx->pc) {
        case 0x3c3980u: goto label_3c3980;
        case 0x3c3984u: goto label_3c3984;
        case 0x3c3988u: goto label_3c3988;
        case 0x3c398cu: goto label_3c398c;
        case 0x3c3990u: goto label_3c3990;
        case 0x3c3994u: goto label_3c3994;
        case 0x3c3998u: goto label_3c3998;
        case 0x3c399cu: goto label_3c399c;
        case 0x3c39a0u: goto label_3c39a0;
        case 0x3c39a4u: goto label_3c39a4;
        case 0x3c39a8u: goto label_3c39a8;
        case 0x3c39acu: goto label_3c39ac;
        case 0x3c39b0u: goto label_3c39b0;
        case 0x3c39b4u: goto label_3c39b4;
        case 0x3c39b8u: goto label_3c39b8;
        case 0x3c39bcu: goto label_3c39bc;
        case 0x3c39c0u: goto label_3c39c0;
        case 0x3c39c4u: goto label_3c39c4;
        case 0x3c39c8u: goto label_3c39c8;
        case 0x3c39ccu: goto label_3c39cc;
        case 0x3c39d0u: goto label_3c39d0;
        case 0x3c39d4u: goto label_3c39d4;
        case 0x3c39d8u: goto label_3c39d8;
        case 0x3c39dcu: goto label_3c39dc;
        case 0x3c39e0u: goto label_3c39e0;
        case 0x3c39e4u: goto label_3c39e4;
        case 0x3c39e8u: goto label_3c39e8;
        case 0x3c39ecu: goto label_3c39ec;
        case 0x3c39f0u: goto label_3c39f0;
        case 0x3c39f4u: goto label_3c39f4;
        case 0x3c39f8u: goto label_3c39f8;
        case 0x3c39fcu: goto label_3c39fc;
        case 0x3c3a00u: goto label_3c3a00;
        case 0x3c3a04u: goto label_3c3a04;
        case 0x3c3a08u: goto label_3c3a08;
        case 0x3c3a0cu: goto label_3c3a0c;
        case 0x3c3a10u: goto label_3c3a10;
        case 0x3c3a14u: goto label_3c3a14;
        case 0x3c3a18u: goto label_3c3a18;
        case 0x3c3a1cu: goto label_3c3a1c;
        case 0x3c3a20u: goto label_3c3a20;
        case 0x3c3a24u: goto label_3c3a24;
        case 0x3c3a28u: goto label_3c3a28;
        case 0x3c3a2cu: goto label_3c3a2c;
        case 0x3c3a30u: goto label_3c3a30;
        case 0x3c3a34u: goto label_3c3a34;
        case 0x3c3a38u: goto label_3c3a38;
        case 0x3c3a3cu: goto label_3c3a3c;
        case 0x3c3a40u: goto label_3c3a40;
        case 0x3c3a44u: goto label_3c3a44;
        case 0x3c3a48u: goto label_3c3a48;
        case 0x3c3a4cu: goto label_3c3a4c;
        case 0x3c3a50u: goto label_3c3a50;
        case 0x3c3a54u: goto label_3c3a54;
        case 0x3c3a58u: goto label_3c3a58;
        case 0x3c3a5cu: goto label_3c3a5c;
        case 0x3c3a60u: goto label_3c3a60;
        case 0x3c3a64u: goto label_3c3a64;
        case 0x3c3a68u: goto label_3c3a68;
        case 0x3c3a6cu: goto label_3c3a6c;
        case 0x3c3a70u: goto label_3c3a70;
        case 0x3c3a74u: goto label_3c3a74;
        case 0x3c3a78u: goto label_3c3a78;
        case 0x3c3a7cu: goto label_3c3a7c;
        case 0x3c3a80u: goto label_3c3a80;
        case 0x3c3a84u: goto label_3c3a84;
        case 0x3c3a88u: goto label_3c3a88;
        case 0x3c3a8cu: goto label_3c3a8c;
        case 0x3c3a90u: goto label_3c3a90;
        case 0x3c3a94u: goto label_3c3a94;
        case 0x3c3a98u: goto label_3c3a98;
        case 0x3c3a9cu: goto label_3c3a9c;
        case 0x3c3aa0u: goto label_3c3aa0;
        case 0x3c3aa4u: goto label_3c3aa4;
        case 0x3c3aa8u: goto label_3c3aa8;
        case 0x3c3aacu: goto label_3c3aac;
        case 0x3c3ab0u: goto label_3c3ab0;
        case 0x3c3ab4u: goto label_3c3ab4;
        case 0x3c3ab8u: goto label_3c3ab8;
        case 0x3c3abcu: goto label_3c3abc;
        case 0x3c3ac0u: goto label_3c3ac0;
        case 0x3c3ac4u: goto label_3c3ac4;
        case 0x3c3ac8u: goto label_3c3ac8;
        case 0x3c3accu: goto label_3c3acc;
        case 0x3c3ad0u: goto label_3c3ad0;
        case 0x3c3ad4u: goto label_3c3ad4;
        case 0x3c3ad8u: goto label_3c3ad8;
        case 0x3c3adcu: goto label_3c3adc;
        case 0x3c3ae0u: goto label_3c3ae0;
        case 0x3c3ae4u: goto label_3c3ae4;
        case 0x3c3ae8u: goto label_3c3ae8;
        case 0x3c3aecu: goto label_3c3aec;
        case 0x3c3af0u: goto label_3c3af0;
        case 0x3c3af4u: goto label_3c3af4;
        case 0x3c3af8u: goto label_3c3af8;
        case 0x3c3afcu: goto label_3c3afc;
        case 0x3c3b00u: goto label_3c3b00;
        case 0x3c3b04u: goto label_3c3b04;
        case 0x3c3b08u: goto label_3c3b08;
        case 0x3c3b0cu: goto label_3c3b0c;
        case 0x3c3b10u: goto label_3c3b10;
        case 0x3c3b14u: goto label_3c3b14;
        case 0x3c3b18u: goto label_3c3b18;
        case 0x3c3b1cu: goto label_3c3b1c;
        default: break;
    }

    ctx->pc = 0x3c3980u;

label_3c3980:
    // 0x3c3980: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3c3980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3c3984:
    // 0x3c3984: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c3984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c3988:
    // 0x3c3988: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3c3988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3c398c:
    // 0x3c398c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3c398cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3c3990:
    // 0x3c3990: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3c3990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3c3994:
    // 0x3c3994: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3c3994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3c3998:
    // 0x3c3998: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3c3998u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c399c:
    // 0x3c399c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3c399cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3c39a0:
    // 0x3c39a0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3c39a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c39a4:
    // 0x3c39a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c39a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c39a8:
    // 0x3c39a8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3c39a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3c39ac:
    // 0x3c39ac: 0xae420048  sw          $v0, 0x48($s2)
    ctx->pc = 0x3c39acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 2));
label_3c39b0:
    // 0x3c39b0: 0x8e450088  lw          $a1, 0x88($s2)
    ctx->pc = 0x3c39b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 136)));
label_3c39b4:
    // 0x3c39b4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3c39b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c39b8:
    // 0x3c39b8: 0x84440130  lh          $a0, 0x130($v0)
    ctx->pc = 0x3c39b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 304)));
label_3c39bc:
    // 0x3c39bc: 0x8c430134  lw          $v1, 0x134($v0)
    ctx->pc = 0x3c39bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 308)));
label_3c39c0:
    // 0x3c39c0: 0x60f809  jalr        $v1
label_3c39c4:
    if (ctx->pc == 0x3C39C4u) {
        ctx->pc = 0x3C39C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C39C0u;
        // 0x3c39c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C39C8u;
        goto label_3c39c8;
    }
    ctx->pc = 0x3C39C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C39C8u);
        ctx->pc = 0x3C39C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C39C0u;
        // 0x3c39c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C39C0u, 0x3C39C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C39C8u;
label_3c39c8:
    // 0x3c39c8: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x3c39c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_3c39cc:
    // 0x3c39cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3c39ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c39d0:
    // 0x3c39d0: 0xc115d5a  jal         func_457568
label_3c39d4:
    if (ctx->pc == 0x3C39D4u) {
        ctx->pc = 0x3C39D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C39D0u;
        // 0x3c39d4: 0xae40004c  sw          $zero, 0x4C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C39D8u;
        goto label_3c39d8;
    }
    ctx->pc = 0x3C39D0u;
    SET_GPR_U32(ctx, 31, 0x3C39D8u);
    ctx->pc = 0x3C39D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C39D0u;
    // 0x3c39d4: 0xae40004c  sw          $zero, 0x4C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C39D0u, 0x3C39D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C39D8u;
label_3c39d8:
    // 0x3c39d8: 0xae530044  sw          $s3, 0x44($s2)
    ctx->pc = 0x3c39d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 19));
label_3c39dc:
    // 0x3c39dc: 0x8e51008c  lw          $s1, 0x8C($s2)
    ctx->pc = 0x3c39dcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
label_3c39e0:
    // 0x3c39e0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3c39e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3c39e4:
    // 0x3c39e4: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3c39e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3c39e8:
    // 0x3c39e8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c39e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c39ec:
    // 0x3c39ec: 0x86050020  lh          $a1, 0x20($s0)
    ctx->pc = 0x3c39ecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
label_3c39f0:
    // 0x3c39f0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c39f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c39f4:
    // 0x3c39f4: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x3c39f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_3c39f8:
    // 0x3c39f8: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3c39f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3c39fc:
    // 0x3c39fc: 0x40f809  jalr        $v0
label_3c3a00:
    if (ctx->pc == 0x3C3A00u) {
        ctx->pc = 0x3C3A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C39FCu;
        // 0x3c3a00: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3A04u;
        goto label_3c3a04;
    }
    ctx->pc = 0x3C39FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3A04u);
        ctx->pc = 0x3C3A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C39FCu;
        // 0x3c3a00: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C39FCu, 0x3C3A04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3A04u;
label_3c3a04:
    // 0x3c3a04: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c3a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c3a08:
    // 0x3c3a08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c3a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3a0c:
    // 0x3c3a0c: 0x60f809  jalr        $v1
label_3c3a10:
    if (ctx->pc == 0x3C3A10u) {
        ctx->pc = 0x3C3A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3A0Cu;
        // 0x3c3a10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3A14u;
        goto label_3c3a14;
    }
    ctx->pc = 0x3C3A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C3A14u);
        ctx->pc = 0x3C3A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3A0Cu;
        // 0x3c3a10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3A0Cu, 0x3C3A14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3A14u;
label_3c3a14:
    // 0x3c3a14: 0xae540038  sw          $s4, 0x38($s2)
    ctx->pc = 0x3c3a14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 20));
label_3c3a18:
    // 0x3c3a18: 0xae42004c  sw          $v0, 0x4C($s2)
    ctx->pc = 0x3c3a18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 2));
label_3c3a1c:
    // 0x3c3a1c: 0x8e450044  lw          $a1, 0x44($s2)
    ctx->pc = 0x3c3a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_3c3a20:
    // 0x3c3a20: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c3a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c3a24:
    // 0x3c3a24: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c3a24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c3a28:
    // 0x3c3a28: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c3a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c3a2c:
    // 0x3c3a2c: 0x40f809  jalr        $v0
label_3c3a30:
    if (ctx->pc == 0x3C3A30u) {
        ctx->pc = 0x3C3A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3A2Cu;
        // 0x3c3a30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3A34u;
        goto label_3c3a34;
    }
    ctx->pc = 0x3C3A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3A34u);
        ctx->pc = 0x3C3A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3A2Cu;
        // 0x3c3a30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3A2Cu, 0x3C3A34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3A34u;
label_3c3a34:
    // 0x3c3a34: 0x8e450044  lw          $a1, 0x44($s2)
    ctx->pc = 0x3c3a34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_3c3a38:
    // 0x3c3a38: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3c3a38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3a3c:
    // 0x3c3a3c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c3a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c3a40:
    // 0x3c3a40: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c3a40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c3a44:
    // 0x3c3a44: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c3a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c3a48:
    // 0x3c3a48: 0x40f809  jalr        $v0
label_3c3a4c:
    if (ctx->pc == 0x3C3A4Cu) {
        ctx->pc = 0x3C3A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3A48u;
        // 0x3c3a4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3A50u;
        goto label_3c3a50;
    }
    ctx->pc = 0x3C3A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3A50u);
        ctx->pc = 0x3C3A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3A48u;
        // 0x3c3a4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3A48u, 0x3C3A50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3A50u;
label_3c3a50:
    // 0x3c3a50: 0x8e45008c  lw          $a1, 0x8C($s2)
    ctx->pc = 0x3c3a50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
label_3c3a54:
    // 0x3c3a54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c3a54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3a58:
    // 0x3c3a58: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c3a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c3a5c:
    // 0x3c3a5c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c3a5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c3a60:
    // 0x3c3a60: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c3a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c3a64:
    // 0x3c3a64: 0x40f809  jalr        $v0
label_3c3a68:
    if (ctx->pc == 0x3C3A68u) {
        ctx->pc = 0x3C3A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3A64u;
        // 0x3c3a68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3A6Cu;
        goto label_3c3a6c;
    }
    ctx->pc = 0x3C3A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3A6Cu);
        ctx->pc = 0x3C3A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3A64u;
        // 0x3c3a68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3A64u, 0x3C3A6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3A6Cu;
label_3c3a6c:
    // 0x3c3a6c: 0x8e450044  lw          $a1, 0x44($s2)
    ctx->pc = 0x3c3a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_3c3a70:
    // 0x3c3a70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c3a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3a74:
    // 0x3c3a74: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c3a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c3a78:
    // 0x3c3a78: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c3a78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c3a7c:
    // 0x3c3a7c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c3a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c3a80:
    // 0x3c3a80: 0x40f809  jalr        $v0
label_3c3a84:
    if (ctx->pc == 0x3C3A84u) {
        ctx->pc = 0x3C3A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3A80u;
        // 0x3c3a84: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3A88u;
        goto label_3c3a88;
    }
    ctx->pc = 0x3C3A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3A88u);
        ctx->pc = 0x3C3A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3A80u;
        // 0x3c3a84: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3A80u, 0x3C3A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3A88u;
label_3c3a88:
    // 0x3c3a88: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c3a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c3a8c:
    // 0x3c3a8c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c3a8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c3a90:
    // 0x3c3a90: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3c3a90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c3a94:
    // 0x3c3a94: 0xa0f809  jalr        $a1
label_3c3a98:
    if (ctx->pc == 0x3C3A98u) {
        ctx->pc = 0x3C3A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3A94u;
        // 0x3c3a98: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3A9Cu;
        goto label_3c3a9c;
    }
    ctx->pc = 0x3C3A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C3A9Cu);
        ctx->pc = 0x3C3A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3A94u;
        // 0x3c3a98: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3A94u, 0x3C3A9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3A9Cu;
label_3c3a9c:
    // 0x3c3a9c: 0x8e48004c  lw          $t0, 0x4C($s2)
    ctx->pc = 0x3c3a9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_3c3aa0:
    // 0x3c3aa0: 0x26490068  addiu       $t1, $s2, 0x68
    ctx->pc = 0x3c3aa0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
label_3c3aa4:
    // 0x3c3aa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c3aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3aa8:
    // 0x3c3aa8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3c3aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c3aac:
    // 0x3c3aac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3c3aacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c3ab0:
    // 0x3c3ab0: 0xc0ccd42  jal         func_333508
label_3c3ab4:
    if (ctx->pc == 0x3C3AB4u) {
        ctx->pc = 0x3C3AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3AB0u;
        // 0x3c3ab4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3AB8u;
        goto label_3c3ab8;
    }
    ctx->pc = 0x3C3AB0u;
    SET_GPR_U32(ctx, 31, 0x3C3AB8u);
    ctx->pc = 0x3C3AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3AB0u;
    // 0x3c3ab4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333508u, 0x3C3AB0u, 0x3C3AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3AB8u;
label_3c3ab8:
    // 0x3c3ab8: 0xc117a02  jal         func_45E808
label_3c3abc:
    if (ctx->pc == 0x3C3ABCu) {
        ctx->pc = 0x3C3AC0u;
        goto label_3c3ac0;
    }
    ctx->pc = 0x3C3AB8u;
    SET_GPR_U32(ctx, 31, 0x3C3AC0u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C3AB8u, 0x3C3AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3AC0u;
label_3c3ac0:
    // 0x3c3ac0: 0xc117170  jal         func_45C5C0
label_3c3ac4:
    if (ctx->pc == 0x3C3AC4u) {
        ctx->pc = 0x3C3AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3AC0u;
        // 0x3c3ac4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3AC8u;
        goto label_3c3ac8;
    }
    ctx->pc = 0x3C3AC0u;
    SET_GPR_U32(ctx, 31, 0x3C3AC8u);
    ctx->pc = 0x3C3AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3AC0u;
    // 0x3c3ac4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C3AC0u, 0x3C3AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3AC8u;
label_3c3ac8:
    // 0x3c3ac8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c3ac8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3acc:
    // 0x3c3acc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c3accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3ad0:
    // 0x3c3ad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c3ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3ad4:
    // 0x3c3ad4: 0xc115ce6  jal         func_457398
label_3c3ad8:
    if (ctx->pc == 0x3C3AD8u) {
        ctx->pc = 0x3C3AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3AD4u;
        // 0x3c3ad8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3ADCu;
        goto label_3c3adc;
    }
    ctx->pc = 0x3C3AD4u;
    SET_GPR_U32(ctx, 31, 0x3C3ADCu);
    ctx->pc = 0x3C3AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3AD4u;
    // 0x3c3ad8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C3AD4u, 0x3C3ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3ADCu;
label_3c3adc:
    // 0x3c3adc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c3adcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3ae0:
    // 0x3c3ae0: 0xc115cd0  jal         func_457340
label_3c3ae4:
    if (ctx->pc == 0x3C3AE4u) {
        ctx->pc = 0x3C3AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3AE0u;
        // 0x3c3ae4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3AE8u;
        goto label_3c3ae8;
    }
    ctx->pc = 0x3C3AE0u;
    SET_GPR_U32(ctx, 31, 0x3C3AE8u);
    ctx->pc = 0x3C3AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3AE0u;
    // 0x3c3ae4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C3AE0u, 0x3C3AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3AE8u;
label_3c3ae8:
    // 0x3c3ae8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c3ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c3aec:
    // 0x3c3aec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c3aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c3af0:
    // 0x3c3af0: 0x24632f68  addiu       $v1, $v1, 0x2F68
    ctx->pc = 0x3c3af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12136));
label_3c3af4:
    // 0x3c3af4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c3af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3af8:
    // 0x3c3af8: 0xc117a4c  jal         func_45E930
label_3c3afc:
    if (ctx->pc == 0x3C3AFCu) {
        ctx->pc = 0x3C3AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3AF8u;
        // 0x3c3afc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3B00u;
        goto label_3c3b00;
    }
    ctx->pc = 0x3C3AF8u;
    SET_GPR_U32(ctx, 31, 0x3C3B00u);
    ctx->pc = 0x3C3AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3AF8u;
    // 0x3c3afc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C3AF8u, 0x3C3B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3B00u;
label_3c3b00:
    // 0x3c3b00: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3c3b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3c3b04:
    // 0x3c3b04: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3c3b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c3b08:
    // 0x3c3b08: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3c3b08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c3b0c:
    // 0x3c3b0c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3c3b0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c3b10:
    // 0x3c3b10: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3c3b10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3b14:
    // 0x3c3b14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3b18:
    // 0x3c3b18: 0x3e00008  jr          $ra
label_3c3b1c:
    if (ctx->pc == 0x3C3B1Cu) {
        ctx->pc = 0x3C3B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3B18u;
        // 0x3c3b1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3B20u;
        goto label_fallthrough_0x3c3b18;
    }
    ctx->pc = 0x3C3B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3B18u;
        // 0x3c3b1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c3b18:
    ctx->pc = 0x3C3B20u;
}
