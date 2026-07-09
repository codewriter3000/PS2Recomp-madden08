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

// Function: FUN_00793c10
// Address: 0x793c10 - 0x793d50
void FUN_00793c10_0x793c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00793c10_0x793c10");
#endif

    switch (ctx->pc) {
        case 0x793c58u: goto label_793c58;
        case 0x793c80u: goto label_793c80;
        case 0x793ca8u: goto label_793ca8;
        case 0x793cbcu: goto label_793cbc;
        case 0x793cccu: goto label_793ccc;
        case 0x793cd4u: goto label_793cd4;
        case 0x793d0cu: goto label_793d0c;
        case 0x793d1cu: goto label_793d1c;
        default: break;
    }

    ctx->pc = 0x793c10u;

    // 0x793c10: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x793c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x793c14: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x793c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x793c18: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x793c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x793c1c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x793c1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793c20: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x793c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x793c24: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x793c24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793c28: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x793c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x793c2c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x793c2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793c30: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x793c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x793c34: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x793c34u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793c38: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x793c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x793c3c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x793c3cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793c40: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x793c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x793c44: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x793c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x793c48: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x793c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x793c4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x793c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x793c50: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x793C50u;
    SET_GPR_U32(ctx, 31, 0x793C58u);
    ctx->pc = 0x793C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793C50u;
    // 0x793c54: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x793C50u, 0x793C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793C58u;
label_793c58:
    // 0x793c58: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x793c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x793c5c: 0x90430236  lbu         $v1, 0x236($v0)
    ctx->pc = 0x793c5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x950236u));
    // 0x793c60: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x793C60u;
    {
        const bool branch_taken_0x793c60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x793C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793C60u;
        // 0x793c64: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793c60) {
            ctx->pc = 0x793CA0u;
            goto label_793ca0;
        }
    }
    ctx->pc = 0x793C68u;
    // 0x793c68: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x793c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793c6c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x793c6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793c70: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x793c70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793c74: 0x24420440  addiu       $v0, $v0, 0x440
    ctx->pc = 0x793c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1088));
    // 0x793c78: 0x24440304  addiu       $a0, $v0, 0x304
    ctx->pc = 0x793c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 772));
    // 0x793c7c: 0x0  nop
    ctx->pc = 0x793c7cu;
    // NOP
label_793c80:
    // 0x793c80: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x793c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x793c84: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x793C84u;
    {
        const bool branch_taken_0x793c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x793C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793C84u;
        // 0x793c88: 0x260182d  daddu       $v1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793c84) {
            ctx->pc = 0x793CB0u;
            goto label_793cb0;
        }
    }
    ctx->pc = 0x793C8Cu;
    // 0x793c8c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x793c8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x793c90: 0x24730004  addiu       $s3, $v1, 0x4
    ctx->pc = 0x793c90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x793c94: 0x245102a  slt         $v0, $s2, $a1
    ctx->pc = 0x793c94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x793c98: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x793C98u;
    {
        const bool branch_taken_0x793c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x793C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793C98u;
        // 0x793c9c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793c98) {
            ctx->pc = 0x793C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_793c80;
        }
    }
    ctx->pc = 0x793CA0u;
label_793ca0:
    // 0x793ca0: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x793CA0u;
    SET_GPR_U32(ctx, 31, 0x793CA8u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x793CA0u, 0x793CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793CA8u;
label_793ca8:
    // 0x793ca8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x793CA8u;
    {
        const bool branch_taken_0x793ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793CA8u;
        // 0x793cac: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793ca8) {
            ctx->pc = 0x793D20u;
            goto label_793d20;
        }
    }
    ctx->pc = 0x793CB0u;
label_793cb0:
    // 0x793cb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x793cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x793cb4: 0xc1e67d0  jal         func_799F40
    ctx->pc = 0x793CB4u;
    SET_GPR_U32(ctx, 31, 0x793CBCu);
    ctx->pc = 0x793CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793CB4u;
    // 0x793cb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799F40u, 0x793CB4u, 0x793CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793CBCu;
label_793cbc:
    // 0x793cbc: 0x4400015  bltz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x793CBCu;
    {
        const bool branch_taken_0x793cbc = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x793cbc) {
            ctx->pc = 0x793D14u;
            goto label_793d14;
        }
    }
    ctx->pc = 0x793CC4u;
    // 0x793cc4: 0xc1e67ce  jal         func_799F38
    ctx->pc = 0x793CC4u;
    SET_GPR_U32(ctx, 31, 0x793CCCu);
    ctx->pc = 0x793CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793CC4u;
    // 0x793cc8: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799F38u, 0x793CC4u, 0x793CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793CCCu;
label_793ccc:
    // 0x793ccc: 0xc1e67ce  jal         func_799F38
    ctx->pc = 0x793CCCu;
    SET_GPR_U32(ctx, 31, 0x793CD4u);
    ctx->pc = 0x793CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793CCCu;
    // 0x793cd0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799F38u, 0x793CCCu, 0x793CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793CD4u;
label_793cd4:
    // 0x793cd4: 0x282a023  subu        $s4, $s4, $v0
    ctx->pc = 0x793cd4u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x793cd8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x793cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x793cdc: 0x2682ff64  addiu       $v0, $s4, -0x9C
    ctx->pc = 0x793cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967140));
    // 0x793ce0: 0x27c30440  addiu       $v1, $fp, 0x440
    ctx->pc = 0x793ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 1088));
    // 0x793ce4: 0x21142  srl         $v0, $v0, 5
    ctx->pc = 0x793ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    // 0x793ce8: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x793ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x793cec: 0xa6220040  sh          $v0, 0x40($s1)
    ctx->pc = 0x793cecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x793cf0: 0xae300050  sw          $s0, 0x50($s1)
    ctx->pc = 0x793cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 16));
    // 0x793cf4: 0xae350054  sw          $s5, 0x54($s1)
    ctx->pc = 0x793cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 21));
    // 0x793cf8: 0xae360058  sw          $s6, 0x58($s1)
    ctx->pc = 0x793cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 22));
    // 0x793cfc: 0xae37005c  sw          $s7, 0x5C($s1)
    ctx->pc = 0x793cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 23));
    // 0x793d00: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x793d00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x793d04: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x793D04u;
    SET_GPR_U32(ctx, 31, 0x793D0Cu);
    ctx->pc = 0x793D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x793D04u;
    // 0x793d08: 0xac710304  sw          $s1, 0x304($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 772), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x793D04u, 0x793D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793D0Cu;
label_793d0c:
    // 0x793d0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x793D0Cu;
    {
        const bool branch_taken_0x793d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x793D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793D0Cu;
        // 0x793d10: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x793d0c) {
            ctx->pc = 0x793D20u;
            goto label_793d20;
        }
    }
    ctx->pc = 0x793D14u;
label_793d14:
    // 0x793d14: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x793D14u;
    SET_GPR_U32(ctx, 31, 0x793D1Cu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x793D14u, 0x793D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x793D1Cu;
label_793d1c:
    // 0x793d1c: 0x2402fffa  addiu       $v0, $zero, -0x6
    ctx->pc = 0x793d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
label_793d20:
    // 0x793d20: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x793d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x793d24: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x793d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x793d28: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x793d28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x793d2c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x793d2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x793d30: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x793d30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x793d34: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x793d34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x793d38: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x793d38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x793d3c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x793d3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x793d40: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x793d40u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x793d44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x793d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x793d48: 0x3e00008  jr          $ra
    ctx->pc = 0x793D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x793D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x793D48u;
        // 0x793d4c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x793D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x793D50u;
}
