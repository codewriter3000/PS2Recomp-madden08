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

// Function: FUN_0031bbd8
// Address: 0x31bbd8 - 0x31bc88
void FUN_0031bbd8_0x31bbd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031bbd8_0x31bbd8");
#endif

    switch (ctx->pc) {
        case 0x31bbd8u: goto label_31bbd8;
        case 0x31bbdcu: goto label_31bbdc;
        case 0x31bbe0u: goto label_31bbe0;
        case 0x31bbe4u: goto label_31bbe4;
        case 0x31bbe8u: goto label_31bbe8;
        case 0x31bbecu: goto label_31bbec;
        case 0x31bbf0u: goto label_31bbf0;
        case 0x31bbf4u: goto label_31bbf4;
        case 0x31bbf8u: goto label_31bbf8;
        case 0x31bbfcu: goto label_31bbfc;
        case 0x31bc00u: goto label_31bc00;
        case 0x31bc04u: goto label_31bc04;
        case 0x31bc08u: goto label_31bc08;
        case 0x31bc0cu: goto label_31bc0c;
        case 0x31bc10u: goto label_31bc10;
        case 0x31bc14u: goto label_31bc14;
        case 0x31bc18u: goto label_31bc18;
        case 0x31bc1cu: goto label_31bc1c;
        case 0x31bc20u: goto label_31bc20;
        case 0x31bc24u: goto label_31bc24;
        case 0x31bc28u: goto label_31bc28;
        case 0x31bc2cu: goto label_31bc2c;
        case 0x31bc30u: goto label_31bc30;
        case 0x31bc34u: goto label_31bc34;
        case 0x31bc38u: goto label_31bc38;
        case 0x31bc3cu: goto label_31bc3c;
        case 0x31bc40u: goto label_31bc40;
        case 0x31bc44u: goto label_31bc44;
        case 0x31bc48u: goto label_31bc48;
        case 0x31bc4cu: goto label_31bc4c;
        case 0x31bc50u: goto label_31bc50;
        case 0x31bc54u: goto label_31bc54;
        case 0x31bc58u: goto label_31bc58;
        case 0x31bc5cu: goto label_31bc5c;
        case 0x31bc60u: goto label_31bc60;
        case 0x31bc64u: goto label_31bc64;
        case 0x31bc68u: goto label_31bc68;
        case 0x31bc6cu: goto label_31bc6c;
        case 0x31bc70u: goto label_31bc70;
        case 0x31bc74u: goto label_31bc74;
        case 0x31bc78u: goto label_31bc78;
        case 0x31bc7cu: goto label_31bc7c;
        case 0x31bc80u: goto label_31bc80;
        case 0x31bc84u: goto label_31bc84;
        default: break;
    }

    ctx->pc = 0x31bbd8u;

label_31bbd8:
    // 0x31bbd8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x31bbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_31bbdc:
    // 0x31bbdc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31bbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31bbe0:
    // 0x31bbe0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x31bbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_31bbe4:
    // 0x31bbe4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x31bbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_31bbe8:
    // 0x31bbe8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x31bbe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31bbec:
    // 0x31bbec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x31bbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_31bbf0:
    // 0x31bbf0: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x31bbf0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_31bbf4:
    // 0x31bbf4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x31bbf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_31bbf8:
    // 0x31bbf8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x31bbf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31bbfc:
    // 0x31bbfc: 0x8c432c88  lw          $v1, 0x2C88($v0)
    ctx->pc = 0x31bbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11400)));
label_31bc00:
    // 0x31bc00: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x31bc00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31bc04:
    // 0x31bc04: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x31bc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_31bc08:
    // 0x31bc08: 0x18600012  blez        $v1, . + 4 + (0x12 << 2)
label_31bc0c:
    if (ctx->pc == 0x31BC0Cu) {
        ctx->pc = 0x31BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BC08u;
        // 0x31bc0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BC10u;
        goto label_31bc10;
    }
    ctx->pc = 0x31BC08u;
    {
        const bool branch_taken_0x31bc08 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x31BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BC08u;
        // 0x31bc0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bc08) {
            ctx->pc = 0x31BC54u;
            goto label_31bc54;
        }
    }
    ctx->pc = 0x31BC10u;
label_31bc10:
    // 0x31bc10: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x31bc10u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
label_31bc14:
    // 0x31bc14: 0x8e232c84  lw          $v1, 0x2C84($s1)
    ctx->pc = 0x31bc14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11396)));
label_31bc18:
    // 0x31bc18: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x31bc18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_31bc1c:
    // 0x31bc1c: 0x8e8443dc  lw          $a0, 0x43DC($s4)
    ctx->pc = 0x31bc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 17372)));
label_31bc20:
    // 0x31bc20: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x31bc20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_31bc24:
    // 0x31bc24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x31bc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_31bc28:
    // 0x31bc28: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x31bc28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_31bc2c:
    // 0x31bc2c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x31bc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_31bc30:
    // 0x31bc30: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x31bc30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31bc34:
    // 0x31bc34: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x31bc34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_31bc38:
    // 0x31bc38: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x31bc38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_31bc3c:
    // 0x31bc3c: 0xa0f809  jalr        $a1
label_31bc40:
    if (ctx->pc == 0x31BC40u) {
        ctx->pc = 0x31BC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BC3Cu;
        // 0x31bc40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BC44u;
        goto label_31bc44;
    }
    ctx->pc = 0x31BC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31BC44u);
        ctx->pc = 0x31BC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BC3Cu;
        // 0x31bc40: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BC3Cu, 0x31BC44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BC44u;
label_31bc44:
    // 0x31bc44: 0x8e422c88  lw          $v0, 0x2C88($s2)
    ctx->pc = 0x31bc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11400)));
label_31bc48:
    // 0x31bc48: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x31bc48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31bc4c:
    // 0x31bc4c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_31bc50:
    if (ctx->pc == 0x31BC50u) {
        ctx->pc = 0x31BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BC4Cu;
        // 0x31bc50: 0x8e232c84  lw          $v1, 0x2C84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BC54u;
        goto label_31bc54;
    }
    ctx->pc = 0x31BC4Cu;
    {
        const bool branch_taken_0x31bc4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BC4Cu;
        // 0x31bc50: 0x8e232c84  lw          $v1, 0x2C84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bc4c) {
            ctx->pc = 0x31BC18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31bc18;
        }
    }
    ctx->pc = 0x31BC54u;
label_31bc54:
    // 0x31bc54: 0x8e222c84  lw          $v0, 0x2C84($s1)
    ctx->pc = 0x31bc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11396)));
label_31bc58:
    // 0x31bc58: 0xae332c84  sw          $s3, 0x2C84($s1)
    ctx->pc = 0x31bc58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11396), GPR_U32(ctx, 19));
label_31bc5c:
    // 0x31bc5c: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x31bc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_31bc60:
    // 0x31bc60: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x31bc60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31bc64:
    // 0x31bc64: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x31bc64u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
label_31bc68:
    // 0x31bc68: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x31bc68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31bc6c:
    // 0x31bc6c: 0xae422c88  sw          $v0, 0x2C88($s2)
    ctx->pc = 0x31bc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11400), GPR_U32(ctx, 2));
label_31bc70:
    // 0x31bc70: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x31bc70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31bc74:
    // 0x31bc74: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x31bc74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31bc78:
    // 0x31bc78: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x31bc78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31bc7c:
    // 0x31bc7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31bc7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31bc80:
    // 0x31bc80: 0x3e00008  jr          $ra
label_31bc84:
    if (ctx->pc == 0x31BC84u) {
        ctx->pc = 0x31BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BC80u;
        // 0x31bc84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BC88u;
        goto label_fallthrough_0x31bc80;
    }
    ctx->pc = 0x31BC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BC80u;
        // 0x31bc84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31bc80:
    ctx->pc = 0x31BC88u;
}
