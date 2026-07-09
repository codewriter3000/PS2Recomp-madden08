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

// Function: sub_00384C48
// Address: 0x384c48 - 0x384d18
void sub_00384C48_0x384c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00384C48_0x384c48");
#endif

    switch (ctx->pc) {
        case 0x384c48u: goto label_384c48;
        case 0x384c4cu: goto label_384c4c;
        case 0x384c50u: goto label_384c50;
        case 0x384c54u: goto label_384c54;
        case 0x384c58u: goto label_384c58;
        case 0x384c5cu: goto label_384c5c;
        case 0x384c60u: goto label_384c60;
        case 0x384c64u: goto label_384c64;
        case 0x384c68u: goto label_384c68;
        case 0x384c6cu: goto label_384c6c;
        case 0x384c70u: goto label_384c70;
        case 0x384c74u: goto label_384c74;
        case 0x384c78u: goto label_384c78;
        case 0x384c7cu: goto label_384c7c;
        case 0x384c80u: goto label_384c80;
        case 0x384c84u: goto label_384c84;
        case 0x384c88u: goto label_384c88;
        case 0x384c8cu: goto label_384c8c;
        case 0x384c90u: goto label_384c90;
        case 0x384c94u: goto label_384c94;
        case 0x384c98u: goto label_384c98;
        case 0x384c9cu: goto label_384c9c;
        case 0x384ca0u: goto label_384ca0;
        case 0x384ca4u: goto label_384ca4;
        case 0x384ca8u: goto label_384ca8;
        case 0x384cacu: goto label_384cac;
        case 0x384cb0u: goto label_384cb0;
        case 0x384cb4u: goto label_384cb4;
        case 0x384cb8u: goto label_384cb8;
        case 0x384cbcu: goto label_384cbc;
        case 0x384cc0u: goto label_384cc0;
        case 0x384cc4u: goto label_384cc4;
        case 0x384cc8u: goto label_384cc8;
        case 0x384cccu: goto label_384ccc;
        case 0x384cd0u: goto label_384cd0;
        case 0x384cd4u: goto label_384cd4;
        case 0x384cd8u: goto label_384cd8;
        case 0x384cdcu: goto label_384cdc;
        case 0x384ce0u: goto label_384ce0;
        case 0x384ce4u: goto label_384ce4;
        case 0x384ce8u: goto label_384ce8;
        case 0x384cecu: goto label_384cec;
        case 0x384cf0u: goto label_384cf0;
        case 0x384cf4u: goto label_384cf4;
        case 0x384cf8u: goto label_384cf8;
        case 0x384cfcu: goto label_384cfc;
        case 0x384d00u: goto label_384d00;
        case 0x384d04u: goto label_384d04;
        case 0x384d08u: goto label_384d08;
        case 0x384d0cu: goto label_384d0c;
        case 0x384d10u: goto label_384d10;
        case 0x384d14u: goto label_384d14;
        default: break;
    }

    ctx->pc = 0x384c48u;

label_384c48:
    // 0x384c48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x384c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_384c4c:
    // 0x384c4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x384c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_384c50:
    // 0x384c50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x384c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_384c54:
    // 0x384c54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x384c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_384c58:
    // 0x384c58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x384c58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_384c5c:
    // 0x384c5c: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x384c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_384c60:
    // 0x384c60: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x384c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_384c64:
    // 0x384c64: 0x846400f8  lh          $a0, 0xF8($v1)
    ctx->pc = 0x384c64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 248)));
label_384c68:
    // 0x384c68: 0x8c6200fc  lw          $v0, 0xFC($v1)
    ctx->pc = 0x384c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 252)));
label_384c6c:
    // 0x384c6c: 0x40f809  jalr        $v0
label_384c70:
    if (ctx->pc == 0x384C70u) {
        ctx->pc = 0x384C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384C6Cu;
        // 0x384c70: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384C74u;
        goto label_384c74;
    }
    ctx->pc = 0x384C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x384C74u);
        ctx->pc = 0x384C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384C6Cu;
        // 0x384c70: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384C6Cu, 0x384C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384C74u;
label_384c74:
    // 0x384c74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x384c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384c78:
    // 0x384c78: 0x56000011  bnel        $s0, $zero, . + 4 + (0x11 << 2)
label_384c7c:
    if (ctx->pc == 0x384C7Cu) {
        ctx->pc = 0x384C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384C78u;
        // 0x384c7c: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384C80u;
        goto label_384c80;
    }
    ctx->pc = 0x384C78u;
    {
        const bool branch_taken_0x384c78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x384c78) {
            ctx->pc = 0x384C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x384C78u;
            // 0x384c7c: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x384CC0u;
            goto label_384cc0;
        }
    }
    ctx->pc = 0x384C80u;
label_384c80:
    // 0x384c80: 0xc115ad6  jal         func_456B58
label_384c84:
    if (ctx->pc == 0x384C84u) {
        ctx->pc = 0x384C88u;
        goto label_384c88;
    }
    ctx->pc = 0x384C80u;
    SET_GPR_U32(ctx, 31, 0x384C88u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x384C80u, 0x384C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384C88u;
label_384c88:
    // 0x384c88: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x384c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_384c8c:
    // 0x384c8c: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x384c8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_384c90:
    // 0x384c90: 0x8c650094  lw          $a1, 0x94($v1)
    ctx->pc = 0x384c90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_384c94:
    // 0x384c94: 0xa0f809  jalr        $a1
label_384c98:
    if (ctx->pc == 0x384C98u) {
        ctx->pc = 0x384C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384C94u;
        // 0x384c98: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384C9Cu;
        goto label_384c9c;
    }
    ctx->pc = 0x384C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x384C9Cu);
        ctx->pc = 0x384C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384C94u;
        // 0x384c98: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384C94u, 0x384C9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384C9Cu;
label_384c9c:
    // 0x384c9c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x384c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_384ca0:
    // 0x384ca0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x384ca0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_384ca4:
    // 0x384ca4: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x384ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_384ca8:
    // 0x384ca8: 0xa0f809  jalr        $a1
label_384cac:
    if (ctx->pc == 0x384CACu) {
        ctx->pc = 0x384CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384CA8u;
        // 0x384cac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384CB0u;
        goto label_384cb0;
    }
    ctx->pc = 0x384CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x384CB0u);
        ctx->pc = 0x384CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384CA8u;
        // 0x384cac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384CA8u, 0x384CB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384CB0u;
label_384cb0:
    // 0x384cb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x384cb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384cb4:
    // 0x384cb4: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_384cb8:
    if (ctx->pc == 0x384CB8u) {
        ctx->pc = 0x384CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384CB4u;
        // 0x384cb8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384CBCu;
        goto label_384cbc;
    }
    ctx->pc = 0x384CB4u;
    {
        const bool branch_taken_0x384cb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x384CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384CB4u;
        // 0x384cb8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384cb4) {
            ctx->pc = 0x384D00u;
            goto label_384d00;
        }
    }
    ctx->pc = 0x384CBCu;
label_384cbc:
    // 0x384cbc: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x384cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_384cc0:
    // 0x384cc0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_384cc4:
    if (ctx->pc == 0x384CC4u) {
        ctx->pc = 0x384CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384CC0u;
        // 0x384cc4: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384CC8u;
        goto label_384cc8;
    }
    ctx->pc = 0x384CC0u;
    {
        const bool branch_taken_0x384cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x384CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384CC0u;
        // 0x384cc4: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384cc0) {
            ctx->pc = 0x384CE0u;
            goto label_384ce0;
        }
    }
    ctx->pc = 0x384CC8u;
label_384cc8:
    // 0x384cc8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x384cc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_384ccc:
    // 0x384ccc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x384cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_384cd0:
    // 0x384cd0: 0x40f809  jalr        $v0
label_384cd4:
    if (ctx->pc == 0x384CD4u) {
        ctx->pc = 0x384CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384CD0u;
        // 0x384cd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384CD8u;
        goto label_384cd8;
    }
    ctx->pc = 0x384CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x384CD8u);
        ctx->pc = 0x384CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384CD0u;
        // 0x384cd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384CD0u, 0x384CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384CD8u;
label_384cd8:
    // 0x384cd8: 0x10000008  b           . + 4 + (0x8 << 2)
label_384cdc:
    if (ctx->pc == 0x384CDCu) {
        ctx->pc = 0x384CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384CD8u;
        // 0x384cdc: 0xae22006c  sw          $v0, 0x6C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384CE0u;
        goto label_384ce0;
    }
    ctx->pc = 0x384CD8u;
    {
        const bool branch_taken_0x384cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x384CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384CD8u;
        // 0x384cdc: 0xae22006c  sw          $v0, 0x6C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384cd8) {
            ctx->pc = 0x384CFCu;
            goto label_384cfc;
        }
    }
    ctx->pc = 0x384CE0u;
label_384ce0:
    // 0x384ce0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x384ce0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_384ce4:
    // 0x384ce4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x384ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_384ce8:
    // 0x384ce8: 0x40f809  jalr        $v0
label_384cec:
    if (ctx->pc == 0x384CECu) {
        ctx->pc = 0x384CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384CE8u;
        // 0x384cec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384CF0u;
        goto label_384cf0;
    }
    ctx->pc = 0x384CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x384CF0u);
        ctx->pc = 0x384CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384CE8u;
        // 0x384cec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384CE8u, 0x384CF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384CF0u;
label_384cf0:
    // 0x384cf0: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x384cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_384cf4:
    // 0x384cf4: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x384cf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_384cf8:
    // 0x384cf8: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x384cf8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_384cfc:
    // 0x384cfc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x384cfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_384d00:
    // 0x384d00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x384d00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_384d04:
    // 0x384d04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x384d04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_384d08:
    // 0x384d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_384d0c:
    // 0x384d0c: 0x3e00008  jr          $ra
label_384d10:
    if (ctx->pc == 0x384D10u) {
        ctx->pc = 0x384D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384D0Cu;
        // 0x384d10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384D14u;
        goto label_384d14;
    }
    ctx->pc = 0x384D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x384D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384D0Cu;
        // 0x384d10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x384D14u;
label_384d14:
    // 0x384d14: 0x0  nop
    ctx->pc = 0x384d14u;
    // NOP
}
