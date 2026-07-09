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

// Function: sub_006D3E30
// Address: 0x6d3e30 - 0x6d4098
void sub_006D3E30_0x6d3e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D3E30_0x6d3e30");
#endif

    switch (ctx->pc) {
        case 0x6d3ea0u: goto label_6d3ea0;
        case 0x6d3eb4u: goto label_6d3eb4;
        case 0x6d3ee0u: goto label_6d3ee0;
        case 0x6d3ef8u: goto label_6d3ef8;
        case 0x6d3f08u: goto label_6d3f08;
        case 0x6d3f24u: goto label_6d3f24;
        case 0x6d3f48u: goto label_6d3f48;
        case 0x6d3f64u: goto label_6d3f64;
        case 0x6d3f7cu: goto label_6d3f7c;
        case 0x6d3fd8u: goto label_6d3fd8;
        case 0x6d3fe8u: goto label_6d3fe8;
        case 0x6d3ff8u: goto label_6d3ff8;
        case 0x6d4008u: goto label_6d4008;
        case 0x6d4048u: goto label_6d4048;
        case 0x6d4058u: goto label_6d4058;
        case 0x6d4074u: goto label_6d4074;
        default: break;
    }

    ctx->pc = 0x6d3e30u;

label_6d3e30:
    // 0x6d3e30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d3e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d3e34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d3e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d3e38: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6d3e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6d3e3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d3e3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3e40: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d3e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d3e44: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6d3e44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3e48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6d3e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6d3e4c: 0x4800047  bltz        $a0, . + 4 + (0x47 << 2)
    ctx->pc = 0x6D3E4Cu;
    {
        const bool branch_taken_0x6d3e4c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6D3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3E4Cu;
        // 0x6d3e50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3e4c) {
            ctx->pc = 0x6D3F6Cu;
            goto label_6d3f6c;
        }
    }
    ctx->pc = 0x6D3E54u;
    // 0x6d3e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d3e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d3e58: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6D3E58u;
    {
        const bool branch_taken_0x6d3e58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D3E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3E58u;
        // 0x6d3e5c: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3e58) {
            ctx->pc = 0x6D3EA8u;
            goto label_6d3ea8;
        }
    }
    ctx->pc = 0x6D3E60u;
    // 0x6d3e60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D3E60u;
    {
        const bool branch_taken_0x6d3e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3E60u;
        // 0x6d3e64: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3e60) {
            ctx->pc = 0x6D3E78u;
            goto label_6d3e78;
        }
    }
    ctx->pc = 0x6D3E68u;
    // 0x6d3e68: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D3E68u;
    {
        const bool branch_taken_0x6d3e68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3E68u;
        // 0x6d3e6c: 0x2492fffd  addiu       $s2, $a0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3e68) {
            ctx->pc = 0x6D3E88u;
            goto label_6d3e88;
        }
    }
    ctx->pc = 0x6D3E70u;
    // 0x6d3e70: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6D3E70u;
    {
        const bool branch_taken_0x6d3e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d3e70) {
            ctx->pc = 0x6D3F00u;
            goto label_6d3f00;
        }
    }
    ctx->pc = 0x6D3E78u;
label_6d3e78:
    // 0x6d3e78: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6D3E78u;
    {
        const bool branch_taken_0x6d3e78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D3E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3E78u;
        // 0x6d3e7c: 0x2492fffd  addiu       $s2, $a0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3e78) {
            ctx->pc = 0x6D3EBCu;
            goto label_6d3ebc;
        }
    }
    ctx->pc = 0x6D3E80u;
    // 0x6d3e80: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6D3E80u;
    {
        const bool branch_taken_0x6d3e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d3e80) {
            ctx->pc = 0x6D3F00u;
            goto label_6d3f00;
        }
    }
    ctx->pc = 0x6D3E88u;
label_6d3e88:
    // 0x6d3e88: 0x32260001  andi        $a2, $s1, 0x1
    ctx->pc = 0x6d3e88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x6d3e8c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6d3e8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3e90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d3e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3e94: 0x112842  srl         $a1, $s1, 1
    ctx->pc = 0x6d3e94u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x6d3e98: 0xc197e2c  jal         func_65F8B0
    ctx->pc = 0x6D3E98u;
    SET_GPR_U32(ctx, 31, 0x6D3EA0u);
    ctx->pc = 0x6D3E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3E98u;
    // 0x6d3e9c: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F8B0u, 0x6D3E98u, 0x6D3EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3EA0u;
label_6d3ea0:
    // 0x6d3ea0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x6D3EA0u;
    {
        const bool branch_taken_0x6d3ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3EA0u;
        // 0x6d3ea4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3ea0) {
            ctx->pc = 0x6D3F80u;
            goto label_6d3f80;
        }
    }
    ctx->pc = 0x6D3EA8u;
label_6d3ea8:
    // 0x6d3ea8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6d3ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3eac: 0xc19819a  jal         func_660668
    ctx->pc = 0x6D3EACu;
    SET_GPR_U32(ctx, 31, 0x6D3EB4u);
    ctx->pc = 0x6D3EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3EACu;
    // 0x6d3eb0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660668u, 0x6D3EACu, 0x6D3EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3EB4u;
label_6d3eb4:
    // 0x6d3eb4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x6D3EB4u;
    {
        const bool branch_taken_0x6d3eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3EB4u;
        // 0x6d3eb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3eb4) {
            ctx->pc = 0x6D3F80u;
            goto label_6d3f80;
        }
    }
    ctx->pc = 0x6D3EBCu;
label_6d3ebc:
    // 0x6d3ebc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6d3ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d3ec0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6d3ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d3ec4: 0x222001b  divu        $zero, $s1, $v0
    ctx->pc = 0x6d3ec4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x6d3ec8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D3EC8u;
    {
        const bool branch_taken_0x6d3ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d3ec8) {
            ctx->pc = 0x6D3ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D3EC8u;
            // 0x6d3ecc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D3ED0u;
            goto label_6d3ed0;
        }
    }
    ctx->pc = 0x6D3ED0u;
label_6d3ed0:
    // 0x6d3ed0: 0x8012  mflo        $s0
    ctx->pc = 0x6d3ed0u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x6d3ed4: 0x8810  mfhi        $s1
    ctx->pc = 0x6d3ed4u;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x6d3ed8: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x6D3ED8u;
    SET_GPR_U32(ctx, 31, 0x6D3EE0u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x6D3ED8u, 0x6D3EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3EE0u;
label_6d3ee0:
    // 0x6d3ee0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d3ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3ee4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6d3ee4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3ee8: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x6d3ee8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6d3eec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6d3eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3ef0: 0xc1983b8  jal         func_660EE0
    ctx->pc = 0x6D3EF0u;
    SET_GPR_U32(ctx, 31, 0x6D3EF8u);
    ctx->pc = 0x6D3EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3EF0u;
    // 0x6d3ef4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660EE0u, 0x6D3EF0u, 0x6D3EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3EF8u;
label_6d3ef8:
    // 0x6d3ef8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6D3EF8u;
    {
        const bool branch_taken_0x6d3ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3EF8u;
        // 0x6d3efc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3ef8) {
            ctx->pc = 0x6D3F80u;
            goto label_6d3f80;
        }
    }
    ctx->pc = 0x6D3F00u;
label_6d3f00:
    // 0x6d3f00: 0xc198150  jal         func_660540
    ctx->pc = 0x6D3F00u;
    SET_GPR_U32(ctx, 31, 0x6D3F08u);
    ctx->pc = 0x6D3F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3F00u;
    // 0x6d3f04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660540u, 0x6D3F00u, 0x6D3F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3F08u;
label_6d3f08:
    // 0x6d3f08: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x6d3f08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6d3f0c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D3F0Cu;
    {
        const bool branch_taken_0x6d3f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3F0Cu;
        // 0x6d3f10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3f0c) {
            ctx->pc = 0x6D3F2Cu;
            goto label_6d3f2c;
        }
    }
    ctx->pc = 0x6D3F14u;
    // 0x6d3f14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6d3f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3f18: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6d3f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3f1c: 0xc1986f0  jal         func_661BC0
    ctx->pc = 0x6D3F1Cu;
    SET_GPR_U32(ctx, 31, 0x6D3F24u);
    ctx->pc = 0x6D3F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3F1Cu;
    // 0x6d3f20: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x661BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x661BC0u, 0x6D3F1Cu, 0x6D3F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3F24u;
label_6d3f24:
    // 0x6d3f24: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6D3F24u;
    {
        const bool branch_taken_0x6d3f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3F24u;
        // 0x6d3f28: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3f24) {
            ctx->pc = 0x6D3F80u;
            goto label_6d3f80;
        }
    }
    ctx->pc = 0x6D3F2Cu;
label_6d3f2c:
    // 0x6d3f2c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6d3f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d3f30: 0x222001b  divu        $zero, $s1, $v0
    ctx->pc = 0x6d3f30u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x6d3f34: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D3F34u;
    {
        const bool branch_taken_0x6d3f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d3f34) {
            ctx->pc = 0x6D3F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D3F34u;
            // 0x6d3f38: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D3F3Cu;
            goto label_6d3f3c;
        }
    }
    ctx->pc = 0x6D3F3Cu;
label_6d3f3c:
    // 0x6d3f3c: 0x8010  mfhi        $s0
    ctx->pc = 0x6d3f3cu;
    SET_GPR_U64(ctx, 16, ctx->hi);
    // 0x6d3f40: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x6D3F40u;
    SET_GPR_U32(ctx, 31, 0x6D3F48u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x6D3F40u, 0x6D3F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3F48u;
label_6d3f48:
    // 0x6d3f48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d3f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3f4c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6d3f4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3f50: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6d3f50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3f54: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6d3f54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3f58: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x6d3f58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6d3f5c: 0xc19896a  jal         func_6625A8
    ctx->pc = 0x6D3F5Cu;
    SET_GPR_U32(ctx, 31, 0x6D3F64u);
    ctx->pc = 0x6D3F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3F5Cu;
    // 0x6d3f60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6625A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6625A8u, 0x6D3F5Cu, 0x6D3F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3F64u;
label_6d3f64:
    // 0x6d3f64: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6D3F64u;
    {
        const bool branch_taken_0x6d3f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3F64u;
        // 0x6d3f68: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3f64) {
            ctx->pc = 0x6D3F80u;
            goto label_6d3f80;
        }
    }
    ctx->pc = 0x6D3F6Cu;
label_6d3f6c:
    // 0x6d3f6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6d3f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3f70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d3f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3f74: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6D3F74u;
    SET_GPR_U32(ctx, 31, 0x6D3F7Cu);
    ctx->pc = 0x6D3F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3F74u;
    // 0x6d3f78: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6D3F74u, 0x6D3F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3F7Cu;
label_6d3f7c:
    // 0x6d3f7c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d3f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6d3f80:
    // 0x6d3f80: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d3f80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d3f84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6d3f84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d3f88: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6d3f88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d3f8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d3f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d3f90: 0x3e00008  jr          $ra
    ctx->pc = 0x6D3F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D3F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3F90u;
        // 0x6d3f94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D3F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D3F98u;
    // 0x6d3f98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d3f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d3f9c: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x6d3f9cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3fa0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6d3fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6d3fa4: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x6d3fa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6d3fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d3fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d3fac: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x6D3FACu;
    {
        const bool branch_taken_0x6d3fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3FACu;
        // 0x6d3fb0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3fac) {
            ctx->pc = 0x6D407Cu;
            goto label_6d407c;
        }
    }
    ctx->pc = 0x6D3FB4u;
    // 0x6d3fb4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d3fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d3fb8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6d3fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d3fbc: 0x24429ee0  addiu       $v0, $v0, -0x6120
    ctx->pc = 0x6d3fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942432));
    // 0x6d3fc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d3fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d3fc4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d3fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d3fc8: 0x800008  jr          $a0
    ctx->pc = 0x6D3FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6D3FD0u: goto label_6d3fd0;
            case 0x6D3FE0u: goto label_6d3fe0;
            case 0x6D3FF0u: goto label_6d3ff0;
            case 0x6D4000u: goto label_6d4000;
            case 0x6D4010u: goto label_6d4010;
            case 0x6D4050u: goto label_6d4050;
            case 0x6D4060u: goto label_6d4060;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D3FC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6D3FD0u;
label_6d3fd0:
    // 0x6d3fd0: 0xc1b4edc  jal         func_6D3B70
    ctx->pc = 0x6D3FD0u;
    SET_GPR_U32(ctx, 31, 0x6D3FD8u);
    ctx->pc = 0x6D3B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3B70u, 0x6D3FD0u, 0x6D3FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3FD8u;
label_6d3fd8:
    // 0x6d3fd8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6D3FD8u;
    {
        const bool branch_taken_0x6d3fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3FD8u;
        // 0x6d3fdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3fd8) {
            ctx->pc = 0x6D4088u;
            goto label_6d4088;
        }
    }
    ctx->pc = 0x6D3FE0u;
label_6d3fe0:
    // 0x6d3fe0: 0xc1b4ede  jal         func_6D3B78
    ctx->pc = 0x6D3FE0u;
    SET_GPR_U32(ctx, 31, 0x6D3FE8u);
    ctx->pc = 0x6D3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3B78u, 0x6D3FE0u, 0x6D3FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3FE8u;
label_6d3fe8:
    // 0x6d3fe8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x6D3FE8u;
    {
        const bool branch_taken_0x6d3fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3FE8u;
        // 0x6d3fec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3fe8) {
            ctx->pc = 0x6D4088u;
            goto label_6d4088;
        }
    }
    ctx->pc = 0x6D3FF0u;
label_6d3ff0:
    // 0x6d3ff0: 0xc1b4ee0  jal         func_6D3B80
    ctx->pc = 0x6D3FF0u;
    SET_GPR_U32(ctx, 31, 0x6D3FF8u);
    ctx->pc = 0x6D3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3B80u, 0x6D3FF0u, 0x6D3FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3FF8u;
label_6d3ff8:
    // 0x6d3ff8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6D3FF8u;
    {
        const bool branch_taken_0x6d3ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3FF8u;
        // 0x6d3ffc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3ff8) {
            ctx->pc = 0x6D4088u;
            goto label_6d4088;
        }
    }
    ctx->pc = 0x6D4000u;
label_6d4000:
    // 0x6d4000: 0xc1b4ee8  jal         func_6D3BA0
    ctx->pc = 0x6D4000u;
    SET_GPR_U32(ctx, 31, 0x6D4008u);
    ctx->pc = 0x6D3BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3BA0u, 0x6D4000u, 0x6D4008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4008u;
label_6d4008:
    // 0x6d4008: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6D4008u;
    {
        const bool branch_taken_0x6d4008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4008u;
        // 0x6d400c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4008) {
            ctx->pc = 0x6D4084u;
            goto label_6d4084;
        }
    }
    ctx->pc = 0x6D4010u;
label_6d4010:
    // 0x6d4010: 0x8d88000c  lw          $t0, 0xC($t4)
    ctx->pc = 0x6d4010u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6d4014: 0x8d890010  lw          $t1, 0x10($t4)
    ctx->pc = 0x6d4014u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6d4018: 0x8d8a0014  lw          $t2, 0x14($t4)
    ctx->pc = 0x6d4018u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x6d401c: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x6d401cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6d4020: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x6d4020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6d4024: 0x8d830008  lw          $v1, 0x8($t4)
    ctx->pc = 0x6d4024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6d4028: 0x8d8b0018  lw          $t3, 0x18($t4)
    ctx->pc = 0x6d4028u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x6d402c: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x6d402cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6d4030: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x6d4030u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6d4034: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6d4034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6d4038: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6d4038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d403c: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x6d403cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6d4040: 0xc1b4eea  jal         func_6D3BA8
    ctx->pc = 0x6D4040u;
    SET_GPR_U32(ctx, 31, 0x6D4048u);
    ctx->pc = 0x6D4044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4040u;
    // 0x6d4044: 0x8d6a0008  lw          $t2, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D3BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3BA8u, 0x6D4040u, 0x6D4048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4048u;
label_6d4048:
    // 0x6d4048: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6D4048u;
    {
        const bool branch_taken_0x6d4048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4048u;
        // 0x6d404c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4048) {
            ctx->pc = 0x6D4084u;
            goto label_6d4084;
        }
    }
    ctx->pc = 0x6D4050u;
label_6d4050:
    // 0x6d4050: 0xc1b4f60  jal         func_6D3D80
    ctx->pc = 0x6D4050u;
    SET_GPR_U32(ctx, 31, 0x6D4058u);
    ctx->pc = 0x6D4054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4050u;
    // 0x6d4054: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D3D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3D80u, 0x6D4050u, 0x6D4058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4058u;
label_6d4058:
    // 0x6d4058: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6D4058u;
    {
        const bool branch_taken_0x6d4058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4058u;
        // 0x6d405c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4058) {
            ctx->pc = 0x6D4084u;
            goto label_6d4084;
        }
    }
    ctx->pc = 0x6D4060u;
label_6d4060:
    // 0x6d4060: 0x8d820008  lw          $v0, 0x8($t4)
    ctx->pc = 0x6d4060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6d4064: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6d4064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6d4068: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6d4068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d406c: 0xc1b4f8c  jal         func_6D3E30
    ctx->pc = 0x6D406Cu;
    SET_GPR_U32(ctx, 31, 0x6D4074u);
    ctx->pc = 0x6D4070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D406Cu;
    // 0x6d4070: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D3E30u;
    goto label_6d3e30;
    ctx->pc = 0x6D4074u;
label_6d4074:
    // 0x6d4074: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D4074u;
    {
        const bool branch_taken_0x6d4074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4074u;
        // 0x6d4078: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4074) {
            ctx->pc = 0x6D4088u;
            goto label_6d4088;
        }
    }
    ctx->pc = 0x6D407Cu;
label_6d407c:
    // 0x6d407c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D407Cu;
    {
        const bool branch_taken_0x6d407c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D407Cu;
        // 0x6d4080: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d407c) {
            ctx->pc = 0x6D4088u;
            goto label_6d4088;
        }
    }
    ctx->pc = 0x6D4084u;
label_6d4084:
    // 0x6d4084: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d4084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d4088:
    // 0x6d4088: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6d4088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d408c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d408cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d4090: 0x3e00008  jr          $ra
    ctx->pc = 0x6D4090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D4094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4090u;
        // 0x6d4094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D4090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D4098u;
}
