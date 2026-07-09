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

// Function: FUN_00378a08
// Address: 0x378a08 - 0x378afc
void FUN_00378a08_0x378a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00378a08_0x378a08");
#endif

    switch (ctx->pc) {
        case 0x378a08u: goto label_378a08;
        case 0x378a0cu: goto label_378a0c;
        case 0x378a10u: goto label_378a10;
        case 0x378a14u: goto label_378a14;
        case 0x378a18u: goto label_378a18;
        case 0x378a1cu: goto label_378a1c;
        case 0x378a20u: goto label_378a20;
        case 0x378a24u: goto label_378a24;
        case 0x378a28u: goto label_378a28;
        case 0x378a2cu: goto label_378a2c;
        case 0x378a30u: goto label_378a30;
        case 0x378a34u: goto label_378a34;
        case 0x378a38u: goto label_378a38;
        case 0x378a3cu: goto label_378a3c;
        case 0x378a40u: goto label_378a40;
        case 0x378a44u: goto label_378a44;
        case 0x378a48u: goto label_378a48;
        case 0x378a4cu: goto label_378a4c;
        case 0x378a50u: goto label_378a50;
        case 0x378a54u: goto label_378a54;
        case 0x378a58u: goto label_378a58;
        case 0x378a5cu: goto label_378a5c;
        case 0x378a60u: goto label_378a60;
        case 0x378a64u: goto label_378a64;
        case 0x378a68u: goto label_378a68;
        case 0x378a6cu: goto label_378a6c;
        case 0x378a70u: goto label_378a70;
        case 0x378a74u: goto label_378a74;
        case 0x378a78u: goto label_378a78;
        case 0x378a7cu: goto label_378a7c;
        case 0x378a80u: goto label_378a80;
        case 0x378a84u: goto label_378a84;
        case 0x378a88u: goto label_378a88;
        case 0x378a8cu: goto label_378a8c;
        case 0x378a90u: goto label_378a90;
        case 0x378a94u: goto label_378a94;
        case 0x378a98u: goto label_378a98;
        case 0x378a9cu: goto label_378a9c;
        case 0x378aa0u: goto label_378aa0;
        case 0x378aa4u: goto label_378aa4;
        case 0x378aa8u: goto label_378aa8;
        case 0x378aacu: goto label_378aac;
        case 0x378ab0u: goto label_378ab0;
        case 0x378ab4u: goto label_378ab4;
        case 0x378ab8u: goto label_378ab8;
        case 0x378abcu: goto label_378abc;
        case 0x378ac0u: goto label_378ac0;
        case 0x378ac4u: goto label_378ac4;
        case 0x378ac8u: goto label_378ac8;
        case 0x378accu: goto label_378acc;
        case 0x378ad0u: goto label_378ad0;
        case 0x378ad4u: goto label_378ad4;
        case 0x378ad8u: goto label_378ad8;
        case 0x378adcu: goto label_378adc;
        case 0x378ae0u: goto label_378ae0;
        case 0x378ae4u: goto label_378ae4;
        case 0x378ae8u: goto label_378ae8;
        case 0x378aecu: goto label_378aec;
        case 0x378af0u: goto label_378af0;
        case 0x378af4u: goto label_378af4;
        case 0x378af8u: goto label_378af8;
        default: break;
    }

    ctx->pc = 0x378a08u;

label_378a08:
    // 0x378a08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x378a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_378a0c:
    // 0x378a0c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x378a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_378a10:
    // 0x378a10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x378a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_378a14:
    // 0x378a14: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x378a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_378a18:
    // 0x378a18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x378a18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378a1c:
    // 0x378a1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x378a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_378a20:
    // 0x378a20: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x378a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_378a24:
    // 0x378a24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x378a24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378a28:
    // 0x378a28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378a2c:
    // 0x378a2c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x378a2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_378a30:
    // 0x378a30: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x378a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_378a34:
    // 0x378a34: 0x1662000c  bne         $s3, $v0, . + 4 + (0xC << 2)
label_378a38:
    if (ctx->pc == 0x378A38u) {
        ctx->pc = 0x378A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A34u;
        // 0x378a38: 0xc38821  addu        $s1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378A3Cu;
        goto label_378a3c;
    }
    ctx->pc = 0x378A34u;
    {
        const bool branch_taken_0x378a34 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x378A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A34u;
        // 0x378a38: 0xc38821  addu        $s1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378a34) {
            ctx->pc = 0x378A68u;
            goto label_378a68;
        }
    }
    ctx->pc = 0x378A3Cu;
label_378a3c:
    // 0x378a3c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x378a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_378a40:
    // 0x378a40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x378a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_378a44:
    // 0x378a44: 0xc116efa  jal         func_45BBE8
label_378a48:
    if (ctx->pc == 0x378A48u) {
        ctx->pc = 0x378A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A44u;
        // 0x378a48: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378A4Cu;
        goto label_378a4c;
    }
    ctx->pc = 0x378A44u;
    SET_GPR_U32(ctx, 31, 0x378A4Cu);
    ctx->pc = 0x378A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378A44u;
    // 0x378a48: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x378A44u, 0x378A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378A4Cu;
label_378a4c:
    // 0x378a4c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x378a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_378a50:
    // 0x378a50: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x378a50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_378a54:
    // 0x378a54: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x378a54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_378a58:
    // 0x378a58: 0xa0f809  jalr        $a1
label_378a5c:
    if (ctx->pc == 0x378A5Cu) {
        ctx->pc = 0x378A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A58u;
        // 0x378a5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378A60u;
        goto label_378a60;
    }
    ctx->pc = 0x378A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x378A60u);
        ctx->pc = 0x378A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A58u;
        // 0x378a5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378A58u, 0x378A60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378A60u;
label_378a60:
    // 0x378a60: 0x1000001a  b           . + 4 + (0x1A << 2)
label_378a64:
    if (ctx->pc == 0x378A64u) {
        ctx->pc = 0x378A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A60u;
        // 0x378a64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378A68u;
        goto label_378a68;
    }
    ctx->pc = 0x378A60u;
    {
        const bool branch_taken_0x378a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x378A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A60u;
        // 0x378a64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378a60) {
            ctx->pc = 0x378ACCu;
            goto label_378acc;
        }
    }
    ctx->pc = 0x378A68u;
label_378a68:
    // 0x378a68: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x378a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_378a6c:
    // 0x378a6c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x378a6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_378a70:
    // 0x378a70: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x378a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_378a74:
    // 0x378a74: 0x40f809  jalr        $v0
label_378a78:
    if (ctx->pc == 0x378A78u) {
        ctx->pc = 0x378A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A74u;
        // 0x378a78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378A7Cu;
        goto label_378a7c;
    }
    ctx->pc = 0x378A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378A7Cu);
        ctx->pc = 0x378A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A74u;
        // 0x378a78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378A74u, 0x378A7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378A7Cu;
label_378a7c:
    // 0x378a7c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x378a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_378a80:
    // 0x378a80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x378a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_378a84:
    // 0x378a84: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x378a84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_378a88:
    // 0x378a88: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_378a8c:
    if (ctx->pc == 0x378A8Cu) {
        ctx->pc = 0x378A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A88u;
        // 0x378a8c: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378A90u;
        goto label_378a90;
    }
    ctx->pc = 0x378A88u;
    {
        const bool branch_taken_0x378a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x378A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378A88u;
        // 0x378a8c: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378a88) {
            ctx->pc = 0x378ACCu;
            goto label_378acc;
        }
    }
    ctx->pc = 0x378A90u;
label_378a90:
    // 0x378a90: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x378a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_378a94:
    // 0x378a94: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x378a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_378a98:
    // 0x378a98: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x378a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_378a9c:
    // 0x378a9c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x378a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_378aa0:
    // 0x378aa0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x378aa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_378aa4:
    // 0x378aa4: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x378aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_378aa8:
    // 0x378aa8: 0x40f809  jalr        $v0
label_378aac:
    if (ctx->pc == 0x378AACu) {
        ctx->pc = 0x378AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378AA8u;
        // 0x378aac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378AB0u;
        goto label_378ab0;
    }
    ctx->pc = 0x378AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378AB0u);
        ctx->pc = 0x378AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378AA8u;
        // 0x378aac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378AA8u, 0x378AB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378AB0u;
label_378ab0:
    // 0x378ab0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x378ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378ab4:
    // 0x378ab4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x378ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_378ab8:
    // 0x378ab8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x378ab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_378abc:
    // 0x378abc: 0x2607001c  addiu       $a3, $s0, 0x1C
    ctx->pc = 0x378abcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_378ac0:
    // 0x378ac0: 0xc0fc128  jal         func_3F04A0
label_378ac4:
    if (ctx->pc == 0x378AC4u) {
        ctx->pc = 0x378AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378AC0u;
        // 0x378ac4: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378AC8u;
        goto label_378ac8;
    }
    ctx->pc = 0x378AC0u;
    SET_GPR_U32(ctx, 31, 0x378AC8u);
    ctx->pc = 0x378AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378AC0u;
    // 0x378ac4: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F04A0u, 0x378AC0u, 0x378AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378AC8u;
label_378ac8:
    // 0x378ac8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x378ac8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378acc:
    // 0x378acc: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
label_378ad0:
    if (ctx->pc == 0x378AD0u) {
        ctx->pc = 0x378AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378ACCu;
        // 0x378ad0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378AD4u;
        goto label_378ad4;
    }
    ctx->pc = 0x378ACCu;
    {
        const bool branch_taken_0x378acc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x378AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378ACCu;
        // 0x378ad0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378acc) {
            ctx->pc = 0x378AE0u;
            goto label_378ae0;
        }
    }
    ctx->pc = 0x378AD4u;
label_378ad4:
    // 0x378ad4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x378ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_378ad8:
    // 0x378ad8: 0x245206f8  addiu       $s2, $v0, 0x6F8
    ctx->pc = 0x378ad8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1784));
label_378adc:
    // 0x378adc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x378adcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_378ae0:
    // 0x378ae0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x378ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_378ae4:
    // 0x378ae4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x378ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_378ae8:
    // 0x378ae8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x378ae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_378aec:
    // 0x378aec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x378aecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_378af0:
    // 0x378af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378af4:
    // 0x378af4: 0x3e00008  jr          $ra
label_378af8:
    if (ctx->pc == 0x378AF8u) {
        ctx->pc = 0x378AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378AF4u;
        // 0x378af8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378AFCu;
        goto label_fallthrough_0x378af4;
    }
    ctx->pc = 0x378AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378AF4u;
        // 0x378af8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x378af4:
    ctx->pc = 0x378AFCu;
}
