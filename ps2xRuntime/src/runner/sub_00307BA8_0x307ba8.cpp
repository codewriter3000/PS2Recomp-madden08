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

// Function: sub_00307BA8
// Address: 0x307ba8 - 0x307c80
void sub_00307BA8_0x307ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00307BA8_0x307ba8");
#endif

    switch (ctx->pc) {
        case 0x307ba8u: goto label_307ba8;
        case 0x307bacu: goto label_307bac;
        case 0x307bb0u: goto label_307bb0;
        case 0x307bb4u: goto label_307bb4;
        case 0x307bb8u: goto label_307bb8;
        case 0x307bbcu: goto label_307bbc;
        case 0x307bc0u: goto label_307bc0;
        case 0x307bc4u: goto label_307bc4;
        case 0x307bc8u: goto label_307bc8;
        case 0x307bccu: goto label_307bcc;
        case 0x307bd0u: goto label_307bd0;
        case 0x307bd4u: goto label_307bd4;
        case 0x307bd8u: goto label_307bd8;
        case 0x307bdcu: goto label_307bdc;
        case 0x307be0u: goto label_307be0;
        case 0x307be4u: goto label_307be4;
        case 0x307be8u: goto label_307be8;
        case 0x307becu: goto label_307bec;
        case 0x307bf0u: goto label_307bf0;
        case 0x307bf4u: goto label_307bf4;
        case 0x307bf8u: goto label_307bf8;
        case 0x307bfcu: goto label_307bfc;
        case 0x307c00u: goto label_307c00;
        case 0x307c04u: goto label_307c04;
        case 0x307c08u: goto label_307c08;
        case 0x307c0cu: goto label_307c0c;
        case 0x307c10u: goto label_307c10;
        case 0x307c14u: goto label_307c14;
        case 0x307c18u: goto label_307c18;
        case 0x307c1cu: goto label_307c1c;
        case 0x307c20u: goto label_307c20;
        case 0x307c24u: goto label_307c24;
        case 0x307c28u: goto label_307c28;
        case 0x307c2cu: goto label_307c2c;
        case 0x307c30u: goto label_307c30;
        case 0x307c34u: goto label_307c34;
        case 0x307c38u: goto label_307c38;
        case 0x307c3cu: goto label_307c3c;
        case 0x307c40u: goto label_307c40;
        case 0x307c44u: goto label_307c44;
        case 0x307c48u: goto label_307c48;
        case 0x307c4cu: goto label_307c4c;
        case 0x307c50u: goto label_307c50;
        case 0x307c54u: goto label_307c54;
        case 0x307c58u: goto label_307c58;
        case 0x307c5cu: goto label_307c5c;
        case 0x307c60u: goto label_307c60;
        case 0x307c64u: goto label_307c64;
        case 0x307c68u: goto label_307c68;
        case 0x307c6cu: goto label_307c6c;
        case 0x307c70u: goto label_307c70;
        case 0x307c74u: goto label_307c74;
        case 0x307c78u: goto label_307c78;
        case 0x307c7cu: goto label_307c7c;
        default: break;
    }

    ctx->pc = 0x307ba8u;

label_307ba8:
    // 0x307ba8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x307ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_307bac:
    // 0x307bac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x307bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_307bb0:
    // 0x307bb0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x307bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_307bb4:
    // 0x307bb4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x307bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_307bb8:
    // 0x307bb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x307bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_307bbc:
    // 0x307bbc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x307bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_307bc0:
    // 0x307bc0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x307bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_307bc4:
    // 0x307bc4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x307bc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_307bc8:
    // 0x307bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x307bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_307bcc:
    // 0x307bcc: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
label_307bd0:
    if (ctx->pc == 0x307BD0u) {
        ctx->pc = 0x307BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307BCCu;
        // 0x307bd0: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307BD4u;
        goto label_307bd4;
    }
    ctx->pc = 0x307BCCu;
    {
        const bool branch_taken_0x307bcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x307BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307BCCu;
        // 0x307bd0: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307bcc) {
            ctx->pc = 0x307C3Cu;
            goto label_307c3c;
        }
    }
    ctx->pc = 0x307BD4u;
label_307bd4:
    // 0x307bd4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x307bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_307bd8:
    // 0x307bd8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x307bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_307bdc:
    // 0x307bdc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x307bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_307be0:
    // 0x307be0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x307be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_307be4:
    // 0x307be4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_307be8:
    if (ctx->pc == 0x307BE8u) {
        ctx->pc = 0x307BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307BE4u;
        // 0x307be8: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307BECu;
        goto label_307bec;
    }
    ctx->pc = 0x307BE4u;
    {
        const bool branch_taken_0x307be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x307BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307BE4u;
        // 0x307be8: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307be4) {
            ctx->pc = 0x307BF0u;
            goto label_307bf0;
        }
    }
    ctx->pc = 0x307BECu;
label_307bec:
    // 0x307bec: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x307becu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_307bf0:
    // 0x307bf0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x307bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_307bf4:
    // 0x307bf4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x307bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_307bf8:
    // 0x307bf8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x307bf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_307bfc:
    // 0x307bfc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x307bfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_307c00:
    // 0x307c00: 0xc0bb702  jal         func_2EDC08
label_307c04:
    if (ctx->pc == 0x307C04u) {
        ctx->pc = 0x307C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C00u;
        // 0x307c04: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307C08u;
        goto label_307c08;
    }
    ctx->pc = 0x307C00u;
    SET_GPR_U32(ctx, 31, 0x307C08u);
    ctx->pc = 0x307C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307C00u;
    // 0x307c04: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EDC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EDC08u, 0x307C00u, 0x307C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307C08u;
label_307c08:
    // 0x307c08: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x307c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_307c0c:
    // 0x307c0c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x307c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_307c10:
    // 0x307c10: 0xac530014  sw          $s3, 0x14($v0)
    ctx->pc = 0x307c10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 19));
label_307c14:
    // 0x307c14: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x307c14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
label_307c18:
    // 0x307c18: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x307c18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
label_307c1c:
    // 0x307c1c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x307c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_307c20:
    // 0x307c20: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_307c24:
    if (ctx->pc == 0x307C24u) {
        ctx->pc = 0x307C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C20u;
        // 0x307c24: 0x511023  subu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307C28u;
        goto label_307c28;
    }
    ctx->pc = 0x307C20u;
    {
        const bool branch_taken_0x307c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x307C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C20u;
        // 0x307c24: 0x511023  subu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307c20) {
            ctx->pc = 0x307C2Cu;
            goto label_307c2c;
        }
    }
    ctx->pc = 0x307C28u;
label_307c28:
    // 0x307c28: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x307c28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_307c2c:
    // 0x307c2c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x307c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_307c30:
    // 0x307c30: 0x8c623080  lw          $v0, 0x3080($v1)
    ctx->pc = 0x307c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12416)));
label_307c34:
    // 0x307c34: 0x40f809  jalr        $v0
label_307c38:
    if (ctx->pc == 0x307C38u) {
        ctx->pc = 0x307C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C34u;
        // 0x307c38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307C3Cu;
        goto label_307c3c;
    }
    ctx->pc = 0x307C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x307C3Cu);
        ctx->pc = 0x307C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C34u;
        // 0x307c38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307C34u, 0x307C3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x307C3Cu;
label_307c3c:
    // 0x307c3c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x307c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_307c40:
    // 0x307c40: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_307c44:
    if (ctx->pc == 0x307C44u) {
        ctx->pc = 0x307C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C40u;
        // 0x307c44: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307C48u;
        goto label_307c48;
    }
    ctx->pc = 0x307C40u;
    {
        const bool branch_taken_0x307c40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x307C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C40u;
        // 0x307c44: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307c40) {
            ctx->pc = 0x307C64u;
            goto label_307c64;
        }
    }
    ctx->pc = 0x307C48u;
label_307c48:
    // 0x307c48: 0xc0c26ee  jal         func_309BB8
label_307c4c:
    if (ctx->pc == 0x307C4Cu) {
        ctx->pc = 0x307C50u;
        goto label_307c50;
    }
    ctx->pc = 0x307C48u;
    SET_GPR_U32(ctx, 31, 0x307C50u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x307C48u, 0x307C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307C50u;
label_307c50:
    // 0x307c50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_307c54:
    if (ctx->pc == 0x307C54u) {
        ctx->pc = 0x307C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C50u;
        // 0x307c54: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307C58u;
        goto label_307c58;
    }
    ctx->pc = 0x307C50u;
    {
        const bool branch_taken_0x307c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C50u;
        // 0x307c54: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307c50) {
            ctx->pc = 0x307C64u;
            goto label_307c64;
        }
    }
    ctx->pc = 0x307C58u;
label_307c58:
    // 0x307c58: 0xc0c26f2  jal         func_309BC8
label_307c5c:
    if (ctx->pc == 0x307C5Cu) {
        ctx->pc = 0x307C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C58u;
        // 0x307c5c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307C60u;
        goto label_307c60;
    }
    ctx->pc = 0x307C58u;
    SET_GPR_U32(ctx, 31, 0x307C60u);
    ctx->pc = 0x307C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307C58u;
    // 0x307c5c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x307C58u, 0x307C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307C60u;
label_307c60:
    // 0x307c60: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x307c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_307c64:
    // 0x307c64: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x307c64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_307c68:
    // 0x307c68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x307c68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_307c6c:
    // 0x307c6c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x307c6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_307c70:
    // 0x307c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x307c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_307c74:
    // 0x307c74: 0x3e00008  jr          $ra
label_307c78:
    if (ctx->pc == 0x307C78u) {
        ctx->pc = 0x307C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C74u;
        // 0x307c78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307C7Cu;
        goto label_307c7c;
    }
    ctx->pc = 0x307C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307C74u;
        // 0x307c78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x307C7Cu;
label_307c7c:
    // 0x307c7c: 0x0  nop
    ctx->pc = 0x307c7cu;
    // NOP
}
