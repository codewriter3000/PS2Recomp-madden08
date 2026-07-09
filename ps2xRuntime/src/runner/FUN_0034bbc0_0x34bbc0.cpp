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

// Function: FUN_0034bbc0
// Address: 0x34bbc0 - 0x34bc98
void FUN_0034bbc0_0x34bbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034bbc0_0x34bbc0");
#endif

    switch (ctx->pc) {
        case 0x34bbc0u: goto label_34bbc0;
        case 0x34bbc4u: goto label_34bbc4;
        case 0x34bbc8u: goto label_34bbc8;
        case 0x34bbccu: goto label_34bbcc;
        case 0x34bbd0u: goto label_34bbd0;
        case 0x34bbd4u: goto label_34bbd4;
        case 0x34bbd8u: goto label_34bbd8;
        case 0x34bbdcu: goto label_34bbdc;
        case 0x34bbe0u: goto label_34bbe0;
        case 0x34bbe4u: goto label_34bbe4;
        case 0x34bbe8u: goto label_34bbe8;
        case 0x34bbecu: goto label_34bbec;
        case 0x34bbf0u: goto label_34bbf0;
        case 0x34bbf4u: goto label_34bbf4;
        case 0x34bbf8u: goto label_34bbf8;
        case 0x34bbfcu: goto label_34bbfc;
        case 0x34bc00u: goto label_34bc00;
        case 0x34bc04u: goto label_34bc04;
        case 0x34bc08u: goto label_34bc08;
        case 0x34bc0cu: goto label_34bc0c;
        case 0x34bc10u: goto label_34bc10;
        case 0x34bc14u: goto label_34bc14;
        case 0x34bc18u: goto label_34bc18;
        case 0x34bc1cu: goto label_34bc1c;
        case 0x34bc20u: goto label_34bc20;
        case 0x34bc24u: goto label_34bc24;
        case 0x34bc28u: goto label_34bc28;
        case 0x34bc2cu: goto label_34bc2c;
        case 0x34bc30u: goto label_34bc30;
        case 0x34bc34u: goto label_34bc34;
        case 0x34bc38u: goto label_34bc38;
        case 0x34bc3cu: goto label_34bc3c;
        case 0x34bc40u: goto label_34bc40;
        case 0x34bc44u: goto label_34bc44;
        case 0x34bc48u: goto label_34bc48;
        case 0x34bc4cu: goto label_34bc4c;
        case 0x34bc50u: goto label_34bc50;
        case 0x34bc54u: goto label_34bc54;
        case 0x34bc58u: goto label_34bc58;
        case 0x34bc5cu: goto label_34bc5c;
        case 0x34bc60u: goto label_34bc60;
        case 0x34bc64u: goto label_34bc64;
        case 0x34bc68u: goto label_34bc68;
        case 0x34bc6cu: goto label_34bc6c;
        case 0x34bc70u: goto label_34bc70;
        case 0x34bc74u: goto label_34bc74;
        case 0x34bc78u: goto label_34bc78;
        case 0x34bc7cu: goto label_34bc7c;
        case 0x34bc80u: goto label_34bc80;
        case 0x34bc84u: goto label_34bc84;
        case 0x34bc88u: goto label_34bc88;
        case 0x34bc8cu: goto label_34bc8c;
        case 0x34bc90u: goto label_34bc90;
        case 0x34bc94u: goto label_34bc94;
        default: break;
    }

    ctx->pc = 0x34bbc0u;

label_34bbc0:
    // 0x34bbc0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x34bbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_34bbc4:
    // 0x34bbc4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x34bbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_34bbc8:
    // 0x34bbc8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x34bbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_34bbcc:
    // 0x34bbcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34bbccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34bbd0:
    // 0x34bbd0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x34bbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_34bbd4:
    // 0x34bbd4: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x34bbd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34bbd8:
    // 0x34bbd8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x34bbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_34bbdc:
    // 0x34bbdc: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x34bbdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_34bbe0:
    // 0x34bbe0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x34bbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_34bbe4:
    // 0x34bbe4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x34bbe4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34bbe8:
    // 0x34bbe8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x34bbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_34bbec:
    // 0x34bbec: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x34bbecu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
label_34bbf0:
    // 0x34bbf0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x34bbf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34bbf4:
    // 0x34bbf4: 0x0  nop
    ctx->pc = 0x34bbf4u;
    // NOP
label_34bbf8:
    // 0x34bbf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34bbf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34bbfc:
    // 0x34bbfc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x34bbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_34bc00:
    // 0x34bc00: 0xc1170f4  jal         func_45C3D0
label_34bc04:
    if (ctx->pc == 0x34BC04u) {
        ctx->pc = 0x34BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BC00u;
        // 0x34bc04: 0x2686fc40  addiu       $a2, $s4, -0x3C0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BC08u;
        goto label_34bc08;
    }
    ctx->pc = 0x34BC00u;
    SET_GPR_U32(ctx, 31, 0x34BC08u);
    ctx->pc = 0x34BC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BC00u;
    // 0x34bc04: 0x2686fc40  addiu       $a2, $s4, -0x3C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x34BC00u, 0x34BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BC08u;
label_34bc08:
    // 0x34bc08: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x34bc08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_34bc0c:
    // 0x34bc0c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34bc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34bc10:
    // 0x34bc10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34bc10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34bc14:
    // 0x34bc14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34bc14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34bc18:
    // 0x34bc18: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34bc18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34bc1c:
    // 0x34bc1c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34bc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34bc20:
    // 0x34bc20: 0x40f809  jalr        $v0
label_34bc24:
    if (ctx->pc == 0x34BC24u) {
        ctx->pc = 0x34BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BC20u;
        // 0x34bc24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BC28u;
        goto label_34bc28;
    }
    ctx->pc = 0x34BC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34BC28u);
        ctx->pc = 0x34BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BC20u;
        // 0x34bc24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BC20u, 0x34BC28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BC28u;
label_34bc28:
    // 0x34bc28: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x34bc28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_34bc2c:
    // 0x34bc2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34bc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34bc30:
    // 0x34bc30: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x34bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34bc34:
    // 0x34bc34: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x34bc34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_34bc38:
    // 0x34bc38: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x34bc38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_34bc3c:
    // 0x34bc3c: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x34bc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_34bc40:
    // 0x34bc40: 0x60f809  jalr        $v1
label_34bc44:
    if (ctx->pc == 0x34BC44u) {
        ctx->pc = 0x34BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BC40u;
        // 0x34bc44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BC48u;
        goto label_34bc48;
    }
    ctx->pc = 0x34BC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34BC48u);
        ctx->pc = 0x34BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BC40u;
        // 0x34bc44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BC40u, 0x34BC48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BC48u;
label_34bc48:
    // 0x34bc48: 0x2e620010  sltiu       $v0, $s3, 0x10
    ctx->pc = 0x34bc48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_34bc4c:
    // 0x34bc4c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_34bc50:
    if (ctx->pc == 0x34BC50u) {
        ctx->pc = 0x34BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BC4Cu;
        // 0x34bc50: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BC54u;
        goto label_34bc54;
    }
    ctx->pc = 0x34BC4Cu;
    {
        const bool branch_taken_0x34bc4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BC4Cu;
        // 0x34bc50: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34bc4c) {
            ctx->pc = 0x34BBF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34bbf8;
        }
    }
    ctx->pc = 0x34BC54u;
label_34bc54:
    // 0x34bc54: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34bc54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34bc58:
    // 0x34bc58: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34bc58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34bc5c:
    // 0x34bc5c: 0x24a5fc48  addiu       $a1, $a1, -0x3B8
    ctx->pc = 0x34bc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966344));
label_34bc60:
    // 0x34bc60: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x34bc60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34bc64:
    // 0x34bc64: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x34bc64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_34bc68:
    // 0x34bc68: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x34bc68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_34bc6c:
    // 0x34bc6c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x34bc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_34bc70:
    // 0x34bc70: 0x40f809  jalr        $v0
label_34bc74:
    if (ctx->pc == 0x34BC74u) {
        ctx->pc = 0x34BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BC70u;
        // 0x34bc74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BC78u;
        goto label_34bc78;
    }
    ctx->pc = 0x34BC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34BC78u);
        ctx->pc = 0x34BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BC70u;
        // 0x34bc74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BC70u, 0x34BC78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BC78u;
label_34bc78:
    // 0x34bc78: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x34bc78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_34bc7c:
    // 0x34bc7c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x34bc7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_34bc80:
    // 0x34bc80: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x34bc80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_34bc84:
    // 0x34bc84: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x34bc84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34bc88:
    // 0x34bc88: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x34bc88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34bc8c:
    // 0x34bc8c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x34bc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_34bc90:
    // 0x34bc90: 0x3e00008  jr          $ra
label_34bc94:
    if (ctx->pc == 0x34BC94u) {
        ctx->pc = 0x34BC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BC90u;
        // 0x34bc94: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BC98u;
        goto label_fallthrough_0x34bc90;
    }
    ctx->pc = 0x34BC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34BC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BC90u;
        // 0x34bc94: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34bc90:
    ctx->pc = 0x34BC98u;
}
