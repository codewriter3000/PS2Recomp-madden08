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

// Function: sub_00587DA8
// Address: 0x587da8 - 0x5880b0
void sub_00587DA8_0x587da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00587DA8_0x587da8");
#endif

    switch (ctx->pc) {
        case 0x587e18u: goto label_587e18;
        case 0x587e80u: goto label_587e80;
        default: break;
    }

    ctx->pc = 0x587da8u;

    // 0x587da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x587da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x587dac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x587dacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x587db0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x587db0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x587db4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x587db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x587db8: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x587db8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587dbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x587dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x587dc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x587dc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587dc4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x587dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x587dc8: 0x29430004  slti        $v1, $t2, 0x4
    ctx->pc = 0x587dc8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x587dcc: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x587dccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x587dd0: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x587dd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x587dd4: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x587dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x587dd8: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x587dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x587ddc: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x587ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x587de0: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x587de0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x587de4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x587DE4u;
    {
        const bool branch_taken_0x587de4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x587DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587DE4u;
        // 0x587de8: 0xa20a0002  sb          $t2, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587de4) {
            ctx->pc = 0x587E08u;
            goto label_587e08;
        }
    }
    ctx->pc = 0x587DECu;
    // 0x587dec: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x587decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x587df0: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x587df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x587df4: 0x1431818  mult        $v1, $t2, $v1
    ctx->pc = 0x587df4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x587df8: 0x2442d970  addiu       $v0, $v0, -0x2690
    ctx->pc = 0x587df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957424));
    // 0x587dfc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x587dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x587e00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x587E00u;
    {
        const bool branch_taken_0x587e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x587E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587E00u;
        // 0x587e04: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587e00) {
            ctx->pc = 0x587E0Cu;
            goto label_587e0c;
        }
    }
    ctx->pc = 0x587E08u;
label_587e08:
    // 0x587e08: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x587e08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_587e0c:
    // 0x587e0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x587e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587e10: 0x2603000c  addiu       $v1, $s0, 0xC
    ctx->pc = 0x587e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x587e14: 0x0  nop
    ctx->pc = 0x587e14u;
    // NOP
label_587e18:
    // 0x587e18: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x587e18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x587e1c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x587e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x587e20: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x587e20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x587e24: 0x0  nop
    ctx->pc = 0x587e24u;
    // NOP
    // 0x587e28: 0x0  nop
    ctx->pc = 0x587e28u;
    // NOP
    // 0x587e2c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x587E2Cu;
    {
        const bool branch_taken_0x587e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x587E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587E2Cu;
        // 0x587e30: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587e2c) {
            ctx->pc = 0x587E18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_587e18;
        }
    }
    ctx->pc = 0x587E34u;
    // 0x587e34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x587e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x587e38: 0x1142002c  beq         $t2, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x587E38u;
    {
        const bool branch_taken_0x587e38 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x587E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587E38u;
        // 0x587e3c: 0x29420002  slti        $v0, $t2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x587e38) {
            ctx->pc = 0x587EECu;
            goto label_587eec;
        }
    }
    ctx->pc = 0x587E40u;
    // 0x587e40: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x587E40u;
    {
        const bool branch_taken_0x587e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x587e40) {
            ctx->pc = 0x587E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x587E40u;
            // 0x587e44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x587E58u;
            goto label_587e58;
        }
    }
    ctx->pc = 0x587E48u;
    // 0x587e48: 0x11400009  beqz        $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x587E48u;
    {
        const bool branch_taken_0x587e48 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x587E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587E48u;
        // 0x587e4c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587e48) {
            ctx->pc = 0x587E70u;
            goto label_587e70;
        }
    }
    ctx->pc = 0x587E50u;
    // 0x587e50: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x587E50u;
    {
        const bool branch_taken_0x587e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x587E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587E50u;
        // 0x587e54: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587e50) {
            ctx->pc = 0x5880A0u;
            goto label_5880a0;
        }
    }
    ctx->pc = 0x587E58u;
label_587e58:
    // 0x587e58: 0x11420030  beq         $t2, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x587E58u;
    {
        const bool branch_taken_0x587e58 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x587E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587E58u;
        // 0x587e5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587e58) {
            ctx->pc = 0x587F1Cu;
            goto label_587f1c;
        }
    }
    ctx->pc = 0x587E60u;
    // 0x587e60: 0x11420057  beq         $t2, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x587E60u;
    {
        const bool branch_taken_0x587e60 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x587E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587E60u;
        // 0x587e64: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587e60) {
            ctx->pc = 0x587FC0u;
            goto label_587fc0;
        }
    }
    ctx->pc = 0x587E68u;
    // 0x587e68: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x587E68u;
    {
        const bool branch_taken_0x587e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x587E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587E68u;
        // 0x587e6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587e68) {
            ctx->pc = 0x5880A0u;
            goto label_5880a0;
        }
    }
    ctx->pc = 0x587E70u;
label_587e70:
    // 0x587e70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x587e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x587e74: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x587e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x587e78: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x587E78u;
    SET_GPR_U32(ctx, 31, 0x587E80u);
    ctx->pc = 0x587E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587E78u;
    // 0x587e7c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x587E78u, 0x587E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587E80u;
label_587e80:
    // 0x587e80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x587e80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587e84: 0x14e00002  bnez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x587E84u;
    {
        const bool branch_taken_0x587e84 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x587E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587E84u;
        // 0x587e88: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587e84) {
            ctx->pc = 0x587E90u;
            goto label_587e90;
        }
    }
    ctx->pc = 0x587E8Cu;
    // 0x587e8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x587e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_587e90:
    // 0x587e90: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x587e90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x587e94: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x587e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x587e98: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x587e98u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x587e9c: 0x24422ee0  addiu       $v0, $v0, 0x2EE0
    ctx->pc = 0x587e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12000));
    // 0x587ea0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x587ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x587ea4: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x587ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x587ea8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x587ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x587eac: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x587eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x587eb0: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x587eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x587eb4: 0x246330e0  addiu       $v1, $v1, 0x30E0
    ctx->pc = 0x587eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12512));
    // 0x587eb8: 0x24842de0  addiu       $a0, $a0, 0x2DE0
    ctx->pc = 0x587eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11744));
    // 0x587ebc: 0x24a5d8c8  addiu       $a1, $a1, -0x2738
    ctx->pc = 0x587ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957256));
    // 0x587ec0: 0x24c6d9c0  addiu       $a2, $a2, -0x2640
    ctx->pc = 0x587ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957504));
    // 0x587ec4: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x587ec4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x587ec8: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x587ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x587ecc: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x587eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x587ed0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x587ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x587ed4: 0xae070010  sw          $a3, 0x10($s0)
    ctx->pc = 0x587ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 7));
    // 0x587ed8: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x587ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
    // 0x587edc: 0xae050030  sw          $a1, 0x30($s0)
    ctx->pc = 0x587edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 5));
    // 0x587ee0: 0xa208003f  sb          $t0, 0x3F($s0)
    ctx->pc = 0x587ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 8));
    // 0x587ee4: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x587EE4u;
    {
        const bool branch_taken_0x587ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x587EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587EE4u;
        // 0x587ee8: 0xae060034  sw          $a2, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587ee4) {
            ctx->pc = 0x58809Cu;
            goto label_58809c;
        }
    }
    ctx->pc = 0x587EECu;
label_587eec:
    // 0x587eec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x587eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x587ef0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x587ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x587ef4: 0x246330e0  addiu       $v1, $v1, 0x30E0
    ctx->pc = 0x587ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12512));
    // 0x587ef8: 0x24842ee0  addiu       $a0, $a0, 0x2EE0
    ctx->pc = 0x587ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12000));
    // 0x587efc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x587efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x587f00: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x587f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x587f04: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x587f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x587f08: 0xa2050003  sb          $a1, 0x3($s0)
    ctx->pc = 0x587f08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x587f0c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x587f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x587f10: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x587f10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x587f14: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x587F14u;
    {
        const bool branch_taken_0x587f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x587F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587F14u;
        // 0x587f18: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587f14) {
            ctx->pc = 0x58809Cu;
            goto label_58809c;
        }
    }
    ctx->pc = 0x587F1Cu;
label_587f1c:
    // 0x587f1c: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x587f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x587f20: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x587f20u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x587f24: 0x2484d8f8  addiu       $a0, $a0, -0x2708
    ctx->pc = 0x587f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957304));
    // 0x587f28: 0x250636e0  addiu       $a2, $t0, 0x36E0
    ctx->pc = 0x587f28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 14048));
    // 0x587f2c: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x587f2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91D91Cu));
    // 0x587f30: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x587f30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x587f34: 0x24a52de0  addiu       $a1, $a1, 0x2DE0
    ctx->pc = 0x587f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11744));
    // 0x587f38: 0x3c070092  lui         $a3, 0x92
    ctx->pc = 0x587f38u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)146 << 16));
    // 0x587f3c: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x587f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x587f40: 0x24e7d8e0  addiu       $a3, $a3, -0x2720
    ctx->pc = 0x587f40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957280));
    // 0x587f44: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x587f44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x587f48: 0x9082001c  lbu         $v0, 0x1C($a0)
    ctx->pc = 0x587f48u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91D914u));
    // 0x587f4c: 0xa202003c  sb          $v0, 0x3C($s0)
    ctx->pc = 0x587f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x587f50: 0x90830038  lbu         $v1, 0x38($a0)
    ctx->pc = 0x587f50u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x91D930u));
    // 0x587f54: 0xa203003d  sb          $v1, 0x3D($s0)
    ctx->pc = 0x587f54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 3));
    // 0x587f58: 0x90820020  lbu         $v0, 0x20($a0)
    ctx->pc = 0x587f58u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91D918u));
    // 0x587f5c: 0xa202003e  sb          $v0, 0x3E($s0)
    ctx->pc = 0x587f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 62), (uint8_t)GPR_U32(ctx, 2));
    // 0x587f60: 0x8d0336e0  lw          $v1, 0x36E0($t0)
    ctx->pc = 0x587f60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8636E0u));
    // 0x587f64: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x587f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x587f68: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x587f68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8636E4u));
    // 0x587f6c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x587f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x587f70: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x587f70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8636ECu));
    // 0x587f74: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x587f74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x587f78: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x587f78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8636F4u));
    // 0x587f7c: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x587f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
    // 0x587f80: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x587f80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x587f84: 0xae040034  sw          $a0, 0x34($s0)
    ctx->pc = 0x587f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 4));
    // 0x587f88: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x587f88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91D910u));
    // 0x587f8c: 0xae070030  sw          $a3, 0x30($s0)
    ctx->pc = 0x587f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 7));
    // 0x587f90: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x587f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x587f94: 0xa209003f  sb          $t1, 0x3F($s0)
    ctx->pc = 0x587f94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 9));
    // 0x587f98: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x587f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x587f9c: 0x90830028  lbu         $v1, 0x28($a0)
    ctx->pc = 0x587f9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x91D920u));
    // 0x587fa0: 0xa2030040  sb          $v1, 0x40($s0)
    ctx->pc = 0x587fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 64), (uint8_t)GPR_U32(ctx, 3));
    // 0x587fa4: 0x9082002c  lbu         $v0, 0x2C($a0)
    ctx->pc = 0x587fa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91D924u));
    // 0x587fa8: 0xa2020041  sb          $v0, 0x41($s0)
    ctx->pc = 0x587fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 65), (uint8_t)GPR_U32(ctx, 2));
    // 0x587fac: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x587facu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91D928u));
    // 0x587fb0: 0x4410029  bgez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x587FB0u;
    {
        const bool branch_taken_0x587fb0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x587FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587FB0u;
        // 0x587fb4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587fb0) {
            ctx->pc = 0x588058u;
            goto label_588058;
        }
    }
    ctx->pc = 0x587FB8u;
    // 0x587fb8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x587FB8u;
    {
        const bool branch_taken_0x587fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x587FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587FB8u;
        // 0x587fbc: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x587fb8) {
            ctx->pc = 0x588070u;
            goto label_588070;
        }
    }
    ctx->pc = 0x587FC0u;
label_587fc0:
    // 0x587fc0: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x587fc0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x587fc4: 0x2484d8f8  addiu       $a0, $a0, -0x2708
    ctx->pc = 0x587fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957304));
    // 0x587fc8: 0x250736e0  addiu       $a3, $t0, 0x36E0
    ctx->pc = 0x587fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 14048));
    // 0x587fcc: 0x90820060  lbu         $v0, 0x60($a0)
    ctx->pc = 0x587fccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x587fd0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x587fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x587fd4: 0x24a52de0  addiu       $a1, $a1, 0x2DE0
    ctx->pc = 0x587fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11744));
    // 0x587fd8: 0x2489003c  addiu       $t1, $a0, 0x3C
    ctx->pc = 0x587fd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    // 0x587fdc: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x587fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x587fe0: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x587fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x587fe4: 0x24c6d8e0  addiu       $a2, $a2, -0x2720
    ctx->pc = 0x587fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957280));
    // 0x587fe8: 0x90820058  lbu         $v0, 0x58($a0)
    ctx->pc = 0x587fe8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x587fec: 0xa202003c  sb          $v0, 0x3C($s0)
    ctx->pc = 0x587fecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x587ff0: 0x90830074  lbu         $v1, 0x74($a0)
    ctx->pc = 0x587ff0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x587ff4: 0xa203003d  sb          $v1, 0x3D($s0)
    ctx->pc = 0x587ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 3));
    // 0x587ff8: 0x9082005c  lbu         $v0, 0x5C($a0)
    ctx->pc = 0x587ff8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x587ffc: 0xa202003e  sb          $v0, 0x3E($s0)
    ctx->pc = 0x587ffcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 62), (uint8_t)GPR_U32(ctx, 2));
    // 0x588000: 0x8d0336e0  lw          $v1, 0x36E0($t0)
    ctx->pc = 0x588000u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8636E0u));
    // 0x588004: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x588004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x588008: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x588008u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8636E8u));
    // 0x58800c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x58800cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x588010: 0x8ce30010  lw          $v1, 0x10($a3)
    ctx->pc = 0x588010u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8636F0u));
    // 0x588014: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x588014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x588018: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x588018u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8636F8u));
    // 0x58801c: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x58801cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
    // 0x588020: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x588020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x588024: 0xae090034  sw          $t1, 0x34($s0)
    ctx->pc = 0x588024u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 9));
    // 0x588028: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x588028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x58802c: 0xae060030  sw          $a2, 0x30($s0)
    ctx->pc = 0x58802cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 6));
    // 0x588030: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x588030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x588034: 0xa20a003f  sb          $t2, 0x3F($s0)
    ctx->pc = 0x588034u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 10));
    // 0x588038: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x588038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x58803c: 0x90830064  lbu         $v1, 0x64($a0)
    ctx->pc = 0x58803cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x588040: 0xa2030040  sb          $v1, 0x40($s0)
    ctx->pc = 0x588040u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 64), (uint8_t)GPR_U32(ctx, 3));
    // 0x588044: 0x90820068  lbu         $v0, 0x68($a0)
    ctx->pc = 0x588044u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x588048: 0xa2020041  sb          $v0, 0x41($s0)
    ctx->pc = 0x588048u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 65), (uint8_t)GPR_U32(ctx, 2));
    // 0x58804c: 0x8c82006c  lw          $v0, 0x6C($a0)
    ctx->pc = 0x58804cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x588050: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x588050u;
    {
        const bool branch_taken_0x588050 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x588054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588050u;
        // 0x588054: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x588050) {
            ctx->pc = 0x58806Cu;
            goto label_58806c;
        }
    }
    ctx->pc = 0x588058u;
label_588058:
    // 0x588058: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x588058u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58805c: 0x0  nop
    ctx->pc = 0x58805cu;
    // NOP
    // 0x588060: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x588060u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x588064: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x588064u;
    {
        const bool branch_taken_0x588064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x588064) {
            ctx->pc = 0x588084u;
            goto label_588084;
        }
    }
    ctx->pc = 0x58806Cu;
label_58806c:
    // 0x58806c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x58806cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_588070:
    // 0x588070: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x588070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x588074: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x588074u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x588078: 0x0  nop
    ctx->pc = 0x588078u;
    // NOP
    // 0x58807c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x58807cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x588080: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x588080u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_588084:
    // 0x588084: 0x3c013c63  lui         $at, 0x3C63
    ctx->pc = 0x588084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15459 << 16));
    // 0x588088: 0x34218e39  ori         $at, $at, 0x8E39
    ctx->pc = 0x588088u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36409);
    // 0x58808c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58808cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x588090: 0x0  nop
    ctx->pc = 0x588090u;
    // NOP
    // 0x588094: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x588094u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x588098: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x588098u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
label_58809c:
    // 0x58809c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58809cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5880a0:
    // 0x5880a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5880a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5880a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5880A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5880A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5880A4u;
        // 0x5880a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5880A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5880ACu;
    // 0x5880ac: 0x0  nop
    ctx->pc = 0x5880acu;
    // NOP
}
