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

// Function: sub_007F5DC0
// Address: 0x7f5dc0 - 0x7f5f70
void sub_007F5DC0_0x7f5dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F5DC0_0x7f5dc0");
#endif

    switch (ctx->pc) {
        case 0x7f5decu: goto label_7f5dec;
        case 0x7f5dfcu: goto label_7f5dfc;
        case 0x7f5e64u: goto label_7f5e64;
        case 0x7f5e70u: goto label_7f5e70;
        case 0x7f5e80u: goto label_7f5e80;
        case 0x7f5eb4u: goto label_7f5eb4;
        case 0x7f5ec0u: goto label_7f5ec0;
        case 0x7f5f0cu: goto label_7f5f0c;
        case 0x7f5f18u: goto label_7f5f18;
        case 0x7f5f24u: goto label_7f5f24;
        case 0x7f5f34u: goto label_7f5f34;
        case 0x7f5f50u: goto label_7f5f50;
        default: break;
    }

    ctx->pc = 0x7f5dc0u;

    // 0x7f5dc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f5dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f5dc4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f5dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f5dc8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f5dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f5dcc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f5dccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5dd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f5dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7f5dd4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f5dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7f5dd8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7f5dd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f5ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f5de0: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x7f5de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7f5de4: 0xc1ecefe  jal         func_7B3BF8
    ctx->pc = 0x7F5DE4u;
    SET_GPR_U32(ctx, 31, 0x7F5DECu);
    ctx->pc = 0x7F5DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5DE4u;
    // 0x7f5de8: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3BF8u, 0x7F5DE4u, 0x7F5DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5DECu;
label_7f5dec:
    // 0x7f5dec: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x7f5decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7f5df0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f5df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5df4: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x7F5DF4u;
    SET_GPR_U32(ctx, 31, 0x7F5DFCu);
    ctx->pc = 0x7F5DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5DF4u;
    // 0x7f5df8: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x7F5DF4u, 0x7F5DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5DFCu;
label_7f5dfc:
    // 0x7f5dfc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7f5dfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5e00: 0x12200031  beqz        $s1, . + 4 + (0x31 << 2)
    ctx->pc = 0x7F5E00u;
    {
        const bool branch_taken_0x7f5e00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5E00u;
        // 0x7f5e04: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5e00) {
            ctx->pc = 0x7F5EC8u;
            goto label_7f5ec8;
        }
    }
    ctx->pc = 0x7F5E08u;
    // 0x7f5e08: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7f5e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f5e0c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7f5e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7f5e10: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x7F5E10u;
    {
        const bool branch_taken_0x7f5e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f5e10) {
            ctx->pc = 0x7F5EC8u;
            goto label_7f5ec8;
        }
    }
    ctx->pc = 0x7F5E18u;
    // 0x7f5e18: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x7f5e18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f5e1c: 0x1260001a  beqz        $s3, . + 4 + (0x1A << 2)
    ctx->pc = 0x7F5E1Cu;
    {
        const bool branch_taken_0x7f5e1c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5E1Cu;
        // 0x7f5e20: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5e1c) {
            ctx->pc = 0x7F5E88u;
            goto label_7f5e88;
        }
    }
    ctx->pc = 0x7F5E24u;
    // 0x7f5e24: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7f5e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7f5e28: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7f5e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7f5e2c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7F5E2Cu;
    {
        const bool branch_taken_0x7f5e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F5E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5E2Cu;
        // 0x7f5e30: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5e2c) {
            ctx->pc = 0x7F5E8Cu;
            goto label_7f5e8c;
        }
    }
    ctx->pc = 0x7F5E34u;
    // 0x7f5e34: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x7f5e34u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7f5e38: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x7f5e38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7f5e3c: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x7f5e3cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f5e40: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7f5e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7f5e44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7f5e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7f5e48: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x7f5e48u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f5e4c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7f5e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f5e50: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x7f5e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7f5e54: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x7f5e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x7f5e58: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x7f5e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7f5e5c: 0xc1ed1be  jal         func_7B46F8
    ctx->pc = 0x7F5E5Cu;
    SET_GPR_U32(ctx, 31, 0x7F5E64u);
    ctx->pc = 0x7F5E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5E5Cu;
    // 0x7f5e60: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B46F8u, 0x7F5E5Cu, 0x7F5E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5E64u;
label_7f5e64:
    // 0x7f5e64: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x7f5e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7f5e68: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7F5E68u;
    SET_GPR_U32(ctx, 31, 0x7F5E70u);
    ctx->pc = 0x7F5E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5E68u;
    // 0x7f5e6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7F5E68u, 0x7F5E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5E70u;
label_7f5e70:
    // 0x7f5e70: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x7f5e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7f5e74: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x7f5e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7f5e78: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7F5E78u;
    SET_GPR_U32(ctx, 31, 0x7F5E80u);
    ctx->pc = 0x7F5E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5E78u;
    // 0x7f5e7c: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7F5E78u, 0x7F5E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5E80u;
label_7f5e80:
    // 0x7f5e80: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7F5E80u;
    {
        const bool branch_taken_0x7f5e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5E80u;
        // 0x7f5e84: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5e80) {
            ctx->pc = 0x7F5F04u;
            goto label_7f5f04;
        }
    }
    ctx->pc = 0x7F5E88u;
label_7f5e88:
    // 0x7f5e88: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7f5e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7f5e8c:
    // 0x7f5e8c: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x7f5e8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f5e90: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x7f5e90u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7f5e94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7f5e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7f5e98: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x7f5e98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f5e9c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7f5e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f5ea0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7f5ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7f5ea4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x7f5ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x7f5ea8: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x7f5ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7f5eac: 0xc1ed1be  jal         func_7B46F8
    ctx->pc = 0x7F5EACu;
    SET_GPR_U32(ctx, 31, 0x7F5EB4u);
    ctx->pc = 0x7F5EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5EACu;
    // 0x7f5eb0: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B46F8u, 0x7F5EACu, 0x7F5EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5EB4u;
label_7f5eb4:
    // 0x7f5eb4: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x7f5eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7f5eb8: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7F5EB8u;
    SET_GPR_U32(ctx, 31, 0x7F5EC0u);
    ctx->pc = 0x7F5EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5EB8u;
    // 0x7f5ebc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7F5EB8u, 0x7F5EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5EC0u;
label_7f5ec0:
    // 0x7f5ec0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7F5EC0u;
    {
        const bool branch_taken_0x7f5ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5EC0u;
        // 0x7f5ec4: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5ec0) {
            ctx->pc = 0x7F5F1Cu;
            goto label_7f5f1c;
        }
    }
    ctx->pc = 0x7F5EC8u;
label_7f5ec8:
    // 0x7f5ec8: 0x12600018  beqz        $s3, . + 4 + (0x18 << 2)
    ctx->pc = 0x7F5EC8u;
    {
        const bool branch_taken_0x7f5ec8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f5ec8) {
            ctx->pc = 0x7F5F2Cu;
            goto label_7f5f2c;
        }
    }
    ctx->pc = 0x7F5ED0u;
    // 0x7f5ed0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x7f5ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7f5ed4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7f5ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f5ed8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7f5ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7f5edc: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x7F5EDCu;
    {
        const bool branch_taken_0x7f5edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7f5edc) {
            ctx->pc = 0x7F5F2Cu;
            goto label_7f5f2c;
        }
    }
    ctx->pc = 0x7F5EE4u;
    // 0x7f5ee4: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x7f5ee4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7f5ee8: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x7f5ee8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f5eec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7f5eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7f5ef0: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x7f5ef0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f5ef4: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7f5ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7f5ef8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7f5ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7f5efc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x7f5efcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x7f5f00: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x7f5f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_7f5f04:
    // 0x7f5f04: 0xc1ed1be  jal         func_7B46F8
    ctx->pc = 0x7F5F04u;
    SET_GPR_U32(ctx, 31, 0x7F5F0Cu);
    ctx->pc = 0x7F5F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5F04u;
    // 0x7f5f08: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B46F8u, 0x7F5F04u, 0x7F5F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5F0Cu;
label_7f5f0c:
    // 0x7f5f0c: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x7f5f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7f5f10: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7F5F10u;
    SET_GPR_U32(ctx, 31, 0x7F5F18u);
    ctx->pc = 0x7F5F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5F10u;
    // 0x7f5f14: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7F5F10u, 0x7F5F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5F18u;
label_7f5f18:
    // 0x7f5f18: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x7f5f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_7f5f1c:
    // 0x7f5f1c: 0xc1ececc  jal         func_7B3B30
    ctx->pc = 0x7F5F1Cu;
    SET_GPR_U32(ctx, 31, 0x7F5F24u);
    ctx->pc = 0x7F5F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5F1Cu;
    // 0x7f5f20: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B30u, 0x7F5F1Cu, 0x7F5F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5F24u;
label_7f5f24:
    // 0x7f5f24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7F5F24u;
    {
        const bool branch_taken_0x7f5f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5F24u;
        // 0x7f5f28: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5f24) {
            ctx->pc = 0x7F5F3Cu;
            goto label_7f5f3c;
        }
    }
    ctx->pc = 0x7F5F2Cu;
label_7f5f2c:
    // 0x7f5f2c: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7F5F2Cu;
    SET_GPR_U32(ctx, 31, 0x7F5F34u);
    ctx->pc = 0x7F5F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5F2Cu;
    // 0x7f5f30: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7F5F2Cu, 0x7F5F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5F34u;
label_7f5f34:
    // 0x7f5f34: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x7f5f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x7f5f38: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7f5f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7f5f3c:
    // 0x7f5f3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f5f3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5f40: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x7f5f40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x7f5f44: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x7f5f44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7f5f48: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7F5F48u;
    SET_GPR_U32(ctx, 31, 0x7F5F50u);
    ctx->pc = 0x7F5F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5F48u;
    // 0x7f5f4c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7F5F48u, 0x7F5F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5F50u;
label_7f5f50:
    // 0x7f5f50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f5f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f5f54: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f5f54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f5f58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f5f58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f5f5c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f5f5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f5f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f5f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f5f64: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5F64u;
        // 0x7f5f68: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5F6Cu;
    // 0x7f5f6c: 0x0  nop
    ctx->pc = 0x7f5f6cu;
    // NOP
}
