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

// Function: sub_00754C30
// Address: 0x754c30 - 0x754d08
void sub_00754C30_0x754c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00754C30_0x754c30");
#endif

    switch (ctx->pc) {
        case 0x754c5cu: goto label_754c5c;
        case 0x754ca8u: goto label_754ca8;
        default: break;
    }

    ctx->pc = 0x754c30u;

    // 0x754c30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x754c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x754c34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x754c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x754c38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x754c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x754c3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x754c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x754c40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x754c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x754c44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x754c44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x754c48: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x754c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x754c4c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x754c4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x754c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x754c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x754c54: 0xc1d53c4  jal         func_754F10
    ctx->pc = 0x754C54u;
    SET_GPR_U32(ctx, 31, 0x754C5Cu);
    ctx->pc = 0x754C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754C54u;
    // 0x754c58: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754F10u, 0x754C54u, 0x754C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754C5Cu;
label_754c5c:
    // 0x754c5c: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x754C5Cu;
    {
        const bool branch_taken_0x754c5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x754C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754C5Cu;
        // 0x754c60: 0x2e020005  sltiu       $v0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x754c5c) {
            ctx->pc = 0x754C9Cu;
            goto label_754c9c;
        }
    }
    ctx->pc = 0x754C64u;
    // 0x754c64: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x754C64u;
    {
        const bool branch_taken_0x754c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x754C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754C64u;
        // 0x754c68: 0x3c040006  lui         $a0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754c64) {
            ctx->pc = 0x754CA0u;
            goto label_754ca0;
        }
    }
    ctx->pc = 0x754C6Cu;
    // 0x754c6c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x754c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x754c70: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x754C70u;
    {
        const bool branch_taken_0x754c70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x754C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754C70u;
        // 0x754c74: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754c70) {
            ctx->pc = 0x754CA0u;
            goto label_754ca0;
        }
    }
    ctx->pc = 0x754C78u;
    // 0x754c78: 0x24627218  addiu       $v0, $v1, 0x7218
    ctx->pc = 0x754c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 29208));
    // 0x754c7c: 0xac707218  sw          $s0, 0x7218($v1)
    ctx->pc = 0x754c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 29208), GPR_U32(ctx, 16));
    // 0x754c80: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x754c80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x754c84: 0xac520024  sw          $s2, 0x24($v0)
    ctx->pc = 0x754c84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 18));
    // 0x754c88: 0xac53002c  sw          $s3, 0x2C($v0)
    ctx->pc = 0x754c88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 19));
    // 0x754c8c: 0xa0400031  sb          $zero, 0x31($v0)
    ctx->pc = 0x754c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x754c90: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x754c90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x754c94: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x754C94u;
    {
        const bool branch_taken_0x754c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754C94u;
        // 0x754c98: 0xa0400030  sb          $zero, 0x30($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754c94) {
            ctx->pc = 0x754CD4u;
            goto label_754cd4;
        }
    }
    ctx->pc = 0x754C9Cu;
label_754c9c:
    // 0x754c9c: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x754c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
label_754ca0:
    // 0x754ca0: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x754CA0u;
    SET_GPR_U32(ctx, 31, 0x754CA8u);
    ctx->pc = 0x754CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754CA0u;
    // 0x754ca4: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x754CA0u, 0x754CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754CA8u;
label_754ca8:
    // 0x754ca8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x754CA8u;
    {
        const bool branch_taken_0x754ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x754CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754CA8u;
        // 0x754cac: 0x9384d0e8  lbu         $a0, -0x2F18($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754ca8) {
            ctx->pc = 0x754CD4u;
            goto label_754cd4;
        }
    }
    ctx->pc = 0x754CB0u;
    // 0x754cb0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x754cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x754cb4: 0x24437218  addiu       $v1, $v0, 0x7218
    ctx->pc = 0x754cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 29208));
    // 0x754cb8: 0xac507218  sw          $s0, 0x7218($v0)
    ctx->pc = 0x754cb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x877218u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x877218u, _value); } while (0);
    // 0x754cbc: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x754cbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x877220u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x877220u, _value); } while (0);
    // 0x754cc0: 0xac720024  sw          $s2, 0x24($v1)
    ctx->pc = 0x754cc0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x87723Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x87723Cu, _value); } while (0);
    // 0x754cc4: 0xac73002c  sw          $s3, 0x2C($v1)
    ctx->pc = 0x754cc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x877244u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x877244u, _value); } while (0);
    // 0x754cc8: 0xa0640030  sb          $a0, 0x30($v1)
    ctx->pc = 0x754cc8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x877248u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x877248u, _value); } while (0);
    // 0x754ccc: 0xa0600031  sb          $zero, 0x31($v1)
    ctx->pc = 0x754cccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x877249u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x877249u, _value); } while (0);
    // 0x754cd0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x754cd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x87721Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x87721Cu, _value); } while (0);
label_754cd4:
    // 0x754cd4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x754cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x754cd8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x754cd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x754cdc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x754cdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x754ce0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x754ce0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x754ce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x754ce8: 0xaf80d0e0  sw          $zero, -0x2F20($gp)
    ctx->pc = 0x754ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955232), GPR_U32(ctx, 0));
    // 0x754cec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x754cecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x754cf0: 0xac20a854  sw          $zero, -0x57AC($at)
    ctx->pc = 0x754cf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90A854u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90A854u, _value); } while (0);
    // 0x754cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x754CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754CF4u;
        // 0x754cf8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x754CFCu;
    // 0x754cfc: 0x0  nop
    ctx->pc = 0x754cfcu;
    // NOP
    // 0x754d00: 0xaf82c000  sw          $v0, -0x4000($gp)
    ctx->pc = 0x754d00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950912), GPR_U32(ctx, 2));
    // 0x754d04: 0x0  nop
    ctx->pc = 0x754d04u;
    // NOP
}
