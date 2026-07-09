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

// Function: FUN_00370e70
// Address: 0x370e70 - 0x370f28
void FUN_00370e70_0x370e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00370e70_0x370e70");
#endif

    switch (ctx->pc) {
        case 0x370e70u: goto label_370e70;
        case 0x370e74u: goto label_370e74;
        case 0x370e78u: goto label_370e78;
        case 0x370e7cu: goto label_370e7c;
        case 0x370e80u: goto label_370e80;
        case 0x370e84u: goto label_370e84;
        case 0x370e88u: goto label_370e88;
        case 0x370e8cu: goto label_370e8c;
        case 0x370e90u: goto label_370e90;
        case 0x370e94u: goto label_370e94;
        case 0x370e98u: goto label_370e98;
        case 0x370e9cu: goto label_370e9c;
        case 0x370ea0u: goto label_370ea0;
        case 0x370ea4u: goto label_370ea4;
        case 0x370ea8u: goto label_370ea8;
        case 0x370eacu: goto label_370eac;
        case 0x370eb0u: goto label_370eb0;
        case 0x370eb4u: goto label_370eb4;
        case 0x370eb8u: goto label_370eb8;
        case 0x370ebcu: goto label_370ebc;
        case 0x370ec0u: goto label_370ec0;
        case 0x370ec4u: goto label_370ec4;
        case 0x370ec8u: goto label_370ec8;
        case 0x370eccu: goto label_370ecc;
        case 0x370ed0u: goto label_370ed0;
        case 0x370ed4u: goto label_370ed4;
        case 0x370ed8u: goto label_370ed8;
        case 0x370edcu: goto label_370edc;
        case 0x370ee0u: goto label_370ee0;
        case 0x370ee4u: goto label_370ee4;
        case 0x370ee8u: goto label_370ee8;
        case 0x370eecu: goto label_370eec;
        case 0x370ef0u: goto label_370ef0;
        case 0x370ef4u: goto label_370ef4;
        case 0x370ef8u: goto label_370ef8;
        case 0x370efcu: goto label_370efc;
        case 0x370f00u: goto label_370f00;
        case 0x370f04u: goto label_370f04;
        case 0x370f08u: goto label_370f08;
        case 0x370f0cu: goto label_370f0c;
        case 0x370f10u: goto label_370f10;
        case 0x370f14u: goto label_370f14;
        case 0x370f18u: goto label_370f18;
        case 0x370f1cu: goto label_370f1c;
        case 0x370f20u: goto label_370f20;
        case 0x370f24u: goto label_370f24;
        default: break;
    }

    ctx->pc = 0x370e70u;

label_370e70:
    // 0x370e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x370e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_370e74:
    // 0x370e74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x370e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_370e78:
    // 0x370e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370e7c:
    // 0x370e7c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x370e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_370e80:
    // 0x370e80: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x370e80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_370e84:
    // 0x370e84: 0x10e00023  beqz        $a3, . + 4 + (0x23 << 2)
label_370e88:
    if (ctx->pc == 0x370E88u) {
        ctx->pc = 0x370E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E84u;
        // 0x370e88: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370E8Cu;
        goto label_370e8c;
    }
    ctx->pc = 0x370E84u;
    {
        const bool branch_taken_0x370e84 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x370E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E84u;
        // 0x370e88: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370e84) {
            ctx->pc = 0x370F14u;
            goto label_370f14;
        }
    }
    ctx->pc = 0x370E8Cu;
label_370e8c:
    // 0x370e8c: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
label_370e90:
    if (ctx->pc == 0x370E90u) {
        ctx->pc = 0x370E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E8Cu;
        // 0x370e90: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x370E94u;
        goto label_370e94;
    }
    ctx->pc = 0x370E8Cu;
    {
        const bool branch_taken_0x370e8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x370E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E8Cu;
        // 0x370e90: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x370e8c) {
            ctx->pc = 0x370EC0u;
            goto label_370ec0;
        }
    }
    ctx->pc = 0x370E94u;
label_370e94:
    // 0x370e94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_370e98:
    if (ctx->pc == 0x370E98u) {
        ctx->pc = 0x370E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E94u;
        // 0x370e98: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370E9Cu;
        goto label_370e9c;
    }
    ctx->pc = 0x370E94u;
    {
        const bool branch_taken_0x370e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x370E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E94u;
        // 0x370e98: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370e94) {
            ctx->pc = 0x370EACu;
            goto label_370eac;
        }
    }
    ctx->pc = 0x370E9Cu;
label_370e9c:
    // 0x370e9c: 0x50c20010  beql        $a2, $v0, . + 4 + (0x10 << 2)
label_370ea0:
    if (ctx->pc == 0x370EA0u) {
        ctx->pc = 0x370EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370E9Cu;
        // 0x370ea0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370EA4u;
        goto label_370ea4;
    }
    ctx->pc = 0x370E9Cu;
    {
        const bool branch_taken_0x370e9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x370e9c) {
            ctx->pc = 0x370EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370E9Cu;
            // 0x370ea0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370EE0u;
            goto label_370ee0;
        }
    }
    ctx->pc = 0x370EA4u;
label_370ea4:
    // 0x370ea4: 0x10000015  b           . + 4 + (0x15 << 2)
label_370ea8:
    if (ctx->pc == 0x370EA8u) {
        ctx->pc = 0x370EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EA4u;
        // 0x370ea8: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370EACu;
        goto label_370eac;
    }
    ctx->pc = 0x370EA4u;
    {
        const bool branch_taken_0x370ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EA4u;
        // 0x370ea8: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370ea4) {
            ctx->pc = 0x370EFCu;
            goto label_370efc;
        }
    }
    ctx->pc = 0x370EACu;
label_370eac:
    // 0x370eac: 0x54c00013  bnel        $a2, $zero, . + 4 + (0x13 << 2)
label_370eb0:
    if (ctx->pc == 0x370EB0u) {
        ctx->pc = 0x370EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EACu;
        // 0x370eb0: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370EB4u;
        goto label_370eb4;
    }
    ctx->pc = 0x370EACu;
    {
        const bool branch_taken_0x370eac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x370eac) {
            ctx->pc = 0x370EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370EACu;
            // 0x370eb0: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370EFCu;
            goto label_370efc;
        }
    }
    ctx->pc = 0x370EB4u;
label_370eb4:
    // 0x370eb4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x370eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_370eb8:
    // 0x370eb8: 0x1000000a  b           . + 4 + (0xA << 2)
label_370ebc:
    if (ctx->pc == 0x370EBCu) {
        ctx->pc = 0x370EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EB8u;
        // 0x370ebc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370EC0u;
        goto label_370ec0;
    }
    ctx->pc = 0x370EB8u;
    {
        const bool branch_taken_0x370eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EB8u;
        // 0x370ebc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370eb8) {
            ctx->pc = 0x370EE4u;
            goto label_370ee4;
        }
    }
    ctx->pc = 0x370EC0u;
label_370ec0:
    // 0x370ec0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x370ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_370ec4:
    // 0x370ec4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x370ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_370ec8:
    // 0x370ec8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370ec8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370ecc:
    // 0x370ecc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370ed0:
    // 0x370ed0: 0x60f809  jalr        $v1
label_370ed4:
    if (ctx->pc == 0x370ED4u) {
        ctx->pc = 0x370ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370ED0u;
        // 0x370ed4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370ED8u;
        goto label_370ed8;
    }
    ctx->pc = 0x370ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370ED8u);
        ctx->pc = 0x370ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370ED0u;
        // 0x370ed4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370ED0u, 0x370ED8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370ED8u;
label_370ed8:
    // 0x370ed8: 0x1000000e  b           . + 4 + (0xE << 2)
label_370edc:
    if (ctx->pc == 0x370EDCu) {
        ctx->pc = 0x370EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370ED8u;
        // 0x370edc: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370EE0u;
        goto label_370ee0;
    }
    ctx->pc = 0x370ED8u;
    {
        const bool branch_taken_0x370ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370ED8u;
        // 0x370edc: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370ed8) {
            ctx->pc = 0x370F14u;
            goto label_370f14;
        }
    }
    ctx->pc = 0x370EE0u;
label_370ee0:
    // 0x370ee0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x370ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_370ee4:
    // 0x370ee4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370ee4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370ee8:
    // 0x370ee8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370eec:
    // 0x370eec: 0x60f809  jalr        $v1
label_370ef0:
    if (ctx->pc == 0x370EF0u) {
        ctx->pc = 0x370EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EECu;
        // 0x370ef0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370EF4u;
        goto label_370ef4;
    }
    ctx->pc = 0x370EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370EF4u);
        ctx->pc = 0x370EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EECu;
        // 0x370ef0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370EECu, 0x370EF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370EF4u;
label_370ef4:
    // 0x370ef4: 0x10000008  b           . + 4 + (0x8 << 2)
label_370ef8:
    if (ctx->pc == 0x370EF8u) {
        ctx->pc = 0x370EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EF4u;
        // 0x370ef8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370EFCu;
        goto label_370efc;
    }
    ctx->pc = 0x370EF4u;
    {
        const bool branch_taken_0x370ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370EF4u;
        // 0x370ef8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370ef4) {
            ctx->pc = 0x370F18u;
            goto label_370f18;
        }
    }
    ctx->pc = 0x370EFCu;
label_370efc:
    // 0x370efc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x370efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370f00:
    // 0x370f00: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x370f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_370f04:
    // 0x370f04: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370f04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370f08:
    // 0x370f08: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370f0c:
    // 0x370f0c: 0x60f809  jalr        $v1
label_370f10:
    if (ctx->pc == 0x370F10u) {
        ctx->pc = 0x370F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370F0Cu;
        // 0x370f10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370F14u;
        goto label_370f14;
    }
    ctx->pc = 0x370F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370F14u);
        ctx->pc = 0x370F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370F0Cu;
        // 0x370f10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370F0Cu, 0x370F14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370F14u;
label_370f14:
    // 0x370f14: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x370f14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_370f18:
    // 0x370f18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x370f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370f1c:
    // 0x370f1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370f20:
    // 0x370f20: 0x3e00008  jr          $ra
label_370f24:
    if (ctx->pc == 0x370F24u) {
        ctx->pc = 0x370F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370F20u;
        // 0x370f24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370F28u;
        goto label_fallthrough_0x370f20;
    }
    ctx->pc = 0x370F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370F20u;
        // 0x370f24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x370f20:
    ctx->pc = 0x370F28u;
}
