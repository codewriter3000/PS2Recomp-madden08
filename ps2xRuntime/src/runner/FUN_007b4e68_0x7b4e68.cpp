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

// Function: FUN_007b4e68
// Address: 0x7b4e68 - 0x7b4f44
void FUN_007b4e68_0x7b4e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b4e68_0x7b4e68");
#endif

    switch (ctx->pc) {
        case 0x7b4e68u: goto label_7b4e68;
        case 0x7b4e6cu: goto label_7b4e6c;
        case 0x7b4e70u: goto label_7b4e70;
        case 0x7b4e74u: goto label_7b4e74;
        case 0x7b4e78u: goto label_7b4e78;
        case 0x7b4e7cu: goto label_7b4e7c;
        case 0x7b4e80u: goto label_7b4e80;
        case 0x7b4e84u: goto label_7b4e84;
        case 0x7b4e88u: goto label_7b4e88;
        case 0x7b4e8cu: goto label_7b4e8c;
        case 0x7b4e90u: goto label_7b4e90;
        case 0x7b4e94u: goto label_7b4e94;
        case 0x7b4e98u: goto label_7b4e98;
        case 0x7b4e9cu: goto label_7b4e9c;
        case 0x7b4ea0u: goto label_7b4ea0;
        case 0x7b4ea4u: goto label_7b4ea4;
        case 0x7b4ea8u: goto label_7b4ea8;
        case 0x7b4eacu: goto label_7b4eac;
        case 0x7b4eb0u: goto label_7b4eb0;
        case 0x7b4eb4u: goto label_7b4eb4;
        case 0x7b4eb8u: goto label_7b4eb8;
        case 0x7b4ebcu: goto label_7b4ebc;
        case 0x7b4ec0u: goto label_7b4ec0;
        case 0x7b4ec4u: goto label_7b4ec4;
        case 0x7b4ec8u: goto label_7b4ec8;
        case 0x7b4eccu: goto label_7b4ecc;
        case 0x7b4ed0u: goto label_7b4ed0;
        case 0x7b4ed4u: goto label_7b4ed4;
        case 0x7b4ed8u: goto label_7b4ed8;
        case 0x7b4edcu: goto label_7b4edc;
        case 0x7b4ee0u: goto label_7b4ee0;
        case 0x7b4ee4u: goto label_7b4ee4;
        case 0x7b4ee8u: goto label_7b4ee8;
        case 0x7b4eecu: goto label_7b4eec;
        case 0x7b4ef0u: goto label_7b4ef0;
        case 0x7b4ef4u: goto label_7b4ef4;
        case 0x7b4ef8u: goto label_7b4ef8;
        case 0x7b4efcu: goto label_7b4efc;
        case 0x7b4f00u: goto label_7b4f00;
        case 0x7b4f04u: goto label_7b4f04;
        case 0x7b4f08u: goto label_7b4f08;
        case 0x7b4f0cu: goto label_7b4f0c;
        case 0x7b4f10u: goto label_7b4f10;
        case 0x7b4f14u: goto label_7b4f14;
        case 0x7b4f18u: goto label_7b4f18;
        case 0x7b4f1cu: goto label_7b4f1c;
        case 0x7b4f20u: goto label_7b4f20;
        case 0x7b4f24u: goto label_7b4f24;
        case 0x7b4f28u: goto label_7b4f28;
        case 0x7b4f2cu: goto label_7b4f2c;
        case 0x7b4f30u: goto label_7b4f30;
        case 0x7b4f34u: goto label_7b4f34;
        case 0x7b4f38u: goto label_7b4f38;
        case 0x7b4f3cu: goto label_7b4f3c;
        case 0x7b4f40u: goto label_7b4f40;
        default: break;
    }

    ctx->pc = 0x7b4e68u;

label_7b4e68:
    // 0x7b4e68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b4e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7b4e6c:
    // 0x7b4e6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b4e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7b4e70:
    // 0x7b4e70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b4e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7b4e74:
    // 0x7b4e74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b4e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b4e78:
    // 0x7b4e78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b4e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7b4e7c:
    // 0x7b4e7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b4e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b4e80:
    // 0x7b4e80: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x7b4e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4e84:
    // 0x7b4e84: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x7b4e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_7b4e88:
    // 0x7b4e88: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
label_7b4e8c:
    if (ctx->pc == 0x7B4E8Cu) {
        ctx->pc = 0x7B4E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E88u;
        // 0x7b4e8c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4E90u;
        goto label_7b4e90;
    }
    ctx->pc = 0x7B4E88u;
    {
        const bool branch_taken_0x7b4e88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B4E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E88u;
        // 0x7b4e8c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4e88) {
            ctx->pc = 0x7B4F2Cu;
            goto label_7b4f2c;
        }
    }
    ctx->pc = 0x7B4E90u;
label_7b4e90:
    // 0x7b4e90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b4e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b4e94:
    // 0x7b4e94: 0xc1ed25a  jal         func_7B4968
label_7b4e98:
    if (ctx->pc == 0x7B4E98u) {
        ctx->pc = 0x7B4E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E94u;
        // 0x7b4e98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4E9Cu;
        goto label_7b4e9c;
    }
    ctx->pc = 0x7B4E94u;
    SET_GPR_U32(ctx, 31, 0x7B4E9Cu);
    ctx->pc = 0x7B4E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4E94u;
    // 0x7b4e98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4968u, 0x7B4E94u, 0x7B4E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4E9Cu;
label_7b4e9c:
    // 0x7b4e9c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_7b4ea0:
    if (ctx->pc == 0x7B4EA0u) {
        ctx->pc = 0x7B4EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E9Cu;
        // 0x7b4ea0: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4EA4u;
        goto label_7b4ea4;
    }
    ctx->pc = 0x7B4E9Cu;
    {
        const bool branch_taken_0x7b4e9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4E9Cu;
        // 0x7b4ea0: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4e9c) {
            ctx->pc = 0x7B4EB4u;
            goto label_7b4eb4;
        }
    }
    ctx->pc = 0x7B4EA4u;
label_7b4ea4:
    // 0x7b4ea4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b4ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b4ea8:
    // 0x7b4ea8: 0x8c432b70  lw          $v1, 0x2B70($v0)
    ctx->pc = 0x7b4ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11120)));
label_7b4eac:
    // 0x7b4eac: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b4eb0:
    if (ctx->pc == 0x7B4EB0u) {
        ctx->pc = 0x7B4EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EACu;
        // 0x7b4eb0: 0x2432821  addu        $a1, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4EB4u;
        goto label_7b4eb4;
    }
    ctx->pc = 0x7B4EACu;
    {
        const bool branch_taken_0x7b4eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EACu;
        // 0x7b4eb0: 0x2432821  addu        $a1, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4eac) {
            ctx->pc = 0x7B4EB8u;
            goto label_7b4eb8;
        }
    }
    ctx->pc = 0x7B4EB4u;
label_7b4eb4:
    // 0x7b4eb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b4eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4eb8:
    // 0x7b4eb8: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x7b4eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4ebc:
    // 0x7b4ebc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_7b4ec0:
    if (ctx->pc == 0x7B4EC0u) {
        ctx->pc = 0x7B4EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EBCu;
        // 0x7b4ec0: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4EC4u;
        goto label_7b4ec4;
    }
    ctx->pc = 0x7B4EBCu;
    {
        const bool branch_taken_0x7b4ebc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EBCu;
        // 0x7b4ec0: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4ebc) {
            ctx->pc = 0x7B4ED0u;
            goto label_7b4ed0;
        }
    }
    ctx->pc = 0x7B4EC4u;
label_7b4ec4:
    // 0x7b4ec4: 0x8c432b70  lw          $v1, 0x2B70($v0)
    ctx->pc = 0x7b4ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11120)));
label_7b4ec8:
    // 0x7b4ec8: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b4ecc:
    if (ctx->pc == 0x7B4ECCu) {
        ctx->pc = 0x7B4ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EC8u;
        // 0x7b4ecc: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4ED0u;
        goto label_7b4ed0;
    }
    ctx->pc = 0x7B4EC8u;
    {
        const bool branch_taken_0x7b4ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EC8u;
        // 0x7b4ecc: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4ec8) {
            ctx->pc = 0x7B4ED4u;
            goto label_7b4ed4;
        }
    }
    ctx->pc = 0x7B4ED0u;
label_7b4ed0:
    // 0x7b4ed0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b4ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b4ed4:
    // 0x7b4ed4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7b4ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7b4ed8:
    // 0x7b4ed8: 0x40f809  jalr        $v0
label_7b4edc:
    if (ctx->pc == 0x7B4EDCu) {
        ctx->pc = 0x7B4EE0u;
        goto label_7b4ee0;
    }
    ctx->pc = 0x7B4ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B4EE0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4ED8u, 0x7B4EE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B4EE0u;
label_7b4ee0:
    // 0x7b4ee0: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
label_7b4ee4:
    if (ctx->pc == 0x7B4EE4u) {
        ctx->pc = 0x7B4EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EE0u;
        // 0x7b4ee4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4EE8u;
        goto label_7b4ee8;
    }
    ctx->pc = 0x7B4EE0u;
    {
        const bool branch_taken_0x7b4ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b4ee0) {
            ctx->pc = 0x7B4EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4EE0u;
            // 0x7b4ee4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4F30u;
            goto label_7b4f30;
        }
    }
    ctx->pc = 0x7B4EE8u;
label_7b4ee8:
    // 0x7b4ee8: 0x8e110034  lw          $s1, 0x34($s0)
    ctx->pc = 0x7b4ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7b4eec:
    // 0x7b4eec: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x7b4eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_7b4ef0:
    // 0x7b4ef0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x7b4ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7b4ef4:
    // 0x7b4ef4: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_7b4ef8:
    if (ctx->pc == 0x7B4EF8u) {
        ctx->pc = 0x7B4EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4EF4u;
        // 0x7b4ef8: 0xae030034  sw          $v1, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4EFCu;
        goto label_7b4efc;
    }
    ctx->pc = 0x7B4EF4u;
    {
        const bool branch_taken_0x7b4ef4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b4ef4) {
            ctx->pc = 0x7B4EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B4EF4u;
            // 0x7b4ef8: 0xae030034  sw          $v1, 0x34($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B4F08u;
            goto label_7b4f08;
        }
    }
    ctx->pc = 0x7B4EFCu;
label_7b4efc:
    // 0x7b4efc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7b4efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7b4f00:
    // 0x7b4f00: 0x10000007  b           . + 4 + (0x7 << 2)
label_7b4f04:
    if (ctx->pc == 0x7B4F04u) {
        ctx->pc = 0x7B4F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F00u;
        // 0x7b4f04: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4F08u;
        goto label_7b4f08;
    }
    ctx->pc = 0x7B4F00u;
    {
        const bool branch_taken_0x7b4f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F00u;
        // 0x7b4f04: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4f00) {
            ctx->pc = 0x7B4F20u;
            goto label_7b4f20;
        }
    }
    ctx->pc = 0x7B4F08u;
label_7b4f08:
    // 0x7b4f08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b4f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b4f0c:
    // 0x7b4f0c: 0xc1ed25a  jal         func_7B4968
label_7b4f10:
    if (ctx->pc == 0x7B4F10u) {
        ctx->pc = 0x7B4F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F0Cu;
        // 0x7b4f10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4F14u;
        goto label_7b4f14;
    }
    ctx->pc = 0x7B4F0Cu;
    SET_GPR_U32(ctx, 31, 0x7B4F14u);
    ctx->pc = 0x7B4F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4F0Cu;
    // 0x7b4f10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4968u, 0x7B4F0Cu, 0x7B4F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4F14u;
label_7b4f14:
    // 0x7b4f14: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x7b4f14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_7b4f18:
    // 0x7b4f18: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x7b4f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7b4f1c:
    // 0x7b4f1c: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x7b4f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
label_7b4f20:
    // 0x7b4f20: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7b4f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7b4f24:
    // 0x7b4f24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7b4f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7b4f28:
    // 0x7b4f28: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7b4f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_7b4f2c:
    // 0x7b4f2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b4f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b4f30:
    // 0x7b4f30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b4f30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b4f34:
    // 0x7b4f34: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b4f34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b4f38:
    // 0x7b4f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b4f3c:
    // 0x7b4f3c: 0x3e00008  jr          $ra
label_7b4f40:
    if (ctx->pc == 0x7B4F40u) {
        ctx->pc = 0x7B4F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F3Cu;
        // 0x7b4f40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4F44u;
        goto label_fallthrough_0x7b4f3c;
    }
    ctx->pc = 0x7B4F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4F3Cu;
        // 0x7b4f40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b4f3c:
    ctx->pc = 0x7B4F44u;
}
