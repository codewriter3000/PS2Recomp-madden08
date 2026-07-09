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

// Function: FUN_00823b20
// Address: 0x823b20 - 0x823dc8
void FUN_00823b20_0x823b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00823b20_0x823b20");
#endif

    switch (ctx->pc) {
        case 0x823b6cu: goto label_823b6c;
        case 0x823b8cu: goto label_823b8c;
        case 0x823ba8u: goto label_823ba8;
        case 0x823c10u: goto label_823c10;
        case 0x823c28u: goto label_823c28;
        case 0x823c50u: goto label_823c50;
        case 0x823cacu: goto label_823cac;
        case 0x823cf0u: goto label_823cf0;
        case 0x823d14u: goto label_823d14;
        case 0x823d40u: goto label_823d40;
        case 0x823d50u: goto label_823d50;
        case 0x823d58u: goto label_823d58;
        case 0x823d6cu: goto label_823d6c;
        case 0x823d7cu: goto label_823d7c;
        case 0x823d8cu: goto label_823d8c;
        case 0x823d94u: goto label_823d94;
        default: break;
    }

    ctx->pc = 0x823b20u;

    // 0x823b20: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x823b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x823b24: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x823b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x823b28: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x823b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x823b2c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x823b2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823b30: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x823b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x823b34: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x823b34u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823b38: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x823b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x823b3c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x823b3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823b40: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x823b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x823b44: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x823b44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823b48: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x823b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x823b4c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x823b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823b50: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x823b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x823b54: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x823b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x823b58: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x823b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x823b5c: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x823b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x823b60: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x823b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x823b64: 0xc208afc  jal         func_822BF0
    ctx->pc = 0x823B64u;
    SET_GPR_U32(ctx, 31, 0x823B6Cu);
    ctx->pc = 0x823B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x823B64u;
    // 0x823b68: 0xafa80034  sw          $t0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x822BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822BF0u, 0x823B64u, 0x823B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823B6Cu;
label_823b6c:
    // 0x823b6c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x823b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x823b70: 0x24517840  addiu       $s1, $v0, 0x7840
    ctx->pc = 0x823b70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30784));
    // 0x823b74: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x823b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x823b78: 0x8c43fcfc  lw          $v1, -0x304($v0)
    ctx->pc = 0x823b78u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88FCFCu));
    // 0x823b7c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x823B7Cu;
    {
        const bool branch_taken_0x823b7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x823b7c) {
            ctx->pc = 0x823B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x823B7Cu;
            // 0x823b80: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x823B90u;
            goto label_823b90;
        }
    }
    ctx->pc = 0x823B84u;
    // 0x823b84: 0xc208b1e  jal         func_822C78
    ctx->pc = 0x823B84u;
    SET_GPR_U32(ctx, 31, 0x823B8Cu);
    ctx->pc = 0x822C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822C78u, 0x823B84u, 0x823B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823B8Cu;
label_823b8c:
    // 0x823b8c: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x823b8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_823b90:
    // 0x823b90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x823b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823b94: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x823b94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x823b98: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x823B98u;
    {
        const bool branch_taken_0x823b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x823B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823B98u;
        // 0x823b9c: 0xa222000c  sb          $v0, 0xC($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823b98) {
            ctx->pc = 0x823BD4u;
            goto label_823bd4;
        }
    }
    ctx->pc = 0x823BA0u;
    // 0x823ba0: 0x2e060401  sltiu       $a2, $s0, 0x401
    ctx->pc = 0x823ba0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x823ba4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x823ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_823ba8:
    // 0x823ba8: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x823ba8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x823bac: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x823BACu;
    {
        const bool branch_taken_0x823bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x823BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823BACu;
        // 0x823bb0: 0x2651021  addu        $v0, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823bac) {
            ctx->pc = 0x823BD8u;
            goto label_823bd8;
        }
    }
    ctx->pc = 0x823BB4u;
    // 0x823bb4: 0x2252021  addu        $a0, $s1, $a1
    ctx->pc = 0x823bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x823bb8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x823bb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x823bbc: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x823bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x823bc0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x823bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x823bc4: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x823BC4u;
    {
        const bool branch_taken_0x823bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x823bc4) {
            ctx->pc = 0x823BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x823BC4u;
            // 0x823bc8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x823BA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_823ba8;
        }
    }
    ctx->pc = 0x823BCCu;
    // 0x823bcc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x823BCCu;
    {
        const bool branch_taken_0x823bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x823BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823BCCu;
        // 0x823bd0: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823bcc) {
            ctx->pc = 0x823BDCu;
            goto label_823bdc;
        }
    }
    ctx->pc = 0x823BD4u;
label_823bd4:
    // 0x823bd4: 0x2e060401  sltiu       $a2, $s0, 0x401
    ctx->pc = 0x823bd4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
label_823bd8:
    // 0x823bd8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x823bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_823bdc:
    // 0x823bdc: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x823BDCu;
    {
        const bool branch_taken_0x823bdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x823bdc) {
            ctx->pc = 0x823BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x823BDCu;
            // 0x823be0: 0xa220040b  sb          $zero, 0x40B($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x823BE4u;
            goto label_823be4;
        }
    }
    ctx->pc = 0x823BE4u;
label_823be4:
    // 0x823be4: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x823BE4u;
    {
        const bool branch_taken_0x823be4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x823BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823BE4u;
        // 0x823be8: 0x2fc20401  sltiu       $v0, $fp, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x823be4) {
            ctx->pc = 0x823C20u;
            goto label_823c20;
        }
    }
    ctx->pc = 0x823BECu;
    // 0x823bec: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x823BECu;
    {
        const bool branch_taken_0x823bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x823BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823BECu;
        // 0x823bf0: 0x24024601  addiu       $v0, $zero, 0x4601 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17921));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823bec) {
            ctx->pc = 0x823C20u;
            goto label_823c20;
        }
    }
    ctx->pc = 0x823BF4u;
    // 0x823bf4: 0x16a2000e  bne         $s5, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x823BF4u;
    {
        const bool branch_taken_0x823bf4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x823bf4) {
            ctx->pc = 0x823C30u;
            goto label_823c30;
        }
    }
    ctx->pc = 0x823BFCu;
    // 0x823bfc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x823bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x823c00: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x823C00u;
    {
        const bool branch_taken_0x823c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x823c00) {
            ctx->pc = 0x823C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x823C00u;
            // 0x823c04: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x823C18u;
            goto label_823c18;
        }
    }
    ctx->pc = 0x823C08u;
    // 0x823c08: 0xc208b08  jal         func_822C20
    ctx->pc = 0x823C08u;
    SET_GPR_U32(ctx, 31, 0x823C10u);
    ctx->pc = 0x822C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822C20u, 0x823C08u, 0x823C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823C10u;
label_823c10:
    // 0x823c10: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x823C10u;
    {
        const bool branch_taken_0x823c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x823C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823C10u;
        // 0x823c14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823c10) {
            ctx->pc = 0x823D98u;
            goto label_823d98;
        }
    }
    ctx->pc = 0x823C18u;
label_823c18:
    // 0x823c18: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x823C18u;
    {
        const bool branch_taken_0x823c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x823c18) {
            ctx->pc = 0x823C30u;
            goto label_823c30;
        }
    }
    ctx->pc = 0x823C20u;
label_823c20:
    // 0x823c20: 0xc208b08  jal         func_822C20
    ctx->pc = 0x823C20u;
    SET_GPR_U32(ctx, 31, 0x823C28u);
    ctx->pc = 0x822C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822C20u, 0x823C20u, 0x823C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823C28u;
label_823c28:
    // 0x823c28: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x823C28u;
    {
        const bool branch_taken_0x823c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x823C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823C28u;
        // 0x823c2c: 0x2402ffea  addiu       $v0, $zero, -0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823c28) {
            ctx->pc = 0x823D98u;
            goto label_823d98;
        }
    }
    ctx->pc = 0x823C30u;
label_823c30:
    // 0x823c30: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x823C30u;
    {
        const bool branch_taken_0x823c30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x823C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823C30u;
        // 0x823c34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823c30) {
            ctx->pc = 0x823C78u;
            goto label_823c78;
        }
    }
    ctx->pc = 0x823C38u;
    // 0x823c38: 0x2626040c  addiu       $a2, $s1, 0x40C
    ctx->pc = 0x823c38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1036));
    // 0x823c3c: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x823c3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x823c40: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x823c40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x823c44: 0x3c170097  lui         $s7, 0x97
    ctx->pc = 0x823c44u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)151 << 16));
    // 0x823c48: 0x3c160097  lui         $s6, 0x97
    ctx->pc = 0x823c48u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)151 << 16));
    // 0x823c4c: 0x0  nop
    ctx->pc = 0x823c4cu;
    // NOP
label_823c50:
    // 0x823c50: 0x2451021  addu        $v0, $s2, $a1
    ctx->pc = 0x823c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x823c54: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x823c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x823c58: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x823c58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x823c5c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x823c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x823c60: 0xb0102b  sltu        $v0, $a1, $s0
    ctx->pc = 0x823c60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x823c64: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x823c64u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x823c68: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x823C68u;
    {
        const bool branch_taken_0x823c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x823c68) {
            ctx->pc = 0x823C50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_823c50;
        }
    }
    ctx->pc = 0x823C70u;
    // 0x823c70: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x823C70u;
    {
        const bool branch_taken_0x823c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x823C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823C70u;
        // 0x823c74: 0xae300810  sw          $s0, 0x810($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2064), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823c70) {
            ctx->pc = 0x823C8Cu;
            goto label_823c8c;
        }
    }
    ctx->pc = 0x823C78u;
label_823c78:
    // 0x823c78: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x823c78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x823c7c: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x823c7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x823c80: 0x3c170097  lui         $s7, 0x97
    ctx->pc = 0x823c80u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)151 << 16));
    // 0x823c84: 0x3c160097  lui         $s6, 0x97
    ctx->pc = 0x823c84u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)151 << 16));
    // 0x823c88: 0xae300810  sw          $s0, 0x810($s1)
    ctx->pc = 0x823c88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2064), GPR_U32(ctx, 16));
label_823c8c:
    // 0x823c8c: 0x24e32968  addiu       $v1, $a3, 0x2968
    ctx->pc = 0x823c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 10600));
    // 0x823c90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x823c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x823c94: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x823c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x823c98: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x823c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x823c9c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x823c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x823ca0: 0xae35080c  sw          $s5, 0x80C($s1)
    ctx->pc = 0x823ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2060), GPR_U32(ctx, 21));
    // 0x823ca4: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x823CA4u;
    SET_GPR_U32(ctx, 31, 0x823CACu);
    ctx->pc = 0x823CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x823CA4u;
    // 0x823ca8: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x823CA4u, 0x823CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823CACu;
label_823cac:
    // 0x823cac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x823cacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823cb0: 0xae3e0818  sw          $fp, 0x818($s1)
    ctx->pc = 0x823cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2072), GPR_U32(ctx, 30));
    // 0x823cb4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x823cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x823cb8: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x823cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
    // 0x823cbc: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x823cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x823cc0: 0x24034601  addiu       $v1, $zero, 0x4601
    ctx->pc = 0x823cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17921));
    // 0x823cc4: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x823cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x823cc8: 0xae340000  sw          $s4, 0x0($s1)
    ctx->pc = 0x823cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
    // 0x823ccc: 0x16a3000a  bne         $s5, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x823CCCu;
    {
        const bool branch_taken_0x823ccc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        ctx->pc = 0x823CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823CCCu;
        // 0x823cd0: 0xae220814  sw          $v0, 0x814($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2068), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823ccc) {
            ctx->pc = 0x823CF8u;
            goto label_823cf8;
        }
    }
    ctx->pc = 0x823CD4u;
    // 0x823cd4: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x823cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x823cd8: 0x2411001c  addiu       $s1, $zero, 0x1C
    ctx->pc = 0x823cd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x823cdc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x823cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x823ce0: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x823ce0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x823ce4: 0x2812  mflo        $a1
    ctx->pc = 0x823ce4u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x823ce8: 0xc20855e  jal         func_821578
    ctx->pc = 0x823CE8u;
    SET_GPR_U32(ctx, 31, 0x823CF0u);
    ctx->pc = 0x823CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x823CE8u;
    // 0x823cec: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821578u, 0x823CE8u, 0x823CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823CF0u;
label_823cf0:
    // 0x823cf0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x823CF0u;
    {
        const bool branch_taken_0x823cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x823CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823CF0u;
        // 0x823cf4: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823cf0) {
            ctx->pc = 0x823D00u;
            goto label_823d00;
        }
    }
    ctx->pc = 0x823CF8u;
label_823cf8:
    // 0x823cf8: 0x24110017  addiu       $s1, $zero, 0x17
    ctx->pc = 0x823cf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x823cfc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x823cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_823d00:
    // 0x823d00: 0x2405081c  addiu       $a1, $zero, 0x81C
    ctx->pc = 0x823d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2076));
    // 0x823d04: 0x24507840  addiu       $s0, $v0, 0x7840
    ctx->pc = 0x823d04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 30784));
    // 0x823d08: 0x26d28480  addiu       $s2, $s6, -0x7B80
    ctx->pc = 0x823d08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294935680));
    // 0x823d0c: 0xc20855e  jal         func_821578
    ctx->pc = 0x823D0Cu;
    SET_GPR_U32(ctx, 31, 0x823D14u);
    ctx->pc = 0x823D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x823D0Cu;
    // 0x823d10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821578u, 0x823D0Cu, 0x823D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823D14u;
label_823d14:
    // 0x823d14: 0x26e48f40  addiu       $a0, $s7, -0x70C0
    ctx->pc = 0x823d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294938432));
    // 0x823d18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x823d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823d1c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x823d1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823d20: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x823d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x823d24: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x823d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x823d28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x823d28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823d2c: 0x2408081c  addiu       $t0, $zero, 0x81C
    ctx->pc = 0x823d2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2076));
    // 0x823d30: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x823d30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823d34: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x823d34u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x823d38: 0xc2089a0  jal         func_822680
    ctx->pc = 0x823D38u;
    SET_GPR_U32(ctx, 31, 0x823D40u);
    ctx->pc = 0x823D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x823D38u;
    // 0x823d3c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x822680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822680u, 0x823D38u, 0x823D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823D40u;
label_823d40:
    // 0x823d40: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x823D40u;
    {
        const bool branch_taken_0x823d40 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x823D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823D40u;
        // 0x823d44: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823d40) {
            ctx->pc = 0x823D60u;
            goto label_823d60;
        }
    }
    ctx->pc = 0x823D48u;
    // 0x823d48: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x823D48u;
    SET_GPR_U32(ctx, 31, 0x823D50u);
    ctx->pc = 0x823D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x823D48u;
    // 0x823d4c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x823D48u, 0x823D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823D50u;
label_823d50:
    // 0x823d50: 0xc208b08  jal         func_822C20
    ctx->pc = 0x823D50u;
    SET_GPR_U32(ctx, 31, 0x823D58u);
    ctx->pc = 0x822C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822C20u, 0x823D50u, 0x823D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823D58u;
label_823d58:
    // 0x823d58: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x823D58u;
    {
        const bool branch_taken_0x823d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x823D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823D58u;
        // 0x823d5c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823d58) {
            ctx->pc = 0x823D98u;
            goto label_823d98;
        }
    }
    ctx->pc = 0x823D60u;
label_823d60:
    // 0x823d60: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x823d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x823d64: 0xc208b08  jal         func_822C20
    ctx->pc = 0x823D64u;
    SET_GPR_U32(ctx, 31, 0x823D6Cu);
    ctx->pc = 0x823D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x823D64u;
    // 0x823d68: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x822C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822C20u, 0x823D64u, 0x823D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823D6Cu;
label_823d6c:
    // 0x823d6c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x823D6Cu;
    {
        const bool branch_taken_0x823d6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x823d6c) {
            ctx->pc = 0x823D84u;
            goto label_823d84;
        }
    }
    ctx->pc = 0x823D74u;
    // 0x823d74: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x823D74u;
    SET_GPR_U32(ctx, 31, 0x823D7Cu);
    ctx->pc = 0x823D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x823D74u;
    // 0x823d78: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x823D74u, 0x823D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823D7Cu;
label_823d7c:
    // 0x823d7c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x823D7Cu;
    {
        const bool branch_taken_0x823d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x823D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823D7Cu;
        // 0x823d80: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823d7c) {
            ctx->pc = 0x823D98u;
            goto label_823d98;
        }
    }
    ctx->pc = 0x823D84u;
label_823d84:
    // 0x823d84: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x823D84u;
    SET_GPR_U32(ctx, 31, 0x823D8Cu);
    ctx->pc = 0x823D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x823D84u;
    // 0x823d88: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x823D84u, 0x823D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823D8Cu;
label_823d8c:
    // 0x823d8c: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x823D8Cu;
    SET_GPR_U32(ctx, 31, 0x823D94u);
    ctx->pc = 0x823D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x823D8Cu;
    // 0x823d90: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x823D8Cu, 0x823D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823D94u;
label_823d94:
    // 0x823d94: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x823d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_823d98:
    // 0x823d98: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x823d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x823d9c: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x823d9cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x823da0: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x823da0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x823da4: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x823da4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x823da8: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x823da8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x823dac: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x823dacu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x823db0: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x823db0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x823db4: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x823db4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x823db8: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x823db8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x823dbc: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x823dbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x823dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x823DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x823DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823DC0u;
        // 0x823dc4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x823DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x823DC8u;
}
