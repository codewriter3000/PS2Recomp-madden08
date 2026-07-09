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

// Function: sub_0029D0B8
// Address: 0x29d0b8 - 0x29d1e8
void sub_0029D0B8_0x29d0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D0B8_0x29d0b8");
#endif

    switch (ctx->pc) {
        case 0x29d10cu: goto label_29d10c;
        case 0x29d114u: goto label_29d114;
        case 0x29d124u: goto label_29d124;
        case 0x29d13cu: goto label_29d13c;
        case 0x29d144u: goto label_29d144;
        case 0x29d150u: goto label_29d150;
        case 0x29d15cu: goto label_29d15c;
        case 0x29d174u: goto label_29d174;
        case 0x29d1a8u: goto label_29d1a8;
        case 0x29d1d4u: goto label_29d1d4;
        default: break;
    }

    ctx->pc = 0x29d0b8u;

    // 0x29d0b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x29d0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29d0bc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x29d0bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x29d0c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x29d0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x29d0c4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x29d0c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x29d0c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29d0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29d0cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29d0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29d0d0: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x29D0D0u;
    {
        const bool branch_taken_0x29d0d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x29D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D0D0u;
        // 0x29d0d4: 0x30c7ffff  andi        $a3, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d0d0) {
            ctx->pc = 0x29D17Cu;
            goto label_29d17c;
        }
    }
    ctx->pc = 0x29D0D8u;
    // 0x29d0d8: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x29d0d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x29d0dc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x29D0DCu;
    {
        const bool branch_taken_0x29d0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d0dc) {
            ctx->pc = 0x29D0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D0DCu;
            // 0x29d0e0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D0F4u;
            goto label_29d0f4;
        }
    }
    ctx->pc = 0x29D0E4u;
    // 0x29d0e4: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29D0E4u;
    {
        const bool branch_taken_0x29d0e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D0E4u;
        // 0x29d0e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d0e4) {
            ctx->pc = 0x29D104u;
            goto label_29d104;
        }
    }
    ctx->pc = 0x29D0ECu;
    // 0x29d0ec: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x29D0ECu;
    {
        const bool branch_taken_0x29d0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D0ECu;
        // 0x29d0f0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d0ec) {
            ctx->pc = 0x29D1DCu;
            goto label_29d1dc;
        }
    }
    ctx->pc = 0x29D0F4u;
label_29d0f4:
    // 0x29d0f4: 0x10820023  beq         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x29D0F4u;
    {
        const bool branch_taken_0x29d0f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x29D0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D0F4u;
        // 0x29d0f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d0f4) {
            ctx->pc = 0x29D184u;
            goto label_29d184;
        }
    }
    ctx->pc = 0x29D0FCu;
    // 0x29d0fc: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x29D0FCu;
    {
        const bool branch_taken_0x29d0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D0FCu;
        // 0x29d100: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d0fc) {
            ctx->pc = 0x29D1DCu;
            goto label_29d1dc;
        }
    }
    ctx->pc = 0x29D104u;
label_29d104:
    // 0x29d104: 0xc0a747a  jal         func_29D1E8
    ctx->pc = 0x29D104u;
    SET_GPR_U32(ctx, 31, 0x29D10Cu);
    ctx->pc = 0x29D108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D104u;
    // 0x29d108: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D1E8u, 0x29D104u, 0x29D10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D10Cu;
label_29d10c:
    // 0x29d10c: 0xc0a74fc  jal         func_29D3F0
    ctx->pc = 0x29D10Cu;
    SET_GPR_U32(ctx, 31, 0x29D114u);
    ctx->pc = 0x29D110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D10Cu;
    // 0x29d110: 0xaf82fd44  sw          $v0, -0x2BC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966596), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D3F0u, 0x29D10Cu, 0x29D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D114u;
label_29d114:
    // 0x29d114: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29D114u;
    {
        const bool branch_taken_0x29d114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D114u;
        // 0x29d118: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d114) {
            ctx->pc = 0x29D128u;
            goto label_29d128;
        }
    }
    ctx->pc = 0x29D11Cu;
    // 0x29d11c: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x29D11Cu;
    SET_GPR_U32(ctx, 31, 0x29D124u);
    ctx->pc = 0x29D120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D11Cu;
    // 0x29d120: 0x8f84fd44  lw          $a0, -0x2BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x29D11Cu, 0x29D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D124u;
label_29d124:
    // 0x29d124: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x29d124u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
label_29d128:
    // 0x29d128: 0x8e026080  lw          $v0, 0x6080($s0)
    ctx->pc = 0x29d128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24704)));
    // 0x29d12c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29D12Cu;
    {
        const bool branch_taken_0x29d12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d12c) {
            ctx->pc = 0x29D13Cu;
            goto label_29d13c;
        }
    }
    ctx->pc = 0x29D134u;
    // 0x29d134: 0xc0a72aa  jal         func_29CAA8
    ctx->pc = 0x29D134u;
    SET_GPR_U32(ctx, 31, 0x29D13Cu);
    ctx->pc = 0x29CAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CAA8u, 0x29D134u, 0x29D13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D13Cu;
label_29d13c:
    // 0x29d13c: 0xc0a7296  jal         func_29CA58
    ctx->pc = 0x29D13Cu;
    SET_GPR_U32(ctx, 31, 0x29D144u);
    ctx->pc = 0x29D140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D13Cu;
    // 0x29d140: 0x8f84fd44  lw          $a0, -0x2BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29CA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CA58u, 0x29D13Cu, 0x29D144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D144u;
label_29d144:
    // 0x29d144: 0x8e046080  lw          $a0, 0x6080($s0)
    ctx->pc = 0x29d144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24704)));
    // 0x29d148: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x29D148u;
    SET_GPR_U32(ctx, 31, 0x29D150u);
    ctx->pc = 0x29D14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D148u;
    // 0x29d14c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x29D148u, 0x29D150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D150u;
label_29d150:
    // 0x29d150: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x29d150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29d154: 0xc0a730c  jal         func_29CC30
    ctx->pc = 0x29D154u;
    SET_GPR_U32(ctx, 31, 0x29D15Cu);
    ctx->pc = 0x29D158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D154u;
    // 0x29d158: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29CC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CC30u, 0x29D154u, 0x29D15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D15Cu;
label_29d15c:
    // 0x29d15c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x29d15cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29d160: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x29d160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x29d164: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x29D164u;
    {
        const bool branch_taken_0x29d164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D164u;
        // 0x29d168: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d164) {
            ctx->pc = 0x29D1D8u;
            goto label_29d1d8;
        }
    }
    ctx->pc = 0x29D16Cu;
    // 0x29d16c: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x29D16Cu;
    SET_GPR_U32(ctx, 31, 0x29D174u);
    ctx->pc = 0x29D170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D16Cu;
    // 0x29d170: 0x8f84fd44  lw          $a0, -0x2BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x29D16Cu, 0x29D174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D174u;
label_29d174:
    // 0x29d174: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x29D174u;
    {
        const bool branch_taken_0x29d174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D174u;
        // 0x29d178: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d174) {
            ctx->pc = 0x29D1D8u;
            goto label_29d1d8;
        }
    }
    ctx->pc = 0x29D17Cu;
label_29d17c:
    // 0x29d17c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x29D17Cu;
    {
        const bool branch_taken_0x29d17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D17Cu;
        // 0x29d180: 0xaf87fd48  sw          $a3, -0x2B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294966600), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d17c) {
            ctx->pc = 0x29D1D4u;
            goto label_29d1d4;
        }
    }
    ctx->pc = 0x29D184u;
label_29d184:
    // 0x29d184: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x29D184u;
    {
        const bool branch_taken_0x29d184 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x29D188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D184u;
        // 0x29d188: 0xaf87fd4c  sw          $a3, -0x2B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294966604), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d184) {
            ctx->pc = 0x29D1B0u;
            goto label_29d1b0;
        }
    }
    ctx->pc = 0x29D18Cu;
    // 0x29d18c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29d18cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29d190: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29d190u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x29d194: 0x8cc6d4d8  lw          $a2, -0x2B28($a2)
    ctx->pc = 0x29d194u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x90D4D8u));
    // 0x29d198: 0x8f88fd44  lw          $t0, -0x2BC($gp)
    ctx->pc = 0x29d198u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    // 0x29d19c: 0x24a5b420  addiu       $a1, $a1, -0x4BE0
    ctx->pc = 0x29d19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947872));
    // 0x29d1a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29D1A0u;
    SET_GPR_U32(ctx, 31, 0x29D1A8u);
    ctx->pc = 0x29D1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D1A0u;
    // 0x29d1a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29D1A0u, 0x29D1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D1A8u;
label_29d1a8:
    // 0x29d1a8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29D1A8u;
    {
        const bool branch_taken_0x29d1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D1A8u;
        // 0x29d1ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d1a8) {
            ctx->pc = 0x29D1D8u;
            goto label_29d1d8;
        }
    }
    ctx->pc = 0x29D1B0u;
label_29d1b0:
    // 0x29d1b0: 0x14a30009  bne         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x29D1B0u;
    {
        const bool branch_taken_0x29d1b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x29D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D1B0u;
        // 0x29d1b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d1b0) {
            ctx->pc = 0x29D1D8u;
            goto label_29d1d8;
        }
    }
    ctx->pc = 0x29D1B8u;
    // 0x29d1b8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29d1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29d1bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29d1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x29d1c0: 0x8cc6d4dc  lw          $a2, -0x2B24($a2)
    ctx->pc = 0x29d1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x90D4DCu));
    // 0x29d1c4: 0x8f88fd44  lw          $t0, -0x2BC($gp)
    ctx->pc = 0x29d1c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    // 0x29d1c8: 0x24a5b420  addiu       $a1, $a1, -0x4BE0
    ctx->pc = 0x29d1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947872));
    // 0x29d1cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29D1CCu;
    SET_GPR_U32(ctx, 31, 0x29D1D4u);
    ctx->pc = 0x29D1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D1CCu;
    // 0x29d1d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29D1CCu, 0x29D1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D1D4u;
label_29d1d4:
    // 0x29d1d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x29d1d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_29d1d8:
    // 0x29d1d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29d1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_29d1dc:
    // 0x29d1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x29D1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D1DCu;
        // 0x29d1e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D1E4u;
    // 0x29d1e4: 0x0  nop
    ctx->pc = 0x29d1e4u;
    // NOP
}
