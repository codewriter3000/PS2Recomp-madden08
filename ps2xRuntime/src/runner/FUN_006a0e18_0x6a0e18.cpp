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

// Function: FUN_006a0e18
// Address: 0x6a0e18 - 0x6a0ee0
void FUN_006a0e18_0x6a0e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a0e18_0x6a0e18");
#endif

    switch (ctx->pc) {
        case 0x6a0e30u: goto label_6a0e30;
        case 0x6a0e3cu: goto label_6a0e3c;
        case 0x6a0e60u: goto label_6a0e60;
        case 0x6a0e68u: goto label_6a0e68;
        case 0x6a0e84u: goto label_6a0e84;
        case 0x6a0e8cu: goto label_6a0e8c;
        case 0x6a0e94u: goto label_6a0e94;
        case 0x6a0eacu: goto label_6a0eac;
        case 0x6a0ebcu: goto label_6a0ebc;
        case 0x6a0eccu: goto label_6a0ecc;
        default: break;
    }

    ctx->pc = 0x6a0e18u;

    // 0x6a0e18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a0e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a0e1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a0e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a0e20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6a0e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0e24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a0e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a0e28: 0xc1c24a6  jal         func_709298
    ctx->pc = 0x6A0E28u;
    SET_GPR_U32(ctx, 31, 0x6A0E30u);
    ctx->pc = 0x6A0E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0E28u;
    // 0x6a0e2c: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709298u, 0x6A0E28u, 0x6A0E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0E30u;
label_6a0e30:
    // 0x6a0e30: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6a0e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a0e34: 0xc1c2366  jal         func_708D98
    ctx->pc = 0x6A0E34u;
    SET_GPR_U32(ctx, 31, 0x6A0E3Cu);
    ctx->pc = 0x6A0E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0E34u;
    // 0x6a0e38: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708D98u, 0x6A0E34u, 0x6A0E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0E3Cu;
label_6a0e3c:
    // 0x6a0e3c: 0x8f84b364  lw          $a0, -0x4C9C($gp)
    ctx->pc = 0x6a0e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947684)));
    // 0x6a0e40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a0e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0e44: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x6a0e44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6a0e48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A0E48u;
    {
        const bool branch_taken_0x6a0e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a0e48) {
            ctx->pc = 0x6A0E60u;
            goto label_6a0e60;
        }
    }
    ctx->pc = 0x6A0E50u;
    // 0x6a0e50: 0x12040003  beq         $s0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A0E50u;
    {
        const bool branch_taken_0x6a0e50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x6a0e50) {
            ctx->pc = 0x6A0E60u;
            goto label_6a0e60;
        }
    }
    ctx->pc = 0x6A0E58u;
    // 0x6a0e58: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x6A0E58u;
    SET_GPR_U32(ctx, 31, 0x6A0E60u);
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x6A0E58u, 0x6A0E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0E60u;
label_6a0e60:
    // 0x6a0e60: 0xc1f2202  jal         func_7C8808
    ctx->pc = 0x6A0E60u;
    SET_GPR_U32(ctx, 31, 0x6A0E68u);
    ctx->pc = 0x6A0E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0E60u;
    // 0x6a0e64: 0xaf90b364  sw          $s0, -0x4C9C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947684), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8808u, 0x6A0E60u, 0x6A0E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0E68u;
label_6a0e68:
    // 0x6a0e68: 0x8f84b364  lw          $a0, -0x4C9C($gp)
    ctx->pc = 0x6a0e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947684)));
    // 0x6a0e6c: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x6a0e6cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x6a0e70: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6a0e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6a0e74: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6A0E74u;
    {
        const bool branch_taken_0x6a0e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0E74u;
        // 0x6a0e78: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0e74) {
            ctx->pc = 0x6A0EC4u;
            goto label_6a0ec4;
        }
    }
    ctx->pc = 0x6A0E7Cu;
    // 0x6a0e7c: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x6A0E7Cu;
    SET_GPR_U32(ctx, 31, 0x6A0E84u);
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x6A0E7Cu, 0x6A0E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0E84u;
label_6a0e84:
    // 0x6a0e84: 0xc1f29da  jal         func_7CA768
    ctx->pc = 0x6A0E84u;
    SET_GPR_U32(ctx, 31, 0x6A0E8Cu);
    ctx->pc = 0x6A0E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0E84u;
    // 0x6a0e88: 0x8f84b364  lw          $a0, -0x4C9C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA768u, 0x6A0E84u, 0x6A0E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0E8Cu;
label_6a0e8c:
    // 0x6a0e8c: 0xc1d271a  jal         func_749C68
    ctx->pc = 0x6A0E8Cu;
    SET_GPR_U32(ctx, 31, 0x6A0E94u);
    ctx->pc = 0x6A0E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0E8Cu;
    // 0x6a0e90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C68u, 0x6A0E8Cu, 0x6A0E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0E94u;
label_6a0e94:
    // 0x6a0e94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a0e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0e98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a0e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a0e9c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A0E9Cu;
    {
        const bool branch_taken_0x6a0e9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A0EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0E9Cu;
        // 0x6a0ea0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0e9c) {
            ctx->pc = 0x6A0EB4u;
            goto label_6a0eb4;
        }
    }
    ctx->pc = 0x6A0EA4u;
    // 0x6a0ea4: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x6A0EA4u;
    SET_GPR_U32(ctx, 31, 0x6A0EACu);
    ctx->pc = 0x6A0EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0EA4u;
    // 0x6a0ea8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x6A0EA4u, 0x6A0EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0EACu;
label_6a0eac:
    // 0x6a0eac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6A0EACu;
    {
        const bool branch_taken_0x6a0eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0EACu;
        // 0x6a0eb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0eac) {
            ctx->pc = 0x6A0ED0u;
            goto label_6a0ed0;
        }
    }
    ctx->pc = 0x6A0EB4u;
label_6a0eb4:
    // 0x6a0eb4: 0xc1c21f6  jal         func_7087D8
    ctx->pc = 0x6A0EB4u;
    SET_GPR_U32(ctx, 31, 0x6A0EBCu);
    ctx->pc = 0x6A0EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0EB4u;
    // 0x6a0eb8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7087D8u, 0x6A0EB4u, 0x6A0EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0EBCu;
label_6a0ebc:
    // 0x6a0ebc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A0EBCu;
    {
        const bool branch_taken_0x6a0ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0EBCu;
        // 0x6a0ec0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0ebc) {
            ctx->pc = 0x6A0ED0u;
            goto label_6a0ed0;
        }
    }
    ctx->pc = 0x6A0EC4u;
label_6a0ec4:
    // 0x6a0ec4: 0xc1c21f6  jal         func_7087D8
    ctx->pc = 0x6A0EC4u;
    SET_GPR_U32(ctx, 31, 0x6A0ECCu);
    ctx->pc = 0x6A0EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0EC4u;
    // 0x6a0ec8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7087D8u, 0x6A0EC4u, 0x6A0ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0ECCu;
label_6a0ecc:
    // 0x6a0ecc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6a0eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6a0ed0:
    // 0x6a0ed0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a0ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a0ed4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a0ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a0ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A0EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0ED8u;
        // 0x6a0edc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0EE0u;
}
