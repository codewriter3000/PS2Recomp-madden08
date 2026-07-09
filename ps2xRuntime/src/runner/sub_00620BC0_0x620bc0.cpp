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

// Function: sub_00620BC0
// Address: 0x620bc0 - 0x620d58
void sub_00620BC0_0x620bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00620BC0_0x620bc0");
#endif

    switch (ctx->pc) {
        case 0x620bf0u: goto label_620bf0;
        case 0x620c04u: goto label_620c04;
        case 0x620c10u: goto label_620c10;
        case 0x620c1cu: goto label_620c1c;
        case 0x620c30u: goto label_620c30;
        case 0x620c6cu: goto label_620c6c;
        case 0x620cd4u: goto label_620cd4;
        case 0x620ce0u: goto label_620ce0;
        case 0x620cf0u: goto label_620cf0;
        case 0x620d08u: goto label_620d08;
        case 0x620d1cu: goto label_620d1c;
        default: break;
    }

    ctx->pc = 0x620bc0u;

    // 0x620bc0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x620bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x620bc4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x620bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x620bc8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x620bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x620bcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x620bccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620bd0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x620bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x620bd4: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x620bd4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x620bd8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x620bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x620bdc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x620bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x620be0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x620be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x620be4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x620be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x620be8: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x620BE8u;
    SET_GPR_U32(ctx, 31, 0x620BF0u);
    ctx->pc = 0x620BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620BE8u;
    // 0x620bec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x620BE8u, 0x620BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620BF0u;
label_620bf0:
    // 0x620bf0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x620bf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620bf4: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x620bf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x620bf8: 0x26740160  addiu       $s4, $s3, 0x160
    ctx->pc = 0x620bf8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 352));
    // 0x620bfc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x620BFCu;
    SET_GPR_U32(ctx, 31, 0x620C04u);
    ctx->pc = 0x620C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620BFCu;
    // 0x620c00: 0x92100130  lbu         $s0, 0x130($s0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x620BFCu, 0x620C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620C04u;
label_620c04:
    // 0x620c04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x620c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620c08: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x620C08u;
    SET_GPR_U32(ctx, 31, 0x620C10u);
    ctx->pc = 0x620C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620C08u;
    // 0x620c0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x620C08u, 0x620C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620C10u;
label_620c10:
    // 0x620c10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x620c10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620c14: 0xc189a64  jal         func_626990
    ctx->pc = 0x620C14u;
    SET_GPR_U32(ctx, 31, 0x620C1Cu);
    ctx->pc = 0x620C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620C14u;
    // 0x620c18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x620C14u, 0x620C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620C1Cu;
label_620c1c:
    // 0x620c1c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x620c1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620c20: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x620c20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620c24: 0x240b0008  addiu       $t3, $zero, 0x8
    ctx->pc = 0x620c24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x620c28: 0x1321021  addu        $v0, $t1, $s2
    ctx->pc = 0x620c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 18)));
    // 0x620c2c: 0x0  nop
    ctx->pc = 0x620c2cu;
    // NOP
label_620c30:
    // 0x620c30: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x620c30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x620c34: 0x146a001f  bne         $v1, $t2, . + 4 + (0x1F << 2)
    ctx->pc = 0x620C34u;
    {
        const bool branch_taken_0x620c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 10));
        ctx->pc = 0x620C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620C34u;
        // 0x620c38: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620c34) {
            ctx->pc = 0x620CB4u;
            goto label_620cb4;
        }
    }
    ctx->pc = 0x620C3Cu;
    // 0x620c3c: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x620c3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x620c40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x620c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620c44: 0x92620158  lbu         $v0, 0x158($s3)
    ctx->pc = 0x620c44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 344)));
    // 0x620c48: 0x26680158  addiu       $t0, $s3, 0x158
    ctx->pc = 0x620c48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 344));
    // 0x620c4c: 0x26670178  addiu       $a3, $s3, 0x178
    ctx->pc = 0x620c4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 376));
    // 0x620c50: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x620C50u;
    {
        const bool branch_taken_0x620c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x620C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620C50u;
        // 0x620c54: 0x3c0600ff  lui         $a2, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620c50) {
            ctx->pc = 0x620C68u;
            goto label_620c68;
        }
    }
    ctx->pc = 0x620C58u;
    // 0x620c58: 0x92620178  lbu         $v0, 0x178($s3)
    ctx->pc = 0x620c58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 376)));
    // 0x620c5c: 0x10520011  beq         $v0, $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x620C5Cu;
    {
        const bool branch_taken_0x620c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x620c5c) {
            ctx->pc = 0x620CA4u;
            goto label_620ca4;
        }
    }
    ctx->pc = 0x620C64u;
    // 0x620c64: 0x0  nop
    ctx->pc = 0x620c64u;
    // NOP
label_620c68:
    // 0x620c68: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x620c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_620c6c:
    // 0x620c6c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x620c6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x620c70: 0x2ca30008  sltiu       $v1, $a1, 0x8
    ctx->pc = 0x620c70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x620c74: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x620C74u;
    {
        const bool branch_taken_0x620c74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x620C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620C74u;
        // 0x620c78: 0x1051821  addu        $v1, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620c74) {
            ctx->pc = 0x620CA4u;
            goto label_620ca4;
        }
    }
    ctx->pc = 0x620C7Cu;
    // 0x620c7c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x620c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x620c80: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x620c80u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x620c84: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x620c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x620c88: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x620c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x620c8c: 0x1482fff7  bne         $a0, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x620C8Cu;
    {
        const bool branch_taken_0x620c8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x620C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620C8Cu;
        // 0x620c90: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620c8c) {
            ctx->pc = 0x620C6Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_620c6c;
        }
    }
    ctx->pc = 0x620C94u;
    // 0x620c94: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x620c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x620c98: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x620c98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x620c9c: 0x1472fff3  bne         $v1, $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x620C9Cu;
    {
        const bool branch_taken_0x620c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x620CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620C9Cu;
        // 0x620ca0: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620c9c) {
            ctx->pc = 0x620C6Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_620c6c;
        }
    }
    ctx->pc = 0x620CA4u;
label_620ca4:
    // 0x620ca4: 0x14ab0003  bne         $a1, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x620CA4u;
    {
        const bool branch_taken_0x620ca4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 11));
        ctx->pc = 0x620CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620CA4u;
        // 0x620ca8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620ca4) {
            ctx->pc = 0x620CB4u;
            goto label_620cb4;
        }
    }
    ctx->pc = 0x620CACu;
    // 0x620cac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x620CACu;
    {
        const bool branch_taken_0x620cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x620CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620CACu;
        // 0x620cb0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620cac) {
            ctx->pc = 0x620CC4u;
            goto label_620cc4;
        }
    }
    ctx->pc = 0x620CB4u;
label_620cb4:
    // 0x620cb4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x620cb4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x620cb8: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x620cb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x620cbc: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x620CBCu;
    {
        const bool branch_taken_0x620cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x620CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620CBCu;
        // 0x620cc0: 0x1321021  addu        $v0, $t1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620cbc) {
            ctx->pc = 0x620C30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_620c30;
        }
    }
    ctx->pc = 0x620CC4u;
label_620cc4:
    // 0x620cc4: 0x12a0001a  beqz        $s5, . + 4 + (0x1A << 2)
    ctx->pc = 0x620CC4u;
    {
        const bool branch_taken_0x620cc4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x620CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620CC4u;
        // 0x620cc8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620cc4) {
            ctx->pc = 0x620D30u;
            goto label_620d30;
        }
    }
    ctx->pc = 0x620CCCu;
    // 0x620ccc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x620CCCu;
    SET_GPR_U32(ctx, 31, 0x620CD4u);
    ctx->pc = 0x620CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620CCCu;
    // 0x620cd0: 0x2673016c  addiu       $s3, $s3, 0x16C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x620CCCu, 0x620CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620CD4u;
label_620cd4:
    // 0x620cd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x620cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620cd8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x620CD8u;
    SET_GPR_U32(ctx, 31, 0x620CE0u);
    ctx->pc = 0x620CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620CD8u;
    // 0x620cdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x620CD8u, 0x620CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620CE0u;
label_620ce0:
    // 0x620ce0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x620ce0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620ce4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x620CE4u;
    {
        const bool branch_taken_0x620ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x620CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620CE4u;
        // 0x620ce8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620ce4) {
            ctx->pc = 0x620CF4u;
            goto label_620cf4;
        }
    }
    ctx->pc = 0x620CECu;
    // 0x620cec: 0x0  nop
    ctx->pc = 0x620cecu;
    // NOP
label_620cf0:
    // 0x620cf0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x620cf0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_620cf4:
    // 0x620cf4: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x620cf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x620cf8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x620CF8u;
    {
        const bool branch_taken_0x620cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x620CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620CF8u;
        // 0x620cfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620cf8) {
            ctx->pc = 0x620D2Cu;
            goto label_620d2c;
        }
    }
    ctx->pc = 0x620D00u;
    // 0x620d00: 0xc189a64  jal         func_626990
    ctx->pc = 0x620D00u;
    SET_GPR_U32(ctx, 31, 0x620D08u);
    ctx->pc = 0x620D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620D00u;
    // 0x620d04: 0x2728021  addu        $s0, $s3, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x620D00u, 0x620D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620D08u;
label_620d08:
    // 0x620d08: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x620d08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x620d0c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x620D0Cu;
    {
        const bool branch_taken_0x620d0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x620D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620D0Cu;
        // 0x620d10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620d0c) {
            ctx->pc = 0x620D28u;
            goto label_620d28;
        }
    }
    ctx->pc = 0x620D14u;
    // 0x620d14: 0xc189a64  jal         func_626990
    ctx->pc = 0x620D14u;
    SET_GPR_U32(ctx, 31, 0x620D1Cu);
    ctx->pc = 0x620D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620D14u;
    // 0x620d18: 0x2928021  addu        $s0, $s4, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x620D14u, 0x620D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620D1Cu;
label_620d1c:
    // 0x620d1c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x620d1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x620d20: 0x1462fff3  bne         $v1, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x620D20u;
    {
        const bool branch_taken_0x620d20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x620D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620D20u;
        // 0x620d24: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620d20) {
            ctx->pc = 0x620CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_620cf0;
        }
    }
    ctx->pc = 0x620D28u;
label_620d28:
    // 0x620d28: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x620d28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_620d2c:
    // 0x620d2c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x620d2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_620d30:
    // 0x620d30: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x620d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x620d34: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x620d34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x620d38: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x620d38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x620d3c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x620d3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x620d40: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x620d40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x620d44: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x620d44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x620d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x620d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x620d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x620D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x620D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620D4Cu;
        // 0x620d50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x620D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x620D54u;
    // 0x620d54: 0x0  nop
    ctx->pc = 0x620d54u;
    // NOP
}
