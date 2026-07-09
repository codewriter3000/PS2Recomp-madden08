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

// Function: sub_006C4E58
// Address: 0x6c4e58 - 0x6c4fd0
void sub_006C4E58_0x6c4e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C4E58_0x6c4e58");
#endif

    switch (ctx->pc) {
        case 0x6c4ec8u: goto label_6c4ec8;
        case 0x6c4ed8u: goto label_6c4ed8;
        case 0x6c4ef0u: goto label_6c4ef0;
        case 0x6c4f00u: goto label_6c4f00;
        case 0x6c4f14u: goto label_6c4f14;
        case 0x6c4f28u: goto label_6c4f28;
        case 0x6c4f44u: goto label_6c4f44;
        case 0x6c4f54u: goto label_6c4f54;
        case 0x6c4f68u: goto label_6c4f68;
        case 0x6c4f78u: goto label_6c4f78;
        default: break;
    }

    ctx->pc = 0x6c4e58u;

    // 0x6c4e58: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6c4e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6c4e5c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c4e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c4e60: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6c4e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6c4e64: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6c4e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6c4e68: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6c4e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6c4e6c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6c4e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4e70: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6c4e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6c4e74: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6c4e74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4e78: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6c4e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6c4e7c: 0x10820028  beq         $a0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x6C4E7Cu;
    {
        const bool branch_taken_0x6c4e7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C4E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4E7Cu;
        // 0x6c4e80: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4e7c) {
            ctx->pc = 0x6C4F20u;
            goto label_6c4f20;
        }
    }
    ctx->pc = 0x6C4E84u;
    // 0x6c4e84: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6c4e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6c4e88: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C4E88u;
    {
        const bool branch_taken_0x6c4e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c4e88) {
            ctx->pc = 0x6C4EA8u;
            goto label_6c4ea8;
        }
    }
    ctx->pc = 0x6C4E90u;
    // 0x6c4e90: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c4e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c4e94: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6c4e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6c4e98: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C4E98u;
    {
        const bool branch_taken_0x6c4e98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C4E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4E98u;
        // 0x6c4e9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4e98) {
            ctx->pc = 0x6C4EC0u;
            goto label_6c4ec0;
        }
    }
    ctx->pc = 0x6C4EA0u;
    // 0x6c4ea0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x6C4EA0u;
    {
        const bool branch_taken_0x6c4ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4EA0u;
        // 0x6c4ea4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4ea0) {
            ctx->pc = 0x6C4FB0u;
            goto label_6c4fb0;
        }
    }
    ctx->pc = 0x6C4EA8u;
label_6c4ea8:
    // 0x6c4ea8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c4ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c4eac: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6c4eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6c4eb0: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C4EB0u;
    {
        const bool branch_taken_0x6c4eb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C4EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4EB0u;
        // 0x6c4eb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4eb0) {
            ctx->pc = 0x6C4ED0u;
            goto label_6c4ed0;
        }
    }
    ctx->pc = 0x6C4EB8u;
    // 0x6c4eb8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x6C4EB8u;
    {
        const bool branch_taken_0x6c4eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4EB8u;
        // 0x6c4ebc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4eb8) {
            ctx->pc = 0x6C4FB0u;
            goto label_6c4fb0;
        }
    }
    ctx->pc = 0x6C4EC0u;
label_6c4ec0:
    // 0x6c4ec0: 0xc1b271e  jal         func_6C9C78
    ctx->pc = 0x6C4EC0u;
    SET_GPR_U32(ctx, 31, 0x6C4EC8u);
    ctx->pc = 0x6C9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9C78u, 0x6C4EC0u, 0x6C4EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4EC8u;
label_6c4ec8:
    // 0x6c4ec8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x6C4EC8u;
    {
        const bool branch_taken_0x6c4ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4EC8u;
        // 0x6c4ecc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4ec8) {
            ctx->pc = 0x6C4FA8u;
            goto label_6c4fa8;
        }
    }
    ctx->pc = 0x6C4ED0u;
label_6c4ed0:
    // 0x6c4ed0: 0xc1b1372  jal         func_6C4DC8
    ctx->pc = 0x6C4ED0u;
    SET_GPR_U32(ctx, 31, 0x6C4ED8u);
    ctx->pc = 0x6C4ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4ED0u;
    // 0x6c4ed4: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4DC8u, 0x6C4ED0u, 0x6C4ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4ED8u;
label_6c4ed8:
    // 0x6c4ed8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6c4ed8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4edc: 0x6400028  bltz        $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x6C4EDCu;
    {
        const bool branch_taken_0x6c4edc = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x6C4EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4EDCu;
        // 0x6c4ee0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4edc) {
            ctx->pc = 0x6C4F80u;
            goto label_6c4f80;
        }
    }
    ctx->pc = 0x6C4EE4u;
    // 0x6c4ee4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6c4ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4ee8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6C4EE8u;
    SET_GPR_U32(ctx, 31, 0x6C4EF0u);
    ctx->pc = 0x6C4EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4EE8u;
    // 0x6c4eec: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6C4EE8u, 0x6C4EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4EF0u;
label_6c4ef0:
    // 0x6c4ef0: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x6c4ef0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x6c4ef4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c4ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4ef8: 0xc1b2720  jal         func_6C9C80
    ctx->pc = 0x6C4EF8u;
    SET_GPR_U32(ctx, 31, 0x6C4F00u);
    ctx->pc = 0x6C4EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4EF8u;
    // 0x6c4efc: 0x26106340  addiu       $s0, $s0, 0x6340 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9C80u, 0x6C4EF8u, 0x6C4F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4F00u;
label_6c4f00:
    // 0x6c4f00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c4f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4f04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c4f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4f08: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6c4f08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4f0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C4F0Cu;
    SET_GPR_U32(ctx, 31, 0x6C4F14u);
    ctx->pc = 0x6C4F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4F0Cu;
    // 0x6c4f10: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C4F0Cu, 0x6C4F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4F14u;
label_6c4f14:
    // 0x6c4f14: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x6c4f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6c4f18: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6C4F18u;
    {
        const bool branch_taken_0x6c4f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4F18u;
        // 0x6c4f1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4f18) {
            ctx->pc = 0x6C4F70u;
            goto label_6c4f70;
        }
    }
    ctx->pc = 0x6C4F20u;
label_6c4f20:
    // 0x6c4f20: 0xc1b1372  jal         func_6C4DC8
    ctx->pc = 0x6C4F20u;
    SET_GPR_U32(ctx, 31, 0x6C4F28u);
    ctx->pc = 0x6C4F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4F20u;
    // 0x6c4f24: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4DC8u, 0x6C4F20u, 0x6C4F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4F28u;
label_6c4f28:
    // 0x6c4f28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6c4f28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4f2c: 0x6400014  bltz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x6C4F2Cu;
    {
        const bool branch_taken_0x6c4f2c = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x6C4F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4F2Cu;
        // 0x6c4f30: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4f2c) {
            ctx->pc = 0x6C4F80u;
            goto label_6c4f80;
        }
    }
    ctx->pc = 0x6C4F34u;
    // 0x6c4f34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6c4f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4f38: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x6c4f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x6c4f3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6C4F3Cu;
    SET_GPR_U32(ctx, 31, 0x6C4F44u);
    ctx->pc = 0x6C4F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4F3Cu;
    // 0x6c4f40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6C4F3Cu, 0x6C4F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4F44u;
label_6c4f44:
    // 0x6c4f44: 0x3c11008e  lui         $s1, 0x8E
    ctx->pc = 0x6c4f44u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)142 << 16));
    // 0x6c4f48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c4f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4f4c: 0xc1b272c  jal         func_6C9CB0
    ctx->pc = 0x6C4F4Cu;
    SET_GPR_U32(ctx, 31, 0x6C4F54u);
    ctx->pc = 0x6C4F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4F4Cu;
    // 0x6c4f50: 0x26316378  addiu       $s1, $s1, 0x6378 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 25464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9CB0u, 0x6C4F4Cu, 0x6C4F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4F54u;
label_6c4f54:
    // 0x6c4f54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c4f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4f58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c4f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4f5c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6c4f5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4f60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C4F60u;
    SET_GPR_U32(ctx, 31, 0x6C4F68u);
    ctx->pc = 0x6C4F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4F60u;
    // 0x6c4f64: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C4F60u, 0x6C4F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4F68u;
label_6c4f68:
    // 0x6c4f68: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x6c4f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6c4f6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c4f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6c4f70:
    // 0x6c4f70: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6C4F70u;
    SET_GPR_U32(ctx, 31, 0x6C4F78u);
    ctx->pc = 0x6C4F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4F70u;
    // 0x6c4f74: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6C4F70u, 0x6C4F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4F78u;
label_6c4f78:
    // 0x6c4f78: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6C4F78u;
    {
        const bool branch_taken_0x6c4f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4F78u;
        // 0x6c4f7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4f78) {
            ctx->pc = 0x6C4FACu;
            goto label_6c4fac;
        }
    }
    ctx->pc = 0x6C4F80u;
label_6c4f80:
    // 0x6c4f80: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x6c4f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6c4f84: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6c4f84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6c4f88: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6c4f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6c4f8c: 0x248792b8  addiu       $a3, $a0, -0x6D48
    ctx->pc = 0x6c4f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939320));
    // 0x6c4f90: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x6c4f90u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x9092B8u));
    // 0x6c4f94: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x6c4f94u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x9092B9u));
    // 0x6c4f98: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x6c4f98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6c4f9c: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x6c4f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x6c4fa0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C4FA0u;
    {
        const bool branch_taken_0x6c4fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4FA0u;
        // 0x6c4fa4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4fa0) {
            ctx->pc = 0x6C4FACu;
            goto label_6c4fac;
        }
    }
    ctx->pc = 0x6C4FA8u;
label_6c4fa8:
    // 0x6c4fa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c4fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c4fac:
    // 0x6c4fac: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6c4facu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_6c4fb0:
    // 0x6c4fb0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6c4fb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c4fb4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6c4fb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c4fb8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6c4fb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c4fbc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6c4fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c4fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C4FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C4FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4FC0u;
        // 0x6c4fc4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C4FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C4FC8u;
    // 0x6c4fc8: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x6c4fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x6c4fcc: 0x0  nop
    ctx->pc = 0x6c4fccu;
    // NOP
}
