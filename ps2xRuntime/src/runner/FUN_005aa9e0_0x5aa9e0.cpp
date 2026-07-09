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

// Function: FUN_005aa9e0
// Address: 0x5aa9e0 - 0x5aadb0
void FUN_005aa9e0_0x5aa9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005aa9e0_0x5aa9e0");
#endif

    switch (ctx->pc) {
        case 0x5aaa0cu: goto label_5aaa0c;
        case 0x5aaa50u: goto label_5aaa50;
        case 0x5aaa60u: goto label_5aaa60;
        case 0x5aaa70u: goto label_5aaa70;
        case 0x5aaa80u: goto label_5aaa80;
        case 0x5aaa90u: goto label_5aaa90;
        case 0x5aaaa0u: goto label_5aaaa0;
        case 0x5aaae4u: goto label_5aaae4;
        case 0x5aab10u: goto label_5aab10;
        case 0x5aab20u: goto label_5aab20;
        case 0x5aab74u: goto label_5aab74;
        case 0x5aab8cu: goto label_5aab8c;
        case 0x5aabc8u: goto label_5aabc8;
        case 0x5aabe8u: goto label_5aabe8;
        case 0x5aac14u: goto label_5aac14;
        case 0x5aac38u: goto label_5aac38;
        case 0x5aac48u: goto label_5aac48;
        case 0x5aac50u: goto label_5aac50;
        case 0x5aac60u: goto label_5aac60;
        case 0x5aac68u: goto label_5aac68;
        case 0x5aac80u: goto label_5aac80;
        case 0x5aac90u: goto label_5aac90;
        case 0x5aac98u: goto label_5aac98;
        case 0x5aaca8u: goto label_5aaca8;
        case 0x5aacb0u: goto label_5aacb0;
        case 0x5aacc8u: goto label_5aacc8;
        default: break;
    }

    ctx->pc = 0x5aa9e0u;

    // 0x5aa9e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5aa9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5aa9e4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x5aa9e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa9e8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5aa9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5aa9ec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5aa9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5aa9f0: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5aa9f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5aa9f4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5aa9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5aa9f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5aa9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5aa9fc: 0x14e000c7  bnez        $a3, . + 4 + (0xC7 << 2)
    ctx->pc = 0x5AA9FCu;
    {
        const bool branch_taken_0x5aa9fc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AAA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA9FCu;
        // 0x5aaa00: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa9fc) {
            ctx->pc = 0x5AAD1Cu;
            goto label_5aad1c;
        }
    }
    ctx->pc = 0x5AAA04u;
    // 0x5aaa04: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5AAA04u;
    SET_GPR_U32(ctx, 31, 0x5AAA0Cu);
    ctx->pc = 0x5AAA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAA04u;
    // 0x5aaa08: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5AAA04u, 0x5AAA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAA0Cu;
label_5aaa0c:
    // 0x5aaa0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5aaa0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aaa10: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5aaa10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5aaa14: 0x12420014  beq         $s2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5AAA14u;
    {
        const bool branch_taken_0x5aaa14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AAA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAA14u;
        // 0x5aaa18: 0x2a420005  slti        $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaa14) {
            ctx->pc = 0x5AAA68u;
            goto label_5aaa68;
        }
    }
    ctx->pc = 0x5AAA1Cu;
    // 0x5aaa1c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AAA1Cu;
    {
        const bool branch_taken_0x5aaa1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAA1Cu;
        // 0x5aaa20: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaa1c) {
            ctx->pc = 0x5AAA34u;
            goto label_5aaa34;
        }
    }
    ctx->pc = 0x5AAA24u;
    // 0x5aaa24: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5AAA24u;
    {
        const bool branch_taken_0x5aaa24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AAA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAA24u;
        // 0x5aaa28: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaa24) {
            ctx->pc = 0x5AAA48u;
            goto label_5aaa48;
        }
    }
    ctx->pc = 0x5AAA2Cu;
    // 0x5aaa2c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5AAA2Cu;
    {
        const bool branch_taken_0x5aaa2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAA2Cu;
        // 0x5aaa30: 0x8f8350b8  lw          $v1, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaa2c) {
            ctx->pc = 0x5AAAB8u;
            goto label_5aaab8;
        }
    }
    ctx->pc = 0x5AAA34u;
label_5aaa34:
    // 0x5aaa34: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5aaa34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5aaa38: 0x1242001b  beq         $s2, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5AAA38u;
    {
        const bool branch_taken_0x5aaa38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AAA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAA38u;
        // 0x5aaa3c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaa38) {
            ctx->pc = 0x5AAAA8u;
            goto label_5aaaa8;
        }
    }
    ctx->pc = 0x5AAA40u;
    // 0x5aaa40: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5AAA40u;
    {
        const bool branch_taken_0x5aaa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAA40u;
        // 0x5aaa44: 0x8f8350b8  lw          $v1, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaa40) {
            ctx->pc = 0x5AAAB8u;
            goto label_5aaab8;
        }
    }
    ctx->pc = 0x5AAA48u;
label_5aaa48:
    // 0x5aaa48: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5AAA48u;
    SET_GPR_U32(ctx, 31, 0x5AAA50u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5AAA48u, 0x5AAA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAA50u;
label_5aaa50:
    // 0x5aaa50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5aaa50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aaa54: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5aaa54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5aaa58: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5AAA58u;
    SET_GPR_U32(ctx, 31, 0x5AAA60u);
    ctx->pc = 0x5AAA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAA58u;
    // 0x5aaa5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5AAA58u, 0x5AAA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAA60u;
label_5aaa60:
    // 0x5aaa60: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5AAA60u;
    {
        const bool branch_taken_0x5aaa60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAA60u;
        // 0x5aaa64: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaa60) {
            ctx->pc = 0x5AAAACu;
            goto label_5aaaac;
        }
    }
    ctx->pc = 0x5AAA68u;
label_5aaa68:
    // 0x5aaa68: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AAA68u;
    SET_GPR_U32(ctx, 31, 0x5AAA70u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AAA68u, 0x5AAA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAA70u;
label_5aaa70:
    // 0x5aaa70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5aaa70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aaa74: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5aaa74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5aaa78: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5AAA78u;
    SET_GPR_U32(ctx, 31, 0x5AAA80u);
    ctx->pc = 0x5AAA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAA78u;
    // 0x5aaa7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5AAA78u, 0x5AAA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAA80u;
label_5aaa80:
    // 0x5aaa80: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5AAA80u;
    {
        const bool branch_taken_0x5aaa80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AAA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAA80u;
        // 0x5aaa84: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaa80) {
            ctx->pc = 0x5AAAB0u;
            goto label_5aaab0;
        }
    }
    ctx->pc = 0x5AAA88u;
    // 0x5aaa88: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AAA88u;
    SET_GPR_U32(ctx, 31, 0x5AAA90u);
    ctx->pc = 0x5AAA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAA88u;
    // 0x5aaa8c: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AAA88u, 0x5AAA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAA90u;
label_5aaa90:
    // 0x5aaa90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aaa90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aaa94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5aaa94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aaa98: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5AAA98u;
    SET_GPR_U32(ctx, 31, 0x5AAAA0u);
    ctx->pc = 0x5AAA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAA98u;
    // 0x5aaa9c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5AAA98u, 0x5AAAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAAA0u;
label_5aaaa0:
    // 0x5aaaa0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5AAAA0u;
    {
        const bool branch_taken_0x5aaaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAAA0u;
        // 0x5aaaa4: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaaa0) {
            ctx->pc = 0x5AAAACu;
            goto label_5aaaac;
        }
    }
    ctx->pc = 0x5AAAA8u;
label_5aaaa8:
    // 0x5aaaa8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5aaaa8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5aaaac:
    // 0x5aaaac: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aaaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_5aaab0:
    // 0x5aaab0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aaab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aaab4: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aaab4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
label_5aaab8:
    // 0x5aaab8: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aaab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aaabc: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x5aaabcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5aaac0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5aaac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5aaac4: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x5AAAC4u;
    {
        const bool branch_taken_0x5aaac4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAAC4u;
        // 0x5aaac8: 0x24500030  addiu       $s0, $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaac4) {
            ctx->pc = 0x5AAAF8u;
            goto label_5aaaf8;
        }
    }
    ctx->pc = 0x5AAACCu;
    // 0x5aaacc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5aaaccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5aaad0: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5aaad0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5aaad4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AAAD4u;
    {
        const bool branch_taken_0x5aaad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAAD4u;
        // 0x5aaad8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaad4) {
            ctx->pc = 0x5AAAECu;
            goto label_5aaaec;
        }
    }
    ctx->pc = 0x5AAADCu;
    // 0x5aaadc: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5AAADCu;
    SET_GPR_U32(ctx, 31, 0x5AAAE4u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5AAADCu, 0x5AAAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAAE4u;
label_5aaae4:
    // 0x5aaae4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5AAAE4u;
    {
        const bool branch_taken_0x5aaae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAAE4u;
        // 0x5aaae8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaae4) {
            ctx->pc = 0x5AAAF0u;
            goto label_5aaaf0;
        }
    }
    ctx->pc = 0x5AAAECu;
label_5aaaec:
    // 0x5aaaec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5aaaecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5aaaf0:
    // 0x5aaaf0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AAAF0u;
    {
        const bool branch_taken_0x5aaaf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAAF0u;
        // 0x5aaaf4: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaaf0) {
            ctx->pc = 0x5AAB04u;
            goto label_5aab04;
        }
    }
    ctx->pc = 0x5AAAF8u;
label_5aaaf8:
    // 0x5aaaf8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5aaaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5aaafc: 0x16420021  bne         $s2, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5AAAFCu;
    {
        const bool branch_taken_0x5aaafc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AAB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAAFCu;
        // 0x5aab00: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaafc) {
            ctx->pc = 0x5AAB84u;
            goto label_5aab84;
        }
    }
    ctx->pc = 0x5AAB04u;
label_5aab04:
    // 0x5aab04: 0x260415a0  addiu       $a0, $s0, 0x15A0
    ctx->pc = 0x5aab04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5536));
    // 0x5aab08: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x5AAB08u;
    SET_GPR_U32(ctx, 31, 0x5AAB10u);
    ctx->pc = 0x5AAB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAB08u;
    // 0x5aab0c: 0x24a5a1b0  addiu       $a1, $a1, -0x5E50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x5AAB08u, 0x5AAB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAB10u;
label_5aab10:
    // 0x5aab10: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5AAB10u;
    {
        const bool branch_taken_0x5aab10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5aab10) {
            ctx->pc = 0x5AAB84u;
            goto label_5aab84;
        }
    }
    ctx->pc = 0x5AAB18u;
    // 0x5aab18: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5AAB18u;
    SET_GPR_U32(ctx, 31, 0x5AAB20u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5AAB18u, 0x5AAB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAB20u;
label_5aab20:
    // 0x5aab20: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5aab20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5aab24: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x5aab24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5aab28: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5aab28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5aab2c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5aab2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5aab30: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5aab30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5aab34: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5aab34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5aab38: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5aab38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5aab3c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5aab3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5aab40: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5aab40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aab44: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5aab44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aab48: 0x12440008  beq         $s2, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5AAB48u;
    {
        const bool branch_taken_0x5aab48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        ctx->pc = 0x5AAB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAB48u;
        // 0x5aab4c: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aab48) {
            ctx->pc = 0x5AAB6Cu;
            goto label_5aab6c;
        }
    }
    ctx->pc = 0x5AAB50u;
    // 0x5aab50: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5aab50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5aab54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5aab54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5aab58: 0x0  nop
    ctx->pc = 0x5aab58u;
    // NOP
    // 0x5aab5c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5aab5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5aab60: 0x0  nop
    ctx->pc = 0x5aab60u;
    // NOP
    // 0x5aab64: 0x4502008b  bc1fl       . + 4 + (0x8B << 2)
    ctx->pc = 0x5AAB64u;
    {
        const bool branch_taken_0x5aab64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5aab64) {
            ctx->pc = 0x5AAB68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AAB64u;
            // 0x5aab68: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AAD94u;
            goto label_5aad94;
        }
    }
    ctx->pc = 0x5AAB6Cu;
label_5aab6c:
    // 0x5aab6c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5AAB6Cu;
    SET_GPR_U32(ctx, 31, 0x5AAB74u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5AAB6Cu, 0x5AAB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAB74u;
label_5aab74:
    // 0x5aab74: 0x12220029  beq         $s1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5AAB74u;
    {
        const bool branch_taken_0x5aab74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AAB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAB74u;
        // 0x5aab78: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aab74) {
            ctx->pc = 0x5AAC1Cu;
            goto label_5aac1c;
        }
    }
    ctx->pc = 0x5AAB7Cu;
    // 0x5aab7c: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x5AAB7Cu;
    {
        const bool branch_taken_0x5aab7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAB7Cu;
        // 0x5aab80: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aab7c) {
            ctx->pc = 0x5AAD94u;
            goto label_5aad94;
        }
    }
    ctx->pc = 0x5AAB84u;
label_5aab84:
    // 0x5aab84: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5AAB84u;
    SET_GPR_U32(ctx, 31, 0x5AAB8Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5AAB84u, 0x5AAB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAB8Cu;
label_5aab8c:
    // 0x5aab8c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5aab8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5aab90: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5aab90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5aab94: 0x8c84e088  lw          $a0, -0x1F78($a0)
    ctx->pc = 0x5aab94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90E088u));
    // 0x5aab98: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5aab98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5aab9c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5aab9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5aaba0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5aaba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5aaba4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5aaba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5aaba8: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5aaba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5aabac: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5aabacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5aabb0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5aabb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aabb4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5aabb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5aabb8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AABB8u;
    {
        const bool branch_taken_0x5aabb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AABB8u;
        // 0x5aabbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aabb8) {
            ctx->pc = 0x5AABD0u;
            goto label_5aabd0;
        }
    }
    ctx->pc = 0x5AABC0u;
    // 0x5aabc0: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5AABC0u;
    SET_GPR_U32(ctx, 31, 0x5AABC8u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5AABC0u, 0x5AABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AABC8u;
label_5aabc8:
    // 0x5aabc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5AABC8u;
    {
        const bool branch_taken_0x5aabc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AABC8u;
        // 0x5aabcc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aabc8) {
            ctx->pc = 0x5AABD4u;
            goto label_5aabd4;
        }
    }
    ctx->pc = 0x5AABD0u;
label_5aabd0:
    // 0x5aabd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5aabd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5aabd4:
    // 0x5aabd4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5AABD4u;
    {
        const bool branch_taken_0x5aabd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AABD4u;
        // 0x5aabd8: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aabd4) {
            ctx->pc = 0x5AAC30u;
            goto label_5aac30;
        }
    }
    ctx->pc = 0x5AABDCu;
    // 0x5aabdc: 0x260415a0  addiu       $a0, $s0, 0x15A0
    ctx->pc = 0x5aabdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5536));
    // 0x5aabe0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x5AABE0u;
    SET_GPR_U32(ctx, 31, 0x5AABE8u);
    ctx->pc = 0x5AABE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AABE0u;
    // 0x5aabe4: 0x24a5a1b0  addiu       $a1, $a1, -0x5E50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x5AABE0u, 0x5AABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AABE8u;
label_5aabe8:
    // 0x5aabe8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5AABE8u;
    {
        const bool branch_taken_0x5aabe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AABE8u;
        // 0x5aabec: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aabe8) {
            ctx->pc = 0x5AAC30u;
            goto label_5aac30;
        }
    }
    ctx->pc = 0x5AABF0u;
    // 0x5aabf0: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5aabf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5aabf4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5aabf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5aabf8: 0x0  nop
    ctx->pc = 0x5aabf8u;
    // NOP
    // 0x5aabfc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5aabfcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5aac00: 0x0  nop
    ctx->pc = 0x5aac00u;
    // NOP
    // 0x5aac04: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5AAC04u;
    {
        const bool branch_taken_0x5aac04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5aac04) {
            ctx->pc = 0x5AAC30u;
            goto label_5aac30;
        }
    }
    ctx->pc = 0x5AAC0Cu;
    // 0x5aac0c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5AAC0Cu;
    SET_GPR_U32(ctx, 31, 0x5AAC14u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5AAC0Cu, 0x5AAC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAC14u;
label_5aac14:
    // 0x5aac14: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AAC14u;
    {
        const bool branch_taken_0x5aac14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AAC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAC14u;
        // 0x5aac18: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aac14) {
            ctx->pc = 0x5AAC28u;
            goto label_5aac28;
        }
    }
    ctx->pc = 0x5AAC1Cu;
label_5aac1c:
    // 0x5aac1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5aac1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5aac20: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x5AAC20u;
    {
        const bool branch_taken_0x5aac20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAC20u;
        // 0x5aac24: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aac20) {
            ctx->pc = 0x5AAD94u;
            goto label_5aad94;
        }
    }
    ctx->pc = 0x5AAC28u;
label_5aac28:
    // 0x5aac28: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x5AAC28u;
    {
        const bool branch_taken_0x5aac28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAC28u;
        // 0x5aac2c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aac28) {
            ctx->pc = 0x5AAD94u;
            goto label_5aad94;
        }
    }
    ctx->pc = 0x5AAC30u;
label_5aac30:
    // 0x5aac30: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AAC30u;
    SET_GPR_U32(ctx, 31, 0x5AAC38u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AAC30u, 0x5AAC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAC38u;
label_5aac38:
    // 0x5aac38: 0x16220013  bne         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5AAC38u;
    {
        const bool branch_taken_0x5aac38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5aac38) {
            ctx->pc = 0x5AAC88u;
            goto label_5aac88;
        }
    }
    ctx->pc = 0x5AAC40u;
    // 0x5aac40: 0xc1a555c  jal         func_695570
    ctx->pc = 0x5AAC40u;
    SET_GPR_U32(ctx, 31, 0x5AAC48u);
    ctx->pc = 0x5AAC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAC40u;
    // 0x5aac44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695570u, 0x5AAC40u, 0x5AAC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAC48u;
label_5aac48:
    // 0x5aac48: 0xc1a5512  jal         func_695448
    ctx->pc = 0x5AAC48u;
    SET_GPR_U32(ctx, 31, 0x5AAC50u);
    ctx->pc = 0x5AAC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAC48u;
    // 0x5aac4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695448u, 0x5AAC48u, 0x5AAC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAC50u;
label_5aac50:
    // 0x5aac50: 0x1602002b  bne         $s0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5AAC50u;
    {
        const bool branch_taken_0x5aac50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAC50u;
        // 0x5aac54: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aac50) {
            ctx->pc = 0x5AAD00u;
            goto label_5aad00;
        }
    }
    ctx->pc = 0x5AAC58u;
    // 0x5aac58: 0xc1a5562  jal         func_695588
    ctx->pc = 0x5AAC58u;
    SET_GPR_U32(ctx, 31, 0x5AAC60u);
    ctx->pc = 0x5AAC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAC58u;
    // 0x5aac5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695588u, 0x5AAC58u, 0x5AAC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAC60u;
label_5aac60:
    // 0x5aac60: 0xc1a5516  jal         func_695458
    ctx->pc = 0x5AAC60u;
    SET_GPR_U32(ctx, 31, 0x5AAC68u);
    ctx->pc = 0x5AAC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAC60u;
    // 0x5aac64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695458u, 0x5AAC60u, 0x5AAC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAC68u;
label_5aac68:
    // 0x5aac68: 0x16020025  bne         $s0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5AAC68u;
    {
        const bool branch_taken_0x5aac68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AAC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAC68u;
        // 0x5aac6c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aac68) {
            ctx->pc = 0x5AAD00u;
            goto label_5aad00;
        }
    }
    ctx->pc = 0x5AAC70u;
    // 0x5aac70: 0x12400025  beqz        $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x5AAC70u;
    {
        const bool branch_taken_0x5aac70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAC70u;
        // 0x5aac74: 0x8f8350b8  lw          $v1, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aac70) {
            ctx->pc = 0x5AAD08u;
            goto label_5aad08;
        }
    }
    ctx->pc = 0x5AAC78u;
    // 0x5aac78: 0xc1a5568  jal         func_6955A0
    ctx->pc = 0x5AAC78u;
    SET_GPR_U32(ctx, 31, 0x5AAC80u);
    ctx->pc = 0x5AAC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAC78u;
    // 0x5aac7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6955A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6955A0u, 0x5AAC78u, 0x5AAC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAC80u;
label_5aac80:
    // 0x5aac80: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5AAC80u;
    {
        const bool branch_taken_0x5aac80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAC80u;
        // 0x5aac84: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aac80) {
            ctx->pc = 0x5AACCCu;
            goto label_5aaccc;
        }
    }
    ctx->pc = 0x5AAC88u;
label_5aac88:
    // 0x5aac88: 0xc1a557e  jal         func_6955F8
    ctx->pc = 0x5AAC88u;
    SET_GPR_U32(ctx, 31, 0x5AAC90u);
    ctx->pc = 0x5AAC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAC88u;
    // 0x5aac8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6955F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6955F8u, 0x5AAC88u, 0x5AAC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAC90u;
label_5aac90:
    // 0x5aac90: 0xc1a551c  jal         func_695470
    ctx->pc = 0x5AAC90u;
    SET_GPR_U32(ctx, 31, 0x5AAC98u);
    ctx->pc = 0x5AAC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAC90u;
    // 0x5aac94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695470u, 0x5AAC90u, 0x5AAC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAC98u;
label_5aac98:
    // 0x5aac98: 0x16020019  bne         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5AAC98u;
    {
        const bool branch_taken_0x5aac98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AAC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAC98u;
        // 0x5aac9c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aac98) {
            ctx->pc = 0x5AAD00u;
            goto label_5aad00;
        }
    }
    ctx->pc = 0x5AACA0u;
    // 0x5aaca0: 0xc1a5584  jal         func_695610
    ctx->pc = 0x5AACA0u;
    SET_GPR_U32(ctx, 31, 0x5AACA8u);
    ctx->pc = 0x5AACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AACA0u;
    // 0x5aaca4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695610u, 0x5AACA0u, 0x5AACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AACA8u;
label_5aaca8:
    // 0x5aaca8: 0xc1a5520  jal         func_695480
    ctx->pc = 0x5AACA8u;
    SET_GPR_U32(ctx, 31, 0x5AACB0u);
    ctx->pc = 0x5AACACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AACA8u;
    // 0x5aacac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695480u, 0x5AACA8u, 0x5AACB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AACB0u;
label_5aacb0:
    // 0x5aacb0: 0x16020013  bne         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5AACB0u;
    {
        const bool branch_taken_0x5aacb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AACB0u;
        // 0x5aacb4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aacb0) {
            ctx->pc = 0x5AAD00u;
            goto label_5aad00;
        }
    }
    ctx->pc = 0x5AACB8u;
    // 0x5aacb8: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x5AACB8u;
    {
        const bool branch_taken_0x5aacb8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AACB8u;
        // 0x5aacbc: 0x8f8350b8  lw          $v1, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aacb8) {
            ctx->pc = 0x5AAD08u;
            goto label_5aad08;
        }
    }
    ctx->pc = 0x5AACC0u;
    // 0x5aacc0: 0xc1a558a  jal         func_695628
    ctx->pc = 0x5AACC0u;
    SET_GPR_U32(ctx, 31, 0x5AACC8u);
    ctx->pc = 0x5AACC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AACC0u;
    // 0x5aacc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695628u, 0x5AACC0u, 0x5AACC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AACC8u;
label_5aacc8:
    // 0x5aacc8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5aacc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5aaccc:
    // 0x5aaccc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5aacccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5aacd0: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x5aacd0u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x5aacd4: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5aacd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5aacd8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5aacd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5aacdc: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5aacdcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5aace0: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5AACE0u;
    {
        const bool branch_taken_0x5aace0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x5aace0) {
            ctx->pc = 0x5AACE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AACE0u;
            // 0x5aace4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AACE8u;
            goto label_5aace8;
        }
    }
    ctx->pc = 0x5AACE8u;
label_5aace8:
    // 0x5aace8: 0x1012  mflo        $v0
    ctx->pc = 0x5aace8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5aacec: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x5aacecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5aacf0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5aacf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5aacf4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5aacf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5aacf8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5AACF8u;
    {
        const bool branch_taken_0x5aacf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AACF8u;
        // 0x5aacfc: 0xac82003c  sw          $v0, 0x3C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aacf8) {
            ctx->pc = 0x5AAD94u;
            goto label_5aad94;
        }
    }
    ctx->pc = 0x5AAD00u;
label_5aad00:
    // 0x5aad00: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aad00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aad04: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aad04u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
label_5aad08:
    // 0x5aad08: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aad08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aad0c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x5aad0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5aad10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5aad10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5aad14: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5AAD14u;
    {
        const bool branch_taken_0x5aad14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAD14u;
        // 0x5aad18: 0xac60003c  sw          $zero, 0x3C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aad14) {
            ctx->pc = 0x5AAD94u;
            goto label_5aad94;
        }
    }
    ctx->pc = 0x5AAD1Cu;
label_5aad1c:
    // 0x5aad1c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5aad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5aad20: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5aad20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5aad24: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5aad24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5aad28: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5aad28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5aad2c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x5aad2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5aad30: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x5aad30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5aad34: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5AAD34u;
    {
        const bool branch_taken_0x5aad34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x5aad34) {
            ctx->pc = 0x5AAD38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AAD34u;
            // 0x5aad38: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AAD3Cu;
            goto label_5aad3c;
        }
    }
    ctx->pc = 0x5AAD3Cu;
label_5aad3c:
    // 0x5aad3c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x5aad3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aad40: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x5aad40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5aad44: 0x94a20020  lhu         $v0, 0x20($a1)
    ctx->pc = 0x5aad44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x5aad48: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5aad48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aad4c: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x5aad4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x5aad50: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x5aad50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x5aad54: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x5aad54u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5aad58: 0x672821  addu        $a1, $v1, $a3
    ctx->pc = 0x5aad58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x5aad5c: 0x2012  mflo        $a0
    ctx->pc = 0x5aad5cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x5aad60: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x5aad60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5aad64: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AAD64u;
    {
        const bool branch_taken_0x5aad64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AAD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAD64u;
        // 0x5aad68: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aad64) {
            ctx->pc = 0x5AAD74u;
            goto label_5aad74;
        }
    }
    ctx->pc = 0x5AAD6Cu;
    // 0x5aad6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5AAD6Cu;
    {
        const bool branch_taken_0x5aad6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAD6Cu;
        // 0x5aad70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aad6c) {
            ctx->pc = 0x5AAD80u;
            goto label_5aad80;
        }
    }
    ctx->pc = 0x5AAD74u;
label_5aad74:
    // 0x5aad74: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x5aad74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x5aad78: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x5aad78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x5aad7c: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x5aad7cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_5aad80:
    // 0x5aad80: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aad80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5aad84: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aad84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aad88: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x5aad88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5aad8c: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x5aad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x5aad90: 0xac45003c  sw          $a1, 0x3C($v0)
    ctx->pc = 0x5aad90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 5));
label_5aad94:
    // 0x5aad94: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5aad94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5aad98: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5aad98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5aad9c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5aad9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5aada0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5aada0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5aada4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5aada4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5aada8: 0x3e00008  jr          $ra
    ctx->pc = 0x5AADA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AADA8u;
        // 0x5aadac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AADA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AADB0u;
}
