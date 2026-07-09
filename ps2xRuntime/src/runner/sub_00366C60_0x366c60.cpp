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

// Function: sub_00366C60
// Address: 0x366c60 - 0x366d80
void sub_00366C60_0x366c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00366C60_0x366c60");
#endif

    switch (ctx->pc) {
        case 0x366c60u: goto label_366c60;
        case 0x366c64u: goto label_366c64;
        case 0x366c68u: goto label_366c68;
        case 0x366c6cu: goto label_366c6c;
        case 0x366c70u: goto label_366c70;
        case 0x366c74u: goto label_366c74;
        case 0x366c78u: goto label_366c78;
        case 0x366c7cu: goto label_366c7c;
        case 0x366c80u: goto label_366c80;
        case 0x366c84u: goto label_366c84;
        case 0x366c88u: goto label_366c88;
        case 0x366c8cu: goto label_366c8c;
        case 0x366c90u: goto label_366c90;
        case 0x366c94u: goto label_366c94;
        case 0x366c98u: goto label_366c98;
        case 0x366c9cu: goto label_366c9c;
        case 0x366ca0u: goto label_366ca0;
        case 0x366ca4u: goto label_366ca4;
        case 0x366ca8u: goto label_366ca8;
        case 0x366cacu: goto label_366cac;
        case 0x366cb0u: goto label_366cb0;
        case 0x366cb4u: goto label_366cb4;
        case 0x366cb8u: goto label_366cb8;
        case 0x366cbcu: goto label_366cbc;
        case 0x366cc0u: goto label_366cc0;
        case 0x366cc4u: goto label_366cc4;
        case 0x366cc8u: goto label_366cc8;
        case 0x366cccu: goto label_366ccc;
        case 0x366cd0u: goto label_366cd0;
        case 0x366cd4u: goto label_366cd4;
        case 0x366cd8u: goto label_366cd8;
        case 0x366cdcu: goto label_366cdc;
        case 0x366ce0u: goto label_366ce0;
        case 0x366ce4u: goto label_366ce4;
        case 0x366ce8u: goto label_366ce8;
        case 0x366cecu: goto label_366cec;
        case 0x366cf0u: goto label_366cf0;
        case 0x366cf4u: goto label_366cf4;
        case 0x366cf8u: goto label_366cf8;
        case 0x366cfcu: goto label_366cfc;
        case 0x366d00u: goto label_366d00;
        case 0x366d04u: goto label_366d04;
        case 0x366d08u: goto label_366d08;
        case 0x366d0cu: goto label_366d0c;
        case 0x366d10u: goto label_366d10;
        case 0x366d14u: goto label_366d14;
        case 0x366d18u: goto label_366d18;
        case 0x366d1cu: goto label_366d1c;
        case 0x366d20u: goto label_366d20;
        case 0x366d24u: goto label_366d24;
        case 0x366d28u: goto label_366d28;
        case 0x366d2cu: goto label_366d2c;
        case 0x366d30u: goto label_366d30;
        case 0x366d34u: goto label_366d34;
        case 0x366d38u: goto label_366d38;
        case 0x366d3cu: goto label_366d3c;
        case 0x366d40u: goto label_366d40;
        case 0x366d44u: goto label_366d44;
        case 0x366d48u: goto label_366d48;
        case 0x366d4cu: goto label_366d4c;
        case 0x366d50u: goto label_366d50;
        case 0x366d54u: goto label_366d54;
        case 0x366d58u: goto label_366d58;
        case 0x366d5cu: goto label_366d5c;
        case 0x366d60u: goto label_366d60;
        case 0x366d64u: goto label_366d64;
        case 0x366d68u: goto label_366d68;
        case 0x366d6cu: goto label_366d6c;
        case 0x366d70u: goto label_366d70;
        case 0x366d74u: goto label_366d74;
        case 0x366d78u: goto label_366d78;
        case 0x366d7cu: goto label_366d7c;
        default: break;
    }

    ctx->pc = 0x366c60u;

label_366c60:
    // 0x366c60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_366c64:
    // 0x366c64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x366c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_366c68:
    // 0x366c68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366c6c:
    // 0x366c6c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x366c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_366c70:
    // 0x366c70: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x366c70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_366c74:
    // 0x366c74: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
label_366c78:
    if (ctx->pc == 0x366C78u) {
        ctx->pc = 0x366C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366C74u;
        // 0x366c78: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366C7Cu;
        goto label_366c7c;
    }
    ctx->pc = 0x366C74u;
    {
        const bool branch_taken_0x366c74 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x366C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366C74u;
        // 0x366c78: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366c74) {
            ctx->pc = 0x366CC4u;
            goto label_366cc4;
        }
    }
    ctx->pc = 0x366C7Cu;
label_366c7c:
    // 0x366c7c: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_366c80:
    if (ctx->pc == 0x366C80u) {
        ctx->pc = 0x366C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366C7Cu;
        // 0x366c80: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366C84u;
        goto label_366c84;
    }
    ctx->pc = 0x366C7Cu;
    {
        const bool branch_taken_0x366c7c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x366C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366C7Cu;
        // 0x366c80: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366c7c) {
            ctx->pc = 0x366C94u;
            goto label_366c94;
        }
    }
    ctx->pc = 0x366C84u;
label_366c84:
    // 0x366c84: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
label_366c88:
    if (ctx->pc == 0x366C88u) {
        ctx->pc = 0x366C8Cu;
        goto label_366c8c;
    }
    ctx->pc = 0x366C84u;
    {
        const bool branch_taken_0x366c84 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x366c84) {
            ctx->pc = 0x366CB0u;
            goto label_366cb0;
        }
    }
    ctx->pc = 0x366C8Cu;
label_366c8c:
    // 0x366c8c: 0x10000002  b           . + 4 + (0x2 << 2)
label_366c90:
    if (ctx->pc == 0x366C90u) {
        ctx->pc = 0x366C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366C8Cu;
        // 0x366c90: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366C94u;
        goto label_366c94;
    }
    ctx->pc = 0x366C8Cu;
    {
        const bool branch_taken_0x366c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366C8Cu;
        // 0x366c90: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366c8c) {
            ctx->pc = 0x366C98u;
            goto label_366c98;
        }
    }
    ctx->pc = 0x366C94u;
label_366c94:
    // 0x366c94: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x366c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_366c98:
    // 0x366c98: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x366c98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_366c9c:
    // 0x366c9c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x366c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_366ca0:
    // 0x366ca0: 0x60f809  jalr        $v1
label_366ca4:
    if (ctx->pc == 0x366CA4u) {
        ctx->pc = 0x366CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366CA0u;
        // 0x366ca4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366CA8u;
        goto label_366ca8;
    }
    ctx->pc = 0x366CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366CA8u);
        ctx->pc = 0x366CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366CA0u;
        // 0x366ca4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366CA0u, 0x366CA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366CA8u;
label_366ca8:
    // 0x366ca8: 0x10000007  b           . + 4 + (0x7 << 2)
label_366cac:
    if (ctx->pc == 0x366CACu) {
        ctx->pc = 0x366CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366CA8u;
        // 0x366cac: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366CB0u;
        goto label_366cb0;
    }
    ctx->pc = 0x366CA8u;
    {
        const bool branch_taken_0x366ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366CA8u;
        // 0x366cac: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366ca8) {
            ctx->pc = 0x366CC8u;
            goto label_366cc8;
        }
    }
    ctx->pc = 0x366CB0u;
label_366cb0:
    // 0x366cb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x366cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_366cb4:
    // 0x366cb4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x366cb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_366cb8:
    // 0x366cb8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x366cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_366cbc:
    // 0x366cbc: 0x60f809  jalr        $v1
label_366cc0:
    if (ctx->pc == 0x366CC0u) {
        ctx->pc = 0x366CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366CBCu;
        // 0x366cc0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366CC4u;
        goto label_366cc4;
    }
    ctx->pc = 0x366CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366CC4u);
        ctx->pc = 0x366CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366CBCu;
        // 0x366cc0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366CBCu, 0x366CC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366CC4u;
label_366cc4:
    // 0x366cc4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x366cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_366cc8:
    // 0x366cc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x366cc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_366ccc:
    // 0x366ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366cd0:
    // 0x366cd0: 0x3e00008  jr          $ra
label_366cd4:
    if (ctx->pc == 0x366CD4u) {
        ctx->pc = 0x366CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366CD0u;
        // 0x366cd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366CD8u;
        goto label_366cd8;
    }
    ctx->pc = 0x366CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366CD0u;
        // 0x366cd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366CD8u;
label_366cd8:
    // 0x366cd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x366cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_366cdc:
    // 0x366cdc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x366cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_366ce0:
    // 0x366ce0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x366ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_366ce4:
    // 0x366ce4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_366ce8:
    // 0x366ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366cec:
    // 0x366cec: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x366cecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_366cf0:
    // 0x366cf0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_366cf4:
    if (ctx->pc == 0x366CF4u) {
        ctx->pc = 0x366CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366CF0u;
        // 0x366cf4: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366CF8u;
        goto label_366cf8;
    }
    ctx->pc = 0x366CF0u;
    {
        const bool branch_taken_0x366cf0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x366CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366CF0u;
        // 0x366cf4: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366cf0) {
            ctx->pc = 0x366D10u;
            goto label_366d10;
        }
    }
    ctx->pc = 0x366CF8u;
label_366cf8:
    // 0x366cf8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x366cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_366cfc:
    // 0x366cfc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x366cfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366d00:
    // 0x366d00: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x366d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_366d04:
    // 0x366d04: 0x8c680030  lw          $t0, 0x30($v1)
    ctx->pc = 0x366d04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_366d08:
    // 0x366d08: 0xc0d9b18  jal         func_366C60
label_366d0c:
    if (ctx->pc == 0x366D0Cu) {
        ctx->pc = 0x366D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366D08u;
        // 0x366d0c: 0x8d0400ac  lw          $a0, 0xAC($t0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366D10u;
        goto label_366d10;
    }
    ctx->pc = 0x366D08u;
    SET_GPR_U32(ctx, 31, 0x366D10u);
    ctx->pc = 0x366D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366D08u;
    // 0x366d0c: 0x8d0400ac  lw          $a0, 0xAC($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366C60u;
    goto label_366c60;
    ctx->pc = 0x366D10u;
label_366d10:
    // 0x366d10: 0x8e110010  lw          $s1, 0x10($s0)
    ctx->pc = 0x366d10u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_366d14:
    // 0x366d14: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_366d18:
    if (ctx->pc == 0x366D18u) {
        ctx->pc = 0x366D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366D14u;
        // 0x366d18: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366D1Cu;
        goto label_366d1c;
    }
    ctx->pc = 0x366D14u;
    {
        const bool branch_taken_0x366d14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x366D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366D14u;
        // 0x366d18: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366d14) {
            ctx->pc = 0x366D28u;
            goto label_366d28;
        }
    }
    ctx->pc = 0x366D1Cu;
label_366d1c:
    // 0x366d1c: 0xc115d3c  jal         func_4574F0
label_366d20:
    if (ctx->pc == 0x366D20u) {
        ctx->pc = 0x366D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366D1Cu;
        // 0x366d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366D24u;
        goto label_366d24;
    }
    ctx->pc = 0x366D1Cu;
    SET_GPR_U32(ctx, 31, 0x366D24u);
    ctx->pc = 0x366D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366D1Cu;
    // 0x366d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x366D1Cu, 0x366D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366D24u;
label_366d24:
    // 0x366d24: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x366d24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_366d28:
    // 0x366d28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x366d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_366d2c:
    // 0x366d2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x366d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_366d30:
    // 0x366d30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366d34:
    // 0x366d34: 0x3e00008  jr          $ra
label_366d38:
    if (ctx->pc == 0x366D38u) {
        ctx->pc = 0x366D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366D34u;
        // 0x366d38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366D3Cu;
        goto label_366d3c;
    }
    ctx->pc = 0x366D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366D34u;
        // 0x366d38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366D3Cu;
label_366d3c:
    // 0x366d3c: 0x0  nop
    ctx->pc = 0x366d3cu;
    // NOP
label_366d40:
    // 0x366d40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_366d44:
    // 0x366d44: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x366d44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_366d48:
    // 0x366d48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x366d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_366d4c:
    // 0x366d4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366d50:
    // 0x366d50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366d50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_366d54:
    // 0x366d54: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x366d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_366d58:
    // 0x366d58: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x366d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_366d5c:
    // 0x366d5c: 0xc0fa544  jal         func_3E9510
label_366d60:
    if (ctx->pc == 0x366D60u) {
        ctx->pc = 0x366D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366D5Cu;
        // 0x366d60: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366D64u;
        goto label_366d64;
    }
    ctx->pc = 0x366D5Cu;
    SET_GPR_U32(ctx, 31, 0x366D64u);
    ctx->pc = 0x366D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366D5Cu;
    // 0x366d60: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x366D5Cu, 0x366D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366D64u;
label_366d64:
    // 0x366d64: 0xc115d3c  jal         func_4574F0
label_366d68:
    if (ctx->pc == 0x366D68u) {
        ctx->pc = 0x366D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366D64u;
        // 0x366d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366D6Cu;
        goto label_366d6c;
    }
    ctx->pc = 0x366D64u;
    SET_GPR_U32(ctx, 31, 0x366D6Cu);
    ctx->pc = 0x366D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366D64u;
    // 0x366d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x366D64u, 0x366D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366D6Cu;
label_366d6c:
    // 0x366d6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x366d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_366d70:
    // 0x366d70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366d74:
    // 0x366d74: 0x3e00008  jr          $ra
label_366d78:
    if (ctx->pc == 0x366D78u) {
        ctx->pc = 0x366D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366D74u;
        // 0x366d78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366D7Cu;
        goto label_366d7c;
    }
    ctx->pc = 0x366D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366D74u;
        // 0x366d78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366D7Cu;
label_366d7c:
    // 0x366d7c: 0x0  nop
    ctx->pc = 0x366d7cu;
    // NOP
}
