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

// Function: sub_00350E20
// Address: 0x350e20 - 0x350ee8
void sub_00350E20_0x350e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00350E20_0x350e20");
#endif

    switch (ctx->pc) {
        case 0x350e20u: goto label_350e20;
        case 0x350e24u: goto label_350e24;
        case 0x350e28u: goto label_350e28;
        case 0x350e2cu: goto label_350e2c;
        case 0x350e30u: goto label_350e30;
        case 0x350e34u: goto label_350e34;
        case 0x350e38u: goto label_350e38;
        case 0x350e3cu: goto label_350e3c;
        case 0x350e40u: goto label_350e40;
        case 0x350e44u: goto label_350e44;
        case 0x350e48u: goto label_350e48;
        case 0x350e4cu: goto label_350e4c;
        case 0x350e50u: goto label_350e50;
        case 0x350e54u: goto label_350e54;
        case 0x350e58u: goto label_350e58;
        case 0x350e5cu: goto label_350e5c;
        case 0x350e60u: goto label_350e60;
        case 0x350e64u: goto label_350e64;
        case 0x350e68u: goto label_350e68;
        case 0x350e6cu: goto label_350e6c;
        case 0x350e70u: goto label_350e70;
        case 0x350e74u: goto label_350e74;
        case 0x350e78u: goto label_350e78;
        case 0x350e7cu: goto label_350e7c;
        case 0x350e80u: goto label_350e80;
        case 0x350e84u: goto label_350e84;
        case 0x350e88u: goto label_350e88;
        case 0x350e8cu: goto label_350e8c;
        case 0x350e90u: goto label_350e90;
        case 0x350e94u: goto label_350e94;
        case 0x350e98u: goto label_350e98;
        case 0x350e9cu: goto label_350e9c;
        case 0x350ea0u: goto label_350ea0;
        case 0x350ea4u: goto label_350ea4;
        case 0x350ea8u: goto label_350ea8;
        case 0x350eacu: goto label_350eac;
        case 0x350eb0u: goto label_350eb0;
        case 0x350eb4u: goto label_350eb4;
        case 0x350eb8u: goto label_350eb8;
        case 0x350ebcu: goto label_350ebc;
        case 0x350ec0u: goto label_350ec0;
        case 0x350ec4u: goto label_350ec4;
        case 0x350ec8u: goto label_350ec8;
        case 0x350eccu: goto label_350ecc;
        case 0x350ed0u: goto label_350ed0;
        case 0x350ed4u: goto label_350ed4;
        case 0x350ed8u: goto label_350ed8;
        case 0x350edcu: goto label_350edc;
        case 0x350ee0u: goto label_350ee0;
        case 0x350ee4u: goto label_350ee4;
        default: break;
    }

    ctx->pc = 0x350e20u;

label_350e20:
    // 0x350e20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x350e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_350e24:
    // 0x350e24: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x350e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_350e28:
    // 0x350e28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x350e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_350e2c:
    // 0x350e2c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x350e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_350e30:
    // 0x350e30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x350e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_350e34:
    // 0x350e34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x350e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_350e38:
    // 0x350e38: 0xc0d4430  jal         func_3510C0
label_350e3c:
    if (ctx->pc == 0x350E3Cu) {
        ctx->pc = 0x350E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350E38u;
        // 0x350e3c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350E40u;
        goto label_350e40;
    }
    ctx->pc = 0x350E38u;
    SET_GPR_U32(ctx, 31, 0x350E40u);
    ctx->pc = 0x350E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350E38u;
    // 0x350e3c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x350E38u, 0x350E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350E40u;
label_350e40:
    // 0x350e40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x350e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350e44:
    // 0x350e44: 0x52000022  beql        $s0, $zero, . + 4 + (0x22 << 2)
label_350e48:
    if (ctx->pc == 0x350E48u) {
        ctx->pc = 0x350E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350E44u;
        // 0x350e48: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350E4Cu;
        goto label_350e4c;
    }
    ctx->pc = 0x350E44u;
    {
        const bool branch_taken_0x350e44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x350e44) {
            ctx->pc = 0x350E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350E44u;
            // 0x350e48: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350ED0u;
            goto label_350ed0;
        }
    }
    ctx->pc = 0x350E4Cu;
label_350e4c:
    // 0x350e4c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x350e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_350e50:
    // 0x350e50: 0xc115d28  jal         func_4574A0
label_350e54:
    if (ctx->pc == 0x350E54u) {
        ctx->pc = 0x350E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350E50u;
        // 0x350e54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350E58u;
        goto label_350e58;
    }
    ctx->pc = 0x350E50u;
    SET_GPR_U32(ctx, 31, 0x350E58u);
    ctx->pc = 0x350E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350E50u;
    // 0x350e54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x350E50u, 0x350E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350E58u;
label_350e58:
    // 0x350e58: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x350e58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_350e5c:
    // 0x350e5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x350e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_350e60:
    // 0x350e60: 0xc0d3e16  jal         func_34F858
label_350e64:
    if (ctx->pc == 0x350E64u) {
        ctx->pc = 0x350E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350E60u;
        // 0x350e64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350E68u;
        goto label_350e68;
    }
    ctx->pc = 0x350E60u;
    SET_GPR_U32(ctx, 31, 0x350E68u);
    ctx->pc = 0x350E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350E60u;
    // 0x350e64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F858u, 0x350E60u, 0x350E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350E68u;
label_350e68:
    // 0x350e68: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x350e68u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_350e6c:
    // 0x350e6c: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
label_350e70:
    if (ctx->pc == 0x350E70u) {
        ctx->pc = 0x350E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350E6Cu;
        // 0x350e70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350E74u;
        goto label_350e74;
    }
    ctx->pc = 0x350E6Cu;
    {
        const bool branch_taken_0x350e6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x350E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350E6Cu;
        // 0x350e70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350e6c) {
            ctx->pc = 0x350EB8u;
            goto label_350eb8;
        }
    }
    ctx->pc = 0x350E74u;
label_350e74:
    // 0x350e74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x350e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_350e78:
    // 0x350e78: 0xc117016  jal         func_45C058
label_350e7c:
    if (ctx->pc == 0x350E7Cu) {
        ctx->pc = 0x350E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350E78u;
        // 0x350e7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350E80u;
        goto label_350e80;
    }
    ctx->pc = 0x350E78u;
    SET_GPR_U32(ctx, 31, 0x350E80u);
    ctx->pc = 0x350E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350E78u;
    // 0x350e7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x350E78u, 0x350E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350E80u;
label_350e80:
    // 0x350e80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x350e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_350e84:
    // 0x350e84: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x350e84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_350e88:
    // 0x350e88: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x350e88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_350e8c:
    // 0x350e8c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x350e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_350e90:
    // 0x350e90: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x350e90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_350e94:
    // 0x350e94: 0x2445000c  addiu       $a1, $v0, 0xC
    ctx->pc = 0x350e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_350e98:
    // 0x350e98: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x350e98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_350e9c:
    // 0x350e9c: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x350e9cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_350ea0:
    // 0x350ea0: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x350ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_350ea4:
    // 0x350ea4: 0x60f809  jalr        $v1
label_350ea8:
    if (ctx->pc == 0x350EA8u) {
        ctx->pc = 0x350EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350EA4u;
        // 0x350ea8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350EACu;
        goto label_350eac;
    }
    ctx->pc = 0x350EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x350EACu);
        ctx->pc = 0x350EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350EA4u;
        // 0x350ea8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350EA4u, 0x350EACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350EACu;
label_350eac:
    // 0x350eac: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x350eacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_350eb0:
    // 0x350eb0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_350eb4:
    if (ctx->pc == 0x350EB4u) {
        ctx->pc = 0x350EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350EB0u;
        // 0x350eb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350EB8u;
        goto label_350eb8;
    }
    ctx->pc = 0x350EB0u;
    {
        const bool branch_taken_0x350eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x350EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350EB0u;
        // 0x350eb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350eb0) {
            ctx->pc = 0x350E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_350e78;
        }
    }
    ctx->pc = 0x350EB8u;
label_350eb8:
    // 0x350eb8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x350eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_350ebc:
    // 0x350ebc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_350ec0:
    if (ctx->pc == 0x350EC0u) {
        ctx->pc = 0x350EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350EBCu;
        // 0x350ec0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350EC4u;
        goto label_350ec4;
    }
    ctx->pc = 0x350EBCu;
    {
        const bool branch_taken_0x350ebc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x350EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350EBCu;
        // 0x350ec0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350ebc) {
            ctx->pc = 0x350ED0u;
            goto label_350ed0;
        }
    }
    ctx->pc = 0x350EC4u;
label_350ec4:
    // 0x350ec4: 0xc115d3c  jal         func_4574F0
label_350ec8:
    if (ctx->pc == 0x350EC8u) {
        ctx->pc = 0x350ECCu;
        goto label_350ecc;
    }
    ctx->pc = 0x350EC4u;
    SET_GPR_U32(ctx, 31, 0x350ECCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x350EC4u, 0x350ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350ECCu;
label_350ecc:
    // 0x350ecc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x350eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_350ed0:
    // 0x350ed0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x350ed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_350ed4:
    // 0x350ed4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x350ed4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_350ed8:
    // 0x350ed8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x350ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_350edc:
    // 0x350edc: 0x3e00008  jr          $ra
label_350ee0:
    if (ctx->pc == 0x350EE0u) {
        ctx->pc = 0x350EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350EDCu;
        // 0x350ee0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350EE4u;
        goto label_350ee4;
    }
    ctx->pc = 0x350EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x350EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350EDCu;
        // 0x350ee0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x350EE4u;
label_350ee4:
    // 0x350ee4: 0x0  nop
    ctx->pc = 0x350ee4u;
    // NOP
}
