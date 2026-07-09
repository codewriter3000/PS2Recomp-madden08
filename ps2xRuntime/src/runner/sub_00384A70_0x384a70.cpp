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

// Function: sub_00384A70
// Address: 0x384a70 - 0x384bb8
void sub_00384A70_0x384a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00384A70_0x384a70");
#endif

    switch (ctx->pc) {
        case 0x384a70u: goto label_384a70;
        case 0x384a74u: goto label_384a74;
        case 0x384a78u: goto label_384a78;
        case 0x384a7cu: goto label_384a7c;
        case 0x384a80u: goto label_384a80;
        case 0x384a84u: goto label_384a84;
        case 0x384a88u: goto label_384a88;
        case 0x384a8cu: goto label_384a8c;
        case 0x384a90u: goto label_384a90;
        case 0x384a94u: goto label_384a94;
        case 0x384a98u: goto label_384a98;
        case 0x384a9cu: goto label_384a9c;
        case 0x384aa0u: goto label_384aa0;
        case 0x384aa4u: goto label_384aa4;
        case 0x384aa8u: goto label_384aa8;
        case 0x384aacu: goto label_384aac;
        case 0x384ab0u: goto label_384ab0;
        case 0x384ab4u: goto label_384ab4;
        case 0x384ab8u: goto label_384ab8;
        case 0x384abcu: goto label_384abc;
        case 0x384ac0u: goto label_384ac0;
        case 0x384ac4u: goto label_384ac4;
        case 0x384ac8u: goto label_384ac8;
        case 0x384accu: goto label_384acc;
        case 0x384ad0u: goto label_384ad0;
        case 0x384ad4u: goto label_384ad4;
        case 0x384ad8u: goto label_384ad8;
        case 0x384adcu: goto label_384adc;
        case 0x384ae0u: goto label_384ae0;
        case 0x384ae4u: goto label_384ae4;
        case 0x384ae8u: goto label_384ae8;
        case 0x384aecu: goto label_384aec;
        case 0x384af0u: goto label_384af0;
        case 0x384af4u: goto label_384af4;
        case 0x384af8u: goto label_384af8;
        case 0x384afcu: goto label_384afc;
        case 0x384b00u: goto label_384b00;
        case 0x384b04u: goto label_384b04;
        case 0x384b08u: goto label_384b08;
        case 0x384b0cu: goto label_384b0c;
        case 0x384b10u: goto label_384b10;
        case 0x384b14u: goto label_384b14;
        case 0x384b18u: goto label_384b18;
        case 0x384b1cu: goto label_384b1c;
        case 0x384b20u: goto label_384b20;
        case 0x384b24u: goto label_384b24;
        case 0x384b28u: goto label_384b28;
        case 0x384b2cu: goto label_384b2c;
        case 0x384b30u: goto label_384b30;
        case 0x384b34u: goto label_384b34;
        case 0x384b38u: goto label_384b38;
        case 0x384b3cu: goto label_384b3c;
        case 0x384b40u: goto label_384b40;
        case 0x384b44u: goto label_384b44;
        case 0x384b48u: goto label_384b48;
        case 0x384b4cu: goto label_384b4c;
        case 0x384b50u: goto label_384b50;
        case 0x384b54u: goto label_384b54;
        case 0x384b58u: goto label_384b58;
        case 0x384b5cu: goto label_384b5c;
        case 0x384b60u: goto label_384b60;
        case 0x384b64u: goto label_384b64;
        case 0x384b68u: goto label_384b68;
        case 0x384b6cu: goto label_384b6c;
        case 0x384b70u: goto label_384b70;
        case 0x384b74u: goto label_384b74;
        case 0x384b78u: goto label_384b78;
        case 0x384b7cu: goto label_384b7c;
        case 0x384b80u: goto label_384b80;
        case 0x384b84u: goto label_384b84;
        case 0x384b88u: goto label_384b88;
        case 0x384b8cu: goto label_384b8c;
        case 0x384b90u: goto label_384b90;
        case 0x384b94u: goto label_384b94;
        case 0x384b98u: goto label_384b98;
        case 0x384b9cu: goto label_384b9c;
        case 0x384ba0u: goto label_384ba0;
        case 0x384ba4u: goto label_384ba4;
        case 0x384ba8u: goto label_384ba8;
        case 0x384bacu: goto label_384bac;
        case 0x384bb0u: goto label_384bb0;
        case 0x384bb4u: goto label_384bb4;
        default: break;
    }

    ctx->pc = 0x384a70u;

label_384a70:
    // 0x384a70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x384a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_384a74:
    // 0x384a74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x384a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_384a78:
    // 0x384a78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x384a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_384a7c:
    // 0x384a7c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x384a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_384a80:
    // 0x384a80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x384a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_384a84:
    // 0x384a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x384a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_384a88:
    // 0x384a88: 0xc115ad6  jal         func_456B58
label_384a8c:
    if (ctx->pc == 0x384A8Cu) {
        ctx->pc = 0x384A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384A88u;
        // 0x384a8c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384A90u;
        goto label_384a90;
    }
    ctx->pc = 0x384A88u;
    SET_GPR_U32(ctx, 31, 0x384A90u);
    ctx->pc = 0x384A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384A88u;
    // 0x384a8c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x384A88u, 0x384A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384A90u;
label_384a90:
    // 0x384a90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x384a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384a94:
    // 0x384a94: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x384a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_384a98:
    // 0x384a98: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x384a98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_384a9c:
    // 0x384a9c: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x384a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_384aa0:
    // 0x384aa0: 0x40f809  jalr        $v0
label_384aa4:
    if (ctx->pc == 0x384AA4u) {
        ctx->pc = 0x384AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384AA0u;
        // 0x384aa4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384AA8u;
        goto label_384aa8;
    }
    ctx->pc = 0x384AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x384AA8u);
        ctx->pc = 0x384AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384AA0u;
        // 0x384aa4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384AA0u, 0x384AA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384AA8u;
label_384aa8:
    // 0x384aa8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x384aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_384aac:
    // 0x384aac: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x384aacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_384ab0:
    // 0x384ab0: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x384ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_384ab4:
    // 0x384ab4: 0xa0f809  jalr        $a1
label_384ab8:
    if (ctx->pc == 0x384AB8u) {
        ctx->pc = 0x384AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384AB4u;
        // 0x384ab8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384ABCu;
        goto label_384abc;
    }
    ctx->pc = 0x384AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x384ABCu);
        ctx->pc = 0x384AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384AB4u;
        // 0x384ab8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384AB4u, 0x384ABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384ABCu;
label_384abc:
    // 0x384abc: 0xc117230  jal         func_45C8C0
label_384ac0:
    if (ctx->pc == 0x384AC0u) {
        ctx->pc = 0x384AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384ABCu;
        // 0x384ac0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384AC4u;
        goto label_384ac4;
    }
    ctx->pc = 0x384ABCu;
    SET_GPR_U32(ctx, 31, 0x384AC4u);
    ctx->pc = 0x384AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384ABCu;
    // 0x384ac0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x384ABCu, 0x384AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384AC4u;
label_384ac4:
    // 0x384ac4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x384ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_384ac8:
    // 0x384ac8: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x384ac8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_384acc:
    // 0x384acc: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x384accu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_384ad0:
    // 0x384ad0: 0xa0f809  jalr        $a1
label_384ad4:
    if (ctx->pc == 0x384AD4u) {
        ctx->pc = 0x384AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384AD0u;
        // 0x384ad4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384AD8u;
        goto label_384ad8;
    }
    ctx->pc = 0x384AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x384AD8u);
        ctx->pc = 0x384AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384AD0u;
        // 0x384ad4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384AD0u, 0x384AD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384AD8u;
label_384ad8:
    // 0x384ad8: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
label_384adc:
    if (ctx->pc == 0x384ADCu) {
        ctx->pc = 0x384ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384AD8u;
        // 0x384adc: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384AE0u;
        goto label_384ae0;
    }
    ctx->pc = 0x384AD8u;
    {
        const bool branch_taken_0x384ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x384ad8) {
            ctx->pc = 0x384ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x384AD8u;
            // 0x384adc: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x384B5Cu;
            goto label_384b5c;
        }
    }
    ctx->pc = 0x384AE0u;
label_384ae0:
    // 0x384ae0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x384ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_384ae4:
    // 0x384ae4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x384ae4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_384ae8:
    // 0x384ae8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x384ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_384aec:
    // 0x384aec: 0x40f809  jalr        $v0
label_384af0:
    if (ctx->pc == 0x384AF0u) {
        ctx->pc = 0x384AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384AECu;
        // 0x384af0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384AF4u;
        goto label_384af4;
    }
    ctx->pc = 0x384AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x384AF4u);
        ctx->pc = 0x384AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384AECu;
        // 0x384af0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384AECu, 0x384AF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384AF4u;
label_384af4:
    // 0x384af4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x384af4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384af8:
    // 0x384af8: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x384af8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_384afc:
    // 0x384afc: 0x86020058  lh          $v0, 0x58($s0)
    ctx->pc = 0x384afcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
label_384b00:
    // 0x384b00: 0x26100058  addiu       $s0, $s0, 0x58
    ctx->pc = 0x384b00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
label_384b04:
    // 0x384b04: 0xc1171ac  jal         func_45C6B0
label_384b08:
    if (ctx->pc == 0x384B08u) {
        ctx->pc = 0x384B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384B04u;
        // 0x384b08: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384B0Cu;
        goto label_384b0c;
    }
    ctx->pc = 0x384B04u;
    SET_GPR_U32(ctx, 31, 0x384B0Cu);
    ctx->pc = 0x384B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384B04u;
    // 0x384b08: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x384B04u, 0x384B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384B0Cu;
label_384b0c:
    // 0x384b0c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x384b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_384b10:
    // 0x384b10: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x384b10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_384b14:
    // 0x384b14: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x384b14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_384b18:
    // 0x384b18: 0xa0f809  jalr        $a1
label_384b1c:
    if (ctx->pc == 0x384B1Cu) {
        ctx->pc = 0x384B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384B18u;
        // 0x384b1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384B20u;
        goto label_384b20;
    }
    ctx->pc = 0x384B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x384B20u);
        ctx->pc = 0x384B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384B18u;
        // 0x384b1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384B18u, 0x384B20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384B20u;
label_384b20:
    // 0x384b20: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x384b20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384b24:
    // 0x384b24: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x384b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_384b28:
    // 0x384b28: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x384b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_384b2c:
    // 0x384b2c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x384b2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_384b30:
    // 0x384b30: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x384b30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_384b34:
    // 0x384b34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x384b34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_384b38:
    // 0x384b38: 0x264a0024  addiu       $t2, $s2, 0x24
    ctx->pc = 0x384b38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_384b3c:
    // 0x384b3c: 0x40f809  jalr        $v0
label_384b40:
    if (ctx->pc == 0x384B40u) {
        ctx->pc = 0x384B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384B3Cu;
        // 0x384b40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384B44u;
        goto label_384b44;
    }
    ctx->pc = 0x384B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x384B44u);
        ctx->pc = 0x384B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384B3Cu;
        // 0x384b40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384B3Cu, 0x384B44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384B44u;
label_384b44:
    // 0x384b44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x384b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384b48:
    // 0x384b48: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x384b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_384b4c:
    // 0x384b4c: 0xc115d5a  jal         func_457568
label_384b50:
    if (ctx->pc == 0x384B50u) {
        ctx->pc = 0x384B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384B4Cu;
        // 0x384b50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384B54u;
        goto label_384b54;
    }
    ctx->pc = 0x384B4Cu;
    SET_GPR_U32(ctx, 31, 0x384B54u);
    ctx->pc = 0x384B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384B4Cu;
    // 0x384b50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384B4Cu, 0x384B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384B54u;
label_384b54:
    // 0x384b54: 0x10000010  b           . + 4 + (0x10 << 2)
label_384b58:
    if (ctx->pc == 0x384B58u) {
        ctx->pc = 0x384B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384B54u;
        // 0x384b58: 0xae500044  sw          $s0, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384B5Cu;
        goto label_384b5c;
    }
    ctx->pc = 0x384B54u;
    {
        const bool branch_taken_0x384b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x384B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384B54u;
        // 0x384b58: 0xae500044  sw          $s0, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384b54) {
            ctx->pc = 0x384B98u;
            goto label_384b98;
        }
    }
    ctx->pc = 0x384B5Cu;
label_384b5c:
    // 0x384b5c: 0xc115d5a  jal         func_457568
label_384b60:
    if (ctx->pc == 0x384B60u) {
        ctx->pc = 0x384B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384B5Cu;
        // 0x384b60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384B64u;
        goto label_384b64;
    }
    ctx->pc = 0x384B5Cu;
    SET_GPR_U32(ctx, 31, 0x384B64u);
    ctx->pc = 0x384B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384B5Cu;
    // 0x384b60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384B5Cu, 0x384B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384B64u;
label_384b64:
    // 0x384b64: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x384b64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
label_384b68:
    // 0x384b68: 0x26450020  addiu       $a1, $s2, 0x20
    ctx->pc = 0x384b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_384b6c:
    // 0x384b6c: 0x8e460034  lw          $a2, 0x34($s2)
    ctx->pc = 0x384b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_384b70:
    // 0x384b70: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x384b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_384b74:
    // 0x384b74: 0x84640180  lh          $a0, 0x180($v1)
    ctx->pc = 0x384b74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 384)));
label_384b78:
    // 0x384b78: 0x8c620184  lw          $v0, 0x184($v1)
    ctx->pc = 0x384b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 388)));
label_384b7c:
    // 0x384b7c: 0x40f809  jalr        $v0
label_384b80:
    if (ctx->pc == 0x384B80u) {
        ctx->pc = 0x384B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384B7Cu;
        // 0x384b80: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384B84u;
        goto label_384b84;
    }
    ctx->pc = 0x384B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x384B84u);
        ctx->pc = 0x384B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384B7Cu;
        // 0x384b80: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384B7Cu, 0x384B84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384B84u;
label_384b84:
    // 0x384b84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x384b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384b88:
    // 0x384b88: 0x8e44003c  lw          $a0, 0x3C($s2)
    ctx->pc = 0x384b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_384b8c:
    // 0x384b8c: 0xc115d5a  jal         func_457568
label_384b90:
    if (ctx->pc == 0x384B90u) {
        ctx->pc = 0x384B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384B8Cu;
        // 0x384b90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384B94u;
        goto label_384b94;
    }
    ctx->pc = 0x384B8Cu;
    SET_GPR_U32(ctx, 31, 0x384B94u);
    ctx->pc = 0x384B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384B8Cu;
    // 0x384b90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384B8Cu, 0x384B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384B94u;
label_384b94:
    // 0x384b94: 0xae50003c  sw          $s0, 0x3C($s2)
    ctx->pc = 0x384b94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 16));
label_384b98:
    // 0x384b98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x384b98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_384b9c:
    // 0x384b9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x384b9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_384ba0:
    // 0x384ba0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x384ba0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_384ba4:
    // 0x384ba4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x384ba4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_384ba8:
    // 0x384ba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_384bac:
    // 0x384bac: 0x3e00008  jr          $ra
label_384bb0:
    if (ctx->pc == 0x384BB0u) {
        ctx->pc = 0x384BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384BACu;
        // 0x384bb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384BB4u;
        goto label_384bb4;
    }
    ctx->pc = 0x384BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x384BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384BACu;
        // 0x384bb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x384BB4u;
label_384bb4:
    // 0x384bb4: 0x0  nop
    ctx->pc = 0x384bb4u;
    // NOP
}
