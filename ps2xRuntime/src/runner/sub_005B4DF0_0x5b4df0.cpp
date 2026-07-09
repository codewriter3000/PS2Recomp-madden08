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

// Function: sub_005B4DF0
// Address: 0x5b4df0 - 0x5b5190
void sub_005B4DF0_0x5b4df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B4DF0_0x5b4df0");
#endif

    switch (ctx->pc) {
        case 0x5b4e28u: goto label_5b4e28;
        case 0x5b4e44u: goto label_5b4e44;
        case 0x5b4e70u: goto label_5b4e70;
        case 0x5b4e80u: goto label_5b4e80;
        case 0x5b4e98u: goto label_5b4e98;
        case 0x5b4ea8u: goto label_5b4ea8;
        case 0x5b4ebcu: goto label_5b4ebc;
        case 0x5b4ed0u: goto label_5b4ed0;
        case 0x5b4ee4u: goto label_5b4ee4;
        case 0x5b4ef4u: goto label_5b4ef4;
        default: break;
    }

    ctx->pc = 0x5b4df0u;

    // 0x5b4df0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5b4df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5b4df4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5b4df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5b4df8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5b4df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5b4dfc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5b4dfcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4e00: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5b4e00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4e04: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5b4e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5b4e08: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5b4e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5b4e0c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x5b4e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4e10: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5b4e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5b4e14: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5b4e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5b4e18: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5b4e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5b4e1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b4e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b4e20: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x5B4E20u;
    SET_GPR_U32(ctx, 31, 0x5B4E28u);
    ctx->pc = 0x5B4E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4E20u;
    // 0x5b4e24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x5B4E20u, 0x5B4E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4E28u;
label_5b4e28:
    // 0x5b4e28: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5b4e28u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5b4e2c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5b4e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5b4e30: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5b4e30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5b4e34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B4E34u;
    {
        const bool branch_taken_0x5b4e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4E34u;
        // 0x5b4e38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4e34) {
            ctx->pc = 0x5B4E4Cu;
            goto label_5b4e4c;
        }
    }
    ctx->pc = 0x5B4E3Cu;
    // 0x5b4e3c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5B4E3Cu;
    SET_GPR_U32(ctx, 31, 0x5B4E44u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5B4E3Cu, 0x5B4E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4E44u;
label_5b4e44:
    // 0x5b4e44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B4E44u;
    {
        const bool branch_taken_0x5b4e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4E44u;
        // 0x5b4e48: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4e44) {
            ctx->pc = 0x5B4E50u;
            goto label_5b4e50;
        }
    }
    ctx->pc = 0x5B4E4Cu;
label_5b4e4c:
    // 0x5b4e4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5b4e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5b4e50:
    // 0x5b4e50: 0x144000c5  bnez        $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x5B4E50u;
    {
        const bool branch_taken_0x5b4e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4E50u;
        // 0x5b4e54: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4e50) {
            ctx->pc = 0x5B5168u;
            goto label_5b5168;
        }
    }
    ctx->pc = 0x5B4E58u;
    // 0x5b4e58: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x5b4e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x5b4e5c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5b4e5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x5b4e60: 0x146000c2  bnez        $v1, . + 4 + (0xC2 << 2)
    ctx->pc = 0x5B4E60u;
    {
        const bool branch_taken_0x5b4e60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4E60u;
        // 0x5b4e64: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4e60) {
            ctx->pc = 0x5B516Cu;
            goto label_5b516c;
        }
    }
    ctx->pc = 0x5B4E68u;
    // 0x5b4e68: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x5B4E68u;
    SET_GPR_U32(ctx, 31, 0x5B4E70u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x5B4E68u, 0x5B4E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4E70u;
label_5b4e70:
    // 0x5b4e70: 0x544000bd  bnel        $v0, $zero, . + 4 + (0xBD << 2)
    ctx->pc = 0x5B4E70u;
    {
        const bool branch_taken_0x5b4e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b4e70) {
            ctx->pc = 0x5B4E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4E70u;
            // 0x5b4e74: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5168u;
            goto label_5b5168;
        }
    }
    ctx->pc = 0x5B4E78u;
    // 0x5b4e78: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5B4E78u;
    SET_GPR_U32(ctx, 31, 0x5B4E80u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5B4E78u, 0x5B4E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4E80u;
label_5b4e80:
    // 0x5b4e80: 0x104000b9  beqz        $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x5B4E80u;
    {
        const bool branch_taken_0x5b4e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4E80u;
        // 0x5b4e84: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4e80) {
            ctx->pc = 0x5B5168u;
            goto label_5b5168;
        }
    }
    ctx->pc = 0x5B4E88u;
    // 0x5b4e88: 0x126000b8  beqz        $s3, . + 4 + (0xB8 << 2)
    ctx->pc = 0x5B4E88u;
    {
        const bool branch_taken_0x5b4e88 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4E88u;
        // 0x5b4e8c: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4e88) {
            ctx->pc = 0x5B516Cu;
            goto label_5b516c;
        }
    }
    ctx->pc = 0x5B4E90u;
    // 0x5b4e90: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B4E90u;
    SET_GPR_U32(ctx, 31, 0x5B4E98u);
    ctx->pc = 0x5B4E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4E90u;
    // 0x5b4e94: 0x92900001  lbu         $s0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B4E90u, 0x5B4E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4E98u;
label_5b4e98:
    // 0x5b4e98: 0x560200b3  bnel        $s0, $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x5B4E98u;
    {
        const bool branch_taken_0x5b4e98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b4e98) {
            ctx->pc = 0x5B4E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4E98u;
            // 0x5b4e9c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5168u;
            goto label_5b5168;
        }
    }
    ctx->pc = 0x5B4EA0u;
    // 0x5b4ea0: 0xc186736  jal         func_619CD8
    ctx->pc = 0x5B4EA0u;
    SET_GPR_U32(ctx, 31, 0x5B4EA8u);
    ctx->pc = 0x5B4EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4EA0u;
    // 0x5b4ea4: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x5B4EA0u, 0x5B4EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4EA8u;
label_5b4ea8:
    // 0x5b4ea8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5b4ea8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b4eac: 0x144000ae  bnez        $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x5B4EACu;
    {
        const bool branch_taken_0x5b4eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4EACu;
        // 0x5b4eb0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4eac) {
            ctx->pc = 0x5B5168u;
            goto label_5b5168;
        }
    }
    ctx->pc = 0x5B4EB4u;
    // 0x5b4eb4: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x5B4EB4u;
    SET_GPR_U32(ctx, 31, 0x5B4EBCu);
    ctx->pc = 0x5B4EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4EB4u;
    // 0x5b4eb8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x5B4EB4u, 0x5B4EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4EBCu;
label_5b4ebc:
    // 0x5b4ebc: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x5B4EBCu;
    {
        const bool branch_taken_0x5b4ebc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4EBCu;
        // 0x5b4ec0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4ebc) {
            ctx->pc = 0x5B4F1Cu;
            goto label_5b4f1c;
        }
    }
    ctx->pc = 0x5B4EC4u;
    // 0x5b4ec4: 0x26b50058  addiu       $s5, $s5, 0x58
    ctx->pc = 0x5b4ec4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 88));
    // 0x5b4ec8: 0x24500150  addiu       $s0, $v0, 0x150
    ctx->pc = 0x5b4ec8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
    // 0x5b4ecc: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x5b4eccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5b4ed0:
    // 0x5b4ed0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x5b4ed0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5b4ed4: 0x5056000e  beql        $v0, $s6, . + 4 + (0xE << 2)
    ctx->pc = 0x5B4ED4u;
    {
        const bool branch_taken_0x5b4ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x5b4ed4) {
            ctx->pc = 0x5B4ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4ED4u;
            // 0x5b4ed8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4F10u;
            goto label_5b4f10;
        }
    }
    ctx->pc = 0x5B4EDCu;
    // 0x5b4edc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B4EDCu;
    SET_GPR_U32(ctx, 31, 0x5B4EE4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B4EDCu, 0x5B4EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4EE4u;
label_5b4ee4:
    // 0x5b4ee4: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x5b4ee4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5b4ee8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b4ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4eec: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x5B4EECu;
    SET_GPR_U32(ctx, 31, 0x5B4EF4u);
    ctx->pc = 0x5B4EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4EECu;
    // 0x5b4ef0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x5B4EECu, 0x5B4EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4EF4u;
label_5b4ef4:
    // 0x5b4ef4: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x5b4ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x5b4ef8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5b4ef8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b4efc: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x5b4efcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5b4f00: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B4F00u;
    {
        const bool branch_taken_0x5b4f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b4f00) {
            ctx->pc = 0x5B4F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4F00u;
            // 0x5b4f04: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4F08u;
            goto label_5b4f08;
        }
    }
    ctx->pc = 0x5B4F08u;
label_5b4f08:
    // 0x5b4f08: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x5b4f08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5b4f0c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5b4f0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5b4f10:
    // 0x5b4f10: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x5b4f10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x5b4f14: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5B4F14u;
    {
        const bool branch_taken_0x5b4f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4F14u;
        // 0x5b4f18: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4f14) {
            ctx->pc = 0x5B4ED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b4ed0;
        }
    }
    ctx->pc = 0x5B4F1Cu;
label_5b4f1c:
    // 0x5b4f1c: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x5b4f1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b4f20: 0x54400091  bnel        $v0, $zero, . + 4 + (0x91 << 2)
    ctx->pc = 0x5B4F20u;
    {
        const bool branch_taken_0x5b4f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b4f20) {
            ctx->pc = 0x5B4F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4F20u;
            // 0x5b4f24: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5168u;
            goto label_5b5168;
        }
    }
    ctx->pc = 0x5B4F28u;
    // 0x5b4f28: 0x2623fffe  addiu       $v1, $s1, -0x2
    ctx->pc = 0x5b4f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x5b4f2c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x5b4f2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5b4f30: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x5B4F30u;
    {
        const bool branch_taken_0x5b4f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4F30u;
        // 0x5b4f34: 0x26850b98  addiu       $a1, $s4, 0xB98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 2968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4f30) {
            ctx->pc = 0x5B5060u;
            goto label_5b5060;
        }
    }
    ctx->pc = 0x5B4F38u;
    // 0x5b4f38: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b4f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5b4f3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5b4f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5b4f40: 0x2442a9a0  addiu       $v0, $v0, -0x5660
    ctx->pc = 0x5b4f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945184));
    // 0x5b4f44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b4f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b4f48: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5b4f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b4f4c: 0x800008  jr          $a0
    ctx->pc = 0x5B4F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5B4F54u: goto label_5b4f54;
            case 0x5B4F68u: goto label_5b4f68;
            case 0x5B4FA0u: goto label_5b4fa0;
            case 0x5B4FACu: goto label_5b4fac;
            case 0x5B4FECu: goto label_5b4fec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B4F4Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5B4F54u;
label_5b4f54:
    // 0x5b4f54: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5b4f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5b4f58: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b4f58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b4f5c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b4f5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b4f60: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5B4F60u;
    {
        const bool branch_taken_0x5b4f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4F60u;
        // 0x5b4f64: 0x84a30008  lh          $v1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4f60) {
            ctx->pc = 0x5B4F78u;
            goto label_5b4f78;
        }
    }
    ctx->pc = 0x5B4F68u;
label_5b4f68:
    // 0x5b4f68: 0x84a30008  lh          $v1, 0x8($a1)
    ctx->pc = 0x5b4f68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x5b4f6c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5b4f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5b4f70: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b4f70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b4f74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b4f74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b4f78:
    // 0x5b4f78: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5b4f78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b4f7c: 0x0  nop
    ctx->pc = 0x5b4f7cu;
    // NOP
    // 0x5b4f80: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b4f80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b4f84: 0x94a20008  lhu         $v0, 0x8($a1)
    ctx->pc = 0x5b4f84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x5b4f88: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b4f88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b4f8c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b4f8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b4f90: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x5b4f90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5b4f94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b4f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b4f98: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x5B4F98u;
    {
        const bool branch_taken_0x5b4f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4F98u;
        // 0x5b4f9c: 0xa4a20008  sh          $v0, 0x8($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4f98) {
            ctx->pc = 0x5B5104u;
            goto label_5b5104;
        }
    }
    ctx->pc = 0x5B4FA0u;
label_5b4fa0:
    // 0x5b4fa0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5b4fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b4fa4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x5B4FA4u;
    {
        const bool branch_taken_0x5b4fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4FA4u;
        // 0x5b4fa8: 0xa4a20008  sh          $v0, 0x8($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4fa4) {
            ctx->pc = 0x5B5104u;
            goto label_5b5104;
        }
    }
    ctx->pc = 0x5B4FACu;
label_5b4fac:
    // 0x5b4fac: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x5b4facu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b4fb0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b4fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b4fb4: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5b4fb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5b4fb8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b4fb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b4fbc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b4fbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b4fc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b4fc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b4fc4: 0x0  nop
    ctx->pc = 0x5b4fc4u;
    // NOP
    // 0x5b4fc8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b4fc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b4fcc: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x5b4fccu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b4fd0: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x5b4fd0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b4fd4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b4fd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b4fd8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b4fd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b4fdc: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x5b4fdcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5b4fe0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b4fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b4fe4: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x5B4FE4u;
    {
        const bool branch_taken_0x5b4fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4FE4u;
        // 0x5b4fe8: 0xa4a20002  sh          $v0, 0x2($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4fe4) {
            ctx->pc = 0x5B5104u;
            goto label_5b5104;
        }
    }
    ctx->pc = 0x5B4FECu;
label_5b4fec:
    // 0x5b4fec: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x5b4fecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b4ff0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x5b4ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b4ff4: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5b4ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5b4ff8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b4ff8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b4ffc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b4ffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b5000: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b5000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b5004: 0x0  nop
    ctx->pc = 0x5b5004u;
    // NOP
    // 0x5b5008: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b5008u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b500c: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x5b500cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b5010: 0xa4a40008  sh          $a0, 0x8($a1)
    ctx->pc = 0x5b5010u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x5b5014: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b5014u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b5018: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b5018u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b501c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x5b501cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5b5020: 0x84a4000a  lh          $a0, 0xA($a1)
    ctx->pc = 0x5b5020u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x5b5024: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b5024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b5028: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x5b5028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x5b502c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5b502cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5b5030: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b5030u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b5034: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x5b5034u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b5038: 0x0  nop
    ctx->pc = 0x5b5038u;
    // NOP
    // 0x5b503c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b503cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b5040: 0x94a2000a  lhu         $v0, 0xA($a1)
    ctx->pc = 0x5b5040u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x5b5044: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x5b5044u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b5048: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b5048u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b504c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b504cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b5050: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x5b5050u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5b5054: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b5054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b5058: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5B5058u;
    {
        const bool branch_taken_0x5b5058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5058u;
        // 0x5b505c: 0xa4a2000a  sh          $v0, 0xA($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5058) {
            ctx->pc = 0x5B5104u;
            goto label_5b5104;
        }
    }
    ctx->pc = 0x5B5060u;
label_5b5060:
    // 0x5b5060: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x5b5060u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b5064: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b5064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b5068: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5b5068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5b506c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b506cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b5070: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b5070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b5074: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b5074u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b5078: 0x0  nop
    ctx->pc = 0x5b5078u;
    // NOP
    // 0x5b507c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b507cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b5080: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x5b5080u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b5084: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x5b5084u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b5088: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b5088u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b508c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b508cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b5090: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x5b5090u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5b5094: 0x84a4000a  lh          $a0, 0xA($a1)
    ctx->pc = 0x5b5094u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x5b5098: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b5098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b509c: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x5b509cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x5b50a0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5b50a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5b50a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b50a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b50a8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x5b50a8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b50ac: 0x0  nop
    ctx->pc = 0x5b50acu;
    // NOP
    // 0x5b50b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b50b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b50b4: 0x94a3000a  lhu         $v1, 0xA($a1)
    ctx->pc = 0x5b50b4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x5b50b8: 0xa4a20002  sh          $v0, 0x2($a1)
    ctx->pc = 0x5b50b8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x5b50bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b50bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b50c0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b50c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b50c4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x5b50c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5b50c8: 0x84a40004  lh          $a0, 0x4($a1)
    ctx->pc = 0x5b50c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5b50cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b50ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b50d0: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5b50d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5b50d4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b50d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b50d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b50d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b50dc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x5b50dcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b50e0: 0x0  nop
    ctx->pc = 0x5b50e0u;
    // NOP
    // 0x5b50e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b50e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b50e8: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x5b50e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5b50ec: 0xa4a3000a  sh          $v1, 0xA($a1)
    ctx->pc = 0x5b50ecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b50f0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b50f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b50f4: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b50f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b50f8: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x5b50f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5b50fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5b50fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5b5100: 0xa4a20004  sh          $v0, 0x4($a1)
    ctx->pc = 0x5b5100u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 2));
label_5b5104:
    // 0x5b5104: 0x84a20008  lh          $v0, 0x8($a1)
    ctx->pc = 0x5b5104u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x5b5108: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x5b5108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x5b510c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B510Cu;
    {
        const bool branch_taken_0x5b510c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B5110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B510Cu;
        // 0x5b5110: 0x94a30008  lhu         $v1, 0x8($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b510c) {
            ctx->pc = 0x5B5118u;
            goto label_5b5118;
        }
    }
    ctx->pc = 0x5B5114u;
    // 0x5b5114: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b5114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5b5118:
    // 0x5b5118: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x5b5118u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b511c: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x5b511cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b5120: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x5b5120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x5b5124: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B5124u;
    {
        const bool branch_taken_0x5b5124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B5128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5124u;
        // 0x5b5128: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5124) {
            ctx->pc = 0x5B5130u;
            goto label_5b5130;
        }
    }
    ctx->pc = 0x5B512Cu;
    // 0x5b512c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b512cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5b5130:
    // 0x5b5130: 0x84a2000a  lh          $v0, 0xA($a1)
    ctx->pc = 0x5b5130u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x5b5134: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x5b5134u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b5138: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x5b5138u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x5b513c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B513Cu;
    {
        const bool branch_taken_0x5b513c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B5140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B513Cu;
        // 0x5b5140: 0x94a3000a  lhu         $v1, 0xA($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b513c) {
            ctx->pc = 0x5B5148u;
            goto label_5b5148;
        }
    }
    ctx->pc = 0x5B5144u;
    // 0x5b5144: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b5144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5b5148:
    // 0x5b5148: 0x84a20004  lh          $v0, 0x4($a1)
    ctx->pc = 0x5b5148u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5b514c: 0xa4a3000a  sh          $v1, 0xA($a1)
    ctx->pc = 0x5b514cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b5150: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x5b5150u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x5b5154: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B5154u;
    {
        const bool branch_taken_0x5b5154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B5158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5154u;
        // 0x5b5158: 0x94a30004  lhu         $v1, 0x4($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5154) {
            ctx->pc = 0x5B5160u;
            goto label_5b5160;
        }
    }
    ctx->pc = 0x5B515Cu;
    // 0x5b515c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b515cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5b5160:
    // 0x5b5160: 0xa4a30004  sh          $v1, 0x4($a1)
    ctx->pc = 0x5b5160u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x5b5164: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5b5164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5b5168:
    // 0x5b5168: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5b5168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5b516c:
    // 0x5b516c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5b516cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b5170: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5b5170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b5174: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5b5174u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b5178: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5b5178u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b517c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5b517cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b5180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b5180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b5184: 0x3e00008  jr          $ra
    ctx->pc = 0x5B5184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B5188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5184u;
        // 0x5b5188: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B5184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B518Cu;
    // 0x5b518c: 0x0  nop
    ctx->pc = 0x5b518cu;
    // NOP
}
