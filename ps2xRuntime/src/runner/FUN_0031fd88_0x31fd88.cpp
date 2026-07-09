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

// Function: FUN_0031fd88
// Address: 0x31fd88 - 0x31fed0
void FUN_0031fd88_0x31fd88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031fd88_0x31fd88");
#endif

    switch (ctx->pc) {
        case 0x31fdd4u: goto label_31fdd4;
        case 0x31fdf0u: goto label_31fdf0;
        case 0x31fdf8u: goto label_31fdf8;
        case 0x31fe3cu: goto label_31fe3c;
        case 0x31fe50u: goto label_31fe50;
        case 0x31fe58u: goto label_31fe58;
        case 0x31fe90u: goto label_31fe90;
        case 0x31fea8u: goto label_31fea8;
        default: break;
    }

    ctx->pc = 0x31fd88u;

    // 0x31fd88: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x31fd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x31fd8c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x31fd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x31fd90: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x31fd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x31fd94: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x31fd94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fd98: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x31fd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x31fd9c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x31fd9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fda0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x31fda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x31fda4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x31fda4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fda8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x31fda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x31fdac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x31fdacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fdb0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x31fdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x31fdb4: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x31FDB4u;
    {
        const bool branch_taken_0x31fdb4 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x31FDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FDB4u;
        // 0x31fdb8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fdb4) {
            ctx->pc = 0x31FDC4u;
            goto label_31fdc4;
        }
    }
    ctx->pc = 0x31FDBCu;
    // 0x31fdbc: 0x2519023  subu        $s2, $s2, $s1
    ctx->pc = 0x31fdbcu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x31fdc0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x31fdc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31fdc4:
    // 0x31fdc4: 0x5e400005  bgtzl       $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x31FDC4u;
    {
        const bool branch_taken_0x31fdc4 = (GPR_S32(ctx, 18) > 0);
        if (branch_taken_0x31fdc4) {
            ctx->pc = 0x31FDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31FDC4u;
            // 0x31fdc8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31FDDCu;
            goto label_31fddc;
        }
    }
    ctx->pc = 0x31FDCCu;
    // 0x31fdcc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x31FDCCu;
    {
        const bool branch_taken_0x31fdcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FDCCu;
        // 0x31fdd0: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fdcc) {
            ctx->pc = 0x31FE24u;
            goto label_31fe24;
        }
    }
    ctx->pc = 0x31FDD4u;
label_31fdd4:
    // 0x31fdd4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x31FDD4u;
    {
        const bool branch_taken_0x31fdd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FDD4u;
        // 0x31fdd8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fdd4) {
            ctx->pc = 0x31FE18u;
            goto label_31fe18;
        }
    }
    ctx->pc = 0x31FDDCu;
label_31fddc:
    // 0x31fddc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x31fddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fde0: 0x24540008  addiu       $s4, $v0, 0x8
    ctx->pc = 0x31fde0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x31fde4: 0x1a20000b  blez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x31FDE4u;
    {
        const bool branch_taken_0x31fde4 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x31FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FDE4u;
        // 0x31fde8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fde4) {
            ctx->pc = 0x31FE14u;
            goto label_31fe14;
        }
    }
    ctx->pc = 0x31FDECu;
    // 0x31fdec: 0x0  nop
    ctx->pc = 0x31fdecu;
    // NOP
label_31fdf0:
    // 0x31fdf0: 0xc0ca882  jal         func_32A208
    ctx->pc = 0x31FDF0u;
    SET_GPR_U32(ctx, 31, 0x31FDF8u);
    ctx->pc = 0x31FDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FDF0u;
    // 0x31fdf4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A208u, 0x31FDF0u, 0x31FDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FDF8u;
label_31fdf8:
    // 0x31fdf8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31fdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31fdfc: 0x1060fff5  beqz        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x31FDFCu;
    {
        const bool branch_taken_0x31fdfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FDFCu;
        // 0x31fe00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fdfc) {
            ctx->pc = 0x31FDD4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31fdd4;
        }
    }
    ctx->pc = 0x31FE04u;
    // 0x31fe04: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x31fe04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x31fe08: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x31fe08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x31fe0c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x31FE0Cu;
    {
        const bool branch_taken_0x31fe0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31fe0c) {
            ctx->pc = 0x31FDF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31fdf0;
        }
    }
    ctx->pc = 0x31FE14u;
label_31fe14:
    // 0x31fe14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31fe14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31fe18:
    // 0x31fe18: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x31FE18u;
    {
        const bool branch_taken_0x31fe18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x31FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FE18u;
        // 0x31fe1c: 0x234a023  subu        $s4, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fe18) {
            ctx->pc = 0x31FE44u;
            goto label_31fe44;
        }
    }
    ctx->pc = 0x31FE20u;
    // 0x31fe20: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x31fe20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_31fe24:
    // 0x31fe24: 0x24832cc8  addiu       $v1, $a0, 0x2CC8
    ctx->pc = 0x31fe24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
    // 0x31fe28: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x31fe28u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x31fe2c: 0x94822cc8  lhu         $v0, 0x2CC8($a0)
    ctx->pc = 0x31fe2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
    // 0x31fe30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31fe30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x31fe34: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x31FE34u;
    {
        const bool branch_taken_0x31fe34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FE34u;
        // 0x31fe38: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fe34) {
            ctx->pc = 0x31FEA8u;
            goto label_31fea8;
        }
    }
    ctx->pc = 0x31FE3Cu;
label_31fe3c:
    // 0x31fe3c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x31FE3Cu;
    {
        const bool branch_taken_0x31fe3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FE3Cu;
        // 0x31fe40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fe3c) {
            ctx->pc = 0x31FE78u;
            goto label_31fe78;
        }
    }
    ctx->pc = 0x31FE44u;
label_31fe44:
    // 0x31fe44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31fe44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fe48: 0x1a40000a  blez        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x31FE48u;
    {
        const bool branch_taken_0x31fe48 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x31FE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FE48u;
        // 0x31fe4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fe48) {
            ctx->pc = 0x31FE74u;
            goto label_31fe74;
        }
    }
    ctx->pc = 0x31FE50u;
label_31fe50:
    // 0x31fe50: 0xc0ca882  jal         func_32A208
    ctx->pc = 0x31FE50u;
    SET_GPR_U32(ctx, 31, 0x31FE58u);
    ctx->pc = 0x31FE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FE50u;
    // 0x31fe54: 0x27a50004  addiu       $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A208u, 0x31FE50u, 0x31FE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FE58u;
label_31fe58:
    // 0x31fe58: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x31fe58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x31fe5c: 0x1060fff7  beqz        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x31FE5Cu;
    {
        const bool branch_taken_0x31fe5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FE5Cu;
        // 0x31fe60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fe5c) {
            ctx->pc = 0x31FE3Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31fe3c;
        }
    }
    ctx->pc = 0x31FE64u;
    // 0x31fe64: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x31fe64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x31fe68: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x31fe68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x31fe6c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x31FE6Cu;
    {
        const bool branch_taken_0x31fe6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31fe6c) {
            ctx->pc = 0x31FE50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31fe50;
        }
    }
    ctx->pc = 0x31FE74u;
label_31fe74:
    // 0x31fe74: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x31fe74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31fe78:
    // 0x31fe78: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x31FE78u;
    {
        const bool branch_taken_0x31fe78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31FE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FE78u;
        // 0x31fe7c: 0x513823  subu        $a3, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fe78) {
            ctx->pc = 0x31FE98u;
            goto label_31fe98;
        }
    }
    ctx->pc = 0x31FE80u;
    // 0x31fe80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x31fe80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fe84: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x31fe84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fe88: 0xc0c7dd2  jal         func_31F748
    ctx->pc = 0x31FE88u;
    SET_GPR_U32(ctx, 31, 0x31FE90u);
    ctx->pc = 0x31FE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FE88u;
    // 0x31fe8c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F748u, 0x31FE88u, 0x31FE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FE90u;
label_31fe90:
    // 0x31fe90: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x31FE90u;
    {
        const bool branch_taken_0x31fe90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FE90u;
        // 0x31fe94: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fe90) {
            ctx->pc = 0x31FEACu;
            goto label_31feac;
        }
    }
    ctx->pc = 0x31FE98u;
label_31fe98:
    // 0x31fe98: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x31fe98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fe9c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x31fe9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fea0: 0xc0c7e06  jal         func_31F818
    ctx->pc = 0x31FEA0u;
    SET_GPR_U32(ctx, 31, 0x31FEA8u);
    ctx->pc = 0x31FEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FEA0u;
    // 0x31fea4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F818u, 0x31FEA0u, 0x31FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FEA8u;
label_31fea8:
    // 0x31fea8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x31fea8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31feac:
    // 0x31feac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x31feacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x31feb0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x31feb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31feb4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x31feb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31feb8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x31feb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31febc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x31febcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31fec0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x31fec0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31fec4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31fec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31fec8: 0x3e00008  jr          $ra
    ctx->pc = 0x31FEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31FECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FEC8u;
        // 0x31fecc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FEC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31FED0u;
}
